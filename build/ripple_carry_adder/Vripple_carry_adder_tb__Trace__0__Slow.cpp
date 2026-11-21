// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vripple_carry_adder_tb__Syms.h"


VL_ATTR_COLD void Vripple_carry_adder_tb___024root__trace_init_sub__TOP__0(Vripple_carry_adder_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root__trace_init_sub__TOP__0\n"); );
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("ripple_carry_adder_tb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1,0,"a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+2,0,"b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+3,0,"cin",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+100,0,"result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+101,0,"carryout",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+4,0,"passed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+5,0,"failed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+2,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+3,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+100,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+101,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+102,0,"w_carry",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->pushPrefix("gen_full_adder[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+6,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+3,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+104,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+135,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+136,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+8,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+9,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+137,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+105,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+10,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+11,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+106,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+139,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+13,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[12]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+14,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+15,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+139,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+107,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+140,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+16,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[13]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+17,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+18,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+140,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+108,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+141,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+19,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[14]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+20,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+141,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+109,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+142,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[15]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+23,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+24,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+142,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+110,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+143,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[16]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+26,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+27,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+143,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+111,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+144,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+28,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[17]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+29,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+30,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+144,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+112,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+145,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+31,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[18]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+32,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+145,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+113,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+146,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[19]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+35,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+146,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+114,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+147,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+38,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+135,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+115,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+148,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[20]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+41,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+147,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+116,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+149,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+43,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[21]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+44,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+45,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+149,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+117,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+150,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[22]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+47,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+48,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+150,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+118,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+151,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+49,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[23]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+50,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+51,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+151,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+119,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+152,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+52,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[24]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+53,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+54,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+152,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+120,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+153,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+55,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[25]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+56,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+57,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+153,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+121,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+154,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+58,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[26]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+59,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+60,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+154,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+122,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+155,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+61,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[27]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+62,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+63,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+155,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+123,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+156,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+64,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[28]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+65,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+66,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+156,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+124,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+157,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+67,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[29]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+68,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+69,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+157,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+125,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+158,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+70,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+71,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+72,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+148,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+126,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+159,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+73,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[30]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+74,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+75,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+158,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+127,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+160,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+76,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[31]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+77,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+160,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+161,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+101,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+162,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+79,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+80,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+159,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+128,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+163,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+81,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+82,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+83,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+163,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+129,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+164,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+84,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+85,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+86,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+164,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+130,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+165,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+87,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+88,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+89,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+165,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+131,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+166,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+90,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+91,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+166,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+132,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+167,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+93,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+94,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+95,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+167,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+133,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+168,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+96,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_full_adder[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("gate_instance", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+97,0,"input_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+98,0,"input_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+168,0,"input_cin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+134,0,"output_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+137,0,"output_carryout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+99,0,"w_xor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vripple_carry_adder_tb___024root__trace_init_top(Vripple_carry_adder_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root__trace_init_top\n"); );
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vripple_carry_adder_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vripple_carry_adder_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vripple_carry_adder_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vripple_carry_adder_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vripple_carry_adder_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vripple_carry_adder_tb___024root__trace_register(Vripple_carry_adder_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root__trace_register\n"); );
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vripple_carry_adder_tb___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vripple_carry_adder_tb___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vripple_carry_adder_tb___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vripple_carry_adder_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vripple_carry_adder_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root__trace_const_0\n"); );
    // Init
    Vripple_carry_adder_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vripple_carry_adder_tb___024root*>(voidSelf);
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
}

VL_ATTR_COLD void Vripple_carry_adder_tb___024root__trace_full_0_sub_0(Vripple_carry_adder_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vripple_carry_adder_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root__trace_full_0\n"); );
    // Init
    Vripple_carry_adder_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vripple_carry_adder_tb___024root*>(voidSelf);
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vripple_carry_adder_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vripple_carry_adder_tb___024root__trace_full_0_sub_0(Vripple_carry_adder_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root__trace_full_0_sub_0\n"); );
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelfRef.ripple_carry_adder_tb__DOT__a),32);
    bufp->fullIData(oldp+2,(vlSelfRef.ripple_carry_adder_tb__DOT__b),32);
    bufp->fullBit(oldp+3,(vlSelfRef.ripple_carry_adder_tb__DOT__cin));
    bufp->fullIData(oldp+4,(vlSelfRef.ripple_carry_adder_tb__DOT__passed),32);
    bufp->fullIData(oldp+5,(vlSelfRef.ripple_carry_adder_tb__DOT__failed),32);
    bufp->fullBit(oldp+6,((1U & vlSelfRef.ripple_carry_adder_tb__DOT__a)));
    bufp->fullBit(oldp+7,((1U & vlSelfRef.ripple_carry_adder_tb__DOT__b)));
    bufp->fullBit(oldp+8,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                 >> 0xaU))));
    bufp->fullBit(oldp+9,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                 >> 0xaU))));
    bufp->fullBit(oldp+10,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0xaU))));
    bufp->fullBit(oldp+11,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0xbU))));
    bufp->fullBit(oldp+12,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0xbU))));
    bufp->fullBit(oldp+13,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0xbU))));
    bufp->fullBit(oldp+14,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0xcU))));
    bufp->fullBit(oldp+15,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0xcU))));
    bufp->fullBit(oldp+16,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0xcU))));
    bufp->fullBit(oldp+17,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0xdU))));
    bufp->fullBit(oldp+18,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0xdU))));
    bufp->fullBit(oldp+19,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0xdU))));
    bufp->fullBit(oldp+20,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0xeU))));
    bufp->fullBit(oldp+21,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0xeU))));
    bufp->fullBit(oldp+22,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0xeU))));
    bufp->fullBit(oldp+23,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0xfU))));
    bufp->fullBit(oldp+24,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0xfU))));
    bufp->fullBit(oldp+25,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0xfU))));
    bufp->fullBit(oldp+26,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0x10U))));
    bufp->fullBit(oldp+27,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0x10U))));
    bufp->fullBit(oldp+28,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0x10U))));
    bufp->fullBit(oldp+29,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0x11U))));
    bufp->fullBit(oldp+30,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0x11U))));
    bufp->fullBit(oldp+31,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0x11U))));
    bufp->fullBit(oldp+32,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0x12U))));
    bufp->fullBit(oldp+33,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0x12U))));
    bufp->fullBit(oldp+34,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0x12U))));
    bufp->fullBit(oldp+35,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0x13U))));
    bufp->fullBit(oldp+36,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0x13U))));
    bufp->fullBit(oldp+37,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0x13U))));
    bufp->fullBit(oldp+38,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 1U))));
    bufp->fullBit(oldp+39,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 1U))));
    bufp->fullBit(oldp+40,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 1U))));
    bufp->fullBit(oldp+41,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0x14U))));
    bufp->fullBit(oldp+42,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0x14U))));
    bufp->fullBit(oldp+43,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0x14U))));
    bufp->fullBit(oldp+44,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0x15U))));
    bufp->fullBit(oldp+45,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0x15U))));
    bufp->fullBit(oldp+46,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0x15U))));
    bufp->fullBit(oldp+47,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0x16U))));
    bufp->fullBit(oldp+48,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0x16U))));
    bufp->fullBit(oldp+49,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0x16U))));
    bufp->fullBit(oldp+50,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0x17U))));
    bufp->fullBit(oldp+51,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0x17U))));
    bufp->fullBit(oldp+52,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0x17U))));
    bufp->fullBit(oldp+53,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0x18U))));
    bufp->fullBit(oldp+54,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0x18U))));
    bufp->fullBit(oldp+55,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0x18U))));
    bufp->fullBit(oldp+56,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0x19U))));
    bufp->fullBit(oldp+57,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0x19U))));
    bufp->fullBit(oldp+58,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0x19U))));
    bufp->fullBit(oldp+59,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0x1aU))));
    bufp->fullBit(oldp+60,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0x1aU))));
    bufp->fullBit(oldp+61,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0x1aU))));
    bufp->fullBit(oldp+62,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0x1bU))));
    bufp->fullBit(oldp+63,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0x1bU))));
    bufp->fullBit(oldp+64,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0x1bU))));
    bufp->fullBit(oldp+65,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0x1cU))));
    bufp->fullBit(oldp+66,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0x1cU))));
    bufp->fullBit(oldp+67,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0x1cU))));
    bufp->fullBit(oldp+68,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0x1dU))));
    bufp->fullBit(oldp+69,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0x1dU))));
    bufp->fullBit(oldp+70,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0x1dU))));
    bufp->fullBit(oldp+71,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 2U))));
    bufp->fullBit(oldp+72,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 2U))));
    bufp->fullBit(oldp+73,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 2U))));
    bufp->fullBit(oldp+74,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 0x1eU))));
    bufp->fullBit(oldp+75,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 0x1eU))));
    bufp->fullBit(oldp+76,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 0x1eU))));
    bufp->fullBit(oldp+77,((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                            >> 0x1fU)));
    bufp->fullBit(oldp+78,((vlSelfRef.ripple_carry_adder_tb__DOT__b 
                            >> 0x1fU)));
    bufp->fullBit(oldp+79,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 3U))));
    bufp->fullBit(oldp+80,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 3U))));
    bufp->fullBit(oldp+81,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 3U))));
    bufp->fullBit(oldp+82,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 4U))));
    bufp->fullBit(oldp+83,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 4U))));
    bufp->fullBit(oldp+84,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 4U))));
    bufp->fullBit(oldp+85,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 5U))));
    bufp->fullBit(oldp+86,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 5U))));
    bufp->fullBit(oldp+87,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 5U))));
    bufp->fullBit(oldp+88,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 6U))));
    bufp->fullBit(oldp+89,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 6U))));
    bufp->fullBit(oldp+90,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 6U))));
    bufp->fullBit(oldp+91,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 7U))));
    bufp->fullBit(oldp+92,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 7U))));
    bufp->fullBit(oldp+93,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 7U))));
    bufp->fullBit(oldp+94,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 8U))));
    bufp->fullBit(oldp+95,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 8U))));
    bufp->fullBit(oldp+96,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 8U))));
    bufp->fullBit(oldp+97,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                  >> 9U))));
    bufp->fullBit(oldp+98,((1U & (vlSelfRef.ripple_carry_adder_tb__DOT__b 
                                  >> 9U))));
    bufp->fullBit(oldp+99,((1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                  >> 9U))));
    bufp->fullIData(oldp+100,(((((((((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor) 
                                     ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout)) 
                                    << 0x1fU) | (0x40000000U 
                                                 & ((0xc0000000U 
                                                     & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                        ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                                    ^ 
                                                    ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__29__KET____DOT__gate_instance__output_carryout) 
                                                     << 0x1eU)))) 
                                  | ((0x20000000U & 
                                      ((0xe0000000U 
                                        & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                           ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                       ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__28__KET____DOT__gate_instance__output_carryout) 
                                          << 0x1dU))) 
                                     | (0x10000000U 
                                        & ((0xf0000000U 
                                            & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                               ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                           ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__27__KET____DOT__gate_instance__output_carryout) 
                                              << 0x1cU))))) 
                                 | (((0x8000000U & 
                                      ((0xf8000000U 
                                        & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                           ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                       ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__26__KET____DOT__gate_instance__output_carryout) 
                                          << 0x1bU))) 
                                     | (0x4000000U 
                                        & ((0xfc000000U 
                                            & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                               ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                           ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__25__KET____DOT__gate_instance__output_carryout) 
                                              << 0x1aU)))) 
                                    | ((0x2000000U 
                                        & ((0xfe000000U 
                                            & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                               ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                           ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__24__KET____DOT__gate_instance__output_carryout) 
                                              << 0x19U))) 
                                       | (0x1000000U 
                                          & ((0xff000000U 
                                              & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                 ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                             ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__23__KET____DOT__gate_instance__output_carryout) 
                                                << 0x18U)))))) 
                                | ((((0x800000U & (
                                                   (0xff800000U 
                                                    & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                       ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                                   ^ 
                                                   ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__22__KET____DOT__gate_instance__output_carryout) 
                                                    << 0x17U))) 
                                     | (0x400000U & 
                                        ((0xffc00000U 
                                          & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                             ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                         ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__21__KET____DOT__gate_instance__output_carryout) 
                                            << 0x16U)))) 
                                    | ((0x200000U & 
                                        ((0xffe00000U 
                                          & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                             ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                         ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__20__KET____DOT__gate_instance__output_carryout) 
                                            << 0x15U))) 
                                       | (0x100000U 
                                          & ((0xfff00000U 
                                              & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                 ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                             ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__19__KET____DOT__gate_instance__output_carryout) 
                                                << 0x14U))))) 
                                   | (((0x80000U & 
                                        ((0xfff80000U 
                                          & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                             ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                         ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__18__KET____DOT__gate_instance__output_carryout) 
                                            << 0x13U))) 
                                       | (0x40000U 
                                          & ((0xfffc0000U 
                                              & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                 ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                             ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__17__KET____DOT__gate_instance__output_carryout) 
                                                << 0x12U)))) 
                                      | ((0x20000U 
                                          & ((0xfffe0000U 
                                              & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                 ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                             ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__16__KET____DOT__gate_instance__output_carryout) 
                                                << 0x11U))) 
                                         | (0x10000U 
                                            & ((0xffff0000U 
                                                & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                               ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__15__KET____DOT__gate_instance__output_carryout) 
                                                  << 0x10U))))))) 
                               | (((((0x8000U & ((0xffff8000U 
                                                  & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                                 ^ 
                                                 ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__14__KET____DOT__gate_instance__output_carryout) 
                                                  << 0xfU))) 
                                     | (0x4000U & (
                                                   (0xffffc000U 
                                                    & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                       ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                                   ^ 
                                                   ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__13__KET____DOT__gate_instance__output_carryout) 
                                                    << 0xeU)))) 
                                    | ((0x2000U & (
                                                   (0xffffe000U 
                                                    & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                       ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                                   ^ 
                                                   ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__12__KET____DOT__gate_instance__output_carryout) 
                                                    << 0xdU))) 
                                       | (0x1000U & 
                                          ((0xfffff000U 
                                            & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                               ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                           ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__11__KET____DOT__gate_instance__output_carryout) 
                                              << 0xcU))))) 
                                   | (((0x800U & ((0xfffff800U 
                                                   & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                      ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__10__KET____DOT__gate_instance__output_carryout) 
                                                   << 0xbU))) 
                                       | (0x400U & 
                                          ((0xfffffc00U 
                                            & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                               ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                           ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__9__KET____DOT__gate_instance__output_carryout) 
                                              << 0xaU)))) 
                                      | ((0x200U & 
                                          ((0xfffffe00U 
                                            & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                               ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                           ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__8__KET____DOT__gate_instance__output_carryout) 
                                              << 9U))) 
                                         | (0x100U 
                                            & ((0xffffff00U 
                                                & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                   ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                               ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__7__KET____DOT__gate_instance__output_carryout) 
                                                  << 8U)))))) 
                                  | ((((0x80U & ((0xffffff80U 
                                                  & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                                 ^ 
                                                 ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__6__KET____DOT__gate_instance__output_carryout) 
                                                  << 7U))) 
                                       | (0x40U & (
                                                   (0xffffffc0U 
                                                    & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                       ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                                   ^ 
                                                   ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__5__KET____DOT__gate_instance__output_carryout) 
                                                    << 6U)))) 
                                      | ((0x20U & (
                                                   (0xffffffe0U 
                                                    & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                       ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                                   ^ 
                                                   ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__4__KET____DOT__gate_instance__output_carryout) 
                                                    << 5U))) 
                                         | (0x10U & 
                                            ((0xfffffff0U 
                                              & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                 ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                             ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__3__KET____DOT__gate_instance__output_carryout) 
                                                << 4U))))) 
                                     | (((8U & ((0xfffffff8U 
                                                 & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                                ^ ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__2__KET____DOT__gate_instance__output_carryout) 
                                                   << 3U))) 
                                         | (4U & ((0xfffffffcU 
                                                   & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                      ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__1__KET____DOT__gate_instance__output_carryout) 
                                                   << 2U)))) 
                                        | ((2U & ((0xfffffffeU 
                                                   & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                      ^ vlSelfRef.ripple_carry_adder_tb__DOT__b)) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_carryout) 
                                                   << 1U))) 
                                           | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__0__KET____DOT__gate_instance__DOT__w_xor) 
                                              ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__cin)))))))),32);
    bufp->fullBit(oldp+101,((1U & (((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor) 
                                    & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout)) 
                                   | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                       & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                      >> 0x1fU)))));
    bufp->fullQData(oldp+102,((((QData)((IData)((1U 
                                                 & (((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor) 
                                                     & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout)) 
                                                    | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                                        & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                                       >> 0x1fU))))) 
                                << 0x20U) | (QData)((IData)(
                                                            (((((((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout) 
                                                                  << 0x1fU) 
                                                                 | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__29__KET____DOT__gate_instance__output_carryout) 
                                                                    << 0x1eU)) 
                                                                | (((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__28__KET____DOT__gate_instance__output_carryout) 
                                                                    << 0x1dU) 
                                                                   | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__27__KET____DOT__gate_instance__output_carryout) 
                                                                      << 0x1cU))) 
                                                               | ((((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__26__KET____DOT__gate_instance__output_carryout) 
                                                                    << 0x1bU) 
                                                                   | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__25__KET____DOT__gate_instance__output_carryout) 
                                                                      << 0x1aU)) 
                                                                  | (((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__24__KET____DOT__gate_instance__output_carryout) 
                                                                      << 0x19U) 
                                                                     | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__23__KET____DOT__gate_instance__output_carryout) 
                                                                        << 0x18U)))) 
                                                              | (((((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__22__KET____DOT__gate_instance__output_carryout) 
                                                                    << 0x17U) 
                                                                   | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__21__KET____DOT__gate_instance__output_carryout) 
                                                                      << 0x16U)) 
                                                                  | (((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__20__KET____DOT__gate_instance__output_carryout) 
                                                                      << 0x15U) 
                                                                     | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__19__KET____DOT__gate_instance__output_carryout) 
                                                                        << 0x14U))) 
                                                                 | ((((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__18__KET____DOT__gate_instance__output_carryout) 
                                                                      << 0x13U) 
                                                                     | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__17__KET____DOT__gate_instance__output_carryout) 
                                                                        << 0x12U)) 
                                                                    | (((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__16__KET____DOT__gate_instance__output_carryout) 
                                                                        << 0x11U) 
                                                                       | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__15__KET____DOT__gate_instance__output_carryout) 
                                                                          << 0x10U))))) 
                                                             | ((((((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__14__KET____DOT__gate_instance__output_carryout) 
                                                                    << 0xfU) 
                                                                   | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__13__KET____DOT__gate_instance__output_carryout) 
                                                                      << 0xeU)) 
                                                                  | (((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__12__KET____DOT__gate_instance__output_carryout) 
                                                                      << 0xdU) 
                                                                     | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__11__KET____DOT__gate_instance__output_carryout) 
                                                                        << 0xcU))) 
                                                                 | ((((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__10__KET____DOT__gate_instance__output_carryout) 
                                                                      << 0xbU) 
                                                                     | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__9__KET____DOT__gate_instance__output_carryout) 
                                                                        << 0xaU)) 
                                                                    | (((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__8__KET____DOT__gate_instance__output_carryout) 
                                                                        << 9U) 
                                                                       | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__7__KET____DOT__gate_instance__output_carryout) 
                                                                          << 8U)))) 
                                                                | (((((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__6__KET____DOT__gate_instance__output_carryout) 
                                                                      << 7U) 
                                                                     | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__5__KET____DOT__gate_instance__output_carryout) 
                                                                        << 6U)) 
                                                                    | (((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__4__KET____DOT__gate_instance__output_carryout) 
                                                                        << 5U) 
                                                                       | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__3__KET____DOT__gate_instance__output_carryout) 
                                                                          << 4U))) 
                                                                   | ((((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__2__KET____DOT__gate_instance__output_carryout) 
                                                                        << 3U) 
                                                                       | ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__1__KET____DOT__gate_instance__output_carryout) 
                                                                          << 2U)) 
                                                                      | (((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_carryout) 
                                                                          << 1U) 
                                                                         | (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__cin)))))))))),33);
    bufp->fullBit(oldp+104,(((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__0__KET____DOT__gate_instance__DOT__w_xor) 
                             ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__cin))));
    bufp->fullBit(oldp+105,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0xaU) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__9__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+106,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0xbU) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__10__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+107,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0xcU) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__11__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+108,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0xdU) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__12__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+109,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0xeU) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__13__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+110,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0xfU) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__14__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+111,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0x10U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__15__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+112,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0x11U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__16__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+113,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0x12U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__17__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+114,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0x13U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__18__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+115,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 1U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+116,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0x14U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__19__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+117,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0x15U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__20__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+118,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0x16U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__21__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+119,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0x17U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__22__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+120,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0x18U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__23__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+121,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0x19U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__24__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+122,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0x1aU) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__25__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+123,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0x1bU) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__26__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+124,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0x1cU) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__27__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+125,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0x1dU) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__28__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+126,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 2U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__1__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+127,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 0x1eU) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__29__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+128,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 3U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__2__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+129,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 4U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__3__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+130,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 5U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__4__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+131,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 6U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__5__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+132,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 7U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__6__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+133,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 8U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__7__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+134,((1U & (((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                                     ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                                    >> 9U) ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__8__KET____DOT__gate_instance__output_carryout)))));
    bufp->fullBit(oldp+135,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+136,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__0__KET____DOT__gate_instance__DOT__w_xor));
    bufp->fullBit(oldp+137,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__9__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+138,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__10__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+139,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__11__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+140,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__12__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+141,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__13__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+142,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__14__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+143,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__15__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+144,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__16__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+145,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__17__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+146,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__18__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+147,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__19__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+148,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__1__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+149,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__20__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+150,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__21__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+151,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__22__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+152,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__23__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+153,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__24__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+154,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__25__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+155,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__26__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+156,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__27__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+157,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__28__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+158,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__29__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+159,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__2__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+160,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+161,(((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor) 
                             ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout))));
    bufp->fullBit(oldp+162,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor));
    bufp->fullBit(oldp+163,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__3__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+164,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__4__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+165,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__5__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+166,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__6__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+167,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__7__KET____DOT__gate_instance__output_carryout));
    bufp->fullBit(oldp+168,(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__8__KET____DOT__gate_instance__output_carryout));
}
