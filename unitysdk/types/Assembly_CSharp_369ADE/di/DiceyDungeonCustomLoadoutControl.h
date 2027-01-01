#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF425D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF40830)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF41D30)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_POPULATING_B_14_0_OFFSET UNITYSDK_OFFSET(0xDF42620)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_POPULATING_B_14_10_OFFSET UNITYSDK_OFFSET(0xDF42700)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_POPULATING_B_14_1_OFFSET UNITYSDK_OFFSET(0xDF42730)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonCustomLoadoutControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86417u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnClose = 0x60u;
    static constexpr ::std::size_t kField_m_BtnConfirm = 0x68u;
    static constexpr ::std::size_t kField_m_Tabs = 0x70u;
    static constexpr ::std::size_t kField_m_ContentArea = 0x78u;
    static constexpr ::std::size_t kField_m_BtnTabPrev = 0x80u;
    static constexpr ::std::size_t kField_m_BtnTabNext = 0x88u;
    static constexpr ::std::size_t kField_m_WarningTipState = 0x90u;
    static constexpr ::std::size_t kField_m_WarningStateInvalid = 0x98u;
    static constexpr ::std::size_t kField_m_WarningStateDefault = 0xA0u;
    static constexpr ::std::size_t kField_m_SkillWarningCountText = 0xA8u;
    static constexpr ::std::size_t kField_m_SkillWarningTotalText = 0xB0u;
    static constexpr ::std::size_t kField_m_MiracleWarningCountText = 0xB8u;
    static constexpr ::std::size_t kField_m_MiracleWarningTotalText = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF425D0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF40830u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF41D30u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_0 = 0xDF42620u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_10 = 0xDF42700u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_1 = 0xDF42730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonCustomLoadoutControl_TypeDefinitionIndex = 86417u;
#pragma pack(push, 1)
class DiceyDungeonCustomLoadoutControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x60
    ::RPG::Client::AnimatorButton* m_BtnConfirm; // 0x68
    ::RPG::Client::TabView* m_Tabs; // 0x70
    ::RPG::UINavigation::UINavigationArea* m_ContentArea; // 0x78
    ::RPG::Client::AnimatorButton* m_BtnTabPrev; // 0x80
    ::RPG::Client::AnimatorButton* m_BtnTabNext; // 0x88
    ::RPG::Client::UIStateCtrl* m_WarningTipState; // 0x90
    ::System::String* m_WarningStateInvalid; // 0x98
    ::System::String* m_WarningStateDefault; // 0xA0
    ::RPG::Client::LocalizedText* m_SkillWarningCountText; // 0xA8
    ::RPG::Client::LocalizedText* m_SkillWarningTotalText; // 0xB0
    ::RPG::Client::LocalizedText* m_MiracleWarningCountText; // 0xB8
    ::RPG::Client::LocalizedText* m_MiracleWarningTotalText; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF425D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF40830u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF41D30u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_u_u_Populating_b_u_14_0 = ::Il2CppObject* (*)(void*, ::KEAGCKMHHEL*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xDF42620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_0"; using Fn = Fn_u_u_Populating_b_u_14_0; };
    ::Il2CppObject* u_u_Populating_b_u_14_0(::KEAGCKMHHEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_POPULATING_B_14_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::KEAGCKMHHEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_POPULATING_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_14_10 = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_10 { static constexpr ::std::uintptr_t rva = 0xDF42700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_10"; using Fn = Fn_u_u_Populating_b_u_14_10; };
    ::System::String* u_u_Populating_b_u_14_10(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_POPULATING_B_14_10_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_POPULATING_B_14_10_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_14_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_1 { static constexpr ::std::uintptr_t rva = 0xDF42730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_1"; using Fn = Fn_u_u_Populating_b_u_14_1; };
    ::System::Boolean u_u_Populating_b_u_14_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_POPULATING_B_14_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCUSTOMLOADOUTCONTROL_POPULATING_B_14_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonCustomLoadoutControl) == 0xC8, "DiceyDungeonCustomLoadoutControl size mismatch");
static_assert(offsetof(DiceyDungeonCustomLoadoutControl, m_BtnClose) == 0x60, "DiceyDungeonCustomLoadoutControl.m_BtnClose offset mismatch");
static_assert(offsetof(DiceyDungeonCustomLoadoutControl, m_BtnConfirm) == 0x68, "DiceyDungeonCustomLoadoutControl.m_BtnConfirm offset mismatch");
static_assert(offsetof(DiceyDungeonCustomLoadoutControl, m_Tabs) == 0x70, "DiceyDungeonCustomLoadoutControl.m_Tabs offset mismatch");
static_assert(offsetof(DiceyDungeonCustomLoadoutControl, m_ContentArea) == 0x78, "DiceyDungeonCustomLoadoutControl.m_ContentArea offset mismatch");
static_assert(offsetof(DiceyDungeonCustomLoadoutControl, m_BtnTabPrev) == 0x80, "DiceyDungeonCustomLoadoutControl.m_BtnTabPrev offset mismatch");
static_assert(offsetof(DiceyDungeonCustomLoadoutControl, m_BtnTabNext) == 0x88, "DiceyDungeonCustomLoadoutControl.m_BtnTabNext offset mismatch");
static_assert(offsetof(DiceyDungeonCustomLoadoutControl, m_WarningTipState) == 0x90, "DiceyDungeonCustomLoadoutControl.m_WarningTipState offset mismatch");
static_assert(offsetof(DiceyDungeonCustomLoadoutControl, m_WarningStateInvalid) == 0x98, "DiceyDungeonCustomLoadoutControl.m_WarningStateInvalid offset mismatch");
static_assert(offsetof(DiceyDungeonCustomLoadoutControl, m_WarningStateDefault) == 0xA0, "DiceyDungeonCustomLoadoutControl.m_WarningStateDefault offset mismatch");
static_assert(offsetof(DiceyDungeonCustomLoadoutControl, m_SkillWarningCountText) == 0xA8, "DiceyDungeonCustomLoadoutControl.m_SkillWarningCountText offset mismatch");
static_assert(offsetof(DiceyDungeonCustomLoadoutControl, m_SkillWarningTotalText) == 0xB0, "DiceyDungeonCustomLoadoutControl.m_SkillWarningTotalText offset mismatch");
static_assert(offsetof(DiceyDungeonCustomLoadoutControl, m_MiracleWarningCountText) == 0xB8, "DiceyDungeonCustomLoadoutControl.m_MiracleWarningCountText offset mismatch");
static_assert(offsetof(DiceyDungeonCustomLoadoutControl, m_MiracleWarningTotalText) == 0xC0, "DiceyDungeonCustomLoadoutControl.m_MiracleWarningTotalText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
