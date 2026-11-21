// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vripple_carry_adder_tb.h for the primary calling header

#include "Vripple_carry_adder_tb__pch.h"
#include "Vripple_carry_adder_tb___024root.h"

VlCoroutine Vripple_carry_adder_tb___024root___eval_initial__TOP__Vtiming__0(Vripple_carry_adder_tb___024root* vlSelf);

void Vripple_carry_adder_tb___024root___eval_initial(Vripple_carry_adder_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root___eval_initial\n"); );
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vripple_carry_adder_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

void Vripple_carry_adder_tb___024root___act_sequent__TOP__0(Vripple_carry_adder_tb___024root* vlSelf);

void Vripple_carry_adder_tb___024root___eval_act(Vripple_carry_adder_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root___eval_act\n"); );
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vripple_carry_adder_tb___024root___act_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
}

VL_INLINE_OPT void Vripple_carry_adder_tb___024root___act_sequent__TOP__0(Vripple_carry_adder_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root___act_sequent__TOP__0\n"); );
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__1__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 1U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__2__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 2U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__3__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 3U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__4__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 4U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__5__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 5U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__6__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 6U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__7__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 7U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__8__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 8U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__9__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 9U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__10__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0xaU));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__11__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0xbU));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__12__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0xcU));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__13__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0xdU));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__14__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0xeU));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__15__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0xfU));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__16__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0x10U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__17__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0x11U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__18__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0x12U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__19__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0x13U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__20__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0x14U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__21__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0x15U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__22__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0x16U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__23__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0x17U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__24__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0x18U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__25__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0x19U));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__26__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0x1aU));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__27__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0x1bU));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__28__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0x1cU));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__29__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0x1dU));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__30__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                  ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                 >> 0x1eU));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor 
        = ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
            ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
           >> 0x1fU);
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__0__KET____DOT__gate_instance__DOT__w_xor 
        = (1U & (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                 ^ vlSelfRef.ripple_carry_adder_tb__DOT__b));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_result 
        = ((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__0__KET____DOT__gate_instance__DOT__w_xor) 
           ^ (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__cin));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_carryout 
        = (1U & (((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__0__KET____DOT__gate_instance__DOT__w_xor) 
                  & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__cin)) 
                 | (vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    & vlSelfRef.ripple_carry_adder_tb__DOT__b)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__1__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 1U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 1U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__2__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 2U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__1__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 2U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__3__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 3U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__2__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 3U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__4__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 4U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__3__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 4U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__5__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 5U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__4__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 5U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__6__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 6U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__5__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 6U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__7__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 7U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__6__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 7U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__8__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 8U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__7__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 8U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__9__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 9U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__8__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 9U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__10__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0xaU) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__9__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0xaU)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__11__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0xbU) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__10__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0xbU)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__12__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0xcU) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__11__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0xcU)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__13__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0xdU) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__12__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0xdU)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__14__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0xeU) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__13__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0xeU)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__15__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0xfU) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__14__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0xfU)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__16__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0x10U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__15__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x10U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__17__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0x11U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__16__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x11U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__18__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0x12U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__17__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x12U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__19__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0x13U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__18__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x13U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__20__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0x14U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__19__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x14U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__21__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0x15U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__20__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x15U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__22__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0x16U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__21__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x16U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__23__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0x17U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__22__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x17U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__24__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0x18U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__23__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x18U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__25__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0x19U) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__24__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x19U)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__26__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0x1aU) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__25__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x1aU)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__27__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0x1bU) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__26__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x1bU)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__28__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0x1cU) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__27__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x1cU)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__29__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0x1dU) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__28__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x1dU)));
    vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout 
        = (1U & ((((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                    ^ vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                   >> 0x1eU) & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__29__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x1eU)));
    vlSelfRef.ripple_carry_adder_tb__DOT__carryout 
        = (1U & (((IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor) 
                  & (IData)(vlSelfRef.ripple_carry_adder_tb__DOT__dut__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout)) 
                 | ((vlSelfRef.ripple_carry_adder_tb__DOT__a 
                     & vlSelfRef.ripple_carry_adder_tb__DOT__b) 
                    >> 0x1fU)));
}

void Vripple_carry_adder_tb___024root___eval_nba(Vripple_carry_adder_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root___eval_nba\n"); );
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vripple_carry_adder_tb___024root___act_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
}

void Vripple_carry_adder_tb___024root___timing_resume(Vripple_carry_adder_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root___timing_resume\n"); );
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vripple_carry_adder_tb___024root___eval_triggers__act(Vripple_carry_adder_tb___024root* vlSelf);

bool Vripple_carry_adder_tb___024root___eval_phase__act(Vripple_carry_adder_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root___eval_phase__act\n"); );
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vripple_carry_adder_tb___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vripple_carry_adder_tb___024root___timing_resume(vlSelf);
        Vripple_carry_adder_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vripple_carry_adder_tb___024root___eval_phase__nba(Vripple_carry_adder_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root___eval_phase__nba\n"); );
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vripple_carry_adder_tb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vripple_carry_adder_tb___024root___dump_triggers__nba(Vripple_carry_adder_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vripple_carry_adder_tb___024root___dump_triggers__act(Vripple_carry_adder_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vripple_carry_adder_tb___024root___eval(Vripple_carry_adder_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root___eval\n"); );
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
            Vripple_carry_adder_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/ripple_carry_adder_tb.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vripple_carry_adder_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/ripple_carry_adder_tb.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vripple_carry_adder_tb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vripple_carry_adder_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vripple_carry_adder_tb___024root___eval_debug_assertions(Vripple_carry_adder_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root___eval_debug_assertions\n"); );
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
