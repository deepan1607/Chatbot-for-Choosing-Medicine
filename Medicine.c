#include <stdio.h>
#include <string.h>

const char* get_medicine_recommendation(const char* symptom) {
    if (strstr(symptom, "fever") != NULL) {
        return "For fever, you can take Paracetamol 500mg every 6 hours.";
    } else if (strstr(symptom, "headache") != NULL) {
        return "For headache, try Ibuprofen 400mg every 8 hours.";
    } else if (strstr(symptom, "cough") != NULL) {
        return "For cough, you may take Dextromethorphan syrup twice daily.";
    } else if (strstr(symptom, "allergy") != NULL) {
        return "For allergy, Cetirizine 10mg once daily is recommended.";
    } else if (strstr(symptom, "cold") != NULL) {
        return "For cold, use antihistamine and stay hydrated.";
    } else {
        return "Sorry, I don't have a medicine recommendation for that symptom. Please consult a healthcare professional.";
    }
}

int main() {
    char user_input[100];
    printf("Medicine Recommendation Chatbot");
    printf("Enter your symptom (type 'exit' to quit):");

    while (1) {
        printf("You: ");
        fgets(user_input, sizeof(user_input), stdin);
        user_input[strcspn(user_input, "")] = 0; // Remove newline character

        if (strcmp(user_input, "exit") == 0) {
            printf("Chatbot: Stay healthy! Goodbye!");
            break;
        }

        const char* recommendation = get_medicine_recommendation(user_input);
        printf("Chatbot: %s", recommendation);
    }

    return 0;
}
