def ask_question(question :str)->bool:
    response=input(question+"y/n ").lower().strip()

    if response=="":
        return False
    
    return response[0]=="y"


def diagnose_fever()->bool:
    return(
        ask_question("Do you have temperature")
        or
        ask_question("Do you have chills")
    )


def diagnose_flu() -> bool:
    return (
        ask_question("Do you have body aches?")
        and ask_question("Do you feel tired or fatigued?")
        and ask_question("Do you have a temperature above 38°C?")
    )


def diagnose_strep_throat() -> bool:
    return (
        ask_question("Do you have a sore throat?")
        and ask_question("Are your tonsils swollen?")
    )


def diagnose_food_poisoning() -> bool:
    return (
        ask_question("Do you feel nauseous?")
        and ask_question("Have you been vomiting?")
        and ask_question("Do you have diarrhea?")
    )


print("===expert system===")

diag=[]

if diagnose_food_poisoning():
    diag.append("Food poisoning")


if diagnose_strep_throat():
    diag.append("Strep Throat")

if diagnose_flu():
    diag.append("Flu")

if diagnose_fever():
    diag.append("Fever")

if len(diag)==0:
    print("Helathy")

else:
    for disease in diag:
        print(disease)