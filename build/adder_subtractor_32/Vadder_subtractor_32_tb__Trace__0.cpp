// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vadder_subtractor_32_tb__Syms.h"


void Vadder_subtractor_32_tb___024root__trace_chg_0_sub_0(Vadder_subtractor_32_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vadder_subtractor_32_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root__trace_chg_0\n"); );
    // Init
    Vadder_subtractor_32_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vadder_subtractor_32_tb___024root*>(voidSelf);
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vadder_subtractor_32_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vadder_subtractor_32_tb___024root__trace_chg_0_sub_0(Vadder_subtractor_32_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root__trace_chg_0_sub_0\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.adder_subtractor_32_tb__DOT__a),32);
        bufp->chgIData(oldp+1,(vlSelfRef.adder_subtractor_32_tb__DOT__b),32);
        bufp->chgBit(oldp+2,(vlSelfRef.adder_subtractor_32_tb__DOT__OP));
        bufp->chgIData(oldp+3,(vlSelfRef.adder_subtractor_32_tb__DOT__passed),32);
        bufp->chgIData(oldp+4,(vlSelfRef.adder_subtractor_32_tb__DOT__failed),32);
        bufp->chgBit(oldp+5,((1U & vlSelfRef.adder_subtractor_32_tb__DOT__a)));
        bufp->chgBit(oldp+6,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                    >> 0xaU))));
        bufp->chgBit(oldp+7,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                    >> 0xbU))));
        bufp->chgBit(oldp+8,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                    >> 0xcU))));
        bufp->chgBit(oldp+9,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                    >> 0xdU))));
        bufp->chgBit(oldp+10,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0xeU))));
        bufp->chgBit(oldp+11,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0xfU))));
        bufp->chgBit(oldp+12,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0x10U))));
        bufp->chgBit(oldp+13,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0x11U))));
        bufp->chgBit(oldp+14,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0x12U))));
        bufp->chgBit(oldp+15,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0x13U))));
        bufp->chgBit(oldp+16,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 1U))));
        bufp->chgBit(oldp+17,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0x14U))));
        bufp->chgBit(oldp+18,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0x15U))));
        bufp->chgBit(oldp+19,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0x16U))));
        bufp->chgBit(oldp+20,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0x17U))));
        bufp->chgBit(oldp+21,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0x18U))));
        bufp->chgBit(oldp+22,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0x19U))));
        bufp->chgBit(oldp+23,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0x1aU))));
        bufp->chgBit(oldp+24,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0x1bU))));
        bufp->chgBit(oldp+25,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0x1cU))));
        bufp->chgBit(oldp+26,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0x1dU))));
        bufp->chgBit(oldp+27,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 2U))));
        bufp->chgBit(oldp+28,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 0x1eU))));
        bufp->chgBit(oldp+29,((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                               >> 0x1fU)));
        bufp->chgBit(oldp+30,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 3U))));
        bufp->chgBit(oldp+31,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 4U))));
        bufp->chgBit(oldp+32,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 5U))));
        bufp->chgBit(oldp+33,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 6U))));
        bufp->chgBit(oldp+34,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 7U))));
        bufp->chgBit(oldp+35,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 8U))));
        bufp->chgBit(oldp+36,((1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                     >> 9U))));
    }
    if (VL_UNLIKELY(((((vlSelfRef.__Vm_traceActivity
                        [1U] | vlSelfRef.__Vm_traceActivity
                        [2U]) | vlSelfRef.__Vm_traceActivity
                       [3U]) | vlSelfRef.__Vm_traceActivity
                      [4U])))) {
        bufp->chgIData(oldp+37,(((((((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor) 
                                       ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout)) 
                                      << 0x1fU) | (0x40000000U 
                                                   & (((0xc0000000U 
                                                        & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                       ^ 
                                                       ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__30__KET____DOT__gate_instance__input_b) 
                                                        << 0x1eU)) 
                                                      ^ 
                                                      ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__29__KET____DOT__gate_instance__output_carryout) 
                                                       << 0x1eU)))) 
                                    | ((0x20000000U 
                                        & (((0xe0000000U 
                                             & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                            ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__29__KET____DOT__gate_instance__input_b) 
                                               << 0x1dU)) 
                                           ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__28__KET____DOT__gate_instance__output_carryout) 
                                              << 0x1dU))) 
                                       | (0x10000000U 
                                          & (((0xf0000000U 
                                               & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                              ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__28__KET____DOT__gate_instance__input_b) 
                                                 << 0x1cU)) 
                                             ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__27__KET____DOT__gate_instance__output_carryout) 
                                                << 0x1cU))))) 
                                   | (((0x8000000U 
                                        & (((0xf8000000U 
                                             & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                            ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__27__KET____DOT__gate_instance__input_b) 
                                               << 0x1bU)) 
                                           ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__26__KET____DOT__gate_instance__output_carryout) 
                                              << 0x1bU))) 
                                       | (0x4000000U 
                                          & (((0xfc000000U 
                                               & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                              ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__26__KET____DOT__gate_instance__input_b) 
                                                 << 0x1aU)) 
                                             ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__25__KET____DOT__gate_instance__output_carryout) 
                                                << 0x1aU)))) 
                                      | ((0x2000000U 
                                          & (((0xfe000000U 
                                               & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                              ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__25__KET____DOT__gate_instance__input_b) 
                                                 << 0x19U)) 
                                             ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__24__KET____DOT__gate_instance__output_carryout) 
                                                << 0x19U))) 
                                         | (0x1000000U 
                                            & (((0xff000000U 
                                                 & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__24__KET____DOT__gate_instance__input_b) 
                                                   << 0x18U)) 
                                               ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__23__KET____DOT__gate_instance__output_carryout) 
                                                  << 0x18U)))))) 
                                  | ((((0x800000U & 
                                        (((0xff800000U 
                                           & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                          ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__23__KET____DOT__gate_instance__input_b) 
                                             << 0x17U)) 
                                         ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__22__KET____DOT__gate_instance__output_carryout) 
                                            << 0x17U))) 
                                       | (0x400000U 
                                          & (((0xffc00000U 
                                               & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                              ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__22__KET____DOT__gate_instance__input_b) 
                                                 << 0x16U)) 
                                             ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__21__KET____DOT__gate_instance__output_carryout) 
                                                << 0x16U)))) 
                                      | ((0x200000U 
                                          & (((0xffe00000U 
                                               & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                              ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__21__KET____DOT__gate_instance__input_b) 
                                                 << 0x15U)) 
                                             ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__20__KET____DOT__gate_instance__output_carryout) 
                                                << 0x15U))) 
                                         | (0x100000U 
                                            & (((0xfff00000U 
                                                 & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__20__KET____DOT__gate_instance__input_b) 
                                                   << 0x14U)) 
                                               ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__19__KET____DOT__gate_instance__output_carryout) 
                                                  << 0x14U))))) 
                                     | (((0x80000U 
                                          & (((0xfff80000U 
                                               & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                              ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__19__KET____DOT__gate_instance__input_b) 
                                                 << 0x13U)) 
                                             ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__18__KET____DOT__gate_instance__output_carryout) 
                                                << 0x13U))) 
                                         | (0x40000U 
                                            & (((0xfffc0000U 
                                                 & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__18__KET____DOT__gate_instance__input_b) 
                                                   << 0x12U)) 
                                               ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__17__KET____DOT__gate_instance__output_carryout) 
                                                  << 0x12U)))) 
                                        | ((0x20000U 
                                            & (((0xfffe0000U 
                                                 & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__17__KET____DOT__gate_instance__input_b) 
                                                   << 0x11U)) 
                                               ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__16__KET____DOT__gate_instance__output_carryout) 
                                                  << 0x11U))) 
                                           | (0x10000U 
                                              & (((0xffff0000U 
                                                   & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__16__KET____DOT__gate_instance__input_b) 
                                                   << 0x10U)) 
                                                 ^ 
                                                 ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__15__KET____DOT__gate_instance__output_carryout) 
                                                  << 0x10U))))))) 
                                 | (((((0x8000U & (
                                                   ((0xffff8000U 
                                                     & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                    ^ 
                                                    ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__15__KET____DOT__gate_instance__input_b) 
                                                     << 0xfU)) 
                                                   ^ 
                                                   ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__14__KET____DOT__gate_instance__output_carryout) 
                                                    << 0xfU))) 
                                       | (0x4000U & 
                                          (((0xffffc000U 
                                             & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                            ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__14__KET____DOT__gate_instance__input_b) 
                                               << 0xeU)) 
                                           ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__13__KET____DOT__gate_instance__output_carryout) 
                                              << 0xeU)))) 
                                      | ((0x2000U & 
                                          (((0xffffe000U 
                                             & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                            ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__13__KET____DOT__gate_instance__input_b) 
                                               << 0xdU)) 
                                           ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__12__KET____DOT__gate_instance__output_carryout) 
                                              << 0xdU))) 
                                         | (0x1000U 
                                            & (((0xfffff000U 
                                                 & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__12__KET____DOT__gate_instance__input_b) 
                                                   << 0xcU)) 
                                               ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__11__KET____DOT__gate_instance__output_carryout) 
                                                  << 0xcU))))) 
                                     | (((0x800U & 
                                          (((0xfffff800U 
                                             & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                            ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__11__KET____DOT__gate_instance__input_b) 
                                               << 0xbU)) 
                                           ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__10__KET____DOT__gate_instance__output_carryout) 
                                              << 0xbU))) 
                                         | (0x400U 
                                            & (((0xfffffc00U 
                                                 & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__10__KET____DOT__gate_instance__input_b) 
                                                   << 0xaU)) 
                                               ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__9__KET____DOT__gate_instance__output_carryout) 
                                                  << 0xaU)))) 
                                        | ((0x200U 
                                            & (((0xfffffe00U 
                                                 & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__9__KET____DOT__gate_instance__input_b) 
                                                   << 9U)) 
                                               ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__8__KET____DOT__gate_instance__output_carryout) 
                                                  << 9U))) 
                                           | (0x100U 
                                              & (((0xffffff00U 
                                                   & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__8__KET____DOT__gate_instance__input_b) 
                                                   << 8U)) 
                                                 ^ 
                                                 ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__7__KET____DOT__gate_instance__output_carryout) 
                                                  << 8U)))))) 
                                    | ((((0x80U & (
                                                   ((0xffffff80U 
                                                     & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                    ^ 
                                                    ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__7__KET____DOT__gate_instance__input_b) 
                                                     << 7U)) 
                                                   ^ 
                                                   ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__6__KET____DOT__gate_instance__output_carryout) 
                                                    << 7U))) 
                                         | (0x40U & 
                                            (((0xffffffc0U 
                                               & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                              ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__6__KET____DOT__gate_instance__input_b) 
                                                 << 6U)) 
                                             ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__5__KET____DOT__gate_instance__output_carryout) 
                                                << 6U)))) 
                                        | ((0x20U & 
                                            (((0xffffffe0U 
                                               & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                              ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__5__KET____DOT__gate_instance__input_b) 
                                                 << 5U)) 
                                             ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__4__KET____DOT__gate_instance__output_carryout) 
                                                << 5U))) 
                                           | (0x10U 
                                              & (((0xfffffff0U 
                                                   & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__4__KET____DOT__gate_instance__input_b) 
                                                   << 4U)) 
                                                 ^ 
                                                 ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__3__KET____DOT__gate_instance__output_carryout) 
                                                  << 4U))))) 
                                       | (((8U & ((
                                                   (0xfffffff8U 
                                                    & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                   ^ 
                                                   ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__3__KET____DOT__gate_instance__input_b) 
                                                    << 3U)) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__2__KET____DOT__gate_instance__output_carryout) 
                                                   << 3U))) 
                                           | (4U & 
                                              (((0xfffffffcU 
                                                 & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__2__KET____DOT__gate_instance__input_b) 
                                                   << 2U)) 
                                               ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__1__KET____DOT__gate_instance__output_carryout) 
                                                  << 2U)))) 
                                          | ((2U & 
                                              (((0xfffffffeU 
                                                 & vlSelfRef.adder_subtractor_32_tb__DOT__a) 
                                                ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__1__KET____DOT__gate_instance__input_b) 
                                                   << 1U)) 
                                               ^ ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_carryout) 
                                                  << 1U))) 
                                             | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__0__KET____DOT__gate_instance__DOT__w_xor) 
                                                ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)))))))),32);
        bufp->chgBit(oldp+38,((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor) 
                                & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout)) 
                               | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                   >> 0x1fU) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__31__KET____DOT__gate_instance__input_b)))));
        bufp->chgQData(oldp+39,((((QData)((IData)((
                                                   ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor) 
                                                    & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout)) 
                                                   | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                                       >> 0x1fU) 
                                                      & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__31__KET____DOT__gate_instance__input_b))))) 
                                  << 0x20U) | (QData)((IData)(
                                                              (((((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout) 
                                                                    << 0x1fU) 
                                                                   | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__29__KET____DOT__gate_instance__output_carryout) 
                                                                      << 0x1eU)) 
                                                                  | (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__28__KET____DOT__gate_instance__output_carryout) 
                                                                      << 0x1dU) 
                                                                     | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__27__KET____DOT__gate_instance__output_carryout) 
                                                                        << 0x1cU))) 
                                                                 | ((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__26__KET____DOT__gate_instance__output_carryout) 
                                                                      << 0x1bU) 
                                                                     | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__25__KET____DOT__gate_instance__output_carryout) 
                                                                        << 0x1aU)) 
                                                                    | (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__24__KET____DOT__gate_instance__output_carryout) 
                                                                        << 0x19U) 
                                                                       | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__23__KET____DOT__gate_instance__output_carryout) 
                                                                          << 0x18U)))) 
                                                                | (((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__22__KET____DOT__gate_instance__output_carryout) 
                                                                      << 0x17U) 
                                                                     | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__21__KET____DOT__gate_instance__output_carryout) 
                                                                        << 0x16U)) 
                                                                    | (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__20__KET____DOT__gate_instance__output_carryout) 
                                                                        << 0x15U) 
                                                                       | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__19__KET____DOT__gate_instance__output_carryout) 
                                                                          << 0x14U))) 
                                                                   | ((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__18__KET____DOT__gate_instance__output_carryout) 
                                                                        << 0x13U) 
                                                                       | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__17__KET____DOT__gate_instance__output_carryout) 
                                                                          << 0x12U)) 
                                                                      | (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__16__KET____DOT__gate_instance__output_carryout) 
                                                                          << 0x11U) 
                                                                         | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__15__KET____DOT__gate_instance__output_carryout) 
                                                                            << 0x10U))))) 
                                                               | ((((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__14__KET____DOT__gate_instance__output_carryout) 
                                                                      << 0xfU) 
                                                                     | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__13__KET____DOT__gate_instance__output_carryout) 
                                                                        << 0xeU)) 
                                                                    | (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__12__KET____DOT__gate_instance__output_carryout) 
                                                                        << 0xdU) 
                                                                       | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__11__KET____DOT__gate_instance__output_carryout) 
                                                                          << 0xcU))) 
                                                                   | ((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__10__KET____DOT__gate_instance__output_carryout) 
                                                                        << 0xbU) 
                                                                       | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__9__KET____DOT__gate_instance__output_carryout) 
                                                                          << 0xaU)) 
                                                                      | (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__8__KET____DOT__gate_instance__output_carryout) 
                                                                          << 9U) 
                                                                         | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__7__KET____DOT__gate_instance__output_carryout) 
                                                                            << 8U)))) 
                                                                  | (((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__6__KET____DOT__gate_instance__output_carryout) 
                                                                        << 7U) 
                                                                       | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__5__KET____DOT__gate_instance__output_carryout) 
                                                                          << 6U)) 
                                                                      | (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__4__KET____DOT__gate_instance__output_carryout) 
                                                                          << 5U) 
                                                                         | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__3__KET____DOT__gate_instance__output_carryout) 
                                                                            << 4U))) 
                                                                     | ((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__2__KET____DOT__gate_instance__output_carryout) 
                                                                          << 3U) 
                                                                         | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__1__KET____DOT__gate_instance__output_carryout) 
                                                                            << 2U)) 
                                                                        | (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_carryout) 
                                                                            << 1U) 
                                                                           | (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)))))))))),33);
        bufp->chgBit(oldp+41,(((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__0__KET____DOT__gate_instance__DOT__w_xor) 
                               ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP))));
        bufp->chgBit(oldp+42,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0xaU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__10__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__9__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+43,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0xaU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__10__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+44,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0xbU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__11__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__10__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+45,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0xbU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__11__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+46,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0xcU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__12__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__11__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+47,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0xcU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__12__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+48,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0xdU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__13__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__12__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+49,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0xdU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__13__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+50,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0xeU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__14__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__13__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+51,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0xeU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__14__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+52,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0xfU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__15__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__14__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+53,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0xfU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__15__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+54,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0x10U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__16__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__15__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+55,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0x10U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__16__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+56,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0x11U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__17__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__16__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+57,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0x11U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__17__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+58,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0x12U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__18__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__17__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+59,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0x12U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__18__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+60,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0x13U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__19__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__18__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+61,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0x13U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__19__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+62,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 1U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__1__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+63,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 1U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__1__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+64,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0x14U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__20__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__19__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+65,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0x14U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__20__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+66,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0x15U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__21__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__20__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+67,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0x15U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__21__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+68,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0x16U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__22__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__21__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+69,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0x16U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__22__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+70,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0x17U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__23__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__22__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+71,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0x17U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__23__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+72,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0x18U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__24__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__23__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+73,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0x18U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__24__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+74,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0x19U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__25__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__24__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+75,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0x19U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__25__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+76,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0x1aU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__26__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__25__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+77,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0x1aU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__26__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+78,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0x1bU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__27__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__26__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+79,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0x1bU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__27__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+80,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0x1cU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__28__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__27__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+81,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0x1cU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__28__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+82,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0x1dU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__29__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__28__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+83,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0x1dU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__29__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+84,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 2U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__2__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__1__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+85,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 2U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__2__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+86,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 0x1eU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__30__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__29__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+87,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 0x1eU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__30__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+88,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 3U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__3__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__2__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+89,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 3U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__3__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+90,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 4U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__4__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__3__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+91,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 4U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__4__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+92,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 5U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__5__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__4__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+93,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 5U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__5__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+94,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 6U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__6__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__5__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+95,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 6U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__6__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+96,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 7U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__7__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__6__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+97,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 7U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__7__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+98,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 8U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__8__KET____DOT__gate_instance__input_b)) 
                                     ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__7__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+99,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                      >> 8U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__8__KET____DOT__gate_instance__input_b)))));
        bufp->chgBit(oldp+100,((1U & (((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                        >> 9U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__9__KET____DOT__gate_instance__input_b)) 
                                      ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__8__KET____DOT__gate_instance__output_carryout)))));
        bufp->chgBit(oldp+101,((1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                                       >> 9U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__9__KET____DOT__gate_instance__input_b)))));
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[3U] 
                      | vlSelfRef.__Vm_traceActivity
                      [4U])))) {
        bufp->chgIData(oldp+102,((((((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__31__KET____DOT__gate_instance__input_b) 
                                       << 0x1fU) | 
                                      ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__30__KET____DOT__gate_instance__input_b) 
                                       << 0x1eU)) | 
                                     (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__29__KET____DOT__gate_instance__input_b) 
                                       << 0x1dU) | 
                                      ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__28__KET____DOT__gate_instance__input_b) 
                                       << 0x1cU))) 
                                    | ((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__27__KET____DOT__gate_instance__input_b) 
                                         << 0x1bU) 
                                        | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__26__KET____DOT__gate_instance__input_b) 
                                           << 0x1aU)) 
                                       | (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__25__KET____DOT__gate_instance__input_b) 
                                           << 0x19U) 
                                          | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__24__KET____DOT__gate_instance__input_b) 
                                             << 0x18U)))) 
                                   | (((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__23__KET____DOT__gate_instance__input_b) 
                                         << 0x17U) 
                                        | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__22__KET____DOT__gate_instance__input_b) 
                                           << 0x16U)) 
                                       | (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__21__KET____DOT__gate_instance__input_b) 
                                           << 0x15U) 
                                          | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__20__KET____DOT__gate_instance__input_b) 
                                             << 0x14U))) 
                                      | ((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__19__KET____DOT__gate_instance__input_b) 
                                           << 0x13U) 
                                          | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__18__KET____DOT__gate_instance__input_b) 
                                             << 0x12U)) 
                                         | (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__17__KET____DOT__gate_instance__input_b) 
                                             << 0x11U) 
                                            | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__16__KET____DOT__gate_instance__input_b) 
                                               << 0x10U))))) 
                                  | ((((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__15__KET____DOT__gate_instance__input_b) 
                                         << 0xfU) | 
                                        ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__14__KET____DOT__gate_instance__input_b) 
                                         << 0xeU)) 
                                       | (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__13__KET____DOT__gate_instance__input_b) 
                                           << 0xdU) 
                                          | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__12__KET____DOT__gate_instance__input_b) 
                                             << 0xcU))) 
                                      | ((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__11__KET____DOT__gate_instance__input_b) 
                                           << 0xbU) 
                                          | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__10__KET____DOT__gate_instance__input_b) 
                                             << 0xaU)) 
                                         | (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__9__KET____DOT__gate_instance__input_b) 
                                             << 9U) 
                                            | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__8__KET____DOT__gate_instance__input_b) 
                                               << 8U)))) 
                                     | (((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__7__KET____DOT__gate_instance__input_b) 
                                           << 7U) | 
                                          ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__6__KET____DOT__gate_instance__input_b) 
                                           << 6U)) 
                                         | (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__5__KET____DOT__gate_instance__input_b) 
                                             << 5U) 
                                            | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__4__KET____DOT__gate_instance__input_b) 
                                               << 4U))) 
                                        | ((((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__3__KET____DOT__gate_instance__input_b) 
                                             << 3U) 
                                            | ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__2__KET____DOT__gate_instance__input_b) 
                                               << 2U)) 
                                           | (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__1__KET____DOT__gate_instance__input_b) 
                                               << 1U) 
                                              | (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__0__KET____DOT__gate_instance__input_b))))))),32);
        bufp->chgBit(oldp+103,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__0__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+104,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+105,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__0__KET____DOT__gate_instance__DOT__w_xor));
        bufp->chgBit(oldp+106,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__10__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+107,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__9__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+108,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__10__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+109,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__11__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+110,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__11__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+111,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__12__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+112,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__12__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+113,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__13__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+114,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__13__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+115,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__14__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+116,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__14__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+117,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__15__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+118,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__15__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+119,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__16__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+120,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__16__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+121,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__17__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+122,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__17__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+123,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__18__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+124,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__18__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+125,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__19__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+126,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__19__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+127,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__1__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+128,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__1__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+129,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__20__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+130,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__20__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+131,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__21__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+132,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__21__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+133,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__22__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+134,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__22__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+135,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__23__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+136,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__23__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+137,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__24__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+138,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__24__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+139,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__25__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+140,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__25__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+141,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__26__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+142,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__26__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+143,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__27__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+144,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__27__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+145,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__28__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+146,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__28__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+147,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__29__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+148,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__29__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+149,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__2__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+150,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__2__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+151,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__30__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+152,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+153,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__31__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+154,(((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor) 
                                ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout))));
        bufp->chgBit(oldp+155,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor));
        bufp->chgBit(oldp+156,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__3__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+157,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__3__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+158,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__4__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+159,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__4__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+160,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__5__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+161,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__5__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+162,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__6__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+163,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__6__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+164,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__7__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+165,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__7__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+166,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__8__KET____DOT__gate_instance__input_b));
        bufp->chgBit(oldp+167,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__8__KET____DOT__gate_instance__output_carryout));
        bufp->chgBit(oldp+168,(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__9__KET____DOT__gate_instance__input_b));
    }
}

void Vadder_subtractor_32_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root__trace_cleanup\n"); );
    // Init
    Vadder_subtractor_32_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vadder_subtractor_32_tb___024root*>(voidSelf);
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
}
