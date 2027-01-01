#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeTierceStageSelectControlBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBF71F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATECHALLENGE_OFFSET UNITYSDK_OFFSET(0xDBF3270)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATECHALLENGE_OFFSET UNITYSDK_OFFSET(0xDBF32B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATESTAGEISFINAL_OFFSET UNITYSDK_OFFSET(0xDBF38F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGEISFINAL_OFFSET UNITYSDK_OFFSET(0xDBF3930)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATESTAGERESULT_OFFSET UNITYSDK_OFFSET(0xDBF3A80)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGERESULT_OFFSET UNITYSDK_OFFSET(0xDBF3AC0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATESTAGEBUFFID_OFFSET UNITYSDK_OFFSET(0xDBF3C90)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGEBUFFID_OFFSET UNITYSDK_OFFSET(0xDBF3CD0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET UNITYSDK_OFFSET(0xDBF3DA0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET UNITYSDK_OFFSET(0xDBF3DE0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATESTAGE_OFFSET UNITYSDK_OFFSET(0xDBF3FC0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGE_OFFSET UNITYSDK_OFFSET(0xDBF4000)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDBF4B90)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDBF4C70)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_49_0_OFFSET UNITYSDK_OFFSET(0xDBF72F0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectBossControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87000u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Switcher = 0x48u;
    static constexpr ::std::size_t kField_m_StateTierce = 0x50u;
    static constexpr ::std::size_t kField_m_TextSubtitle = 0x58u;
    static constexpr ::std::size_t kField_m_TextIDSubtitle = 0x60u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x70u;
    static constexpr ::std::size_t kField_m_BtnRoleDetail = 0x78u;
    static constexpr ::std::size_t kField_m_BtnConfirm = 0x80u;
    static constexpr ::std::size_t kField_m_Tabs = 0x88u;
    static constexpr ::std::size_t kField_m_FocusChangeDetect = 0x90u;
    static constexpr ::std::size_t kField_m_GroupType = 0x98u;
    static constexpr ::std::size_t kField_m_TextGroupName = 0xA0u;
    static constexpr ::std::size_t kField_m_TextIndexInGroup = 0xA8u;
    static constexpr ::std::size_t kField_m_TextDesc = 0xB0u;
    static constexpr ::std::size_t kField_m_PassTarget = 0xB8u;
    static constexpr ::std::size_t kField_m_TextPassTarget = 0xC0u;
    static constexpr ::std::size_t kField_m_TextIDPassTarget = 0xC8u;
    static constexpr ::std::size_t kField_m_TargetList = 0xD8u;
    static constexpr ::std::size_t kField_m_TextStageName = 0xE0u;
    static constexpr ::std::size_t kField_m_NodesFinal = 0xE8u;
    static constexpr ::std::size_t kField_m_NodeNotFinal = 0xF0u;
    static constexpr ::std::size_t kField_m_TextResult = 0xF8u;
    static constexpr ::std::size_t kField_m_TextIDNoResult = 0x100u;
    static constexpr ::std::size_t kField_m_TextIDResult = 0x110u;
    static constexpr ::std::size_t kField_m_BtnEdit = 0x120u;
    static constexpr ::std::size_t kField_m_BtnBuff = 0x128u;
    static constexpr ::std::size_t kField_m_AvatarLineupSlots = 0x130u;
    static constexpr ::std::size_t kField_m_SwitcherBuff = 0x138u;
    static constexpr ::std::size_t kField_m_StateHasBuff = 0x140u;
    static constexpr ::std::size_t kField_m_StateNoBuff = 0x148u;
    static constexpr ::std::size_t kField_m_IconBuff = 0x150u;
    static constexpr ::std::size_t kField_m_BtnBoss = 0x158u;
    static constexpr ::std::size_t kField_m_BtnGuide = 0x160u;
    static constexpr ::std::size_t kField_m_TextBossLevel = 0x168u;
    static constexpr ::std::size_t kField_m_PrefabDamageType = 0x170u;
    static constexpr ::std::size_t kField_m_ListDamageType = 0x178u;
    static constexpr ::std::size_t kField_m_BossTagList = 0x180u;
    static constexpr ::std::size_t kField_m_StageSwitchVfx = 0x188u;
    static constexpr ::std::size_t kField_m_Zone = 0x190u;
    static constexpr ::std::size_t kField_m_RebuildLayout = 0x198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBF71F0u;
    static constexpr ::std::uintptr_t kRva_get_PrivateChallenge = 0xDBF3270u;
    static constexpr ::std::uintptr_t kRva_set_PrivateChallenge = 0xDBF32B0u;
    static constexpr ::std::uintptr_t kRva_get_PrivateStageIsFinal = 0xDBF38F0u;
    static constexpr ::std::uintptr_t kRva_set_PrivateStageIsFinal = 0xDBF3930u;
    static constexpr ::std::uintptr_t kRva_get_PrivateStageResult = 0xDBF3A80u;
    static constexpr ::std::uintptr_t kRva_set_PrivateStageResult = 0xDBF3AC0u;
    static constexpr ::std::uintptr_t kRva_get_PrivateStageBuffID = 0xDBF3C90u;
    static constexpr ::std::uintptr_t kRva_set_PrivateStageBuffID = 0xDBF3CD0u;
    static constexpr ::std::uintptr_t kRva_get_PrivateStageRecommendDamageTypes = 0xDBF3DA0u;
    static constexpr ::std::uintptr_t kRva_set_PrivateStageRecommendDamageTypes = 0xDBF3DE0u;
    static constexpr ::std::uintptr_t kRva_get_PrivateStage = 0xDBF3FC0u;
    static constexpr ::std::uintptr_t kRva_set_PrivateStage = 0xDBF4000u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDBF4B90u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDBF4C70u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva__set_PrivateStageRecommendDamageTypes_b_u_49_0 = 0xDBF72F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectBossControl_TypeDefinitionIndex = 87000u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectBossControl : public ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectControlBase {
public:
    using u_u_c = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectBossControl__u_u_c;
    ::RPG::Client::MonoPrefabSwitcher* m_Switcher; // 0x48
    ::System::String* m_StateTierce; // 0x50
    ::RPG::Client::LocalizedText* m_TextSubtitle; // 0x58
    ::RPG::Client::TextID m_TextIDSubtitle; // 0x60
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnRoleDetail; // 0x78
    ::RPG::Client::AnimatorButton* m_BtnConfirm; // 0x80
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabsControl* m_Tabs; // 0x88
    ::RPG::Client::Challenge::ChallengeFocusChangeDetectControl* m_FocusChangeDetect; // 0x90
    ::RPG::Client::Challenge::ChallengeGroupTypeNameControl* m_GroupType; // 0x98
    ::RPG::Client::LocalizedText* m_TextGroupName; // 0xA0
    ::RPG::Client::LocalizedText* m_TextIndexInGroup; // 0xA8
    ::RPG::Client::LocalizedText* m_TextDesc; // 0xB0
    ::RPG::Client::Challenge::ChallengeTargetInfoRowControl* m_PassTarget; // 0xB8
    ::RPG::Client::LocalizedText* m_TextPassTarget; // 0xC0
    ::RPG::Client::TextID m_TextIDPassTarget; // 0xC8
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetListControl* m_TargetList; // 0xD8
    ::RPG::Client::LocalizedText* m_TextStageName; // 0xE0
    ::Il2CppList<::UnityEngine::RectTransform*>* m_NodesFinal; // 0xE8
    ::UnityEngine::RectTransform* m_NodeNotFinal; // 0xF0
    ::RPG::Client::LocalizedText* m_TextResult; // 0xF8
    ::RPG::Client::TextID m_TextIDNoResult; // 0x100
    ::RPG::Client::TextID m_TextIDResult; // 0x110
    ::RPG::Client::AnimatorButton* m_BtnEdit; // 0x120
    ::RPG::Client::AnimatorButton* m_BtnBuff; // 0x128
    ::RPG::Client::Challenge::MonoChallengeAvatarLineupSlotsControl* m_AvatarLineupSlots; // 0x130
    ::RPG::Client::MonoPrefabSwitcher* m_SwitcherBuff; // 0x138
    ::System::String* m_StateHasBuff; // 0x140
    ::System::String* m_StateNoBuff; // 0x148
    ::UnityEngine::UI::Image* m_IconBuff; // 0x150
    ::RPG::Client::AnimatorButton* m_BtnBoss; // 0x158
    ::RPG::Client::AnimatorButton* m_BtnGuide; // 0x160
    ::RPG::Client::LocalizedText* m_TextBossLevel; // 0x168
    ::RPG::Client::PrefabLoadMeta* m_PrefabDamageType; // 0x170
    ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl* m_ListDamageType; // 0x178
    ::RPG::Client::Challenge::Boss::ChallengeBossGuideTagListControl* m_BossTagList; // 0x180
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectStageSwitchVfxControl* m_StageSwitchVfx; // 0x188
    ::RPG::UINavigation::UINavigationZone* m_Zone; // 0x190
    ::UnityEngine::RectTransform* m_RebuildLayout; // 0x198
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBF71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrivateChallenge = ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateChallenge { static constexpr ::std::uintptr_t rva = 0xDBF3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateChallenge"; using Fn = Fn_get_PrivateChallenge; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* get_PrivateChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATECHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATECHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateChallenge = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel*, const ::MethodInfo*);
    struct Hook_set_PrivateChallenge { static constexpr ::std::uintptr_t rva = 0xDBF32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateChallenge"; using Fn = Fn_set_PrivateChallenge; };
    ::System::Void set_PrivateChallenge(::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATECHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateStageIsFinal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateStageIsFinal { static constexpr ::std::uintptr_t rva = 0xDBF38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateStageIsFinal"; using Fn = Fn_get_PrivateStageIsFinal; };
    ::System::Boolean get_PrivateStageIsFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATESTAGEISFINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATESTAGEISFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateStageIsFinal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PrivateStageIsFinal { static constexpr ::std::uintptr_t rva = 0xDBF3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateStageIsFinal"; using Fn = Fn_set_PrivateStageIsFinal; };
    ::System::Void set_PrivateStageIsFinal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGEISFINAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGEISFINAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateStageResult = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateStageResult { static constexpr ::std::uintptr_t rva = 0xDBF3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateStageResult"; using Fn = Fn_get_PrivateStageResult; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* get_PrivateStageResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATESTAGERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATESTAGERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateStageResult = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*);
    struct Hook_set_PrivateStageResult { static constexpr ::std::uintptr_t rva = 0xDBF3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateStageResult"; using Fn = Fn_set_PrivateStageResult; };
    ::System::Void set_PrivateStageResult(::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateStageBuffID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateStageBuffID { static constexpr ::std::uintptr_t rva = 0xDBF3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateStageBuffID"; using Fn = Fn_get_PrivateStageBuffID; };
    ::Il2CppObject* get_PrivateStageBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATESTAGEBUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATESTAGEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateStageBuffID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PrivateStageBuffID { static constexpr ::std::uintptr_t rva = 0xDBF3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateStageBuffID"; using Fn = Fn_set_PrivateStageBuffID; };
    ::System::Void set_PrivateStageBuffID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGEBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGEBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateStageRecommendDamageTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateStageRecommendDamageTypes { static constexpr ::std::uintptr_t rva = 0xDBF3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateStageRecommendDamageTypes"; using Fn = Fn_get_PrivateStageRecommendDamageTypes; };
    ::Il2CppObject* get_PrivateStageRecommendDamageTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateStageRecommendDamageTypes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PrivateStageRecommendDamageTypes { static constexpr ::std::uintptr_t rva = 0xDBF3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateStageRecommendDamageTypes"; using Fn = Fn_set_PrivateStageRecommendDamageTypes; };
    ::System::Void set_PrivateStageRecommendDamageTypes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateStage = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateStage { static constexpr ::std::uintptr_t rva = 0xDBF3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateStage"; using Fn = Fn_get_PrivateStage; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* get_PrivateStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATESTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_GET_PRIVATESTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateStage = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*);
    struct Hook_set_PrivateStage { static constexpr ::std::uintptr_t rva = 0xDBF4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateStage"; using Fn = Fn_set_PrivateStage; };
    ::System::Void set_PrivateStage(::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDBF4B90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDBF4C70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn__set_PrivateStageRecommendDamageTypes_b_u_49_0 = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook__set_PrivateStageRecommendDamageTypes_b_u_49_0 { static constexpr ::std::uintptr_t rva = 0xDBF72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<set_PrivateStageRecommendDamageTypes>b__49_0"; using Fn = Fn__set_PrivateStageRecommendDamageTypes_b_u_49_0; };
    ::UnityEngine::GameObject* _set_PrivateStageRecommendDamageTypes_b_u_49_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_49_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_49_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectBossControl) == 0x1A0, "ChallengeTierceStageSelectBossControl size mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_Switcher) == 0x48, "ChallengeTierceStageSelectBossControl.m_Switcher offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_StateTierce) == 0x50, "ChallengeTierceStageSelectBossControl.m_StateTierce offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_TextSubtitle) == 0x58, "ChallengeTierceStageSelectBossControl.m_TextSubtitle offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_TextIDSubtitle) == 0x60, "ChallengeTierceStageSelectBossControl.m_TextIDSubtitle offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_BtnClose) == 0x70, "ChallengeTierceStageSelectBossControl.m_BtnClose offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_BtnRoleDetail) == 0x78, "ChallengeTierceStageSelectBossControl.m_BtnRoleDetail offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_BtnConfirm) == 0x80, "ChallengeTierceStageSelectBossControl.m_BtnConfirm offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_Tabs) == 0x88, "ChallengeTierceStageSelectBossControl.m_Tabs offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_FocusChangeDetect) == 0x90, "ChallengeTierceStageSelectBossControl.m_FocusChangeDetect offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_GroupType) == 0x98, "ChallengeTierceStageSelectBossControl.m_GroupType offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_TextGroupName) == 0xA0, "ChallengeTierceStageSelectBossControl.m_TextGroupName offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_TextIndexInGroup) == 0xA8, "ChallengeTierceStageSelectBossControl.m_TextIndexInGroup offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_TextDesc) == 0xB0, "ChallengeTierceStageSelectBossControl.m_TextDesc offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_PassTarget) == 0xB8, "ChallengeTierceStageSelectBossControl.m_PassTarget offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_TextPassTarget) == 0xC0, "ChallengeTierceStageSelectBossControl.m_TextPassTarget offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_TextIDPassTarget) == 0xC8, "ChallengeTierceStageSelectBossControl.m_TextIDPassTarget offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_TargetList) == 0xD8, "ChallengeTierceStageSelectBossControl.m_TargetList offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_TextStageName) == 0xE0, "ChallengeTierceStageSelectBossControl.m_TextStageName offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_NodesFinal) == 0xE8, "ChallengeTierceStageSelectBossControl.m_NodesFinal offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_NodeNotFinal) == 0xF0, "ChallengeTierceStageSelectBossControl.m_NodeNotFinal offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_TextResult) == 0xF8, "ChallengeTierceStageSelectBossControl.m_TextResult offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_TextIDNoResult) == 0x100, "ChallengeTierceStageSelectBossControl.m_TextIDNoResult offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_TextIDResult) == 0x110, "ChallengeTierceStageSelectBossControl.m_TextIDResult offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_BtnEdit) == 0x120, "ChallengeTierceStageSelectBossControl.m_BtnEdit offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_BtnBuff) == 0x128, "ChallengeTierceStageSelectBossControl.m_BtnBuff offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_AvatarLineupSlots) == 0x130, "ChallengeTierceStageSelectBossControl.m_AvatarLineupSlots offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_SwitcherBuff) == 0x138, "ChallengeTierceStageSelectBossControl.m_SwitcherBuff offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_StateHasBuff) == 0x140, "ChallengeTierceStageSelectBossControl.m_StateHasBuff offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_StateNoBuff) == 0x148, "ChallengeTierceStageSelectBossControl.m_StateNoBuff offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_IconBuff) == 0x150, "ChallengeTierceStageSelectBossControl.m_IconBuff offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_BtnBoss) == 0x158, "ChallengeTierceStageSelectBossControl.m_BtnBoss offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_BtnGuide) == 0x160, "ChallengeTierceStageSelectBossControl.m_BtnGuide offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_TextBossLevel) == 0x168, "ChallengeTierceStageSelectBossControl.m_TextBossLevel offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_PrefabDamageType) == 0x170, "ChallengeTierceStageSelectBossControl.m_PrefabDamageType offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_ListDamageType) == 0x178, "ChallengeTierceStageSelectBossControl.m_ListDamageType offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_BossTagList) == 0x180, "ChallengeTierceStageSelectBossControl.m_BossTagList offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_StageSwitchVfx) == 0x188, "ChallengeTierceStageSelectBossControl.m_StageSwitchVfx offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_Zone) == 0x190, "ChallengeTierceStageSelectBossControl.m_Zone offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectBossControl, m_RebuildLayout) == 0x198, "ChallengeTierceStageSelectBossControl.m_RebuildLayout offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
