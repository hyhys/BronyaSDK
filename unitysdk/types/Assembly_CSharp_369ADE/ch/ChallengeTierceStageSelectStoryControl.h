#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeTierceStageSelectControlBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBFD8A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATECHALLENGETHEME_OFFSET UNITYSDK_OFFSET(0xDBFA2F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATECHALLENGETHEME_OFFSET UNITYSDK_OFFSET(0xDBFA330)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATECHALLENGEFEVERMAZEBUFFIDS_OFFSET UNITYSDK_OFFSET(0xDBFA440)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATECHALLENGEFEVERMAZEBUFFIDS_OFFSET UNITYSDK_OFFSET(0xDBFA480)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATECHALLENGE_OFFSET UNITYSDK_OFFSET(0xDBFA740)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATECHALLENGE_OFFSET UNITYSDK_OFFSET(0xDBFA780)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATESTAGEISFINAL_OFFSET UNITYSDK_OFFSET(0xDBFAE70)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGEISFINAL_OFFSET UNITYSDK_OFFSET(0xDBFAEB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATESTAGERESULT_OFFSET UNITYSDK_OFFSET(0xDBFB090)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGERESULT_OFFSET UNITYSDK_OFFSET(0xDBFB0D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATESTAGEBUFFID_OFFSET UNITYSDK_OFFSET(0xDBFB310)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGEBUFFID_OFFSET UNITYSDK_OFFSET(0xDBFB350)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET UNITYSDK_OFFSET(0xDBFB420)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET UNITYSDK_OFFSET(0xDBFB460)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATESTAGE_OFFSET UNITYSDK_OFFSET(0xDBFB640)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGE_OFFSET UNITYSDK_OFFSET(0xDBFB680)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDBFBB30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDBFBBB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_55_0_OFFSET UNITYSDK_OFFSET(0xDBFD900)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectStoryControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87007u;
    static constexpr ::std::size_t kSize = 0x190u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnClose = 0x48u;
    static constexpr ::std::size_t kField_m_BtnRoleDetail = 0x50u;
    static constexpr ::std::size_t kField_m_BtnConfirm = 0x58u;
    static constexpr ::std::size_t kField_m_Tabs = 0x60u;
    static constexpr ::std::size_t kField_m_GroupType = 0x68u;
    static constexpr ::std::size_t kField_m_TextName = 0x70u;
    static constexpr ::std::size_t kField_m_TextDesc = 0x78u;
    static constexpr ::std::size_t kField_m_NodeThemeBgRoot = 0x80u;
    static constexpr ::std::size_t kField_m_ThemeBgName = 0x88u;
    static constexpr ::std::size_t kField_m_PassTarget = 0x90u;
    static constexpr ::std::size_t kField_m_TargetList = 0x98u;
    static constexpr ::std::size_t kField_m_TextFeverRuleName = 0xA0u;
    static constexpr ::std::size_t kField_m_TextFeverRuleDesc = 0xA8u;
    static constexpr ::std::size_t kField_m_FeverMazeBuffs = 0xB0u;
    static constexpr ::std::size_t kField_m_TextStageName = 0xB8u;
    static constexpr ::std::size_t kField_m_TextIndex = 0xC0u;
    static constexpr ::std::size_t kField_m_NodesFinal = 0xC8u;
    static constexpr ::std::size_t kField_m_NodesNotFinal = 0xD0u;
    static constexpr ::std::size_t kField_m_NodePassed = 0xD8u;
    static constexpr ::std::size_t kField_m_NodeNotPassed = 0xE0u;
    static constexpr ::std::size_t kField_m_TextResult = 0xE8u;
    static constexpr ::std::size_t kField_m_TextIDNoResult = 0xF0u;
    static constexpr ::std::size_t kField_m_TextIDResult = 0x100u;
    static constexpr ::std::size_t kField_m_BtnEdit = 0x110u;
    static constexpr ::std::size_t kField_m_BtnBuff = 0x118u;
    static constexpr ::std::size_t kField_m_AvatarLineupSlots = 0x120u;
    static constexpr ::std::size_t kField_m_SwitcherBuff = 0x128u;
    static constexpr ::std::size_t kField_m_StateHasBuff = 0x130u;
    static constexpr ::std::size_t kField_m_StateNoBuff = 0x138u;
    static constexpr ::std::size_t kField_m_IconBuff = 0x140u;
    static constexpr ::std::size_t kField_m_BtnBoss = 0x148u;
    static constexpr ::std::size_t kField_m_TextBossLevel = 0x150u;
    static constexpr ::std::size_t kField_m_ImageBoss = 0x158u;
    static constexpr ::std::size_t kField_m_PrefabDamageType = 0x160u;
    static constexpr ::std::size_t kField_m_ListDamageType = 0x168u;
    static constexpr ::std::size_t kField_m_AnimSwitch = 0x170u;
    static constexpr ::std::size_t kField_m_AnimNameSwitch = 0x178u;
    static constexpr ::std::size_t kField_m_StageSwitchVfx = 0x180u;
    static constexpr ::std::size_t kField_m_Zone = 0x188u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBFD8A0u;
    static constexpr ::std::uintptr_t kRva_get_PrivateChallengeTheme = 0xDBFA2F0u;
    static constexpr ::std::uintptr_t kRva_set_PrivateChallengeTheme = 0xDBFA330u;
    static constexpr ::std::uintptr_t kRva_get_PrivateChallengeFeverMazeBuffIDs = 0xDBFA440u;
    static constexpr ::std::uintptr_t kRva_set_PrivateChallengeFeverMazeBuffIDs = 0xDBFA480u;
    static constexpr ::std::uintptr_t kRva_get_PrivateChallenge = 0xDBFA740u;
    static constexpr ::std::uintptr_t kRva_set_PrivateChallenge = 0xDBFA780u;
    static constexpr ::std::uintptr_t kRva_get_PrivateStageIsFinal = 0xDBFAE70u;
    static constexpr ::std::uintptr_t kRva_set_PrivateStageIsFinal = 0xDBFAEB0u;
    static constexpr ::std::uintptr_t kRva_get_PrivateStageResult = 0xDBFB090u;
    static constexpr ::std::uintptr_t kRva_set_PrivateStageResult = 0xDBFB0D0u;
    static constexpr ::std::uintptr_t kRva_get_PrivateStageBuffID = 0xDBFB310u;
    static constexpr ::std::uintptr_t kRva_set_PrivateStageBuffID = 0xDBFB350u;
    static constexpr ::std::uintptr_t kRva_get_PrivateStageRecommendDamageTypes = 0xDBFB420u;
    static constexpr ::std::uintptr_t kRva_set_PrivateStageRecommendDamageTypes = 0xDBFB460u;
    static constexpr ::std::uintptr_t kRva_get_PrivateStage = 0xDBFB640u;
    static constexpr ::std::uintptr_t kRva_set_PrivateStage = 0xDBFB680u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDBFBB30u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDBFBBB0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva__set_PrivateStageRecommendDamageTypes_b_u_55_0 = 0xDBFD900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectStoryControl_TypeDefinitionIndex = 87007u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectStoryControl : public ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectControlBase {
public:
    using u_u_c = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectStoryControl__u_u_c;
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x48
    ::RPG::Client::AnimatorButton* m_BtnRoleDetail; // 0x50
    ::RPG::Client::AnimatorButton* m_BtnConfirm; // 0x58
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabsControl* m_Tabs; // 0x60
    ::RPG::Client::Challenge::ChallengeGroupTypeNameControl* m_GroupType; // 0x68
    ::RPG::Client::LocalizedText* m_TextName; // 0x70
    ::RPG::Client::LocalizedText* m_TextDesc; // 0x78
    ::UnityEngine::RectTransform* m_NodeThemeBgRoot; // 0x80
    ::System::String* m_ThemeBgName; // 0x88
    ::RPG::Client::Challenge::ChallengeTargetInfoRowControl* m_PassTarget; // 0x90
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetListControl* m_TargetList; // 0x98
    ::RPG::Client::LocalizedText* m_TextFeverRuleName; // 0xA0
    ::RPG::Client::LocalizedText* m_TextFeverRuleDesc; // 0xA8
    ::RPG::Client::Challenge::Story::ChallengeStoryFeverMazeBuffIconGroupControl* m_FeverMazeBuffs; // 0xB0
    ::RPG::Client::LocalizedText* m_TextStageName; // 0xB8
    ::RPG::Client::LocalizedText* m_TextIndex; // 0xC0
    ::Il2CppList<::UnityEngine::RectTransform*>* m_NodesFinal; // 0xC8
    ::Il2CppList<::UnityEngine::RectTransform*>* m_NodesNotFinal; // 0xD0
    ::UnityEngine::RectTransform* m_NodePassed; // 0xD8
    ::UnityEngine::RectTransform* m_NodeNotPassed; // 0xE0
    ::RPG::Client::LocalizedText* m_TextResult; // 0xE8
    ::RPG::Client::TextID m_TextIDNoResult; // 0xF0
    ::RPG::Client::TextID m_TextIDResult; // 0x100
    ::RPG::Client::AnimatorButton* m_BtnEdit; // 0x110
    ::RPG::Client::AnimatorButton* m_BtnBuff; // 0x118
    ::RPG::Client::Challenge::MonoChallengeAvatarLineupSlotsControl* m_AvatarLineupSlots; // 0x120
    ::RPG::Client::MonoPrefabSwitcher* m_SwitcherBuff; // 0x128
    ::System::String* m_StateHasBuff; // 0x130
    ::System::String* m_StateNoBuff; // 0x138
    ::UnityEngine::UI::Image* m_IconBuff; // 0x140
    ::RPG::Client::AnimatorButton* m_BtnBoss; // 0x148
    ::RPG::Client::LocalizedText* m_TextBossLevel; // 0x150
    ::UnityEngine::UI::Image* m_ImageBoss; // 0x158
    ::RPG::Client::PrefabLoadMeta* m_PrefabDamageType; // 0x160
    ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl* m_ListDamageType; // 0x168
    ::UnityEngine::Animation* m_AnimSwitch; // 0x170
    ::System::String* m_AnimNameSwitch; // 0x178
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectStageSwitchVfxControl* m_StageSwitchVfx; // 0x180
    ::RPG::UINavigation::UINavigationZone* m_Zone; // 0x188
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBFD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrivateChallengeTheme = ::RPG::GameCore::ChallengeStoryThemeConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateChallengeTheme { static constexpr ::std::uintptr_t rva = 0xDBFA2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateChallengeTheme"; using Fn = Fn_get_PrivateChallengeTheme; };
    ::RPG::GameCore::ChallengeStoryThemeConfigRow* get_PrivateChallengeTheme(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATECHALLENGETHEME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeStoryThemeConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATECHALLENGETHEME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateChallengeTheme = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeStoryThemeConfigRow*, const ::MethodInfo*);
    struct Hook_set_PrivateChallengeTheme { static constexpr ::std::uintptr_t rva = 0xDBFA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateChallengeTheme"; using Fn = Fn_set_PrivateChallengeTheme; };
    ::System::Void set_PrivateChallengeTheme(::RPG::GameCore::ChallengeStoryThemeConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATECHALLENGETHEME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeStoryThemeConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATECHALLENGETHEME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateChallengeFeverMazeBuffIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateChallengeFeverMazeBuffIDs { static constexpr ::std::uintptr_t rva = 0xDBFA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateChallengeFeverMazeBuffIDs"; using Fn = Fn_get_PrivateChallengeFeverMazeBuffIDs; };
    ::Il2CppObject* get_PrivateChallengeFeverMazeBuffIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATECHALLENGEFEVERMAZEBUFFIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATECHALLENGEFEVERMAZEBUFFIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateChallengeFeverMazeBuffIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PrivateChallengeFeverMazeBuffIDs { static constexpr ::std::uintptr_t rva = 0xDBFA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateChallengeFeverMazeBuffIDs"; using Fn = Fn_set_PrivateChallengeFeverMazeBuffIDs; };
    ::System::Void set_PrivateChallengeFeverMazeBuffIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATECHALLENGEFEVERMAZEBUFFIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATECHALLENGEFEVERMAZEBUFFIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateChallenge = ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateChallenge { static constexpr ::std::uintptr_t rva = 0xDBFA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateChallenge"; using Fn = Fn_get_PrivateChallenge; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* get_PrivateChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATECHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATECHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateChallenge = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel*, const ::MethodInfo*);
    struct Hook_set_PrivateChallenge { static constexpr ::std::uintptr_t rva = 0xDBFA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateChallenge"; using Fn = Fn_set_PrivateChallenge; };
    ::System::Void set_PrivateChallenge(::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATECHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateStageIsFinal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateStageIsFinal { static constexpr ::std::uintptr_t rva = 0xDBFAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateStageIsFinal"; using Fn = Fn_get_PrivateStageIsFinal; };
    ::System::Boolean get_PrivateStageIsFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATESTAGEISFINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATESTAGEISFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateStageIsFinal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PrivateStageIsFinal { static constexpr ::std::uintptr_t rva = 0xDBFAEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateStageIsFinal"; using Fn = Fn_set_PrivateStageIsFinal; };
    ::System::Void set_PrivateStageIsFinal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGEISFINAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGEISFINAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateStageResult = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateStageResult { static constexpr ::std::uintptr_t rva = 0xDBFB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateStageResult"; using Fn = Fn_get_PrivateStageResult; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* get_PrivateStageResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATESTAGERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATESTAGERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateStageResult = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*);
    struct Hook_set_PrivateStageResult { static constexpr ::std::uintptr_t rva = 0xDBFB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateStageResult"; using Fn = Fn_set_PrivateStageResult; };
    ::System::Void set_PrivateStageResult(::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateStageBuffID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateStageBuffID { static constexpr ::std::uintptr_t rva = 0xDBFB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateStageBuffID"; using Fn = Fn_get_PrivateStageBuffID; };
    ::Il2CppObject* get_PrivateStageBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATESTAGEBUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATESTAGEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateStageBuffID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PrivateStageBuffID { static constexpr ::std::uintptr_t rva = 0xDBFB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateStageBuffID"; using Fn = Fn_set_PrivateStageBuffID; };
    ::System::Void set_PrivateStageBuffID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGEBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGEBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateStageRecommendDamageTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateStageRecommendDamageTypes { static constexpr ::std::uintptr_t rva = 0xDBFB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateStageRecommendDamageTypes"; using Fn = Fn_get_PrivateStageRecommendDamageTypes; };
    ::Il2CppObject* get_PrivateStageRecommendDamageTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateStageRecommendDamageTypes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PrivateStageRecommendDamageTypes { static constexpr ::std::uintptr_t rva = 0xDBFB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateStageRecommendDamageTypes"; using Fn = Fn_set_PrivateStageRecommendDamageTypes; };
    ::System::Void set_PrivateStageRecommendDamageTypes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateStage = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateStage { static constexpr ::std::uintptr_t rva = 0xDBFB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateStage"; using Fn = Fn_get_PrivateStage; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* get_PrivateStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATESTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_GET_PRIVATESTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateStage = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*);
    struct Hook_set_PrivateStage { static constexpr ::std::uintptr_t rva = 0xDBFB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateStage"; using Fn = Fn_set_PrivateStage; };
    ::System::Void set_PrivateStage(::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDBFBB30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDBFBBB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn__set_PrivateStageRecommendDamageTypes_b_u_55_0 = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook__set_PrivateStageRecommendDamageTypes_b_u_55_0 { static constexpr ::std::uintptr_t rva = 0xDBFD900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<set_PrivateStageRecommendDamageTypes>b__55_0"; using Fn = Fn__set_PrivateStageRecommendDamageTypes_b_u_55_0; };
    ::UnityEngine::GameObject* _set_PrivateStageRecommendDamageTypes_b_u_55_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_55_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_55_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectStoryControl) == 0x190, "ChallengeTierceStageSelectStoryControl size mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_BtnClose) == 0x48, "ChallengeTierceStageSelectStoryControl.m_BtnClose offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_BtnRoleDetail) == 0x50, "ChallengeTierceStageSelectStoryControl.m_BtnRoleDetail offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_BtnConfirm) == 0x58, "ChallengeTierceStageSelectStoryControl.m_BtnConfirm offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_Tabs) == 0x60, "ChallengeTierceStageSelectStoryControl.m_Tabs offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_GroupType) == 0x68, "ChallengeTierceStageSelectStoryControl.m_GroupType offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_TextName) == 0x70, "ChallengeTierceStageSelectStoryControl.m_TextName offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_TextDesc) == 0x78, "ChallengeTierceStageSelectStoryControl.m_TextDesc offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_NodeThemeBgRoot) == 0x80, "ChallengeTierceStageSelectStoryControl.m_NodeThemeBgRoot offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_ThemeBgName) == 0x88, "ChallengeTierceStageSelectStoryControl.m_ThemeBgName offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_PassTarget) == 0x90, "ChallengeTierceStageSelectStoryControl.m_PassTarget offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_TargetList) == 0x98, "ChallengeTierceStageSelectStoryControl.m_TargetList offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_TextFeverRuleName) == 0xA0, "ChallengeTierceStageSelectStoryControl.m_TextFeverRuleName offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_TextFeverRuleDesc) == 0xA8, "ChallengeTierceStageSelectStoryControl.m_TextFeverRuleDesc offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_FeverMazeBuffs) == 0xB0, "ChallengeTierceStageSelectStoryControl.m_FeverMazeBuffs offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_TextStageName) == 0xB8, "ChallengeTierceStageSelectStoryControl.m_TextStageName offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_TextIndex) == 0xC0, "ChallengeTierceStageSelectStoryControl.m_TextIndex offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_NodesFinal) == 0xC8, "ChallengeTierceStageSelectStoryControl.m_NodesFinal offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_NodesNotFinal) == 0xD0, "ChallengeTierceStageSelectStoryControl.m_NodesNotFinal offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_NodePassed) == 0xD8, "ChallengeTierceStageSelectStoryControl.m_NodePassed offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_NodeNotPassed) == 0xE0, "ChallengeTierceStageSelectStoryControl.m_NodeNotPassed offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_TextResult) == 0xE8, "ChallengeTierceStageSelectStoryControl.m_TextResult offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_TextIDNoResult) == 0xF0, "ChallengeTierceStageSelectStoryControl.m_TextIDNoResult offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_TextIDResult) == 0x100, "ChallengeTierceStageSelectStoryControl.m_TextIDResult offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_BtnEdit) == 0x110, "ChallengeTierceStageSelectStoryControl.m_BtnEdit offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_BtnBuff) == 0x118, "ChallengeTierceStageSelectStoryControl.m_BtnBuff offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_AvatarLineupSlots) == 0x120, "ChallengeTierceStageSelectStoryControl.m_AvatarLineupSlots offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_SwitcherBuff) == 0x128, "ChallengeTierceStageSelectStoryControl.m_SwitcherBuff offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_StateHasBuff) == 0x130, "ChallengeTierceStageSelectStoryControl.m_StateHasBuff offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_StateNoBuff) == 0x138, "ChallengeTierceStageSelectStoryControl.m_StateNoBuff offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_IconBuff) == 0x140, "ChallengeTierceStageSelectStoryControl.m_IconBuff offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_BtnBoss) == 0x148, "ChallengeTierceStageSelectStoryControl.m_BtnBoss offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_TextBossLevel) == 0x150, "ChallengeTierceStageSelectStoryControl.m_TextBossLevel offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_ImageBoss) == 0x158, "ChallengeTierceStageSelectStoryControl.m_ImageBoss offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_PrefabDamageType) == 0x160, "ChallengeTierceStageSelectStoryControl.m_PrefabDamageType offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_ListDamageType) == 0x168, "ChallengeTierceStageSelectStoryControl.m_ListDamageType offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_AnimSwitch) == 0x170, "ChallengeTierceStageSelectStoryControl.m_AnimSwitch offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_AnimNameSwitch) == 0x178, "ChallengeTierceStageSelectStoryControl.m_AnimNameSwitch offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_StageSwitchVfx) == 0x180, "ChallengeTierceStageSelectStoryControl.m_StageSwitchVfx offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectStoryControl, m_Zone) == 0x188, "ChallengeTierceStageSelectStoryControl.m_Zone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
