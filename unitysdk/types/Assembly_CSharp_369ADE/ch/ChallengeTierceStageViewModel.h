#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC06230)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xDC05A30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDC05A40)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_CURRENTSESSIONPROGRESS_OFFSET UNITYSDK_OFFSET(0xDC05BD0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ADD_ONPROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0xDC05DB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_REMOVE_ONPROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0xDC05E10)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_CURRENTSESSIONPLAN_OFFSET UNITYSDK_OFFSET(0xDC05E70)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ADD_ONPLANCHANGED_OFFSET UNITYSDK_OFFSET(0xDC06090)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_REMOVE_ONPLANCHANGED_OFFSET UNITYSDK_OFFSET(0xDC060F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_ISFINAL_OFFSET UNITYSDK_OFFSET(0xDBF4510)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_VORACITYINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xDC046C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDBF44A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xDC06150)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_BOSSLEVEL_OFFSET UNITYSDK_OFFSET(0xDBF48E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_BOSSICON_OFFSET UNITYSDK_OFFSET(0xDBF83C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_RECOMMENDDAMAGETYPES_OFFSET UNITYSDK_OFFSET(0xDBF4940)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_RESULT_OFFSET UNITYSDK_OFFSET(0xDBF46A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_MONSTERDATAPROVIDER_OFFSET UNITYSDK_OFFSET(0xDC02A80)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC01FF0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GETCOVERBOSS_OFFSET UNITYSDK_OFFSET(0xDC061B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ITERATELINEUPAVATARIDENTIFIERS_OFFSET UNITYSDK_OFFSET(0xDC06640)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ITERATELINEUPAVATARS_OFFSET UNITYSDK_OFFSET(0xDC03010)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GETTEAMLINEUP_OFFSET UNITYSDK_OFFSET(0xDBF4720)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GETBUFFID_OFFSET UNITYSDK_OFFSET(0xDBF4880)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ONCURRENTSESSIONCHANGED_OFFSET UNITYSDK_OFFSET(0xDC066F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_SUBSCRIBESESSION_OFFSET UNITYSDK_OFFSET(0xDC06360)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ONCURRENTSESSIONPLANCHANGED_OFFSET UNITYSDK_OFFSET(0xDC067B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ONCURRENTSESSIONPROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0xDC06810)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87029u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnProgressChanged = 0x10u;
    static constexpr ::std::size_t kField_OnPlanChanged = 0x18u;
    static constexpr ::std::size_t kField_m_Tierce = 0x20u;
    static constexpr ::std::size_t kField_m_MonsterDataProviderFactory = 0x28u;
    static constexpr ::std::size_t kField_m_SubscribedSession = 0x30u;
    static constexpr ::std::size_t kField_m_MonsterDataProvider = 0x38u;
    static constexpr ::std::size_t kField_m_AvatarQueryService = 0x40u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC06230u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xDC05A30u;
    static constexpr ::std::uintptr_t kRva_get_u_Config = 0xDC05A40u;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentSessionProgress = 0xDC05BD0u;
    static constexpr ::std::uintptr_t kRva_add_OnProgressChanged = 0xDC05DB0u;
    static constexpr ::std::uintptr_t kRva_remove_OnProgressChanged = 0xDC05E10u;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentSessionPlan = 0xDC05E70u;
    static constexpr ::std::uintptr_t kRva_add_OnPlanChanged = 0xDC06090u;
    static constexpr ::std::uintptr_t kRva_remove_OnPlanChanged = 0xDC060F0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinal = 0xDBF4510u;
    static constexpr ::std::uintptr_t kRva_get_VoracityInvasionLevel = 0xDC046C0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDBF44A0u;
    static constexpr ::std::uintptr_t kRva_get_GroupType = 0xDC06150u;
    static constexpr ::std::uintptr_t kRva_get_BossLevel = 0xDBF48E0u;
    static constexpr ::std::uintptr_t kRva_get_BossIcon = 0xDBF83C0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendDamageTypes = 0xDBF4940u;
    static constexpr ::std::uintptr_t kRva_get_Result = 0xDBF46A0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterDataProvider = 0xDC02A80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC01FF0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetCoverBoss = 0xDC061B0u;
    static constexpr ::std::uintptr_t kRva_IterateLineupAvatarIdentifiers = 0xDC06640u;
    static constexpr ::std::uintptr_t kRva_IterateLineupAvatars = 0xDC03010u;
    static constexpr ::std::uintptr_t kRva_GetTeamLineup = 0xDBF4720u;
    static constexpr ::std::uintptr_t kRva_GetBuffID = 0xDBF4880u;
    static constexpr ::std::uintptr_t kRva_m_OnCurrentSessionChanged = 0xDC066F0u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeSession = 0xDC06360u;
    static constexpr ::std::uintptr_t kRva_m_OnCurrentSessionPlanChanged = 0xDC067B0u;
    static constexpr ::std::uintptr_t kRva_m_OnCurrentSessionProgressChanged = 0xDC06810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageViewModel_TypeDefinitionIndex = 87029u;
