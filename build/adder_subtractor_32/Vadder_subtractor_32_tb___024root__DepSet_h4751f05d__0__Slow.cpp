// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vadder_subtractor_32_tb.h for the primary calling header

#include "Vadder_subtractor_32_tb__pch.h"
#include "Vadder_subtractor_32_tb___024root.h"

VL_ATTR_COLD void Vadder_subtractor_32_tb___024root___eval_static__TOP(Vadder_subtractor_32_tb___024root* vlSelf);
VL_ATTR_COLD void Vadder_subtractor_32_tb___024root____Vm_traceActivitySetAll(Vadder_subtractor_32_tb___024root* vlSelf);

VL_ATTR_COLD void Vadder_subtractor_32_tb___024root___eval_static(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___eval_static\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vadder_subtractor_32_tb___024root___eval_static__TOP(vlSelf);
    Vadder_subtractor_32_tb___024root____Vm_traceActivitySetAll(vlSelf);
}

VL_ATTR_COLD void Vadder_subtractor_32_tb___024root___eval_static__TOP(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___eval_static__TOP\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.adder_subtractor_32_tb__DOT__passed = 0U;
    vlSelfRef.adder_subtractor_32_tb__DOT__failed = 0U;
}

VL_ATTR_COLD void Vadder_subtractor_32_tb___024root___eval_final(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___eval_final\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vadder_subtractor_32_tb___024root___dump_triggers__stl(Vadder_subtractor_32_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vadder_subtractor_32_tb___024root___eval_phase__stl(Vadder_subtractor_32_tb___024root* vlSelf);

VL_ATTR_COLD void Vadder_subtractor_32_tb___024root___eval_settle(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___eval_settle\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY(((0x64U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vadder_subtractor_32_tb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/adder_subtractor_32_tb.sv", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vadder_subtractor_32_tb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vadder_subtractor_32_tb___024root___dump_triggers__stl(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___dump_triggers__stl\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void Vadder_subtractor_32_tb___024root___act_sequent__TOP__0(Vadder_subtractor_32_tb___024root* vlSelf);

VL_ATTR_COLD void Vadder_subtractor_32_tb___024root___eval_stl(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___eval_stl\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vadder_subtractor_32_tb___024root___act_sequent__TOP__0(vlSelf);
        Vadder_subtractor_32_tb___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD void Vadder_subtractor_32_tb___024root___eval_triggers__stl(Vadder_subtractor_32_tb___024root* vlSelf);

VL_ATTR_COLD bool Vadder_subtractor_32_tb___024root___eval_phase__stl(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___eval_phase__stl\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vadder_subtractor_32_tb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vadder_subtractor_32_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vadder_subtractor_32_tb___024root___dump_triggers__act(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___dump_triggers__act\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vadder_subtractor_32_tb___024root___dump_triggers__nba(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___dump_triggers__nba\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vadder_subtractor_32_tb___024root____Vm_traceActivitySetAll(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root____Vm_traceActivitySetAll\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
}

VL_ATTR_COLD void Vadder_subtractor_32_tb___024root___ctor_var_reset(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___ctor_var_reset\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->adder_subtractor_32_tb__DOT__a = VL_RAND_RESET_I(32);
    vlSelf->adder_subtractor_32_tb__DOT__b = VL_RAND_RESET_I(32);
    vlSelf->adder_subtractor_32_tb__DOT__OP = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__passed = 0;
    vlSelf->adder_subtractor_32_tb__DOT__failed = 0;
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_result = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__0__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__1__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__1__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__2__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__2__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__3__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__3__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__4__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__4__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__5__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__5__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__6__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__6__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__7__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__7__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__8__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__8__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__9__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__9__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__10__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__10__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__11__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__11__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__12__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__12__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__13__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__13__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__14__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__14__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__15__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__15__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__16__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__16__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__17__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__17__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__18__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__18__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__19__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__19__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__20__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__20__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__21__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__21__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__22__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__22__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__23__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__23__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__24__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__24__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__25__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__25__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__26__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__26__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__27__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__27__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__28__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__28__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__29__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__29__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__30__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__31__KET____DOT__gate_instance__input_b = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__0__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__1__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__2__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__3__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__4__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__5__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__6__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__7__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__8__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__9__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__10__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__11__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__12__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__13__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__14__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__15__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__16__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__17__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__18__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__19__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__20__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__21__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__22__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__23__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__24__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__25__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__26__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__27__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__28__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__29__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__30__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    vlSelf->adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
