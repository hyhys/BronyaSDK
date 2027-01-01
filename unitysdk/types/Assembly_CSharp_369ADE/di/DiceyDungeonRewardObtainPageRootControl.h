#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ef/EFBHPAKGBAG.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF6F090)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF689B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF6C090)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATEREWARDSELECTION_OFFSET UNITYSDK_OFFSET(0xDF6D880)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_REFOCUSCURRENTREWARD_OFFSET UNITYSDK_OFFSET(0xDF6DCD0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_FOCUSFIRSTREWARD_OFFSET UNITYSDK_OFFSET(0xDF6DD90)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_OBSERVECURRENTHPRATIO_OFFSET UNITYSDK_OFFSET(0xDF6DE90)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_RESTOREENTRANCEEND_OFFSET UNITYSDK_OFFSET(0xDF6E040)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_HOLDBUTTONSATENTRANCESTART_OFFSET UNITYSDK_OFFSET(0xDF6E2D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_PRESETHEALTHCATCHUP_OFFSET UNITYSDK_OFFSET(0xDF6E4A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_TICKHEALTHCATCHUP_OFFSET UNITYSDK_OFFSET(0xDF6E800)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_PRESETHEALTHFILL_OFFSET UNITYSDK_OFFSET(0xDF6EB30)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_TICKHEALTHFILL_OFFSET UNITYSDK_OFFSET(0xDF6EDB0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_LERPHPRATIO_OFFSET UNITYSDK_OFFSET(0xDF6E9A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_TOHPRATIO_OFFSET UNITYSDK_OFFSET(0xDF6E790)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_CONVERTMODETOSTATE_OFFSET UNITYSDK_OFFSET(0xDF6EFC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_0_OFFSET UNITYSDK_OFFSET(0xDF6F140)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_1_OFFSET UNITYSDK_OFFSET(0xDF6F1E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_5_OFFSET UNITYSDK_OFFSET(0xDF6F2C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_7_OFFSET UNITYSDK_OFFSET(0xDF6F310)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_10_OFFSET UNITYSDK_OFFSET(0xDF6F360)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_13_OFFSET UNITYSDK_OFFSET(0xDF6F3B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_19_OFFSET UNITYSDK_OFFSET(0xDF6F540)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_20_OFFSET UNITYSDK_OFFSET(0xDF6F690)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_16_OFFSET UNITYSDK_OFFSET(0xDF6F6E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_22_OFFSET UNITYSDK_OFFSET(0xDF6F870)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_23_OFFSET UNITYSDK_OFFSET(0xDF6F8C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATEREWARDSELECTION_B_35_2_OFFSET UNITYSDK_OFFSET(0xDF6F960)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATEREWARDSELECTION_B_35_4_OFFSET UNITYSDK_OFFSET(0xDF6F9B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonRewardObtainPageRootControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86487u;
    static constexpr ::std::size_t kSize = 0x168u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PageState = 0x60u;
    static constexpr ::std::size_t kField_m_StateSkill = 0x68u;
    static constexpr ::std::size_t kField_m_StateMiracle = 0x70u;
    static constexpr ::std::size_t kField_m_SkillReward1 = 0x78u;
    static constexpr ::std::size_t kField_m_SkillReward2 = 0x80u;
    static constexpr ::std::size_t kField_m_SkillReward3 = 0x88u;
    static constexpr ::std::size_t kField_m_MiracleReward1 = 0x90u;
    static constexpr ::std::size_t kField_m_MiracleReward2 = 0x98u;
    static constexpr ::std::size_t kField_m_MiracleReward3 = 0xA0u;
    static constexpr ::std::size_t kField_m_ResetButton = 0xA8u;
    static constexpr ::std::size_t kField_m_ResetCountText = 0xB0u;
    static constexpr ::std::size_t kField_m_ResetTotalCountText = 0xB8u;
    static constexpr ::std::size_t kField_m_BagButton = 0xC0u;
    static constexpr ::std::size_t kField_m_ConfirmButton = 0xC8u;
    static constexpr ::std::size_t kField_m_GiveUpButton = 0xD0u;
    static constexpr ::std::size_t kField_m_GiveUpRecoverHPText = 0xD8u;
    static constexpr ::std::size_t kField_m_GiveUpCurrentHPText = 0xE0u;
    static constexpr ::std::size_t kField_m_GiveUpAddHPRoot = 0xE8u;
    static constexpr ::std::size_t kField_m_GiveUpAddHPText = 0xF0u;
    static constexpr ::std::size_t kField_m_GiveUpMaxHPText = 0xF8u;
    static constexpr ::std::size_t kField_m_GiveUpPreviousHPText = 0x100u;
    static constexpr ::std::size_t kField_m_RecoverHealthSlider = 0x108u;
    static constexpr ::std::size_t kField_m_HealthSlider = 0x110u;
    static constexpr ::std::size_t kField_m_GiveUpButtonAnimation = 0x118u;
    static constexpr ::std::size_t kField_m_GiveUpButtonAnimationTrigger = 0x120u;
    static constexpr ::std::size_t kField_m_ButtonPanelAnimation = 0x128u;
    static constexpr ::std::size_t kField_m_RootAnimation = 0x130u;
    static constexpr ::std::size_t kField_m_EntranceTrigger = 0x138u;
    static constexpr ::std::size_t kField_m_EntranceClip = 0x140u;
    static constexpr ::std::size_t kField_m_AutoRecoverClip = 0x148u;
    static constexpr ::std::size_t kField_m_GiveUpButtonEntranceClip = 0x150u;
    static constexpr ::std::size_t kField_m_GiveUpRecoverClip = 0x158u;
    static constexpr ::std::size_t kField_m_ButtonPanelEntranceClip = 0x160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF6F090u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF689B0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF6C090u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_PopulateRewardSelection = 0xDF6D880u;
    static constexpr ::std::uintptr_t kRva_m_RefocusCurrentReward = 0xDF6DCD0u;
    static constexpr ::std::uintptr_t kRva_m_FocusFirstReward = 0xDF6DD90u;
    static constexpr ::std::uintptr_t kRva_m_ObserveCurrentHPRatio = 0xDF6DE90u;
    static constexpr ::std::uintptr_t kRva_m_RestoreEntranceEnd = 0xDF6E040u;
    static constexpr ::std::uintptr_t kRva_m_HoldButtonsAtEntranceStart = 0xDF6E2D0u;
    static constexpr ::std::uintptr_t kRva_m_PresetHealthCatchUp = 0xDF6E4A0u;
    static constexpr ::std::uintptr_t kRva_m_TickHealthCatchUp = 0xDF6E800u;
    static constexpr ::std::uintptr_t kRva_m_PresetHealthFill = 0xDF6EB30u;
    static constexpr ::std::uintptr_t kRva_m_TickHealthFill = 0xDF6EDB0u;
    static constexpr ::std::uintptr_t kRva_m_LerpHPRatio = 0xDF6E9A0u;
    static constexpr ::std::uintptr_t kRva_m_ToHPRatio = 0xDF6E790u;
    static constexpr ::std::uintptr_t kRva_m_ConvertModeToState = 0xDF6EFC0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_0 = 0xDF6F140u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_1 = 0xDF6F1E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_5 = 0xDF6F2C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_7 = 0xDF6F310u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_10 = 0xDF6F360u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_13 = 0xDF6F3B0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_19 = 0xDF6F540u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_20 = 0xDF6F690u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_16 = 0xDF6F6E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_22 = 0xDF6F870u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_34_23 = 0xDF6F8C0u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateRewardSelection_b_u_35_2 = 0xDF6F960u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateRewardSelection_b_u_35_4 = 0xDF6F9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonRewardObtainPageRootControl_TypeDefinitionIndex = 86487u;
