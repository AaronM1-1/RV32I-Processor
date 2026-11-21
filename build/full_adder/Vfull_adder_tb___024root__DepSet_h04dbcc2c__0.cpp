// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfull_adder_tb.h for the primary calling header

#include "Vfull_adder_tb__pch.h"
#include "Vfull_adder_tb__Syms.h"
#include "Vfull_adder_tb___024root.h"

VL_INLINE_OPT VlCoroutine Vfull_adder_tb___024root___eval_initial__TOP__Vtiming__0(Vfull_adder_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfull_adder_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vfull_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__0__expected_result;
    __Vtask_full_adder_tb__DOT__test_adder__0__expected_result = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__0__expected_carryout;
    __Vtask_full_adder_tb__DOT__test_adder__0__expected_carryout = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__1__a_in;
    __Vtask_full_adder_tb__DOT__test_adder__1__a_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__1__b_in;
    __Vtask_full_adder_tb__DOT__test_adder__1__b_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__1__cin_in;
    __Vtask_full_adder_tb__DOT__test_adder__1__cin_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__1__expected_result;
    __Vtask_full_adder_tb__DOT__test_adder__1__expected_result = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__1__expected_carryout;
    __Vtask_full_adder_tb__DOT__test_adder__1__expected_carryout = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__2__a_in;
    __Vtask_full_adder_tb__DOT__test_adder__2__a_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__2__b_in;
    __Vtask_full_adder_tb__DOT__test_adder__2__b_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__2__cin_in;
    __Vtask_full_adder_tb__DOT__test_adder__2__cin_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__2__expected_result;
    __Vtask_full_adder_tb__DOT__test_adder__2__expected_result = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__2__expected_carryout;
    __Vtask_full_adder_tb__DOT__test_adder__2__expected_carryout = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__3__a_in;
    __Vtask_full_adder_tb__DOT__test_adder__3__a_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__3__b_in;
    __Vtask_full_adder_tb__DOT__test_adder__3__b_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__3__cin_in;
    __Vtask_full_adder_tb__DOT__test_adder__3__cin_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__3__expected_result;
    __Vtask_full_adder_tb__DOT__test_adder__3__expected_result = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__3__expected_carryout;
    __Vtask_full_adder_tb__DOT__test_adder__3__expected_carryout = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__4__a_in;
    __Vtask_full_adder_tb__DOT__test_adder__4__a_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__4__b_in;
    __Vtask_full_adder_tb__DOT__test_adder__4__b_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__4__cin_in;
    __Vtask_full_adder_tb__DOT__test_adder__4__cin_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__4__expected_result;
    __Vtask_full_adder_tb__DOT__test_adder__4__expected_result = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__4__expected_carryout;
    __Vtask_full_adder_tb__DOT__test_adder__4__expected_carryout = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__5__a_in;
    __Vtask_full_adder_tb__DOT__test_adder__5__a_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__5__b_in;
    __Vtask_full_adder_tb__DOT__test_adder__5__b_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__5__cin_in;
    __Vtask_full_adder_tb__DOT__test_adder__5__cin_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__5__expected_result;
    __Vtask_full_adder_tb__DOT__test_adder__5__expected_result = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__5__expected_carryout;
    __Vtask_full_adder_tb__DOT__test_adder__5__expected_carryout = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__6__a_in;
    __Vtask_full_adder_tb__DOT__test_adder__6__a_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__6__b_in;
    __Vtask_full_adder_tb__DOT__test_adder__6__b_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__6__cin_in;
    __Vtask_full_adder_tb__DOT__test_adder__6__cin_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__6__expected_result;
    __Vtask_full_adder_tb__DOT__test_adder__6__expected_result = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__6__expected_carryout;
    __Vtask_full_adder_tb__DOT__test_adder__6__expected_carryout = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__7__a_in;
    __Vtask_full_adder_tb__DOT__test_adder__7__a_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__7__b_in;
    __Vtask_full_adder_tb__DOT__test_adder__7__b_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__7__cin_in;
    __Vtask_full_adder_tb__DOT__test_adder__7__cin_in = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__7__expected_result;
    __Vtask_full_adder_tb__DOT__test_adder__7__expected_result = 0;
    CData/*0:0*/ __Vtask_full_adder_tb__DOT__test_adder__7__expected_carryout;
    __Vtask_full_adder_tb__DOT__test_adder__7__expected_carryout = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x64646572U;
    __Vtemp_1[2U] = 0x6c6c5f61U;
    __Vtemp_1[3U] = 0x6675U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(4, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    VL_WRITEF_NX("===== FULL ADDER TESTBENCH =====\n",0);
    __Vtask_full_adder_tb__DOT__test_adder__0__expected_carryout = 0U;
    __Vtask_full_adder_tb__DOT__test_adder__0__expected_result = 0U;
    vlSelfRef.full_adder_tb__DOT__a = 0U;
    vlSelfRef.full_adder_tb__DOT__b = 0U;
    vlSelfRef.full_adder_tb__DOT__cin = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/full_adder_tb.sv", 
                                         35);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((((IData)(vlSelfRef.full_adder_tb__DOT__result) 
          == (IData)(__Vtask_full_adder_tb__DOT__test_adder__0__expected_result)) 
         & ((IData)(vlSelfRef.full_adder_tb__DOT__carryout) 
            == (IData)(__Vtask_full_adder_tb__DOT__test_adder__0__expected_carryout)))) {
        vlSelfRef.full_adder_tb__DOT__passed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__passed);
        VL_WRITEF_NX("PASS: A=%b B=%b Cin=%b | Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    } else {
        vlSelfRef.full_adder_tb__DOT__failed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__failed);
        VL_WRITEF_NX("FAIL: A=%b B=%b Cin=%b\nExpected: Result=%b Cout=%b\nReceived: Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(__Vtask_full_adder_tb__DOT__test_adder__0__expected_result),
                     1,__Vtask_full_adder_tb__DOT__test_adder__0__expected_carryout,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    }
    __Vtask_full_adder_tb__DOT__test_adder__1__expected_carryout = 0U;
    __Vtask_full_adder_tb__DOT__test_adder__1__expected_result = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__1__cin_in = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__1__b_in = 0U;
    __Vtask_full_adder_tb__DOT__test_adder__1__a_in = 0U;
    vlSelfRef.full_adder_tb__DOT__a = __Vtask_full_adder_tb__DOT__test_adder__1__a_in;
    vlSelfRef.full_adder_tb__DOT__b = __Vtask_full_adder_tb__DOT__test_adder__1__b_in;
    vlSelfRef.full_adder_tb__DOT__cin = __Vtask_full_adder_tb__DOT__test_adder__1__cin_in;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/full_adder_tb.sv", 
                                         35);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((((IData)(vlSelfRef.full_adder_tb__DOT__result) 
          == (IData)(__Vtask_full_adder_tb__DOT__test_adder__1__expected_result)) 
         & ((IData)(vlSelfRef.full_adder_tb__DOT__carryout) 
            == (IData)(__Vtask_full_adder_tb__DOT__test_adder__1__expected_carryout)))) {
        vlSelfRef.full_adder_tb__DOT__passed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__passed);
        VL_WRITEF_NX("PASS: A=%b B=%b Cin=%b | Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    } else {
        vlSelfRef.full_adder_tb__DOT__failed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__failed);
        VL_WRITEF_NX("FAIL: A=%b B=%b Cin=%b\nExpected: Result=%b Cout=%b\nReceived: Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(__Vtask_full_adder_tb__DOT__test_adder__1__expected_result),
                     1,__Vtask_full_adder_tb__DOT__test_adder__1__expected_carryout,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    }
    __Vtask_full_adder_tb__DOT__test_adder__2__expected_carryout = 0U;
    __Vtask_full_adder_tb__DOT__test_adder__2__expected_result = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__2__cin_in = 0U;
    __Vtask_full_adder_tb__DOT__test_adder__2__b_in = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__2__a_in = 0U;
    vlSelfRef.full_adder_tb__DOT__a = __Vtask_full_adder_tb__DOT__test_adder__2__a_in;
    vlSelfRef.full_adder_tb__DOT__b = __Vtask_full_adder_tb__DOT__test_adder__2__b_in;
    vlSelfRef.full_adder_tb__DOT__cin = __Vtask_full_adder_tb__DOT__test_adder__2__cin_in;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/full_adder_tb.sv", 
                                         35);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((((IData)(vlSelfRef.full_adder_tb__DOT__result) 
          == (IData)(__Vtask_full_adder_tb__DOT__test_adder__2__expected_result)) 
         & ((IData)(vlSelfRef.full_adder_tb__DOT__carryout) 
            == (IData)(__Vtask_full_adder_tb__DOT__test_adder__2__expected_carryout)))) {
        vlSelfRef.full_adder_tb__DOT__passed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__passed);
        VL_WRITEF_NX("PASS: A=%b B=%b Cin=%b | Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    } else {
        vlSelfRef.full_adder_tb__DOT__failed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__failed);
        VL_WRITEF_NX("FAIL: A=%b B=%b Cin=%b\nExpected: Result=%b Cout=%b\nReceived: Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(__Vtask_full_adder_tb__DOT__test_adder__2__expected_result),
                     1,__Vtask_full_adder_tb__DOT__test_adder__2__expected_carryout,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    }
    __Vtask_full_adder_tb__DOT__test_adder__3__expected_carryout = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__3__expected_result = 0U;
    __Vtask_full_adder_tb__DOT__test_adder__3__cin_in = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__3__b_in = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__3__a_in = 0U;
    vlSelfRef.full_adder_tb__DOT__a = __Vtask_full_adder_tb__DOT__test_adder__3__a_in;
    vlSelfRef.full_adder_tb__DOT__b = __Vtask_full_adder_tb__DOT__test_adder__3__b_in;
    vlSelfRef.full_adder_tb__DOT__cin = __Vtask_full_adder_tb__DOT__test_adder__3__cin_in;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/full_adder_tb.sv", 
                                         35);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((((IData)(vlSelfRef.full_adder_tb__DOT__result) 
          == (IData)(__Vtask_full_adder_tb__DOT__test_adder__3__expected_result)) 
         & ((IData)(vlSelfRef.full_adder_tb__DOT__carryout) 
            == (IData)(__Vtask_full_adder_tb__DOT__test_adder__3__expected_carryout)))) {
        vlSelfRef.full_adder_tb__DOT__passed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__passed);
        VL_WRITEF_NX("PASS: A=%b B=%b Cin=%b | Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    } else {
        vlSelfRef.full_adder_tb__DOT__failed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__failed);
        VL_WRITEF_NX("FAIL: A=%b B=%b Cin=%b\nExpected: Result=%b Cout=%b\nReceived: Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(__Vtask_full_adder_tb__DOT__test_adder__3__expected_result),
                     1,__Vtask_full_adder_tb__DOT__test_adder__3__expected_carryout,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    }
    __Vtask_full_adder_tb__DOT__test_adder__4__expected_carryout = 0U;
    __Vtask_full_adder_tb__DOT__test_adder__4__expected_result = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__4__cin_in = 0U;
    __Vtask_full_adder_tb__DOT__test_adder__4__b_in = 0U;
    __Vtask_full_adder_tb__DOT__test_adder__4__a_in = 1U;
    vlSelfRef.full_adder_tb__DOT__a = __Vtask_full_adder_tb__DOT__test_adder__4__a_in;
    vlSelfRef.full_adder_tb__DOT__b = __Vtask_full_adder_tb__DOT__test_adder__4__b_in;
    vlSelfRef.full_adder_tb__DOT__cin = __Vtask_full_adder_tb__DOT__test_adder__4__cin_in;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/full_adder_tb.sv", 
                                         35);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((((IData)(vlSelfRef.full_adder_tb__DOT__result) 
          == (IData)(__Vtask_full_adder_tb__DOT__test_adder__4__expected_result)) 
         & ((IData)(vlSelfRef.full_adder_tb__DOT__carryout) 
            == (IData)(__Vtask_full_adder_tb__DOT__test_adder__4__expected_carryout)))) {
        vlSelfRef.full_adder_tb__DOT__passed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__passed);
        VL_WRITEF_NX("PASS: A=%b B=%b Cin=%b | Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    } else {
        vlSelfRef.full_adder_tb__DOT__failed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__failed);
        VL_WRITEF_NX("FAIL: A=%b B=%b Cin=%b\nExpected: Result=%b Cout=%b\nReceived: Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(__Vtask_full_adder_tb__DOT__test_adder__4__expected_result),
                     1,__Vtask_full_adder_tb__DOT__test_adder__4__expected_carryout,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    }
    __Vtask_full_adder_tb__DOT__test_adder__5__expected_carryout = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__5__expected_result = 0U;
    __Vtask_full_adder_tb__DOT__test_adder__5__cin_in = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__5__b_in = 0U;
    __Vtask_full_adder_tb__DOT__test_adder__5__a_in = 1U;
    vlSelfRef.full_adder_tb__DOT__a = __Vtask_full_adder_tb__DOT__test_adder__5__a_in;
    vlSelfRef.full_adder_tb__DOT__b = __Vtask_full_adder_tb__DOT__test_adder__5__b_in;
    vlSelfRef.full_adder_tb__DOT__cin = __Vtask_full_adder_tb__DOT__test_adder__5__cin_in;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/full_adder_tb.sv", 
                                         35);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((((IData)(vlSelfRef.full_adder_tb__DOT__result) 
          == (IData)(__Vtask_full_adder_tb__DOT__test_adder__5__expected_result)) 
         & ((IData)(vlSelfRef.full_adder_tb__DOT__carryout) 
            == (IData)(__Vtask_full_adder_tb__DOT__test_adder__5__expected_carryout)))) {
        vlSelfRef.full_adder_tb__DOT__passed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__passed);
        VL_WRITEF_NX("PASS: A=%b B=%b Cin=%b | Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    } else {
        vlSelfRef.full_adder_tb__DOT__failed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__failed);
        VL_WRITEF_NX("FAIL: A=%b B=%b Cin=%b\nExpected: Result=%b Cout=%b\nReceived: Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(__Vtask_full_adder_tb__DOT__test_adder__5__expected_result),
                     1,__Vtask_full_adder_tb__DOT__test_adder__5__expected_carryout,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    }
    __Vtask_full_adder_tb__DOT__test_adder__6__expected_carryout = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__6__expected_result = 0U;
    __Vtask_full_adder_tb__DOT__test_adder__6__cin_in = 0U;
    __Vtask_full_adder_tb__DOT__test_adder__6__b_in = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__6__a_in = 1U;
    vlSelfRef.full_adder_tb__DOT__a = __Vtask_full_adder_tb__DOT__test_adder__6__a_in;
    vlSelfRef.full_adder_tb__DOT__b = __Vtask_full_adder_tb__DOT__test_adder__6__b_in;
    vlSelfRef.full_adder_tb__DOT__cin = __Vtask_full_adder_tb__DOT__test_adder__6__cin_in;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/full_adder_tb.sv", 
                                         35);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((((IData)(vlSelfRef.full_adder_tb__DOT__result) 
          == (IData)(__Vtask_full_adder_tb__DOT__test_adder__6__expected_result)) 
         & ((IData)(vlSelfRef.full_adder_tb__DOT__carryout) 
            == (IData)(__Vtask_full_adder_tb__DOT__test_adder__6__expected_carryout)))) {
        vlSelfRef.full_adder_tb__DOT__passed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__passed);
        VL_WRITEF_NX("PASS: A=%b B=%b Cin=%b | Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    } else {
        vlSelfRef.full_adder_tb__DOT__failed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__failed);
        VL_WRITEF_NX("FAIL: A=%b B=%b Cin=%b\nExpected: Result=%b Cout=%b\nReceived: Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(__Vtask_full_adder_tb__DOT__test_adder__6__expected_result),
                     1,__Vtask_full_adder_tb__DOT__test_adder__6__expected_carryout,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    }
    __Vtask_full_adder_tb__DOT__test_adder__7__expected_carryout = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__7__expected_result = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__7__cin_in = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__7__b_in = 1U;
    __Vtask_full_adder_tb__DOT__test_adder__7__a_in = 1U;
    vlSelfRef.full_adder_tb__DOT__a = __Vtask_full_adder_tb__DOT__test_adder__7__a_in;
    vlSelfRef.full_adder_tb__DOT__b = __Vtask_full_adder_tb__DOT__test_adder__7__b_in;
    vlSelfRef.full_adder_tb__DOT__cin = __Vtask_full_adder_tb__DOT__test_adder__7__cin_in;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/full_adder_tb.sv", 
                                         35);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((((IData)(vlSelfRef.full_adder_tb__DOT__result) 
          == (IData)(__Vtask_full_adder_tb__DOT__test_adder__7__expected_result)) 
         & ((IData)(vlSelfRef.full_adder_tb__DOT__carryout) 
            == (IData)(__Vtask_full_adder_tb__DOT__test_adder__7__expected_carryout)))) {
        vlSelfRef.full_adder_tb__DOT__passed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__passed);
        VL_WRITEF_NX("PASS: A=%b B=%b Cin=%b | Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    } else {
        vlSelfRef.full_adder_tb__DOT__failed = ((IData)(1U) 
                                                + vlSelfRef.full_adder_tb__DOT__failed);
        VL_WRITEF_NX("FAIL: A=%b B=%b Cin=%b\nExpected: Result=%b Cout=%b\nReceived: Result=%b Cout=%b\n",0,
                     1,vlSelfRef.full_adder_tb__DOT__a,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__b),
                     1,vlSelfRef.full_adder_tb__DOT__cin,
                     1,(IData)(__Vtask_full_adder_tb__DOT__test_adder__7__expected_result),
                     1,__Vtask_full_adder_tb__DOT__test_adder__7__expected_carryout,
                     1,(IData)(vlSelfRef.full_adder_tb__DOT__result),
                     1,vlSelfRef.full_adder_tb__DOT__carryout);
    }
    VL_WRITEF_NX("================================\nTotal tests: %0d\nPassed:      %0d\nFailed:      %0d\n================================\n",0,
                 32,(vlSelfRef.full_adder_tb__DOT__passed 
                     + vlSelfRef.full_adder_tb__DOT__failed),
                 32,vlSelfRef.full_adder_tb__DOT__passed,
                 32,vlSelfRef.full_adder_tb__DOT__failed);
    if (VL_LIKELY(((0U == vlSelfRef.full_adder_tb__DOT__failed)))) {
        VL_WRITEF_NX("ALL TESTS PASSED\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Fatal: full_adder_tb.sv:89: Assertion failed in %Nfull_adder_tb: TESTBENCH FAILED\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/full_adder_tb.sv", 89, "", false);
    }
    VL_FINISH_MT("tb/full_adder_tb.sv", 91, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfull_adder_tb___024root___dump_triggers__act(Vfull_adder_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vfull_adder_tb___024root___eval_triggers__act(Vfull_adder_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfull_adder_tb___024root___eval_triggers__act\n"); );
    Vfull_adder_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, vlSelfRef.__VdlySched.awaitingCurrentTime());
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vfull_adder_tb___024root___dump_triggers__act(vlSelf);
    }
#endif
}
