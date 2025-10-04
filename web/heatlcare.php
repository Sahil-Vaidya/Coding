<?php
include_once "database_connection.php";
CREATE DATABASE HealthcareManagementSystem;
USE HealthcareManagementSystem;

CREATE TABLE Patients (
    PatientID INT PRIMARY KEY,
    FirstName VARCHAR(50),
    LastName VARCHAR(50),
    DateOfBirth DATE,
    Gender VARCHAR(10),
    PhoneNumber VARCHAR(15),
    Email VARCHAR(100),
    Address VARCHAR(255)
);

CREATE TABLE Appointments (
    AppointmentID INT PRIMARY KEY,
    PatientID INT,
    AppointmentDate DATETIME,
    DoctorName VARCHAR(100),
    Specialization VARCHAR(100),
    PRIMARY KEY (AppointmentID),
    FOREIGN KEY (PatientID) REFERENCES Patients(PatientID)
);


CREATE TABLE MedicalHistory (
    HistoryID INT PRIMARY KEY,
    PatientID INT,
    Diagnosis VARCHAR(255),
    Prescription VARCHAR(255),
    TestResults VARCHAR(255),
    DateRecorded DATE,
    PRIMARY KEY (HistoryID),
    FOREIGN KEY (PatientID) REFERENCES Patients(PatientID)
);


CREATE TABLE BillingInformation (
    BillID INT PRIMARY KEY,
    PatientID INT,
    AppointmentID INT,
    TotalAmount DECIMAL(10, 2),
    PaymentStatus VARCHAR(20),
    PaymentDate DATE,
    PRIMARY KEY (BillID),
    FOREIGN KEY (PatientID) REFERENCES Patients(PatientID),
    FOREIGN KEY (AppointmentID) REFERENCES Appointments(AppointmentID)
);


$conn->close();
?>
