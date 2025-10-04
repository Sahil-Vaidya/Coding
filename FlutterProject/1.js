function handleGoogleSignIn() {
    // Replace with your own client ID
    const clientId = '28096576476-12b6718pmirs2mjqrr4hfkbtuck3q2m1.apps.googleusercontent.com';
    const googleAuth = gapi.auth2.getAuthInstance();
    googleAuth.signIn({client_id: clientId}).then(function() {
      const profile = googleAuth.currentUser.get().getBasicProfile();
      const email = profile.getEmail();
      const password = Math.random().toString(36).substring(7);
      // Send email and password to your server for verification
      // and to create a session for the user
      // For example:
      // fetch('/login', {
      //   method: 'POST',
      //   body: JSON.stringify({email, password}),
      //   headers: {'Content-Type': 'application/json'},
      // })
      // .then(response => response.json())
      // .then(data => {
      //   if (data.success) {
      //     // Redirect to the dashboard or another protected page
      //   } else {
      //     // Display an error message
      //   }
      // });
    });
  }
  
  // Add event listeners for registration and forgot password links
  document.getElementById('register-link').addEventListener('click', function(e) {
    e.preventDefault();
    // Display the registration form
    // For example:
    // document.getElementById('register-form').style.display = 'block';
    // document.getElementById('login-form').style.display = 'none';
  });
  
  document.getElementById('forgot-password').addEventListener('click', function(e) {
    e.preventDefault();
    // Display the forgot password form
    // For example:
    // document.getElementById('forgot-password-form').style.display = 'block';
    // document.getElementById('login-form').style.display = 'none';
  });