#include <stdio.h>
#include <time.h>
#define MAX_RECORDS 60

/* Structure for storing environmental data */
struct EnvRecord {
    float temperature;
    float humidity;
    int airQuality;
    unsigned long timestamp;
};
  struct EnvRecord buffer[MAX_RECORDS];
  int recordCount = 0;
  float readTemperature(void) {
  float temperature;
   printf("Enter temperature: ");
   scanf("%f", &temperature);
   return temperature;
}
   float readHumidity(void) {
   float humidity;
   printf("Enter humidity: ");
    scanf("%f", &humidity);
   return humidity;
}
   int readAirQuality(void) {
    int airQuality;
    printf("Enter air quality: ");
    scanf("%d", &airQuality);
    return airQuality;
}
    void captureEnvironment(void) {
    if (recordCount >= MAX_RECORDS)
        return;
    buffer[recordCount].temperature = readTemperature();
    buffer[recordCount].humidity = readHumidity();
    buffer[recordCount].airQuality = readAirQuality();
    buffer[recordCount].timestamp = time(NULL);
   recordCount++;
}
   void writeCSV(void) {
    FILE *fp = fopen("environment.csv", "a");
    if (fp == NULL)
        return;
    if (ftell(fp) == 0) {
        fprintf(fp, "Temperature,Humidity,AirQuality,Timestamp\n");
    }
     for (int i = 0; i < recordCount; i++) {
        fprintf(fp, "%.2f,%.2f,%d,%lu\n",
                buffer[i].temperature,
                buffer[i].humidity,
                buffer[i].airQuality,
                buffer[i].timestamp);

    }

    fclose(fp);
    recordCount = 0;
}
  int main(void) {
    int choice;

    do {
        printf("\n--- Environmental Monitoring System ---\n");
        printf("1. Capture environmental data\n");
        printf("2. Save buffered data to CSV\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            captureEnvironment();
        }
        else if (choice == 2) {
            writeCSV();
            printf("Data saved successfully.\n");
        }
        else if (choice == 3) {
            writeCSV();
            printf("Exiting system.\n");
        }
        else {
            printf("Invalid choice.\n");
        }
} while (choice != 3);
return 0;
}
