function getmessage(){
    let input=document.getElementById("userInput")
    let message=input.value.toLowerCase()
    if(message.trim()==="") return;
    console.log(message)
    addmessage(message,"user")

    let reply=getreply(message);

    setTimeout(()=>{
        addmessage(reply,"bot");
    })

}


function addmessage(message,type){
    let chatBox=document.getElementById("chatBox");
    let div=document.createElement("div");
    div.className=type;
    div.innerText=message;
    chatBox.appendChild(div);
    //chatBox.scrollTop = chatBox.scrollHeight;
}

function getreply(message){
    if(message.includes("addmission")){
        return "Admission starts in 1997";
    }
    else if(message.includes("fees")){
        return "Fees is around 1900 $";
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