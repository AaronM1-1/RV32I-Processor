// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vadder_subtractor_32_tb.h for the primary calling header

#include "Vadder_subtractor_32_tb__pch.h"
#include "Vadder_subtractor_32_tb__Syms.h"
#include "Vadder_subtractor_32_tb___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vadder_subtractor_32_tb___024root___dump_triggers__act(Vadder_subtractor_32_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vadder_subtractor_32_tb___024root___eval_triggers__act(Vadder_subtractor_32_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_subtractor_32_tb___024root___eval_triggers__act\n"); );
    Vadder_subtractor_32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, vlSelfRef.__VdlySched.awaitingCurrentTime());
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vadder_subtractor_32_tb___024root___dump_triggers__act(vlSelf);
    }
#endif
}
