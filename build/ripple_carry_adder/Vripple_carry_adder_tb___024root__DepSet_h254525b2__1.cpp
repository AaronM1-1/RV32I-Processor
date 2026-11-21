// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vripple_carry_adder_tb.h for the primary calling header

#include "Vripple_carry_adder_tb__pch.h"
#include "Vripple_carry_adder_tb__Syms.h"
#include "Vripple_carry_adder_tb___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vripple_carry_adder_tb___024root___dump_triggers__act(Vripple_carry_adder_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vripple_carry_adder_tb___024root___eval_triggers__act(Vripple_carry_adder_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vripple_carry_adder_tb___024root___eval_triggers__act\n"); );
    Vripple_carry_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, vlSelfRef.__VdlySched.awaitingCurrentTime());
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vripple_carry_adder_tb___024root___dump_triggers__act(vlSelf);
    }
#endif
}
