function validateForm() {
    var name = document.getElementById("name").value;
    var email = document.getElementById("email").value;
    var dob = document.getElementById("dob").value;
    var gender = document.getElementById("gender").value;

    // Simple validation example
    if (name === "" || email === "" || dob === "" || gender === "") {
        alert("All fields must be filled out");
    } else {
        alert("Registration successful!\nName: " + name + "\nEmail: " + email + "\nDOB: " + dob + "\nGender: " + gender);
    }
}
