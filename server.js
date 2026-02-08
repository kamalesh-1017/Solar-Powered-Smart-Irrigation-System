const express = require("express");
const { SerialPort } = require("serialport");
const { ReadlineParser } = require("@serialport/parser-readline");

const app = express();
app.use(express.json());
app.use(express.static("public"));

const port = new SerialPort({
  path: "\\\\.\\COM10",   // ✅ same COM you tested
  baudRate: 9600,
  autoOpen: true
});

const parser = port.pipe(new ReadlineParser({ delimiter: "\n" }));

let sensorData = {
  soil: "--",
  temp: "--",
  hum: "--",
  volt: "--",
  pump: "--",
  mode: "--"
};

port.on("open", () => {
  console.log("✅ Serial port opened");
});

parser.on("data", data => {
  console.log("📟 DATA FROM ARDUINO:", data);

  const d = data.trim().split(",");

  if (d.length === 6) {
    sensorData = {
      soil: d[0],
      temp: d[1],
      hum: d[2],
      volt: d[3],
      pump: d[4],
      mode: d[5]
    };
  }
});

app.get("/data", (req, res) => {
  res.json(sensorData);
});

app.post("/control", (req, res) => {
  const cmd = req.body.command;
  port.write(cmd + "\n");
  res.send({ status: "OK" });
});

app.listen(3000, () => {
  console.log("🌐 Server running at http://localhost:3000");
});
