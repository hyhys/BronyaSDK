#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF73490)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF727F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF72F70)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_CONVERTSKILLTYPETOSTATE_OFFSET UNITYSDK_OFFSET(0xDF73360)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_CONVERTUPGRADEDTOSTATE_OFFSET UNITYSDK_OFFSET(0xDF73430)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_POPULATING_B_10_0_OFFSET UNITYSDK_OFFSET(0xDF73510)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_POPULATING_B_10_1_OFFSET UNITYSDK_OFFSET(0xDF735B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_POPULATING_B_10_3_OFFSET UNITYSDK_OFFSET(0xDF73690)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_POPULATING_B_10_4_OFFSET UNITYSDK_OFFSET(0xDF73730)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonSkillEntryControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86409u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnRoot = 0x60u;
    static constexpr ::std::size_t kField_m_StateCtrlSkillType = 0x68u;
    static constexpr ::std::size_t kField_m_StateCtrlUpgraded = 0x70u;
    static constexpr ::std::size_t kField_m_Text = 0x78u;
    static constexpr ::std::size_t kField_m_CoreMarkRoot = 0x80u;
    static constexpr ::std::size_t kField_m_StateAttack = 0x88u;
    static constexpr ::std::size_t kField_m_StateFunction = 0x90u;
    static constexpr ::std::size_t kField_m_StateUpgraded = 0x98u;
    static constexpr ::std::size_t kField_m_StateNotUpgraded = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF73490u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF727F0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF72F70u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_ConvertSkillTypeToState = 0xDF73360u;
    static constexpr ::std::uintptr_t kRva_m_ConvertUpgradedToState = 0xDF73430u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_10_0 = 0xDF73510u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_10_1 = 0xDF735B0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_10_3 = 0xDF73690u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_10_4 = 0xDF73730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonSkillEntryControl_TypeDefinitionIndex = 86409u;
#pragma pack(push, 1)
class DiceyDungeonSkillEntryControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonSkillEntryControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnRoot; // 0x60
    ::RPG::Client::UIStateCtrl* m_StateCtrlSkillType; // 0x68
    ::RPG::Client::UIStateCtrl* m_StateCtrlUpgraded; // 0x70
    ::RPG::Client::LocalizedText* m_Text; // 0x78
    ::UnityEngine::RectTransform* m_CoreMarkRoot; // 0x80
    ::System::String* m_StateAttack; // 0x88
    ::System::String* m_StateFunction; // 0x90
    ::System::String* m_StateUpgraded; // 0x98
    ::System::String* m_StateNotUpgraded; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF73490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF727F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF72F70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_ConvertSkillTypeToState = ::System::String* (*)(void*, ::POHHCLONHCI, const ::MethodInfo*);
    struct Hook_m_ConvertSkillTypeToState { static constexpr ::std::uintptr_t rva = 0xDF73360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertSkillTypeToState"; using Fn = Fn_m_ConvertSkillTypeToState; };
    ::System::String* m_ConvertSkillTypeToState(::POHHCLONHCI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_CONVERTSKILLTYPETOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::POHHCLONHCI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_CONVERTSKILLTYPETOSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertUpgradedToState = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ConvertUpgradedToState { static constexpr ::std::uintptr_t rva = 0xDF73430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertUpgradedToState"; using Fn = Fn_m_ConvertUpgradedToState; };
    ::System::String* m_ConvertUpgradedToState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_CONVERTUPGRADEDTOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_CONVERTUPGRADEDTOSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_10_0 = ::Il2CppObject* (*)(void*, ::CPJMIBDGOEN*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xDF73510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__10_0"; using Fn = Fn_u_u_Populating_b_u_10_0; };
    ::Il2CppObject* u_u_Populating_b_u_10_0(::CPJMIBDGOEN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_POPULATING_B_10_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CPJMIBDGOEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_POPULATING_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_10_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_10_1 { static constexpr ::std::uintptr_t rva = 0xDF735B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__10_1"; using Fn = Fn_u_u_Populating_b_u_10_1; };
    ::System::Boolean u_u_Populating_b_u_10_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_POPULATING_B_10_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_POPULATING_B_10_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_10_3 = ::Il2CppObject* (*)(void*, ::CPJMIBDGOEN*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_10_3 { static constexpr ::std::uintptr_t rva = 0xDF73690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__10_3"; using Fn = Fn_u_u_Populating_b_u_10_3; };
    ::Il2CppObject* u_u_Populating_b_u_10_3(::CPJMIBDGOEN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_POPULATING_B_10_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CPJMIBDGOEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_POPULATING_B_10_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_10_4 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_10_4 { static constexpr ::std::uintptr_t rva = 0xDF73730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__10_4"; using Fn = Fn_u_u_Populating_b_u_10_4; };
    ::System::Boolean u_u_Populating_b_u_10_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_POPULATING_B_10_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_POPULATING_B_10_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonSkillEntryControl) == 0xA8, "DiceyDungeonSkillEntryControl size mismatch");
static_assert(offsetof(DiceyDungeonSkillEntryControl, m_BtnRoot) == 0x60, "DiceyDungeonSkillEntryControl.m_BtnRoot offset mismatch");
static_assert(offsetof(DiceyDungeonSkillEntryControl, m_StateCtrlSkillType) == 0x68, "DiceyDungeonSkillEntryControl.m_StateCtrlSkillType offset mismatch");
static_assert(offsetof(DiceyDungeonSkillEntryControl, m_StateCtrlUpgraded) == 0x70, "DiceyDungeonSkillEntryControl.m_StateCtrlUpgraded offset mismatch");
static_assert(offsetof(DiceyDungeonSkillEntryControl, m_Text) == 0x78, "DiceyDungeonSkillEntryControl.m_Text offset mismatch");
static_assert(offsetof(DiceyDungeonSkillEntryControl, m_CoreMarkRoot) == 0x80, "DiceyDungeonSkillEntryControl.m_CoreMarkRoot offset mismatch");
static_assert(offsetof(DiceyDungeonSkillEntryControl, m_StateAttack) == 0x88, "DiceyDungeonSkillEntryControl.m_StateAttack offset mismatch");
static_assert(offsetof(DiceyDungeonSkillEntryControl, m_StateFunction) == 0x90, "DiceyDungeonSkillEntryControl.m_StateFunction offset mismatch");
static_assert(offsetof(DiceyDungeonSkillEntryControl, m_StateUpgraded) == 0x98, "DiceyDungeonSkillEntryControl.m_StateUpgraded offset mismatch");
static_assert(offsetof(DiceyDungeonSkillEntryControl, m_StateNotUpgraded) == 0xA0, "DiceyDungeonSkillEntryControl.m_StateNotUpgraded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
