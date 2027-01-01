#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeTierceStageSelectControlBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBF9F50)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_GET_PRIVATECHALLENGE_OFFSET UNITYSDK_OFFSET(0xDBF75A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATECHALLENGE_OFFSET UNITYSDK_OFFSET(0xDBF75E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_GET_PRIVATESTAGEISFINAL_OFFSET UNITYSDK_OFFSET(0xDBF7920)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATESTAGEISFINAL_OFFSET UNITYSDK_OFFSET(0xDBF7960)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_GET_PRIVATESTAGERESULT_OFFSET UNITYSDK_OFFSET(0xDBF7AB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATESTAGERESULT_OFFSET UNITYSDK_OFFSET(0xDBF7AF0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_GET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET UNITYSDK_OFFSET(0xDBF7D30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET UNITYSDK_OFFSET(0xDBF7D70)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_GET_PRIVATESTAGE_OFFSET UNITYSDK_OFFSET(0xDBF7F50)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATESTAGE_OFFSET UNITYSDK_OFFSET(0xDBF7F90)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDBF8440)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDBF84D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_36_0_OFFSET UNITYSDK_OFFSET(0xDBF9FA0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectMemoryControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87004u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnClose = 0x48u;
    static constexpr ::std::size_t kField_m_BtnRoleDetail = 0x50u;
    static constexpr ::std::size_t kField_m_BtnConfirm = 0x58u;
    static constexpr ::std::size_t kField_m_Tabs = 0x60u;
    static constexpr ::std::size_t kField_m_CrystalFollowTarget = 0x68u;
    static constexpr ::std::size_t kField_m_GroupType = 0x70u;
    static constexpr ::std::size_t kField_m_TextName = 0x78u;
    static constexpr ::std::size_t kField_m_TextDesc = 0x80u;
    static constexpr ::std::size_t kField_m_TargetList = 0x88u;
    static constexpr ::std::size_t kField_m_TextStageName = 0x90u;
    static constexpr ::std::size_t kField_m_TextIndex = 0x98u;
    static constexpr ::std::size_t kField_m_NodesFinal = 0xA0u;
    static constexpr ::std::size_t kField_m_NodeNotFinal = 0xA8u;
    static constexpr ::std::size_t kField_m_NodePassed = 0xB0u;
    static constexpr ::std::size_t kField_m_NodeNotPassed = 0xB8u;
    static constexpr ::std::size_t kField_m_TextResult = 0xC0u;
    static constexpr ::std::size_t kField_m_TextIDNoResult = 0xC8u;
    static constexpr ::std::size_t kField_m_TextIDResult = 0xD8u;
    static constexpr ::std::size_t kField_m_BtnEdit = 0xE8u;
    static constexpr ::std::size_t kField_m_AvatarLineupSlots = 0xF0u;
    static constexpr ::std::size_t kField_m_BtnBoss = 0xF8u;
    static constexpr ::std::size_t kField_m_TextBossLevel = 0x100u;
    static constexpr ::std::size_t kField_m_ImageBoss = 0x108u;
    static constexpr ::std::size_t kField_m_PrefabDamageType = 0x110u;
    static constexpr ::std::size_t kField_m_ListDamageType = 0x118u;
    static constexpr ::std::size_t kField_m_StageSwitchVfx = 0x120u;
    static constexpr ::std::size_t kField_m_Zone = 0x128u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBF9F50u;
    static constexpr ::std::uintptr_t kRva_get_PrivateChallenge = 0xDBF75A0u;
    static constexpr ::std::uintptr_t kRva_set_PrivateChallenge = 0xDBF75E0u;
    static constexpr ::std::uintptr_t kRva_get_PrivateStageIsFinal = 0xDBF7920u;
    static constexpr ::std::uintptr_t kRva_set_PrivateStageIsFinal = 0xDBF7960u;
    static constexpr ::std::uintptr_t kRva_get_PrivateStageResult = 0xDBF7AB0u;
    static constexpr ::std::uintptr_t kRva_set_PrivateStageResult = 0xDBF7AF0u;
    static constexpr ::std::uintptr_t kRva_get_PrivateStageRecommendDamageTypes = 0xDBF7D30u;
    static constexpr ::std::uintptr_t kRva_set_PrivateStageRecommendDamageTypes = 0xDBF7D70u;
    static constexpr ::std::uintptr_t kRva_get_PrivateStage = 0xDBF7F50u;
    static constexpr ::std::uintptr_t kRva_set_PrivateStage = 0xDBF7F90u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDBF8440u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDBF84D0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva__set_PrivateStageRecommendDamageTypes_b_u_36_0 = 0xDBF9FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectMemoryControl_TypeDefinitionIndex = 87004u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectMemoryControl : public ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectControlBase {
public:
    using u_u_c = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectMemoryControl__u_u_c;
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x48
    ::RPG::Client::AnimatorButton* m_BtnRoleDetail; // 0x50
    ::RPG::Client::AnimatorButton* m_BtnConfirm; // 0x58
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabsControl* m_Tabs; // 0x60
    ::UnityEngine::RectTransform* m_CrystalFollowTarget; // 0x68
    ::RPG::Client::Challenge::ChallengeGroupTypeNameControl* m_GroupType; // 0x70
    ::RPG::Client::LocalizedText* m_TextName; // 0x78
    ::RPG::Client::LocalizedText* m_TextDesc; // 0x80
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetListControl* m_TargetList; // 0x88
    ::RPG::Client::LocalizedText* m_TextStageName; // 0x90
    ::RPG::Client::LocalizedText* m_TextIndex; // 0x98
    ::Il2CppList<::UnityEngine::RectTransform*>* m_NodesFinal; // 0xA0
    ::UnityEngine::RectTransform* m_NodeNotFinal; // 0xA8
    ::UnityEngine::RectTransform* m_NodePassed; // 0xB0
    ::UnityEngine::RectTransform* m_NodeNotPassed; // 0xB8
    ::RPG::Client::LocalizedText* m_TextResult; // 0xC0
    ::RPG::Client::TextID m_TextIDNoResult; // 0xC8
    ::RPG::Client::TextID m_TextIDResult; // 0xD8
    ::RPG::Client::AnimatorButton* m_BtnEdit; // 0xE8
    ::RPG::Client::Challenge::MonoChallengeAvatarLineupSlotsControl* m_AvatarLineupSlots; // 0xF0
    ::RPG::Client::AnimatorButton* m_BtnBoss; // 0xF8
    ::RPG::Client::LocalizedText* m_TextBossLevel; // 0x100
    ::UnityEngine::UI::Image* m_ImageBoss; // 0x108
    ::RPG::Client::PrefabLoadMeta* m_PrefabDamageType; // 0x110
    ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl* m_ListDamageType; // 0x118
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectStageSwitchVfxControl* m_StageSwitchVfx; // 0x120
    ::RPG::UINavigation::UINavigationZone* m_Zone; // 0x128
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBF9F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrivateChallenge = ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateChallenge { static constexpr ::std::uintptr_t rva = 0xDBF75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateChallenge"; using Fn = Fn_get_PrivateChallenge; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* get_PrivateChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_GET_PRIVATECHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_GET_PRIVATECHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateChallenge = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel*, const ::MethodInfo*);
    struct Hook_set_PrivateChallenge { static constexpr ::std::uintptr_t rva = 0xDBF75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateChallenge"; using Fn = Fn_set_PrivateChallenge; };
    ::System::Void set_PrivateChallenge(::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATECHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateStageIsFinal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateStageIsFinal { static constexpr ::std::uintptr_t rva = 0xDBF7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateStageIsFinal"; using Fn = Fn_get_PrivateStageIsFinal; };
    ::System::Boolean get_PrivateStageIsFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_GET_PRIVATESTAGEISFINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_GET_PRIVATESTAGEISFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateStageIsFinal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PrivateStageIsFinal { static constexpr ::std::uintptr_t rva = 0xDBF7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateStageIsFinal"; using Fn = Fn_set_PrivateStageIsFinal; };
    ::System::Void set_PrivateStageIsFinal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATESTAGEISFINAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATESTAGEISFINAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateStageResult = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateStageResult { static constexpr ::std::uintptr_t rva = 0xDBF7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateStageResult"; using Fn = Fn_get_PrivateStageResult; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* get_PrivateStageResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_GET_PRIVATESTAGERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_GET_PRIVATESTAGERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateStageResult = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*);
    struct Hook_set_PrivateStageResult { static constexpr ::std::uintptr_t rva = 0xDBF7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateStageResult"; using Fn = Fn_set_PrivateStageResult; };
    ::System::Void set_PrivateStageResult(::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATESTAGERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATESTAGERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateStageRecommendDamageTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateStageRecommendDamageTypes { static constexpr ::std::uintptr_t rva = 0xDBF7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateStageRecommendDamageTypes"; using Fn = Fn_get_PrivateStageRecommendDamageTypes; };
    ::Il2CppObject* get_PrivateStageRecommendDamageTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_GET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_GET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateStageRecommendDamageTypes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PrivateStageRecommendDamageTypes { static constexpr ::std::uintptr_t rva = 0xDBF7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateStageRecommendDamageTypes"; using Fn = Fn_set_PrivateStageRecommendDamageTypes; };
    ::System::Void set_PrivateStageRecommendDamageTypes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateStage = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateStage { static constexpr ::std::uintptr_t rva = 0xDBF7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateStage"; using Fn = Fn_get_PrivateStage; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* get_PrivateStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_GET_PRIVATESTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_GET_PRIVATESTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateStage = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*);
    struct Hook_set_PrivateStage { static constexpr ::std::uintptr_t rva = 0xDBF7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateStage"; using Fn = Fn_set_PrivateStage; };
    ::System::Void set_PrivateStage(::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATESTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDBF8440u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDBF84D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn__set_PrivateStageRecommendDamageTypes_b_u_36_0 = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook__set_PrivateStageRecommendDamageTypes_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xDBF9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<set_PrivateStageRecommendDamageTypes>b__36_0"; using Fn = Fn__set_PrivateStageRecommendDamageTypes_b_u_36_0; };
    ::UnityEngine::GameObject* _set_PrivateStageRecommendDamageTypes_b_u_36_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_36_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_36_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectMemoryControl) == 0x130, "ChallengeTierceStageSelectMemoryControl size mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_BtnClose) == 0x48, "ChallengeTierceStageSelectMemoryControl.m_BtnClose offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_BtnRoleDetail) == 0x50, "ChallengeTierceStageSelectMemoryControl.m_BtnRoleDetail offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_BtnConfirm) == 0x58, "ChallengeTierceStageSelectMemoryControl.m_BtnConfirm offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_Tabs) == 0x60, "ChallengeTierceStageSelectMemoryControl.m_Tabs offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_CrystalFollowTarget) == 0x68, "ChallengeTierceStageSelectMemoryControl.m_CrystalFollowTarget offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_GroupType) == 0x70, "ChallengeTierceStageSelectMemoryControl.m_GroupType offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_TextName) == 0x78, "ChallengeTierceStageSelectMemoryControl.m_TextName offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_TextDesc) == 0x80, "ChallengeTierceStageSelectMemoryControl.m_TextDesc offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_TargetList) == 0x88, "ChallengeTierceStageSelectMemoryControl.m_TargetList offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_TextStageName) == 0x90, "ChallengeTierceStageSelectMemoryControl.m_TextStageName offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_TextIndex) == 0x98, "ChallengeTierceStageSelectMemoryControl.m_TextIndex offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_NodesFinal) == 0xA0, "ChallengeTierceStageSelectMemoryControl.m_NodesFinal offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_NodeNotFinal) == 0xA8, "ChallengeTierceStageSelectMemoryControl.m_NodeNotFinal offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_NodePassed) == 0xB0, "ChallengeTierceStageSelectMemoryControl.m_NodePassed offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_NodeNotPassed) == 0xB8, "ChallengeTierceStageSelectMemoryControl.m_NodeNotPassed offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_TextResult) == 0xC0, "ChallengeTierceStageSelectMemoryControl.m_TextResult offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_TextIDNoResult) == 0xC8, "ChallengeTierceStageSelectMemoryControl.m_TextIDNoResult offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_TextIDResult) == 0xD8, "ChallengeTierceStageSelectMemoryControl.m_TextIDResult offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_BtnEdit) == 0xE8, "ChallengeTierceStageSelectMemoryControl.m_BtnEdit offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_AvatarLineupSlots) == 0xF0, "ChallengeTierceStageSelectMemoryControl.m_AvatarLineupSlots offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_BtnBoss) == 0xF8, "ChallengeTierceStageSelectMemoryControl.m_BtnBoss offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_TextBossLevel) == 0x100, "ChallengeTierceStageSelectMemoryControl.m_TextBossLevel offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_ImageBoss) == 0x108, "ChallengeTierceStageSelectMemoryControl.m_ImageBoss offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_PrefabDamageType) == 0x110, "ChallengeTierceStageSelectMemoryControl.m_PrefabDamageType offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_ListDamageType) == 0x118, "ChallengeTierceStageSelectMemoryControl.m_ListDamageType offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_StageSwitchVfx) == 0x120, "ChallengeTierceStageSelectMemoryControl.m_StageSwitchVfx offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectMemoryControl, m_Zone) == 0x128, "ChallengeTierceStageSelectMemoryControl.m_Zone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
