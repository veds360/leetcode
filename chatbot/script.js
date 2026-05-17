function sendMessage() {

    let input = document.getElementById("userInput");
    let message = input.value.toLowerCase();

    if(message.trim() === "") {
        return;
    }

    addMessage(message, "user");

    let reply = getReply(message);

    setTimeout(() => {
        addMessage(reply, "bot");
    }, 500);

    input.value = "";
}

function addMessage(message, type) {

    let chatBox = document.getElementById("chatBox");

    let div = document.createElement("div");

    div.className = type;
    div.innerText = message;

    chatBox.appendChild(div);

    chatBox.scrollTop = chatBox.scrollHeight;
}

function getReply(message) {

    if(message.includes("admission")) {
        return "Admissions start in June.";
    }

    else if(message.includes("fees")) {
        return "Fees are around ₹80,000 per year.";
    }

    else if(message.includes("courses")) {
        return "Courses: BTech, MBA, MCA.";
    }

    else if(message.includes("library")) {
        return "Library timing: 8 AM to 8 PM.";
    }

    else if(message.includes("hostel")) {
        return "Hostel available for boys and girls.";
    }

    else if(message.includes("contact")) {
        return "Contact: +91-9876543210";
    }

    else if(message.includes("hi") || message.includes("hello")) {
        return "Hello!";
    }

    else {
        return "I don't understand.";
    }
}