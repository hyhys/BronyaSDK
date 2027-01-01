#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HGMJGAOAAGP_CTOR_OFFSET UNITYSDK_OFFSET(0x1776FBD0)
#define HGMJGAOAAGP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1776FBE0)
#define HGMJGAOAAGP_SETNEXTTASK_OFFSET UNITYSDK_OFFSET(0x1776FCF0)
#define HGMJGAOAAGP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1776FD40)
#define HGMJGAOAAGP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x177705A0)
#define HGMJGAOAAGP_TICK_OFFSET UNITYSDK_OFFSET(0x177705F0)
#define HGMJGAOAAGP_ONSKIP_OFFSET UNITYSDK_OFFSET(0x17770650)
#define HGMJGAOAAGP_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x17770810)
#define HGMJGAOAAGP_EKCDIDBBEAC_OFFSET UNITYSDK_OFFSET(0x177708A0)
#define HGMJGAOAAGP_MCMDNGNOIAC_OFFSET UNITYSDK_OFFSET(0x17770060)
#define HGMJGAOAAGP_NPHDKJCJDCA_OFFSET UNITYSDK_OFFSET(0x17770240)
#define HGMJGAOAAGP_CFKKNKJPJLM_OFFSET UNITYSDK_OFFSET(0x177704E0)
#define HGMJGAOAAGP_BNAFKHPAJOI_OFFSET UNITYSDK_OFFSET(0x1776FC30)
#define HGMJGAOAAGP_GNIKDOFOOPE_OFFSET UNITYSDK_OFFSET(0x17770AF0)
#define HGMJGAOAAGP_GANACOCPDLF_OFFSET UNITYSDK_OFFSET(0x177706A0)
#define HGMJGAOAAGP_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0x17770B40)

namespace offsets {
struct HGMJGAOAAGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54852u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_DMKAOCCJEBG = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_FBJHEDMOMBF = 0x30u;
    static constexpr ::std::size_t kField_EDBAPCABEMP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1776FBD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1776FBE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_SetNextTask = 0x1776FCF0u;
    static constexpr int kSlot_SetNextTask = 12;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1776FD40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x177705A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x177705F0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0x17770650u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0x17770810u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 13;
    static constexpr ::std::uintptr_t kRva_EKCDIDBBEAC = 0x177708A0u;
    static constexpr ::std::uintptr_t kRva_MCMDNGNOIAC = 0x17770060u;
    static constexpr ::std::uintptr_t kRva_NPHDKJCJDCA = 0x17770240u;
    static constexpr ::std::uintptr_t kRva_CFKKNKJPJLM = 0x177704E0u;
    static constexpr ::std::uintptr_t kRva_BNAFKHPAJOI = 0x1776FC30u;
    static constexpr ::std::uintptr_t kRva_GNIKDOFOOPE = 0x17770AF0u;
    static constexpr ::std::uintptr_t kRva_GANACOCPDLF = 0x177706A0u;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0x17770B40u;
    static constexpr int kSlot_get_ForceSkip = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGMJGAOAAGP_TypeDefinitionIndex = 54852u;
#pragma pack(push, 1)
class HGMJGAOAAGP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::GELIALJDFBL* DMKAOCCJEBG; // 0x20
    ::FPBABHMOAII* OFKGLJOAMLD; // 0x28
    ::RPG::GameCore::PlayAndWaitSimpleTalk* FBJHEDMOMBF; // 0x30
    ::System::Boolean EDBAPCABEMP; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FPBABHMOAII*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1776FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FPBABHMOAII* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FPBABHMOAII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1776FBE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetNextTask = ::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_SetNextTask { static constexpr ::std::uintptr_t rva = 0x1776FCF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SetNextTask"; using Fn = Fn_SetNextTask; };
    ::GELIALJDFBL* SetNextTask(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_SETNEXTTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_SETNEXTTASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GELIALJDFBL* CallVirtual_SetNextTask(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::GELIALJDFBL*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1776FD40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x177705A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x177705F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0x17770650u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0x17770810u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_EKCDIDBBEAC = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_EKCDIDBBEAC { static constexpr ::std::uintptr_t rva = 0x177708A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKCDIDBBEAC"; using Fn = Fn_EKCDIDBBEAC; };
    ::Il2CppArray<::System::UInt32>* EKCDIDBBEAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_EKCDIDBBEAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_EKCDIDBBEAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCMDNGNOIAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCMDNGNOIAC { static constexpr ::std::uintptr_t rva = 0x17770060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCMDNGNOIAC"; using Fn = Fn_MCMDNGNOIAC; };
    ::System::Void MCMDNGNOIAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_MCMDNGNOIAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_MCMDNGNOIAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPHDKJCJDCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPHDKJCJDCA { static constexpr ::std::uintptr_t rva = 0x17770240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPHDKJCJDCA"; using Fn = Fn_NPHDKJCJDCA; };
    ::System::Void NPHDKJCJDCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_NPHDKJCJDCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_NPHDKJCJDCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFKKNKJPJLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFKKNKJPJLM { static constexpr ::std::uintptr_t rva = 0x177704E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFKKNKJPJLM"; using Fn = Fn_CFKKNKJPJLM; };
    ::System::Void CFKKNKJPJLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_CFKKNKJPJLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_CFKKNKJPJLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNAFKHPAJOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNAFKHPAJOI { static constexpr ::std::uintptr_t rva = 0x1776FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNAFKHPAJOI"; using Fn = Fn_BNAFKHPAJOI; };
    ::System::Void BNAFKHPAJOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_BNAFKHPAJOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_BNAFKHPAJOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNIKDOFOOPE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GNIKDOFOOPE { static constexpr ::std::uintptr_t rva = 0x17770AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNIKDOFOOPE"; using Fn = Fn_GNIKDOFOOPE; };
    ::System::Void GNIKDOFOOPE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_GNIKDOFOOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_GNIKDOFOOPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GANACOCPDLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GANACOCPDLF { static constexpr ::std::uintptr_t rva = 0x177706A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GANACOCPDLF"; using Fn = Fn_GANACOCPDLF; };
    ::System::Void GANACOCPDLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_GANACOCPDLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_GANACOCPDLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0x17770B40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMJGAOAAGP_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMJGAOAAGP_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGMJGAOAAGP) == 0x40, "HGMJGAOAAGP size mismatch");
static_assert(offsetof(HGMJGAOAAGP, DDDNLILNMKA) == 0x18, "HGMJGAOAAGP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HGMJGAOAAGP, DMKAOCCJEBG) == 0x20, "HGMJGAOAAGP.DMKAOCCJEBG offset mismatch");
static_assert(offsetof(HGMJGAOAAGP, OFKGLJOAMLD) == 0x28, "HGMJGAOAAGP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HGMJGAOAAGP, FBJHEDMOMBF) == 0x30, "HGMJGAOAAGP.FBJHEDMOMBF offset mismatch");
static_assert(offsetof(HGMJGAOAAGP, EDBAPCABEMP) == 0x38, "HGMJGAOAAGP.EDBAPCABEMP offset mismatch");
UNITYSDK_DIAG_POP