#pragma pack(push, 1)
class ChallengeTierceStageViewModel : public ::Il2CppObject {
public:
    using Factory = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory;
    using u_u_O = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__u_u_O;
    using u_u_c = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__u_u_c;
    using m_IterateLineupAvatarIdentifiers_d_u_42 = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__m_IterateLineupAvatarIdentifiers_d_u_42;
    ::System::Action* OnProgressChanged; // 0x10
    ::System::Action* OnPlanChanged; // 0x18
    ::CKCJOCJGHKC* m_Tierce; // 0x20
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageMonsterDataProvider__Factory* m_MonsterDataProviderFactory; // 0x28
    ::AODLAALCCNF* m_SubscribedSession; // 0x30
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageMonsterDataProvider* m_MonsterDataProvider; // 0x38
    ::EFCKAAKHBKG* m_AvatarQueryService; // 0x40
    ::System::Int32 m_Index_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageMonsterDataProvider__Factory*, ::EFCKAAKHBKG*, ::CKCJOCJGHKC*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC06230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Challenge::Tierce::ChallengeTierceStageMonsterDataProvider__Factory* a1, ::EFCKAAKHBKG* a2, ::CKCJOCJGHKC* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageMonsterDataProvider__Factory*, ::EFCKAAKHBKG*, ::CKCJOCJGHKC*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xDC05A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Config = ::POCJJHEDFOD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Config { static constexpr ::std::uintptr_t rva = 0xDC05A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Config"; using Fn = Fn_get_u_Config; };
    ::POCJJHEDFOD* get_u_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POCJJHEDFOD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CurrentSessionProgress = ::DCKGNOHECDC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentSessionProgress { static constexpr ::std::uintptr_t rva = 0xDC05BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentSessionProgress"; using Fn = Fn_get_u_CurrentSessionProgress; };
    ::DCKGNOHECDC* get_u_CurrentSessionProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_CURRENTSESSIONPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCKGNOHECDC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_CURRENTSESSIONPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnProgressChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnProgressChanged { static constexpr ::std::uintptr_t rva = 0xDC05DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnProgressChanged"; using Fn = Fn_add_OnProgressChanged; };
    ::System::Void add_OnProgressChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ADD_ONPROGRESSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ADD_ONPROGRESSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnProgressChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnProgressChanged { static constexpr ::std::uintptr_t rva = 0xDC05E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnProgressChanged"; using Fn = Fn_remove_OnProgressChanged; };
    ::System::Void remove_OnProgressChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_REMOVE_ONPROGRESSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_REMOVE_ONPROGRESSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_CurrentSessionPlan = ::KHPENGJFKBB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentSessionPlan { static constexpr ::std::uintptr_t rva = 0xDC05E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentSessionPlan"; using Fn = Fn_get_u_CurrentSessionPlan; };
    ::KHPENGJFKBB* get_u_CurrentSessionPlan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_CURRENTSESSIONPLAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPENGJFKBB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_CURRENTSESSIONPLAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnPlanChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnPlanChanged { static constexpr ::std::uintptr_t rva = 0xDC06090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPlanChanged"; using Fn = Fn_add_OnPlanChanged; };
    ::System::Void add_OnPlanChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ADD_ONPLANCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ADD_ONPLANCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPlanChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnPlanChanged { static constexpr ::std::uintptr_t rva = 0xDC060F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPlanChanged"; using Fn = Fn_remove_OnPlanChanged; };
    ::System::Void remove_OnPlanChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_REMOVE_ONPLANCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_REMOVE_ONPLANCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinal { static constexpr ::std::uintptr_t rva = 0xDBF4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinal"; using Fn = Fn_get_IsFinal; };
    ::System::Boolean get_IsFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_ISFINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_ISFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VoracityInvasionLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VoracityInvasionLevel { static constexpr ::std::uintptr_t rva = 0xDC046C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VoracityInvasionLevel"; using Fn = Fn_get_VoracityInvasionLevel; };
    ::System::Int32 get_VoracityInvasionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_VORACITYINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_VORACITYINVASIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDBF44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupType = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupType { static constexpr ::std::uintptr_t rva = 0xDC06150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupType"; using Fn = Fn_get_GroupType; };
    ::RPG::GameCore::ChallengeGroupType get_GroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_GROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_GROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossLevel { static constexpr ::std::uintptr_t rva = 0xDBF48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossLevel"; using Fn = Fn_get_BossLevel; };
    ::System::Int32 get_BossLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_BOSSLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_BOSSLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossIcon { static constexpr ::std::uintptr_t rva = 0xDBF83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossIcon"; using Fn = Fn_get_BossIcon; };
    ::System::String* get_BossIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_BOSSICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_BOSSICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendDamageTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendDamageTypes { static constexpr ::std::uintptr_t rva = 0xDBF4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendDamageTypes"; using Fn = Fn_get_RecommendDamageTypes; };
    ::Il2CppObject* get_RecommendDamageTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_RECOMMENDDAMAGETYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_RECOMMENDDAMAGETYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Result = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Result { static constexpr ::std::uintptr_t rva = 0xDBF46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Result"; using Fn = Fn_get_Result; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* get_Result(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_RESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_RESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterDataProvider = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageMonsterDataProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterDataProvider { static constexpr ::std::uintptr_t rva = 0xDC02A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterDataProvider"; using Fn = Fn_get_MonsterDataProvider; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageMonsterDataProvider* get_MonsterDataProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_MONSTERDATAPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageMonsterDataProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GET_MONSTERDATAPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC01FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetCoverBoss = ::RPG::Client::MonsterData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCoverBoss { static constexpr ::std::uintptr_t rva = 0xDC061B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoverBoss"; using Fn = Fn_GetCoverBoss; };
    ::RPG::Client::MonsterData* GetCoverBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GETCOVERBOSS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GETCOVERBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IterateLineupAvatarIdentifiers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IterateLineupAvatarIdentifiers { static constexpr ::std::uintptr_t rva = 0xDC06640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IterateLineupAvatarIdentifiers"; using Fn = Fn_IterateLineupAvatarIdentifiers; };
    ::Il2CppObject* IterateLineupAvatarIdentifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ITERATELINEUPAVATARIDENTIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ITERATELINEUPAVATARIDENTIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IterateLineupAvatars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IterateLineupAvatars { static constexpr ::std::uintptr_t rva = 0xDC03010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IterateLineupAvatars"; using Fn = Fn_IterateLineupAvatars; };
    ::Il2CppObject* IterateLineupAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ITERATELINEUPAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ITERATELINEUPAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTeamLineup = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamLineup { static constexpr ::std::uintptr_t rva = 0xDBF4720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamLineup"; using Fn = Fn_GetTeamLineup; };
    ::Il2CppObject* GetTeamLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GETTEAMLINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GETTEAMLINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBuffID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBuffID { static constexpr ::std::uintptr_t rva = 0xDBF4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffID"; using Fn = Fn_GetBuffID; };
    ::Il2CppObject* GetBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GETBUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_GETBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCurrentSessionChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCurrentSessionChanged { static constexpr ::std::uintptr_t rva = 0xDC066F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCurrentSessionChanged"; using Fn = Fn_m_OnCurrentSessionChanged; };
    ::System::Void m_OnCurrentSessionChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ONCURRENTSESSIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ONCURRENTSESSIONCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubscribeSession = ::System::Void (*)(void*, ::AODLAALCCNF*, const ::MethodInfo*);
    struct Hook_m_SubscribeSession { static constexpr ::std::uintptr_t rva = 0xDC06360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeSession"; using Fn = Fn_m_SubscribeSession; };
    ::System::Void m_SubscribeSession(::AODLAALCCNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_SUBSCRIBESESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AODLAALCCNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_SUBSCRIBESESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCurrentSessionPlanChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCurrentSessionPlanChanged { static constexpr ::std::uintptr_t rva = 0xDC067B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCurrentSessionPlanChanged"; using Fn = Fn_m_OnCurrentSessionPlanChanged; };
    ::System::Void m_OnCurrentSessionPlanChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ONCURRENTSESSIONPLANCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ONCURRENTSESSIONPLANCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCurrentSessionProgressChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCurrentSessionProgressChanged { static constexpr ::std::uintptr_t rva = 0xDC06810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCurrentSessionProgressChanged"; using Fn = Fn_m_OnCurrentSessionProgressChanged; };
    ::System::Void m_OnCurrentSessionProgressChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ONCURRENTSESSIONPROGRESSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_ONCURRENTSESSIONPROGRESSCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageViewModel) == 0x50, "ChallengeTierceStageViewModel size mismatch");
static_assert(offsetof(ChallengeTierceStageViewModel, OnProgressChanged) == 0x10, "ChallengeTierceStageViewModel.OnProgressChanged offset mismatch");
static_assert(offsetof(ChallengeTierceStageViewModel, OnPlanChanged) == 0x18, "ChallengeTierceStageViewModel.OnPlanChanged offset mismatch");
static_assert(offsetof(ChallengeTierceStageViewModel, m_Tierce) == 0x20, "ChallengeTierceStageViewModel.m_Tierce offset mismatch");
static_assert(offsetof(ChallengeTierceStageViewModel, m_MonsterDataProviderFactory) == 0x28, "ChallengeTierceStageViewModel.m_MonsterDataProviderFactory offset mismatch");
static_assert(offsetof(ChallengeTierceStageViewModel, m_SubscribedSession) == 0x30, "ChallengeTierceStageViewModel.m_SubscribedSession offset mismatch");
static_assert(offsetof(ChallengeTierceStageViewModel, m_MonsterDataProvider) == 0x38, "ChallengeTierceStageViewModel.m_MonsterDataProvider offset mismatch");
static_assert(offsetof(ChallengeTierceStageViewModel, m_AvatarQueryService) == 0x40, "ChallengeTierceStageViewModel.m_AvatarQueryService offset mismatch");
static_assert(offsetof(ChallengeTierceStageViewModel, m_Index_k_u_BackingField) == 0x48, "ChallengeTierceStageViewModel.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
