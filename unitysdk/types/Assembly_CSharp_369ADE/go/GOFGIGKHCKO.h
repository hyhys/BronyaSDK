#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GOFGIGKHCKO_CTOR_OFFSET UNITYSDK_OFFSET(0x175D5110)
#define GOFGIGKHCKO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175D5120)
#define GOFGIGKHCKO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x175D5160)
#define GOFGIGKHCKO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x175D5460)
#define GOFGIGKHCKO_TICK_OFFSET UNITYSDK_OFFSET(0x175D54B0)
#define GOFGIGKHCKO_EGMMCBEPMPB_OFFSET UNITYSDK_OFFSET(0x175D5390)
#define GOFGIGKHCKO_ILALLCPHNLE_OFFSET UNITYSDK_OFFSET(0x175D5510)
#define GOFGIGKHCKO_GETACTIONBARSINGLEACTIONEFFECTPARAMS_B_5_0_OFFSET UNITYSDK_OFFSET(0x175D55E0)
#define GOFGIGKHCKO_GETACTIONBAREFFECTTEXTPARAMS_B_6_0_OFFSET UNITYSDK_OFFSET(0x175D5650)

namespace offsets {
struct GOFGIGKHCKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58787u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D5110u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175D5120u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x175D5160u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x175D5460u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x175D54B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EGMMCBEPMPB = 0x175D5390u;
    static constexpr ::std::uintptr_t kRva_ILALLCPHNLE = 0x175D5510u;
    static constexpr ::std::uintptr_t kRva_u_u_GetActionBarSingleActionEffectParams_b_u_5_0 = 0x175D55E0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetActionBarEffectTextParams_b_u_6_0 = 0x175D5650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOFGIGKHCKO_TypeDefinitionIndex = 58787u;
#pragma pack(push, 1)
class GOFGIGKHCKO : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::ShowActionBarEffect* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowActionBarEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowActionBarEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFGIGKHCKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowActionBarEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFGIGKHCKO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175D5120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFGIGKHCKO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFGIGKHCKO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x175D5160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFGIGKHCKO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFGIGKHCKO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x175D5460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFGIGKHCKO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFGIGKHCKO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x175D54B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFGIGKHCKO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFGIGKHCKO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EGMMCBEPMPB = ::Il2CppArray<::AOIAGGGHHBD*>* (*)(void*, const ::MethodInfo*);
    struct Hook_EGMMCBEPMPB { static constexpr ::std::uintptr_t rva = 0x175D5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGMMCBEPMPB"; using Fn = Fn_EGMMCBEPMPB; };
    ::Il2CppArray<::AOIAGGGHHBD*>* EGMMCBEPMPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFGIGKHCKO_EGMMCBEPMPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::AOIAGGGHHBD*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFGIGKHCKO_EGMMCBEPMPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILALLCPHNLE = ::Il2CppArray<::ECBCBEIADBI*>* (*)(void*, ::Il2CppArray<::RPG::GameCore::ActionBarEffectTextConfig*>*, const ::MethodInfo*);
    struct Hook_ILALLCPHNLE { static constexpr ::std::uintptr_t rva = 0x175D5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILALLCPHNLE"; using Fn = Fn_ILALLCPHNLE; };
    ::Il2CppArray<::ECBCBEIADBI*>* ILALLCPHNLE(::Il2CppArray<::RPG::GameCore::ActionBarEffectTextConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFGIGKHCKO_ILALLCPHNLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::ECBCBEIADBI*>* (*)(void*, ::Il2CppArray<::RPG::GameCore::ActionBarEffectTextConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFGIGKHCKO_ILALLCPHNLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetActionBarSingleActionEffectParams_b_u_5_0 = ::AOIAGGGHHBD* (*)(void*, ::RPG::GameCore::ActionBarEffectConfig*, const ::MethodInfo*);
    struct Hook_u_u_GetActionBarSingleActionEffectParams_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x175D55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetActionBarSingleActionEffectParams>b__5_0"; using Fn = Fn_u_u_GetActionBarSingleActionEffectParams_b_u_5_0; };
    ::AOIAGGGHHBD* u_u_GetActionBarSingleActionEffectParams_b_u_5_0(::RPG::GameCore::ActionBarEffectConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFGIGKHCKO_GETACTIONBARSINGLEACTIONEFFECTPARAMS_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOIAGGGHHBD* (*)(void*, ::RPG::GameCore::ActionBarEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFGIGKHCKO_GETACTIONBARSINGLEACTIONEFFECTPARAMS_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetActionBarEffectTextParams_b_u_6_0 = ::ECBCBEIADBI* (*)(void*, ::RPG::GameCore::ActionBarEffectTextConfig*, const ::MethodInfo*);
    struct Hook_u_u_GetActionBarEffectTextParams_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x175D5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetActionBarEffectTextParams>b__6_0"; using Fn = Fn_u_u_GetActionBarEffectTextParams_b_u_6_0; };
    ::ECBCBEIADBI* u_u_GetActionBarEffectTextParams_b_u_6_0(::RPG::GameCore::ActionBarEffectTextConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFGIGKHCKO_GETACTIONBAREFFECTTEXTPARAMS_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECBCBEIADBI* (*)(void*, ::RPG::GameCore::ActionBarEffectTextConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFGIGKHCKO_GETACTIONBAREFFECTTEXTPARAMS_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOFGIGKHCKO) == 0x28, "GOFGIGKHCKO size mismatch");
static_assert(offsetof(GOFGIGKHCKO, DDDNLILNMKA) == 0x18, "GOFGIGKHCKO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GOFGIGKHCKO, OFKGLJOAMLD) == 0x20, "GOFGIGKHCKO.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