#pragma pack(push, 1)
class DiceyDungeonRewardObtainPageRootControl : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::DiceyDungeon::DiceyDungeonRewardObtainPageRootControl__u_u_O;
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonRewardObtainPageRootControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::UIStateCtrl* m_PageState; // 0x60
    ::System::String* m_StateSkill; // 0x68
    ::System::String* m_StateMiracle; // 0x70
    ::RPG::Client::DiceyDungeon::DiceyDungeonCardItemControl* m_SkillReward1; // 0x78
    ::RPG::Client::DiceyDungeon::DiceyDungeonCardItemControl* m_SkillReward2; // 0x80
    ::RPG::Client::DiceyDungeon::DiceyDungeonCardItemControl* m_SkillReward3; // 0x88
    ::RPG::Client::DiceyDungeon::DiceyDungeonCardMiracleItemControl* m_MiracleReward1; // 0x90
    ::RPG::Client::DiceyDungeon::DiceyDungeonCardMiracleItemControl* m_MiracleReward2; // 0x98
    ::RPG::Client::DiceyDungeon::DiceyDungeonCardMiracleItemControl* m_MiracleReward3; // 0xA0
    ::RPG::Client::AnimatorButton* m_ResetButton; // 0xA8
    ::RPG::Client::LocalizedText* m_ResetCountText; // 0xB0
    ::RPG::Client::LocalizedText* m_ResetTotalCountText; // 0xB8
    ::RPG::Client::AnimatorButton* m_BagButton; // 0xC0
    ::RPG::Client::AnimatorButton* m_ConfirmButton; // 0xC8
    ::RPG::Client::AnimatorButton* m_GiveUpButton; // 0xD0
    ::RPG::Client::LocalizedText* m_GiveUpRecoverHPText; // 0xD8
    ::RPG::Client::LocalizedText* m_GiveUpCurrentHPText; // 0xE0
    ::UnityEngine::RectTransform* m_GiveUpAddHPRoot; // 0xE8
    ::RPG::Client::LocalizedText* m_GiveUpAddHPText; // 0xF0
    ::RPG::Client::LocalizedText* m_GiveUpMaxHPText; // 0xF8
    ::RPG::Client::LocalizedText* m_GiveUpPreviousHPText; // 0x100
    ::UnityEngine::UI::Slider* m_RecoverHealthSlider; // 0x108
    ::UnityEngine::UI::Slider* m_HealthSlider; // 0x110
    ::UnityEngine::Animation* m_GiveUpButtonAnimation; // 0x118
    ::RPG::Client::MonoAnimationTrigger* m_GiveUpButtonAnimationTrigger; // 0x120
    ::UnityEngine::Animation* m_ButtonPanelAnimation; // 0x128
    ::UnityEngine::Animation* m_RootAnimation; // 0x130
    ::RPG::Client::MonoAnimationTrigger* m_EntranceTrigger; // 0x138
    ::System::String* m_EntranceClip; // 0x140
    ::System::String* m_AutoRecoverClip; // 0x148
    ::System::String* m_GiveUpButtonEntranceClip; // 0x150
    ::System::String* m_GiveUpRecoverClip; // 0x158
    ::System::String* m_ButtonPanelEntranceClip; // 0x160
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF6F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF689B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF6C090u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_PopulateRewardSelection = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PopulateRewardSelection { static constexpr ::std::uintptr_t rva = 0xDF6D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PopulateRewardSelection"; using Fn = Fn_m_PopulateRewardSelection; };
    ::System::Void m_PopulateRewardSelection(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATEREWARDSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATEREWARDSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefocusCurrentReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefocusCurrentReward { static constexpr ::std::uintptr_t rva = 0xDF6DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefocusCurrentReward"; using Fn = Fn_m_RefocusCurrentReward; };
    ::System::Void m_RefocusCurrentReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_REFOCUSCURRENTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_REFOCUSCURRENTREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FocusFirstReward = ::System::Void (*)(void*, ::OLMIEDFGMMD*, const ::MethodInfo*);
    struct Hook_m_FocusFirstReward { static constexpr ::std::uintptr_t rva = 0xDF6DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FocusFirstReward"; using Fn = Fn_m_FocusFirstReward; };
    ::System::Void m_FocusFirstReward(::OLMIEDFGMMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_FOCUSFIRSTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLMIEDFGMMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_FOCUSFIRSTREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ObserveCurrentHPRatio = ::Il2CppObject* (*)(::OLMIEDFGMMD*, const ::MethodInfo*);
    struct Hook_m_ObserveCurrentHPRatio { static constexpr ::std::uintptr_t rva = 0xDF6DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ObserveCurrentHPRatio"; using Fn = Fn_m_ObserveCurrentHPRatio; };
    static ::Il2CppObject* m_ObserveCurrentHPRatio(::OLMIEDFGMMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_OBSERVECURRENTHPRATIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::OLMIEDFGMMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_OBSERVECURRENTHPRATIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_RestoreEntranceEnd = ::System::Void (*)(void*, ::OLMIEDFGMMD*, const ::MethodInfo*);
    struct Hook_m_RestoreEntranceEnd { static constexpr ::std::uintptr_t rva = 0xDF6E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestoreEntranceEnd"; using Fn = Fn_m_RestoreEntranceEnd; };
    ::System::Void m_RestoreEntranceEnd(::OLMIEDFGMMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_RESTOREENTRANCEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLMIEDFGMMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_RESTOREENTRANCEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HoldButtonsAtEntranceStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HoldButtonsAtEntranceStart { static constexpr ::std::uintptr_t rva = 0xDF6E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HoldButtonsAtEntranceStart"; using Fn = Fn_m_HoldButtonsAtEntranceStart; };
    ::System::Void m_HoldButtonsAtEntranceStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_HOLDBUTTONSATENTRANCESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_HOLDBUTTONSATENTRANCESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PresetHealthCatchUp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PresetHealthCatchUp { static constexpr ::std::uintptr_t rva = 0xDF6E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PresetHealthCatchUp"; using Fn = Fn_m_PresetHealthCatchUp; };
    ::System::Void m_PresetHealthCatchUp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_PRESETHEALTHCATCHUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_PRESETHEALTHCATCHUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickHealthCatchUp = ::System::Void (*)(void*, ::EFBHPAKGBAG, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TickHealthCatchUp { static constexpr ::std::uintptr_t rva = 0xDF6E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickHealthCatchUp"; using Fn = Fn_m_TickHealthCatchUp; };
    ::System::Void m_TickHealthCatchUp(::EFBHPAKGBAG a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_TICKHEALTHCATCHUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFBHPAKGBAG, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_TICKHEALTHCATCHUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PresetHealthFill = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PresetHealthFill { static constexpr ::std::uintptr_t rva = 0xDF6EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PresetHealthFill"; using Fn = Fn_m_PresetHealthFill; };
    ::System::Void m_PresetHealthFill(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_PRESETHEALTHFILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_PRESETHEALTHFILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickHealthFill = ::System::Void (*)(void*, ::EFBHPAKGBAG, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TickHealthFill { static constexpr ::std::uintptr_t rva = 0xDF6EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickHealthFill"; using Fn = Fn_m_TickHealthFill; };
    ::System::Void m_TickHealthFill(::EFBHPAKGBAG a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_TICKHEALTHFILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFBHPAKGBAG, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_TICKHEALTHFILL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LerpHPRatio = ::System::Single (*)(::LEAPHHFDEID*, ::EFBHPAKGBAG, const ::MethodInfo*);
    struct Hook_m_LerpHPRatio { static constexpr ::std::uintptr_t rva = 0xDF6E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LerpHPRatio"; using Fn = Fn_m_LerpHPRatio; };
    static ::System::Single m_LerpHPRatio(::LEAPHHFDEID* a1, ::EFBHPAKGBAG a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_LERPHPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::LEAPHHFDEID*, ::EFBHPAKGBAG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_LERPHPRATIO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ToHPRatio = ::System::Single (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ToHPRatio { static constexpr ::std::uintptr_t rva = 0xDF6E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToHPRatio"; using Fn = Fn_m_ToHPRatio; };
    static ::System::Single m_ToHPRatio(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_TOHPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_TOHPRATIO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ConvertModeToState = ::System::String* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardObtainMode, const ::MethodInfo*);
    struct Hook_m_ConvertModeToState { static constexpr ::std::uintptr_t rva = 0xDF6EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertModeToState"; using Fn = Fn_m_ConvertModeToState; };
    ::System::String* m_ConvertModeToState(::RPG::Client::DiceyDungeon::DiceyDungeonRewardObtainMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_CONVERTMODETOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardObtainMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_CONVERTMODETOSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_0 = ::Il2CppObject* (*)(void*, ::OLMIEDFGMMD*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xDF6F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_0"; using Fn = Fn_u_u_Populating_b_u_34_0; };
    ::Il2CppObject* u_u_Populating_b_u_34_0(::OLMIEDFGMMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OLMIEDFGMMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_1 { static constexpr ::std::uintptr_t rva = 0xDF6F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_1"; using Fn = Fn_u_u_Populating_b_u_34_1; };
    ::System::Boolean u_u_Populating_b_u_34_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_5 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_5 { static constexpr ::std::uintptr_t rva = 0xDF6F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_5"; using Fn = Fn_u_u_Populating_b_u_34_5; };
    ::System::Void u_u_Populating_b_u_34_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_7 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_7 { static constexpr ::std::uintptr_t rva = 0xDF6F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_7"; using Fn = Fn_u_u_Populating_b_u_34_7; };
    ::System::Void u_u_Populating_b_u_34_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_7_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_10 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_10 { static constexpr ::std::uintptr_t rva = 0xDF6F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_10"; using Fn = Fn_u_u_Populating_b_u_34_10; };
    ::Il2CppObject* u_u_Populating_b_u_34_10(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_10_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_10_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_13 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_13 { static constexpr ::std::uintptr_t rva = 0xDF6F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_13"; using Fn = Fn_u_u_Populating_b_u_34_13; };
    ::Il2CppObject* u_u_Populating_b_u_34_13(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_13_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_13_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_19 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_19 { static constexpr ::std::uintptr_t rva = 0xDF6F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_19"; using Fn = Fn_u_u_Populating_b_u_34_19; };
    ::Il2CppObject* u_u_Populating_b_u_34_19(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_19_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_19_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_20 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_20 { static constexpr ::std::uintptr_t rva = 0xDF6F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_20"; using Fn = Fn_u_u_Populating_b_u_34_20; };
    ::Il2CppObject* u_u_Populating_b_u_34_20(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_20_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_20_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_16 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_16 { static constexpr ::std::uintptr_t rva = 0xDF6F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_16"; using Fn = Fn_u_u_Populating_b_u_34_16; };
    ::Il2CppObject* u_u_Populating_b_u_34_16(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_16_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_22 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_22 { static constexpr ::std::uintptr_t rva = 0xDF6F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_22"; using Fn = Fn_u_u_Populating_b_u_34_22; };
    ::Il2CppObject* u_u_Populating_b_u_34_22(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_22_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_22_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_34_23 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_34_23 { static constexpr ::std::uintptr_t rva = 0xDF6F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__34_23"; using Fn = Fn_u_u_Populating_b_u_34_23; };
    ::Il2CppObject* u_u_Populating_b_u_34_23(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_23_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATING_B_34_23_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateRewardSelection_b_u_35_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_PopulateRewardSelection_b_u_35_2 { static constexpr ::std::uintptr_t rva = 0xDF6F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateRewardSelection>b__35_2"; using Fn = Fn_u_u_PopulateRewardSelection_b_u_35_2; };
    ::System::Void u_u_PopulateRewardSelection_b_u_35_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATEREWARDSELECTION_B_35_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATEREWARDSELECTION_B_35_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateRewardSelection_b_u_35_4 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_PopulateRewardSelection_b_u_35_4 { static constexpr ::std::uintptr_t rva = 0xDF6F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateRewardSelection>b__35_4"; using Fn = Fn_u_u_PopulateRewardSelection_b_u_35_4; };
    ::System::Void u_u_PopulateRewardSelection_b_u_35_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATEREWARDSELECTION_B_35_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDOBTAINPAGEROOTCONTROL_POPULATEREWARDSELECTION_B_35_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonRewardObtainPageRootControl) == 0x168, "DiceyDungeonRewardObtainPageRootControl size mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_PageState) == 0x60, "DiceyDungeonRewardObtainPageRootControl.m_PageState offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_StateSkill) == 0x68, "DiceyDungeonRewardObtainPageRootControl.m_StateSkill offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_StateMiracle) == 0x70, "DiceyDungeonRewardObtainPageRootControl.m_StateMiracle offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_SkillReward1) == 0x78, "DiceyDungeonRewardObtainPageRootControl.m_SkillReward1 offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_SkillReward2) == 0x80, "DiceyDungeonRewardObtainPageRootControl.m_SkillReward2 offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_SkillReward3) == 0x88, "DiceyDungeonRewardObtainPageRootControl.m_SkillReward3 offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_MiracleReward1) == 0x90, "DiceyDungeonRewardObtainPageRootControl.m_MiracleReward1 offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_MiracleReward2) == 0x98, "DiceyDungeonRewardObtainPageRootControl.m_MiracleReward2 offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_MiracleReward3) == 0xA0, "DiceyDungeonRewardObtainPageRootControl.m_MiracleReward3 offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_ResetButton) == 0xA8, "DiceyDungeonRewardObtainPageRootControl.m_ResetButton offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_ResetCountText) == 0xB0, "DiceyDungeonRewardObtainPageRootControl.m_ResetCountText offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_ResetTotalCountText) == 0xB8, "DiceyDungeonRewardObtainPageRootControl.m_ResetTotalCountText offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_BagButton) == 0xC0, "DiceyDungeonRewardObtainPageRootControl.m_BagButton offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_ConfirmButton) == 0xC8, "DiceyDungeonRewardObtainPageRootControl.m_ConfirmButton offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_GiveUpButton) == 0xD0, "DiceyDungeonRewardObtainPageRootControl.m_GiveUpButton offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_GiveUpRecoverHPText) == 0xD8, "DiceyDungeonRewardObtainPageRootControl.m_GiveUpRecoverHPText offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_GiveUpCurrentHPText) == 0xE0, "DiceyDungeonRewardObtainPageRootControl.m_GiveUpCurrentHPText offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_GiveUpAddHPRoot) == 0xE8, "DiceyDungeonRewardObtainPageRootControl.m_GiveUpAddHPRoot offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_GiveUpAddHPText) == 0xF0, "DiceyDungeonRewardObtainPageRootControl.m_GiveUpAddHPText offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_GiveUpMaxHPText) == 0xF8, "DiceyDungeonRewardObtainPageRootControl.m_GiveUpMaxHPText offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_GiveUpPreviousHPText) == 0x100, "DiceyDungeonRewardObtainPageRootControl.m_GiveUpPreviousHPText offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_RecoverHealthSlider) == 0x108, "DiceyDungeonRewardObtainPageRootControl.m_RecoverHealthSlider offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_HealthSlider) == 0x110, "DiceyDungeonRewardObtainPageRootControl.m_HealthSlider offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_GiveUpButtonAnimation) == 0x118, "DiceyDungeonRewardObtainPageRootControl.m_GiveUpButtonAnimation offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_GiveUpButtonAnimationTrigger) == 0x120, "DiceyDungeonRewardObtainPageRootControl.m_GiveUpButtonAnimationTrigger offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_ButtonPanelAnimation) == 0x128, "DiceyDungeonRewardObtainPageRootControl.m_ButtonPanelAnimation offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_RootAnimation) == 0x130, "DiceyDungeonRewardObtainPageRootControl.m_RootAnimation offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_EntranceTrigger) == 0x138, "DiceyDungeonRewardObtainPageRootControl.m_EntranceTrigger offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_EntranceClip) == 0x140, "DiceyDungeonRewardObtainPageRootControl.m_EntranceClip offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_AutoRecoverClip) == 0x148, "DiceyDungeonRewardObtainPageRootControl.m_AutoRecoverClip offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_GiveUpButtonEntranceClip) == 0x150, "DiceyDungeonRewardObtainPageRootControl.m_GiveUpButtonEntranceClip offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_GiveUpRecoverClip) == 0x158, "DiceyDungeonRewardObtainPageRootControl.m_GiveUpRecoverClip offset mismatch");
static_assert(offsetof(DiceyDungeonRewardObtainPageRootControl, m_ButtonPanelEntranceClip) == 0x160, "DiceyDungeonRewardObtainPageRootControl.m_ButtonPanelEntranceClip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
