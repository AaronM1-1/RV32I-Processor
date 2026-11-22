// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vadder_subtractor_32_tb.h for the primary calling header

#ifndef VERILATED_VADDER_SUBTRACTOR_32_TB___024ROOT_H_
#define VERILATED_VADDER_SUBTRACTOR_32_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vadder_subtractor_32_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vadder_subtractor_32_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ adder_subtractor_32_tb__DOT__OP;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__0__KET____DOT__gate_instance__output_result;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__0__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__1__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__1__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__2__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__2__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__3__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__3__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__4__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__4__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__5__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__5__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__6__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__6__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__7__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__7__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__8__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__8__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__9__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__9__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__10__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__10__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__11__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__11__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__12__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__12__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__13__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__13__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__14__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__14__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__15__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__15__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__16__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__16__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__17__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__17__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__18__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__18__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__19__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__19__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__20__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__20__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__21__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__21__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__22__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__22__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__23__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__23__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__24__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__24__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__25__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__25__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__26__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__26__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__27__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__27__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__28__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__28__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__29__KET____DOT__gate_instance__output_carryout;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__29__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellout__gen_full_adder__BRA__30__KET____DOT__gate_instance__output_carryout;
    };
    struct {
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__30__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT____Vcellinp__gen_full_adder__BRA__31__KET____DOT__gate_instance__input_b;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__0__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__1__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__2__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__3__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__4__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__5__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__6__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__7__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__8__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__9__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__10__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__11__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__12__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__13__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__14__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__15__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__16__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__17__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__18__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__19__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__20__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__21__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__22__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__23__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__24__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__25__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__26__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__27__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__28__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__29__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__30__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ adder_subtractor_32_tb__DOT__dut__DOT__adder_instance__DOT__gen_full_adder__BRA__31__KET____DOT__gate_instance__DOT__w_xor;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VactContinue;
        IData/*31:0*/ adder_subtractor_32_tb__DOT__a;
        IData/*31:0*/ adder_subtractor_32_tb__DOT__b;
        IData/*31:0*/ adder_subtractor_32_tb__DOT__passed;
        IData/*31:0*/ adder_subtractor_32_tb__DOT__failed;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<CData/*0:0*/, 5> __Vm_traceActivity;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vadder_subtractor_32_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vadder_subtractor_32_tb___024root(Vadder_subtractor_32_tb__Syms* symsp, const char* v__name);
    ~Vadder_subtractor_32_tb___024root();
    VL_UNCOPYABLE(Vadder_subtractor_32_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
