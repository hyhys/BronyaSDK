#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nh/NHKHPNIILCE.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF398E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF35420)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDINTERACTIONS_OFFSET UNITYSDK_OFFSET(0xDF35490)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDCONTENT_OFFSET UNITYSDK_OFFSET(0xDF36440)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDSLOTDISPLAY_OFFSET UNITYSDK_OFFSET(0xDF36DA0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDUPGRADEHINTS_OFFSET UNITYSDK_OFFSET(0xDF37C00)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDPAIRTEXT_OFFSET UNITYSDK_OFFSET(0xDF37E90)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF380A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_OBSERVESLOTDISPLAY_OFFSET UNITYSDK_OFFSET(0xDF394A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_GETCARDTYPESTATE_OFFSET UNITYSDK_OFFSET(0xDF396B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_GETCARDUPGRADESTATE_OFFSET UNITYSDK_OFFSET(0xDF39750)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_CONVERTSELECTEDTOSTATE_OFFSET UNITYSDK_OFFSET(0xDF397E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_GETCARDNUMBERSTATE_OFFSET UNITYSDK_OFFSET(0xDF39840)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_1_OFFSET UNITYSDK_OFFSET(0xDF39950)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_4_OFFSET UNITYSDK_OFFSET(0xDF39A40)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_7_OFFSET UNITYSDK_OFFSET(0xDF39B30)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_10_OFFSET UNITYSDK_OFFSET(0xDF39C20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_12_OFFSET UNITYSDK_OFFSET(0xDF39D10)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_13_OFFSET UNITYSDK_OFFSET(0xDF39DB0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_16_OFFSET UNITYSDK_OFFSET(0xDF39EA0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_19_OFFSET UNITYSDK_OFFSET(0xDF39F90)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_22_OFFSET UNITYSDK_OFFSET(0xDF3A080)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_24_OFFSET UNITYSDK_OFFSET(0xDF3A170)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_25_OFFSET UNITYSDK_OFFSET(0xDF3A190)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_26_OFFSET UNITYSDK_OFFSET(0xDF3A1A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_27_OFFSET UNITYSDK_OFFSET(0xDF3A1C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_28_OFFSET UNITYSDK_OFFSET(0xDF3A1D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_29_OFFSET UNITYSDK_OFFSET(0xDF3A1F0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonCardItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86406u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Button = 0x60u;
    static constexpr ::std::size_t kField_m_GlossaryButton = 0x68u;
    static constexpr ::std::size_t kField_m_GlossaryShortcutButton = 0x70u;
    static constexpr ::std::size_t kField_m_NavigationButton = 0x78u;
    static constexpr ::std::size_t kField_m_TitleText = 0x80u;
    static constexpr ::std::size_t kField_m_DescriptionText = 0x88u;
    static constexpr ::std::size_t kField_m_ValueText = 0x90u;
    static constexpr ::std::size_t kField_m_UseTimeUpgradeState = 0x98u;
    static constexpr ::std::size_t kField_m_UseTimeIncreaseText = 0xA0u;
    static constexpr ::std::size_t kField_m_SlotRestrictionUpgradeState = 0xA8u;
    static constexpr ::std::size_t kField_m_CardTypeState = 0xB0u;
    static constexpr ::std::size_t kField_m_CardUpgradeState = 0xB8u;
    static constexpr ::std::size_t kField_m_CardNumberState = 0xC0u;
    static constexpr ::std::size_t kField_m_SlotRuleText = 0xC8u;
    static constexpr ::std::size_t kField_m_SlotAccumulatePointText = 0xD0u;
    static constexpr ::std::size_t kField_m_PairNumPanelRoot = 0xD8u;
    static constexpr ::std::size_t kField_m_PairIconPanelRoot = 0xE0u;
    static constexpr ::std::size_t kField_m_PairNum1State = 0xE8u;
    static constexpr ::std::size_t kField_m_PairNum2State = 0xF0u;
    static constexpr ::std::size_t kField_m_CardSelectState = 0xF8u;
    static constexpr ::std::size_t kField_m_StateSelected = 0x100u;
    static constexpr ::std::size_t kField_m_StateNotSelected = 0x108u;
    static constexpr ::std::size_t kField_m_CoreMarkRoot = 0x110u;
    static constexpr ::std::size_t kField_m_RootAnimation = 0x118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF398E0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF35420u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindInteractions = 0xDF35490u;
    static constexpr ::std::uintptr_t kRva_m_BindContent = 0xDF36440u;
    static constexpr ::std::uintptr_t kRva_m_BindSlotDisplay = 0xDF36DA0u;
    static constexpr ::std::uintptr_t kRva_m_BindUpgradeHints = 0xDF37C00u;
    static constexpr ::std::uintptr_t kRva_m_BindPairText = 0xDF37E90u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF380A0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_ObserveSlotDisplay = 0xDF394A0u;
    static constexpr ::std::uintptr_t kRva_m_GetCardTypeState = 0xDF396B0u;
    static constexpr ::std::uintptr_t kRva_m_GetCardUpgradeState = 0xDF39750u;
    static constexpr ::std::uintptr_t kRva_m_ConvertSelectedToState = 0xDF397E0u;
    static constexpr ::std::uintptr_t kRva_m_GetCardNumberState = 0xDF39840u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_1 = 0xDF39950u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_4 = 0xDF39A40u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_7 = 0xDF39B30u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_10 = 0xDF39C20u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_12 = 0xDF39D10u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_13 = 0xDF39DB0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_16 = 0xDF39EA0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_19 = 0xDF39F90u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_22 = 0xDF3A080u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_24 = 0xDF3A170u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_25 = 0xDF3A190u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_26 = 0xDF3A1A0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_27 = 0xDF3A1C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_28 = 0xDF3A1D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_29 = 0xDF3A1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonCardItemControl_TypeDefinitionIndex = 86406u;
