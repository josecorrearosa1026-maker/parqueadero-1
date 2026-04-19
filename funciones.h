#ifndef FUNCIONES_H
#define FUNCIONES_H

#include <string>

void mostrarMapa();
void mostrarMenu();
void ingresarCarro(std::string placasCarros[], int horaEntradaCarros[], int minutoEntradaCarros[], int ticketCarros[], int puestosCarros[], int &consecutivoTicket);
void ingresarMoto(std::string placasMotos[], int horaEntradaMotos[], int minutoEntradaMotos[], int ticketMotos[], std::string puestosMotos[], int &consecutivoTicket);
float calcularValorPagar(int horaEntrada, int minutoEntrada, int horaSalida, int minutoSalida, float tarifaMinuto);
void retirarCarro(std::string placasCarros[], int horaEntradaCarros[], int minutoEntradaCarros[], int ticketCarros[], int puestosCarros[]);
void retirarMoto(std::string placasMotos[], int horaEntradaMotos[], int minutoEntradaMotos[], int ticketMotos[], std::string puestosMotos[]);

#endif