// const startButton = document.getElementById('startButton');
// const hangupButton = document.getElementById('hangupButton');
// let localStream;
// let pc;

// startButton.addEventListener('click', startCall);
// hangupButton.addEventListener('click', hangUp);

// async function startCall() {
//     const constraints = { audio: true, video: true };
//     localStream = await navigator.mediaDevices.getUserMedia(constraints);
//     document.getElementById('localVideo').srcObject = localStream;

//     const configuration = {};
//     pc = new RTCPeerConnection(configuration);
//     localStream.getTracks().forEach(track => pc.addTrack(track, localStream));

//     pc.ontrack = event => {
//         document.getElementById('remoteVideo').srcObject = event.streams[0];
//     };

//     const offer = await pc.createOffer();
//     await pc.setLocalDescription(offer);

//     // Send the offer to the other peer (signaling server needed)
// }

// async function hangUp() {
//     pc.close();
//     // Close the connection
// }


// const startButton = document.getElementById('startButton');
// const hangupButton = document.getElementById('hangupButton');
// let localStream;
// let pc;
// let isCaller = false;

// startButton.addEventListener('click', startCall);
// hangupButton.addEventListener('click', hangUp);

// async function startCall() {
//     const constraints = { audio: true, video: true };
//     localStream = await navigator.mediaDevices.getUserMedia(constraints);
//     document.getElementById('localVideo').srcObject = localStream;

//     const configuration = {};
//     pc = new RTCPeerConnection(configuration);
//     localStream.getTracks().forEach(track => pc.addTrack(track, localStream));

//     pc.ontrack = event => {
//         document.getElementById('remoteVideo').srcObject = event.streams[0];
//     };

//     if (!isCaller) {
//         pc.onicecandidate = event => {
//             if (event.candidate) {
//                 // Send ICE candidate to the signaling server
//             }
//         };

//         // Receive offer from the signaling server
//         // Set remote description and create answer
//         // Send answer to the signaling server
//     }

//     isCaller = true;
// }

// async function hangUp() {
//     pc.close();
//     // Close the connection
// }

const startButton = document.getElementById('startButton');
const hangupButton = document.getElementById('hangupButton');
let localStream;
let pc;
let isCaller = false;

startButton.addEventListener('click', startCall);
hangupButton.addEventListener('click', hangUp);

const configuration = {
    iceServers: [
        { urls: 'stun:stun.l.google.com:19302' }, // Default STUN server
        { 
            urls: 'turn:your-turn-server-ip',
            username: 'your-username',
            credential: 'your-password'
        } // Add your TURN server details
    ]
};

async function startCall() {
    const constraints = { audio: true, video: true };
    localStream = await navigator.mediaDevices.getUserMedia(constraints);
    document.getElementById('localVideo').srcObject = localStream;

    pc = new RTCPeerConnection(configuration);
    localStream.getTracks().forEach(track => pc.addTrack(track, localStream));

    pc.ontrack = event => {
        document.getElementById('remoteVideo').srcObject = event.streams[0];
    };

    pc.onicecandidate = event => {
        if (event.candidate) {
            // Send ICE candidate to the signaling server
        }
    };

    if (!isCaller) {
        // Receive offer from the signaling server
        // Set remote description and create answer
        // Send answer to the signaling server
    }

    isCaller = true;
}

async function hangUp() {
    pc.close();
    // Close the connection
}

// Additional code for signaling, ICE candidate exchange, and network restriction checks
// Implement signaling server logic, ICE candidate exchange handling, and network restriction checks here
// Ensure proper signaling for session description exchange and ICE candidate handling
// Check for network restrictions and handle them appropriately