#pragma pack(push, 1)
class DiceyDungeonCardItemControl : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::DiceyDungeon::DiceyDungeonCardItemControl__u_u_O;
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonCardItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_Button; // 0x60
    ::RPG::Client::AnimatorButton* m_GlossaryButton; // 0x68
    ::RPG::Client::AnimatorButton* m_GlossaryShortcutButton; // 0x70
    ::RPG::UINavigation::UINavigationButton* m_NavigationButton; // 0x78
    ::RPG::Client::LocalizedText* m_TitleText; // 0x80
    ::RPG::Client::LocalizedText* m_DescriptionText; // 0x88
    ::RPG::Client::LocalizedText* m_ValueText; // 0x90
    ::RPG::Client::UIStateCtrl* m_UseTimeUpgradeState; // 0x98
    ::RPG::Client::LocalizedText* m_UseTimeIncreaseText; // 0xA0
    ::RPG::Client::UIStateCtrl* m_SlotRestrictionUpgradeState; // 0xA8
    ::RPG::Client::UIStateCtrl* m_CardTypeState; // 0xB0
    ::RPG::Client::UIStateCtrl* m_CardUpgradeState; // 0xB8
    ::RPG::Client::UIStateCtrl* m_CardNumberState; // 0xC0
    ::RPG::Client::LocalizedText* m_SlotRuleText; // 0xC8
    ::RPG::Client::LocalizedText* m_SlotAccumulatePointText; // 0xD0
    ::UnityEngine::RectTransform* m_PairNumPanelRoot; // 0xD8
    ::UnityEngine::RectTransform* m_PairIconPanelRoot; // 0xE0
    ::RPG::Client::UIStateCtrl* m_PairNum1State; // 0xE8
    ::RPG::Client::UIStateCtrl* m_PairNum2State; // 0xF0
    ::RPG::Client::UIStateCtrl* m_CardSelectState; // 0xF8
    ::System::String* m_StateSelected; // 0x100
    ::System::String* m_StateNotSelected; // 0x108
    ::UnityEngine::RectTransform* m_CoreMarkRoot; // 0x110
    ::UnityEngine::Animation* m_RootAnimation; // 0x118
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF398E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF35420u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindInteractions = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindInteractions { static constexpr ::std::uintptr_t rva = 0xDF35490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindInteractions"; using Fn = Fn_m_BindInteractions; };
    ::System::Void m_BindInteractions(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDINTERACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDINTERACTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindContent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindContent { static constexpr ::std::uintptr_t rva = 0xDF36440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindContent"; using Fn = Fn_m_BindContent; };
    ::System::Void m_BindContent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindSlotDisplay = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindSlotDisplay { static constexpr ::std::uintptr_t rva = 0xDF36DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindSlotDisplay"; using Fn = Fn_m_BindSlotDisplay; };
    ::System::Void m_BindSlotDisplay(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDSLOTDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDSLOTDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindUpgradeHints = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindUpgradeHints { static constexpr ::std::uintptr_t rva = 0xDF37C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindUpgradeHints"; using Fn = Fn_m_BindUpgradeHints; };
    ::System::Void m_BindUpgradeHints(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDUPGRADEHINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDUPGRADEHINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindPairText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindPairText { static constexpr ::std::uintptr_t rva = 0xDF37E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindPairText"; using Fn = Fn_m_BindPairText; };
    ::System::Void m_BindPairText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDPAIRTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_BINDPAIRTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF380A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_ObserveSlotDisplay = ::Il2CppObject* (*)(::OEMCMBANDGL*, const ::MethodInfo*);
    struct Hook_m_ObserveSlotDisplay { static constexpr ::std::uintptr_t rva = 0xDF394A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ObserveSlotDisplay"; using Fn = Fn_m_ObserveSlotDisplay; };
    static ::Il2CppObject* m_ObserveSlotDisplay(::OEMCMBANDGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_OBSERVESLOTDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::OEMCMBANDGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_OBSERVESLOTDISPLAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetCardTypeState = ::System::String* (*)(::POHHCLONHCI, const ::MethodInfo*);
    struct Hook_m_GetCardTypeState { static constexpr ::std::uintptr_t rva = 0xDF396B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCardTypeState"; using Fn = Fn_m_GetCardTypeState; };
    static ::System::String* m_GetCardTypeState(::POHHCLONHCI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_GETCARDTYPESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::POHHCLONHCI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_GETCARDTYPESTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetCardUpgradeState = ::System::String* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetCardUpgradeState { static constexpr ::std::uintptr_t rva = 0xDF39750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCardUpgradeState"; using Fn = Fn_m_GetCardUpgradeState; };
    static ::System::String* m_GetCardUpgradeState(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_GETCARDUPGRADESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_GETCARDUPGRADESTATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ConvertSelectedToState = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ConvertSelectedToState { static constexpr ::std::uintptr_t rva = 0xDF397E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertSelectedToState"; using Fn = Fn_m_ConvertSelectedToState; };
    ::System::String* m_ConvertSelectedToState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_CONVERTSELECTEDTOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_CONVERTSELECTEDTOSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCardNumberState = ::System::String* (*)(::NHKHPNIILCE, const ::MethodInfo*);
    struct Hook_m_GetCardNumberState { static constexpr ::std::uintptr_t rva = 0xDF39840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCardNumberState"; using Fn = Fn_m_GetCardNumberState; };
    static ::System::String* m_GetCardNumberState(::NHKHPNIILCE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_GETCARDNUMBERSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::NHKHPNIILCE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_GETCARDNUMBERSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_1 { static constexpr ::std::uintptr_t rva = 0xDF39950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_1"; using Fn = Fn_u_u_Populating_b_u_34_1; };
    ::System::Boolean u_u_Populating_b_u_34_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_4 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_4 { static constexpr ::std::uintptr_t rva = 0xDF39A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_4"; using Fn = Fn_u_u_Populating_b_u_34_4; };
    ::System::Boolean u_u_Populating_b_u_34_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_7 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_7 { static constexpr ::std::uintptr_t rva = 0xDF39B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_7"; using Fn = Fn_u_u_Populating_b_u_34_7; };
    ::System::Boolean u_u_Populating_b_u_34_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_10 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_10 { static constexpr ::std::uintptr_t rva = 0xDF39C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_10"; using Fn = Fn_u_u_Populating_b_u_34_10; };
    ::System::Boolean u_u_Populating_b_u_34_10(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_10_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_10_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_12 = ::Il2CppObject* (*)(void*, ::OEMCMBANDGL*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_12 { static constexpr ::std::uintptr_t rva = 0xDF39D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_12"; using Fn = Fn_u_u_Populating_b_u_34_12; };
    ::Il2CppObject* u_u_Populating_b_u_34_12(::OEMCMBANDGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_12_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OEMCMBANDGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_12_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_13 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_13 { static constexpr ::std::uintptr_t rva = 0xDF39DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_13"; using Fn = Fn_u_u_Populating_b_u_34_13; };
    ::System::Boolean u_u_Populating_b_u_34_13(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_13_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_13_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_16 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_16 { static constexpr ::std::uintptr_t rva = 0xDF39EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_16"; using Fn = Fn_u_u_Populating_b_u_34_16; };
    ::System::Boolean u_u_Populating_b_u_34_16(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_19 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_19 { static constexpr ::std::uintptr_t rva = 0xDF39F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_19"; using Fn = Fn_u_u_Populating_b_u_34_19; };
    ::System::Boolean u_u_Populating_b_u_34_19(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_19_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_19_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_22 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_22 { static constexpr ::std::uintptr_t rva = 0xDF3A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_22"; using Fn = Fn_u_u_Populating_b_u_34_22; };
    ::System::Boolean u_u_Populating_b_u_34_22(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_22_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_22_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_24 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_24 { static constexpr ::std::uintptr_t rva = 0xDF3A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_24"; using Fn = Fn_u_u_Populating_b_u_34_24; };
    ::System::Boolean u_u_Populating_b_u_34_24(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_24_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_24_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_25 = ::UnityEngine::Animation* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_25 { static constexpr ::std::uintptr_t rva = 0xDF3A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_25"; using Fn = Fn_u_u_Populating_b_u_34_25; };
    ::UnityEngine::Animation* u_u_Populating_b_u_34_25(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_25_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_25_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_26 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_26 { static constexpr ::std::uintptr_t rva = 0xDF3A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_26"; using Fn = Fn_u_u_Populating_b_u_34_26; };
    ::System::Boolean u_u_Populating_b_u_34_26(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_26_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_26_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_27 = ::UnityEngine::Animation* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_27 { static constexpr ::std::uintptr_t rva = 0xDF3A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_27"; using Fn = Fn_u_u_Populating_b_u_34_27; };
    ::UnityEngine::Animation* u_u_Populating_b_u_34_27(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_27_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_27_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_28 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_28 { static constexpr ::std::uintptr_t rva = 0xDF3A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_28"; using Fn = Fn_u_u_Populating_b_u_34_28; };
    ::System::Boolean u_u_Populating_b_u_34_28(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_28_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_28_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_29 = ::UnityEngine::Animation* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_29 { static constexpr ::std::uintptr_t rva = 0xDF3A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_29"; using Fn = Fn_u_u_Populating_b_u_34_29; };
    ::UnityEngine::Animation* u_u_Populating_b_u_34_29(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_29_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDITEMCONTROL_POPULATING_B_34_29_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonCardItemControl) == 0x120, "DiceyDungeonCardItemControl size mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_Button) == 0x60, "DiceyDungeonCardItemControl.m_Button offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_GlossaryButton) == 0x68, "DiceyDungeonCardItemControl.m_GlossaryButton offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_GlossaryShortcutButton) == 0x70, "DiceyDungeonCardItemControl.m_GlossaryShortcutButton offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_NavigationButton) == 0x78, "DiceyDungeonCardItemControl.m_NavigationButton offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_TitleText) == 0x80, "DiceyDungeonCardItemControl.m_TitleText offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_DescriptionText) == 0x88, "DiceyDungeonCardItemControl.m_DescriptionText offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_ValueText) == 0x90, "DiceyDungeonCardItemControl.m_ValueText offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_UseTimeUpgradeState) == 0x98, "DiceyDungeonCardItemControl.m_UseTimeUpgradeState offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_UseTimeIncreaseText) == 0xA0, "DiceyDungeonCardItemControl.m_UseTimeIncreaseText offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_SlotRestrictionUpgradeState) == 0xA8, "DiceyDungeonCardItemControl.m_SlotRestrictionUpgradeState offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_CardTypeState) == 0xB0, "DiceyDungeonCardItemControl.m_CardTypeState offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_CardUpgradeState) == 0xB8, "DiceyDungeonCardItemControl.m_CardUpgradeState offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_CardNumberState) == 0xC0, "DiceyDungeonCardItemControl.m_CardNumberState offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_SlotRuleText) == 0xC8, "DiceyDungeonCardItemControl.m_SlotRuleText offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_SlotAccumulatePointText) == 0xD0, "DiceyDungeonCardItemControl.m_SlotAccumulatePointText offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_PairNumPanelRoot) == 0xD8, "DiceyDungeonCardItemControl.m_PairNumPanelRoot offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_PairIconPanelRoot) == 0xE0, "DiceyDungeonCardItemControl.m_PairIconPanelRoot offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_PairNum1State) == 0xE8, "DiceyDungeonCardItemControl.m_PairNum1State offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_PairNum2State) == 0xF0, "DiceyDungeonCardItemControl.m_PairNum2State offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_CardSelectState) == 0xF8, "DiceyDungeonCardItemControl.m_CardSelectState offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_StateSelected) == 0x100, "DiceyDungeonCardItemControl.m_StateSelected offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_StateNotSelected) == 0x108, "DiceyDungeonCardItemControl.m_StateNotSelected offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_CoreMarkRoot) == 0x110, "DiceyDungeonCardItemControl.m_CoreMarkRoot offset mismatch");
static_assert(offsetof(DiceyDungeonCardItemControl, m_RootAnimation) == 0x118, "DiceyDungeonCardItemControl.m_RootAnimation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
