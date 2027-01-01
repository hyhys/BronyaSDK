#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EKJGCFHHKJC_CTOR_OFFSET UNITYSDK_OFFSET(0x16F129B0)
#define EKJGCFHHKJC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F129C0)
#define EKJGCFHHKJC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F12BC0)
#define EKJGCFHHKJC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F12C00)
#define EKJGCFHHKJC_TICK_OFFSET UNITYSDK_OFFSET(0x16F12C50)
#define EKJGCFHHKJC_EDNJAFJEPJF_OFFSET UNITYSDK_OFFSET(0x16F12D10)
#define EKJGCFHHKJC_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x16F12D70)
#define EKJGCFHHKJC_HOEGEDNNIMM_OFFSET UNITYSDK_OFFSET(0x16F12A30)
#define EKJGCFHHKJC_NDBOOAEKNMC_OFFSET UNITYSDK_OFFSET(0x16F12DD0)

namespace offsets {
struct EKJGCFHHKJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60376u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_NGCHOMCMKPI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F129B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16F129C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F12BC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16F12C00u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16F12C50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EDNJAFJEPJF = 0x16F12D10u;
    static constexpr int kSlot_EDNJAFJEPJF = 11;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0x16F12D70u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 12;
    static constexpr ::std::uintptr_t kRva_HOEGEDNNIMM = 0x16F12A30u;
    static constexpr ::std::uintptr_t kRva_NDBOOAEKNMC = 0x16F12DD0u;
    static constexpr int kSlot_NDBOOAEKNMC = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKJGCFHHKJC_TypeDefinitionIndex = 60376u;
#pragma pack(push, 1)
class EKJGCFHHKJC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::CharacterHeadStopLookAt* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::AdventureCharacterController* NGCHOMCMKPI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CharacterHeadStopLookAt*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F129B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CharacterHeadStopLookAt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJGCFHHKJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CharacterHeadStopLookAt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJGCFHHKJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16F129C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJGCFHHKJC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJGCFHHKJC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F12BC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJGCFHHKJC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJGCFHHKJC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16F12C00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJGCFHHKJC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJGCFHHKJC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16F12C50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJGCFHHKJC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJGCFHHKJC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EDNJAFJEPJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDNJAFJEPJF { static constexpr ::std::uintptr_t rva = 0x16F12D10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EDNJAFJEPJF"; using Fn = Fn_EDNJAFJEPJF; };
    ::System::Void EDNJAFJEPJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJGCFHHKJC_EDNJAFJEPJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJGCFHHKJC_EDNJAFJEPJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EDNJAFJEPJF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0x16F12D70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJGCFHHKJC_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJGCFHHKJC_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_HOEGEDNNIMM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HOEGEDNNIMM { static constexpr ::std::uintptr_t rva = 0x16F12A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOEGEDNNIMM"; using Fn = Fn_HOEGEDNNIMM; };
    ::System::Void HOEGEDNNIMM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJGCFHHKJC_HOEGEDNNIMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJGCFHHKJC_HOEGEDNNIMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDBOOAEKNMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NDBOOAEKNMC { static constexpr ::std::uintptr_t rva = 0x16F12DD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NDBOOAEKNMC"; using Fn = Fn_NDBOOAEKNMC; };
    ::System::Boolean NDBOOAEKNMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJGCFHHKJC_NDBOOAEKNMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJGCFHHKJC_NDBOOAEKNMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NDBOOAEKNMC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKJGCFHHKJC) == 0x30, "EKJGCFHHKJC size mismatch");
static_assert(offsetof(EKJGCFHHKJC, OFKGLJOAMLD) == 0x18, "EKJGCFHHKJC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(EKJGCFHHKJC, DDDNLILNMKA) == 0x20, "EKJGCFHHKJC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(EKJGCFHHKJC, NGCHOMCMKPI) == 0x28, "EKJGCFHHKJC.NGCHOMCMKPI offset mismatch");
UNITYSDK_DIAG_POP
