// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vadder_subtractor_32_tb.h for the primary calling header

#include "Vadder_subtractor_32_tb__pch.h"
#include "Vadder_subtractor_32_tb___024root.h"

VlCoroutine Vadder_subtractor_32_tb___024root___eval_initial__TOP__Vtiming__0(Vadder_subtractor_32_tb___024root* vlSelf);

void Vadder_subtractor_32_tb___024root___eval_initial(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___eval_initial\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vadder_subtractor_32_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

void Vadder_subtractor_32_tb___024root___act_sequent__TOP__0(Vadder_subtractor_32_tb___024root* vlSelf);

void Vadder_subtractor_32_tb___024root___eval_act(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___eval_act\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vadder_subtractor_32_tb___024root___act_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
}

VL_INLINE_OPT void Vadder_subtractor_32_tb___024root___act_sequent__TOP__0(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___act_sequent__TOP__0\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__30__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0x1eU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__31__KET____DOT__gate_instance__input_b 
        = ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
            >> 0x1fU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__29__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0x1dU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__28__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0x1cU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__27__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0x1bU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__26__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0x1aU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__25__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0x19U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__24__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0x18U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__23__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0x17U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__22__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0x16U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__21__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0x15U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__20__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0x14U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__19__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0x13U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__18__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0x12U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__17__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0x11U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__16__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0x10U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__15__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0xfU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__14__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0xeU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__13__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0xdU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__12__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0xcU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__11__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0xbU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__10__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 0xaU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__9__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 9U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__8__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 8U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__7__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 7U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__6__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 6U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__5__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 5U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__4__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 4U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__3__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 3U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__2__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 2U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__1__KET____DOT__gate_instance__input_b 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__b 
                  >> 1U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__0__KET____DOT__gate_instance__input_b 
        = (1U & (vlSelfRef.adder_subtractor_32_tb__DOT__b 
                 ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__30__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0x1eU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__30__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor 
        = ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
            >> 0x1fU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__31__KET____DOT__gate_instance__input_b));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__29__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0x1dU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__29__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__28__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0x1cU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__28__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__27__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0x1bU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__27__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__26__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0x1aU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__26__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__25__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0x19U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__25__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__24__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0x18U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__24__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__23__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0x17U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__23__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__22__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0x16U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__22__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__21__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0x15U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__21__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__20__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0x14U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__20__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__19__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0x13U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__19__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__18__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0x12U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__18__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__17__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0x11U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__17__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__16__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0x10U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__16__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__15__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0xfU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__15__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__14__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0xeU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__14__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__13__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0xdU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__13__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__12__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0xcU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__12__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__11__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0xbU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__11__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__10__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 0xaU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__10__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__9__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 9U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__9__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__8__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 8U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__8__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__7__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 7U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__7__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__6__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 6U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__6__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__5__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 5U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__5__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__4__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 4U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__4__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__3__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 3U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__3__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__2__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 2U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__2__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__1__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
                  >> 1U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__1__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__0__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & (vlSelfRef.adder_subtractor_32_tb__DOT__a 
                 ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__0__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_result 
        = ((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__0__KET____DOT__gate_instance__DOT__w_xor) 
           ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_carryout 
        = (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__0__KET____DOT__gate_instance__DOT__w_xor) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__OP)) 
           | (vlSelfRef.adder_subtractor_32_tb__DOT__a 
              & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__0__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__1__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 1U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__1__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 1U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__1__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__2__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 2U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__2__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__1__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 2U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__2__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__3__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 3U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__3__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__2__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 3U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__3__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__4__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 4U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__4__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__3__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 4U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__4__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__5__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 5U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__5__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__4__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 5U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__5__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__6__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 6U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__6__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__5__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 6U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__6__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__7__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 7U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__7__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__6__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 7U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__7__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__8__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 8U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__8__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__7__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 8U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__8__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__9__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 9U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__9__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__8__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 9U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__9__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__10__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0xaU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__10__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__9__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0xaU) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__10__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__11__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0xbU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__11__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__10__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0xbU) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__11__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__12__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0xcU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__12__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__11__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0xcU) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__12__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__13__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0xdU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__13__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__12__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0xdU) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__13__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__14__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0xeU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__14__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__13__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0xeU) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__14__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__15__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0xfU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__15__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__14__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0xfU) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__15__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__16__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0x10U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__16__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__15__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x10U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__16__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__17__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0x11U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__17__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__16__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x11U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__17__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__18__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0x12U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__18__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__17__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x12U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__18__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__19__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0x13U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__19__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__18__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x13U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__19__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__20__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0x14U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__20__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__19__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x14U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__20__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__21__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0x15U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__21__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__20__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x15U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__21__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__22__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0x16U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__22__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__21__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x16U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__22__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__23__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0x17U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__23__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__22__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x17U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__23__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__24__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0x18U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__24__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__23__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x18U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__24__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__25__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0x19U) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__25__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__24__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x19U) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__25__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__26__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0x1aU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__26__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__25__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x1aU) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__26__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__27__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0x1bU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__27__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__26__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x1bU) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__27__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__28__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0x1cU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__28__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__27__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x1cU) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__28__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__29__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0x1dU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__29__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__28__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x1dU) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__29__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout 
        = ((((vlSelfRef.adder_subtractor_32_tb__DOT__a 
              >> 0x1eU) ^ (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__30__KET____DOT__gate_instance__input_b)) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__29__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x1eU) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__30__KET____DOT__gate_instance__input_b)));
    vlSelfRef.adder_subtractor_32_tb__DOT__carryout 
        = (((IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor) 
            & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout)) 
           | ((vlSelfRef.adder_subtractor_32_tb__DOT__a 
               >> 0x1fU) & (IData)(vlSelfRef.adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__31__KET____DOT__gate_instance__input_b)));
}

void Vadder_subtractor_32_tb___024root___eval_nba(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___eval_nba\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vadder_subtractor_32_tb___024root___act_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
}

void Vadder_subtractor_32_tb___024root___timing_resume(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___timing_resume\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vadder_subtractor_32_tb___024root___eval_triggers__act(Vadder_subtractor_32_tb___024root* vlSelf);

bool Vadder_subtractor_32_tb___024root___eval_phase__act(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___eval_phase__act\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vadder_subtractor_32_tb___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vadder_subtractor_32_tb___024root___timing_resume(vlSelf);
        Vadder_subtractor_32_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vadder_subtractor_32_tb___024root___eval_phase__nba(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___eval_phase__nba\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vadder_subtractor_32_tb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vadder_subtractor_32_tb___024root___dump_triggers__nba(Vadder_subtractor_32_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vadder_subtractor_32_tb___024root___dump_triggers__act(Vadder_subtractor_32_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vadder_subtractor_32_tb___024root___eval(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___eval\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY(((0x64U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vadder_subtractor_32_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/adder_subtractor_32_tb.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vadder_subtractor_32_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/adder_subtractor_32_tb.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vadder_subtractor_32_tb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vadder_subtractor_32_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vadder_subtractor_32_tb___024root___eval_debug_assertions(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___eval_debug_assertions\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
