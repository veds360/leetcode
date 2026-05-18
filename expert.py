def ask_question(question: str) -> bool:
    response = input(question + " (y/n): ").lower().strip()

    if response == "":
        return False

    return response[0] == "y"


def diagnose_allergies() -> bool:
    return (
        ask_question("Do you experience itching or swelling?")
        or ask_question("Do you have red watery eyes?")
    )

    
def diagnose_fever() -> bool:
    return (
        ask_question("Do you have a temperature above 37.5°C?")
        or ask_question("Do you experience chills?")
    )


def diagnose_cold() -> bool:
    return (
        ask_question("Do you have a runny or stuffy nose?")
        or ask_question("Are you sneezing frequently?")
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


def diagnose_appendicitis() -> bool:
    return (
        ask_question("Do you have severe abdominal pain?")
        and ask_question("Have you lost your appetite?")
    )


print("=== Expert System for Diagnosing Ailments ===")

diagnoses = []

if diagnose_allergies():
    diagnoses.append("Allergies")

if diagnose_fever():
    diagnoses.append("Fever")

if diagnose_cold():
    diagnoses.append("Cold")

if diagnose_flu():
    diagnoses.append("Flu")

if diagnose_strep_throat():
    diagnoses.append("Strep Throat")

if diagnose_food_poisoning():
    diagnoses.append("Food Poisoning")

if diagnose_appendicitis():
    diagnoses.append("Appendicitis")


print("\n=== Diagnosis Result ===")

if diagnoses:
    for disease in diagnoses:
        print("Possible condition:", disease)
else:
    print("No matching illness found.")