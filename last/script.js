function sendmessage(){
    let input=document.getElementById("userinput")
    let message=input.value.toLowerCase();
    if(message.trim()==="") return;
    add(message,"user");

    let rep=reply(message);
    add(rep,"bot");
}


function add(message,type){
    let chatBox=document.getElementById("chatBox");
    let div=document.createElement("div");
    div.className=type;
    div.innerText=message;
    chatBox.appendChild(div);
}

function reply(message){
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