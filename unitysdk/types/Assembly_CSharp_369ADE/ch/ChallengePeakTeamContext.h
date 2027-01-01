#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xDC545A0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_COUNTOFNORMALTEAMS_OFFSET UNITYSDK_OFFSET(0xDC54480)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_COUNTOFTEAMSLOTS_OFFSET UNITYSDK_OFFSET(0xDC544D0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_NORMALSTATISTICRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xDC54520)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_SET_NORMALSTATISTICRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xDC54530)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_NORMALFRIENDRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xDC54540)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_SET_NORMALFRIENDRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xDC54550)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_BOSSSTATISTICRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xDC54560)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_SET_BOSSSTATISTICRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xDC54570)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_BOSSFRIENDRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xDC54580)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_SET_BOSSFRIENDRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xDC54590)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xDC43DF0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_FILLLINEUPCONFLICTCHALLENGEPEAKSTO_OFFSET UNITYSDK_OFFSET(0xDC54AB0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GETNORMALTEAM_OFFSET UNITYSDK_OFFSET(0xDC55180)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CHECKANYNORMALTEAMISEMPTY_OFFSET UNITYSDK_OFFSET(0xDC55210)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CHECKANYNORMALTEAMHASCHANGED_OFFSET UNITYSDK_OFFSET(0xDC553F0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CHECKANYNORMALTEAMNEEDFORCESAVE_OFFSET UNITYSDK_OFFSET(0xDC555D0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GETNORMALTEAMBYID_OFFSET UNITYSDK_OFFSET(0xDC557B0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_RESETNORMALTEAMS_OFFSET UNITYSDK_OFFSET(0xDC55920)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_RESETBOSSTEAM_OFFSET UNITYSDK_OFFSET(0xDC55B40)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CLEARNORMALTEAMS_OFFSET UNITYSDK_OFFSET(0xDC55C30)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CLEARRECOMMENDATIONS_OFFSET UNITYSDK_OFFSET(0xDC55E10)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_APPLYTEAM_OFFSET UNITYSDK_OFFSET(0xDC55EA0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GETBOSSTEAM_OFFSET UNITYSDK_OFFSET(0xDC56000)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GETALLAVATARSOFNORMALLEVEL_OFFSET UNITYSDK_OFFSET(0xDC56040)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CREATENORMALAVATARSOURCE_OFFSET UNITYSDK_OFFSET(0xDC546A0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_INITNORMALTEAMS_OFFSET UNITYSDK_OFFSET(0xDC54710)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CHECKHAVEEQUIPMENTCONFLICT_OFFSET UNITYSDK_OFFSET(0xDC54DE0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CHECKEQUIPMENTSOFSNAPSHOTAREEQUIPPEDBYTEAM_OFFSET UNITYSDK_OFFSET(0xDC560A0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_INITRECOMMENDATIONS_OFFSET UNITYSDK_OFFSET(0xDC54900)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakTeamContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65815u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NormalAvatarSource = 0x10u;
    static constexpr ::std::size_t kField_m_BossStatisticRecommendation_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PeakGroup = 0x20u;
    static constexpr ::std::size_t kField_m_NormalFriendRecommendation_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NormalTeams = 0x30u;
    static constexpr ::std::size_t kField_m_BossFriendRecommendation_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_NormalStatisticRecommendation_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_BossAvatarSource = 0x48u;
    static constexpr ::std::size_t kField_m_BossTeam = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC545A0u;
    static constexpr ::std::uintptr_t kRva_get_CountOfNormalTeams = 0xDC54480u;
    static constexpr ::std::uintptr_t kRva_get_CountOfTeamSlots = 0xDC544D0u;
    static constexpr ::std::uintptr_t kRva_get_NormalStatisticRecommendation = 0xDC54520u;
    static constexpr ::std::uintptr_t kRva_set_NormalStatisticRecommendation = 0xDC54530u;
    static constexpr ::std::uintptr_t kRva_get_NormalFriendRecommendation = 0xDC54540u;
    static constexpr ::std::uintptr_t kRva_set_NormalFriendRecommendation = 0xDC54550u;
    static constexpr ::std::uintptr_t kRva_get_BossStatisticRecommendation = 0xDC54560u;
    static constexpr ::std::uintptr_t kRva_set_BossStatisticRecommendation = 0xDC54570u;
    static constexpr ::std::uintptr_t kRva_get_BossFriendRecommendation = 0xDC54580u;
    static constexpr ::std::uintptr_t kRva_set_BossFriendRecommendation = 0xDC54590u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC43DF0u;
    static constexpr ::std::uintptr_t kRva_FillLineupConflictChallengePeaksTo = 0xDC54AB0u;
    static constexpr ::std::uintptr_t kRva_GetNormalTeam = 0xDC55180u;
    static constexpr ::std::uintptr_t kRva_CheckAnyNormalTeamIsEmpty = 0xDC55210u;
    static constexpr ::std::uintptr_t kRva_CheckAnyNormalTeamHasChanged = 0xDC553F0u;
    static constexpr ::std::uintptr_t kRva_CheckAnyNormalTeamNeedForceSave = 0xDC555D0u;
    static constexpr ::std::uintptr_t kRva_GetNormalTeamByID = 0xDC557B0u;
    static constexpr ::std::uintptr_t kRva_ResetNormalTeams = 0xDC55920u;
    static constexpr ::std::uintptr_t kRva_ResetBossTeam = 0xDC55B40u;
    static constexpr ::std::uintptr_t kRva_ClearNormalTeams = 0xDC55C30u;
    static constexpr ::std::uintptr_t kRva_ClearRecommendations = 0xDC55E10u;
    static constexpr ::std::uintptr_t kRva_ApplyTeam = 0xDC55EA0u;
    static constexpr ::std::uintptr_t kRva_GetBossTeam = 0xDC56000u;
    static constexpr ::std::uintptr_t kRva_GetAllAvatarsOfNormalLevel = 0xDC56040u;
    static constexpr ::std::uintptr_t kRva_m_CreateNormalAvatarSource = 0xDC546A0u;
    static constexpr ::std::uintptr_t kRva_m_InitNormalTeams = 0xDC54710u;
    static constexpr ::std::uintptr_t kRva_m_CheckHaveEquipmentConflict = 0xDC54DE0u;
    static constexpr ::std::uintptr_t kRva_m_CheckEquipmentsOfSnapshotAreEquippedByTeam = 0xDC560A0u;
    static constexpr ::std::uintptr_t kRva_m_InitRecommendations = 0xDC54900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakTeamContext_TypeDefinitionIndex = 65815u;
#pragma pack(push, 1)
class ChallengePeakTeamContext : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChallengePeakTeamContext__u_u_c;
    using u_u_c_u_DisplayClass32_0 = ::RPG::Client::ChallengePeakTeamContext__u_u_c_u_DisplayClass32_0;
    using u_u_c_u_DisplayClass42_0 = ::RPG::Client::ChallengePeakTeamContext__u_u_c_u_DisplayClass42_0;
    ::JOOLBDIOCBO* m_NormalAvatarSource; // 0x10
    ::RPG::Client::ChallengePeakBossStatisticsLineupRecommendation* m_BossStatisticRecommendation_k_u_BackingField; // 0x18
    ::RPG::Client::ChallengePeakGroup* m_PeakGroup; // 0x20
    ::RPG::Client::ChallengePeakNormalFriendLineupRecommendation* m_NormalFriendRecommendation_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::ChallengePeakTeam*>* m_NormalTeams; // 0x30
    ::RPG::Client::ChallengePeakBossFriendLineupRecommendation* m_BossFriendRecommendation_k_u_BackingField; // 0x38
    ::RPG::Client::ChallengePeakNormalStatisticsLineupRecommendation* m_NormalStatisticRecommendation_k_u_BackingField; // 0x40
    ::JOOLBDIOCBO* m_BossAvatarSource; // 0x48
    ::RPG::Client::ChallengePeakTeam* m_BossTeam; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC545A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChallengePeakGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CountOfNormalTeams = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfNormalTeams { static constexpr ::std::uintptr_t rva = 0xDC54480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountOfNormalTeams"; using Fn = Fn_get_CountOfNormalTeams; };
    ::System::Int32 get_CountOfNormalTeams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_COUNTOFNORMALTEAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_COUNTOFNORMALTEAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CountOfTeamSlots = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfTeamSlots { static constexpr ::std::uintptr_t rva = 0xDC544D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountOfTeamSlots"; using Fn = Fn_get_CountOfTeamSlots; };
    ::System::Int32 get_CountOfTeamSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_COUNTOFTEAMSLOTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_COUNTOFTEAMSLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormalStatisticRecommendation = ::RPG::Client::ChallengePeakNormalStatisticsLineupRecommendation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalStatisticRecommendation { static constexpr ::std::uintptr_t rva = 0xDC54520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalStatisticRecommendation"; using Fn = Fn_get_NormalStatisticRecommendation; };
    ::RPG::Client::ChallengePeakNormalStatisticsLineupRecommendation* get_NormalStatisticRecommendation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_NORMALSTATISTICRECOMMENDATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakNormalStatisticsLineupRecommendation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_NORMALSTATISTICRECOMMENDATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NormalStatisticRecommendation = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakNormalStatisticsLineupRecommendation*, const ::MethodInfo*);
    struct Hook_set_NormalStatisticRecommendation { static constexpr ::std::uintptr_t rva = 0xDC54530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NormalStatisticRecommendation"; using Fn = Fn_set_NormalStatisticRecommendation; };
    ::System::Void set_NormalStatisticRecommendation(::RPG::Client::ChallengePeakNormalStatisticsLineupRecommendation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_SET_NORMALSTATISTICRECOMMENDATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakNormalStatisticsLineupRecommendation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_SET_NORMALSTATISTICRECOMMENDATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NormalFriendRecommendation = ::RPG::Client::ChallengePeakNormalFriendLineupRecommendation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalFriendRecommendation { static constexpr ::std::uintptr_t rva = 0xDC54540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalFriendRecommendation"; using Fn = Fn_get_NormalFriendRecommendation; };
    ::RPG::Client::ChallengePeakNormalFriendLineupRecommendation* get_NormalFriendRecommendation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_NORMALFRIENDRECOMMENDATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakNormalFriendLineupRecommendation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_NORMALFRIENDRECOMMENDATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NormalFriendRecommendation = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakNormalFriendLineupRecommendation*, const ::MethodInfo*);
    struct Hook_set_NormalFriendRecommendation { static constexpr ::std::uintptr_t rva = 0xDC54550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NormalFriendRecommendation"; using Fn = Fn_set_NormalFriendRecommendation; };
    ::System::Void set_NormalFriendRecommendation(::RPG::Client::ChallengePeakNormalFriendLineupRecommendation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_SET_NORMALFRIENDRECOMMENDATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakNormalFriendLineupRecommendation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_SET_NORMALFRIENDRECOMMENDATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossStatisticRecommendation = ::RPG::Client::ChallengePeakBossStatisticsLineupRecommendation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossStatisticRecommendation { static constexpr ::std::uintptr_t rva = 0xDC54560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossStatisticRecommendation"; using Fn = Fn_get_BossStatisticRecommendation; };
    ::RPG::Client::ChallengePeakBossStatisticsLineupRecommendation* get_BossStatisticRecommendation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_BOSSSTATISTICRECOMMENDATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakBossStatisticsLineupRecommendation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_BOSSSTATISTICRECOMMENDATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossStatisticRecommendation = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakBossStatisticsLineupRecommendation*, const ::MethodInfo*);
    struct Hook_set_BossStatisticRecommendation { static constexpr ::std::uintptr_t rva = 0xDC54570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossStatisticRecommendation"; using Fn = Fn_set_BossStatisticRecommendation; };
    ::System::Void set_BossStatisticRecommendation(::RPG::Client::ChallengePeakBossStatisticsLineupRecommendation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_SET_BOSSSTATISTICRECOMMENDATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakBossStatisticsLineupRecommendation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_SET_BOSSSTATISTICRECOMMENDATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossFriendRecommendation = ::RPG::Client::ChallengePeakBossFriendLineupRecommendation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossFriendRecommendation { static constexpr ::std::uintptr_t rva = 0xDC54580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossFriendRecommendation"; using Fn = Fn_get_BossFriendRecommendation; };
    ::RPG::Client::ChallengePeakBossFriendLineupRecommendation* get_BossFriendRecommendation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_BOSSFRIENDRECOMMENDATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakBossFriendLineupRecommendation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GET_BOSSFRIENDRECOMMENDATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossFriendRecommendation = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakBossFriendLineupRecommendation*, const ::MethodInfo*);
    struct Hook_set_BossFriendRecommendation { static constexpr ::std::uintptr_t rva = 0xDC54590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossFriendRecommendation"; using Fn = Fn_set_BossFriendRecommendation; };
    ::System::Void set_BossFriendRecommendation(::RPG::Client::ChallengePeakBossFriendLineupRecommendation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_SET_BOSSFRIENDRECOMMENDATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakBossFriendLineupRecommendation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_SET_BOSSFRIENDRECOMMENDATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengePeakTeamContext* (*)(::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC43DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengePeakTeamContext* Create(::RPG::Client::ChallengePeakGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakTeamContext* (*)(::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FillLineupConflictChallengePeaksTo = ::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillLineupConflictChallengePeaksTo { static constexpr ::std::uintptr_t rva = 0xDC54AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillLineupConflictChallengePeaksTo"; using Fn = Fn_FillLineupConflictChallengePeaksTo; };
    ::System::Void FillLineupConflictChallengePeaksTo(::RPG::Client::ChallengePeak* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_FILLLINEUPCONFLICTCHALLENGEPEAKSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_FILLLINEUPCONFLICTCHALLENGEPEAKSTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNormalTeam = ::RPG::Client::ChallengePeakTeam* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNormalTeam { static constexpr ::std::uintptr_t rva = 0xDC55180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNormalTeam"; using Fn = Fn_GetNormalTeam; };
    ::RPG::Client::ChallengePeakTeam* GetNormalTeam(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GETNORMALTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakTeam* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GETNORMALTEAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckAnyNormalTeamIsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckAnyNormalTeamIsEmpty { static constexpr ::std::uintptr_t rva = 0xDC55210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAnyNormalTeamIsEmpty"; using Fn = Fn_CheckAnyNormalTeamIsEmpty; };
    ::System::Boolean CheckAnyNormalTeamIsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CHECKANYNORMALTEAMISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CHECKANYNORMALTEAMISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAnyNormalTeamHasChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckAnyNormalTeamHasChanged { static constexpr ::std::uintptr_t rva = 0xDC553F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAnyNormalTeamHasChanged"; using Fn = Fn_CheckAnyNormalTeamHasChanged; };
    ::System::Boolean CheckAnyNormalTeamHasChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CHECKANYNORMALTEAMHASCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CHECKANYNORMALTEAMHASCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAnyNormalTeamNeedForceSave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckAnyNormalTeamNeedForceSave { static constexpr ::std::uintptr_t rva = 0xDC555D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAnyNormalTeamNeedForceSave"; using Fn = Fn_CheckAnyNormalTeamNeedForceSave; };
    ::System::Boolean CheckAnyNormalTeamNeedForceSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CHECKANYNORMALTEAMNEEDFORCESAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CHECKANYNORMALTEAMNEEDFORCESAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNormalTeamByID = ::RPG::Client::ChallengePeakTeam* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNormalTeamByID { static constexpr ::std::uintptr_t rva = 0xDC557B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNormalTeamByID"; using Fn = Fn_GetNormalTeamByID; };
    ::RPG::Client::ChallengePeakTeam* GetNormalTeamByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GETNORMALTEAMBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakTeam* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GETNORMALTEAMBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetNormalTeams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetNormalTeams { static constexpr ::std::uintptr_t rva = 0xDC55920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetNormalTeams"; using Fn = Fn_ResetNormalTeams; };
    ::System::Void ResetNormalTeams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_RESETNORMALTEAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_RESETNORMALTEAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetBossTeam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetBossTeam { static constexpr ::std::uintptr_t rva = 0xDC55B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetBossTeam"; using Fn = Fn_ResetBossTeam; };
    ::System::Void ResetBossTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_RESETBOSSTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_RESETBOSSTEAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearNormalTeams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearNormalTeams { static constexpr ::std::uintptr_t rva = 0xDC55C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNormalTeams"; using Fn = Fn_ClearNormalTeams; };
    ::System::Void ClearNormalTeams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CLEARNORMALTEAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CLEARNORMALTEAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearRecommendations = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRecommendations { static constexpr ::std::uintptr_t rva = 0xDC55E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRecommendations"; using Fn = Fn_ClearRecommendations; };
    ::System::Void ClearRecommendations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CLEARRECOMMENDATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CLEARRECOMMENDATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyTeam = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakTeamApplier*, const ::MethodInfo*);
    struct Hook_ApplyTeam { static constexpr ::std::uintptr_t rva = 0xDC55EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyTeam"; using Fn = Fn_ApplyTeam; };
    ::System::Void ApplyTeam(::RPG::Client::ChallengePeakTeamApplier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_APPLYTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakTeamApplier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_APPLYTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBossTeam = ::RPG::Client::ChallengePeakTeam* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBossTeam { static constexpr ::std::uintptr_t rva = 0xDC56000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBossTeam"; using Fn = Fn_GetBossTeam; };
    ::RPG::Client::ChallengePeakTeam* GetBossTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GETBOSSTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakTeam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GETBOSSTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllAvatarsOfNormalLevel = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllAvatarsOfNormalLevel { static constexpr ::std::uintptr_t rva = 0xDC56040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAvatarsOfNormalLevel"; using Fn = Fn_GetAllAvatarsOfNormalLevel; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetAllAvatarsOfNormalLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GETALLAVATARSOFNORMALLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_GETALLAVATARSOFNORMALLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateNormalAvatarSource = ::JOOLBDIOCBO* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateNormalAvatarSource { static constexpr ::std::uintptr_t rva = 0xDC546A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateNormalAvatarSource"; using Fn = Fn_m_CreateNormalAvatarSource; };
    ::JOOLBDIOCBO* m_CreateNormalAvatarSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CREATENORMALAVATARSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOOLBDIOCBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CREATENORMALAVATARSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitNormalTeams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitNormalTeams { static constexpr ::std::uintptr_t rva = 0xDC54710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitNormalTeams"; using Fn = Fn_m_InitNormalTeams; };
    ::System::Void m_InitNormalTeams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_INITNORMALTEAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_INITNORMALTEAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckHaveEquipmentConflict = ::System::Boolean (*)(void*, ::RPG::Client::ChallengePeak*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*);
    struct Hook_m_CheckHaveEquipmentConflict { static constexpr ::std::uintptr_t rva = 0xDC54DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckHaveEquipmentConflict"; using Fn = Fn_m_CheckHaveEquipmentConflict; };
    ::System::Boolean m_CheckHaveEquipmentConflict(::RPG::Client::ChallengePeak* a1, ::RPG::Client::ChallengePeak* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CHECKHAVEEQUIPMENTCONFLICT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengePeak*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CHECKHAVEEQUIPMENTCONFLICT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckEquipmentsOfSnapshotAreEquippedByTeam = ::System::Boolean (*)(void*, ::KLJKOBOHPAB*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CheckEquipmentsOfSnapshotAreEquippedByTeam { static constexpr ::std::uintptr_t rva = 0xDC560A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckEquipmentsOfSnapshotAreEquippedByTeam"; using Fn = Fn_m_CheckEquipmentsOfSnapshotAreEquippedByTeam; };
    ::System::Boolean m_CheckEquipmentsOfSnapshotAreEquippedByTeam(::KLJKOBOHPAB* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CHECKEQUIPMENTSOFSNAPSHOTAREEQUIPPEDBYTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KLJKOBOHPAB*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_CHECKEQUIPMENTSOFSNAPSHOTAREEQUIPPEDBYTEAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitRecommendations = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRecommendations { static constexpr ::std::uintptr_t rva = 0xDC54900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRecommendations"; using Fn = Fn_m_InitRecommendations; };
    ::System::Void m_InitRecommendations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_INITRECOMMENDATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_INITRECOMMENDATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakTeamContext) == 0x58, "ChallengePeakTeamContext size mismatch");
static_assert(offsetof(ChallengePeakTeamContext, m_NormalAvatarSource) == 0x10, "ChallengePeakTeamContext.m_NormalAvatarSource offset mismatch");
static_assert(offsetof(ChallengePeakTeamContext, m_BossStatisticRecommendation_k_u_BackingField) == 0x18, "ChallengePeakTeamContext.m_BossStatisticRecommendation_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakTeamContext, m_PeakGroup) == 0x20, "ChallengePeakTeamContext.m_PeakGroup offset mismatch");
static_assert(offsetof(ChallengePeakTeamContext, m_NormalFriendRecommendation_k_u_BackingField) == 0x28, "ChallengePeakTeamContext.m_NormalFriendRecommendation_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakTeamContext, m_NormalTeams) == 0x30, "ChallengePeakTeamContext.m_NormalTeams offset mismatch");
static_assert(offsetof(ChallengePeakTeamContext, m_BossFriendRecommendation_k_u_BackingField) == 0x38, "ChallengePeakTeamContext.m_BossFriendRecommendation_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakTeamContext, m_NormalStatisticRecommendation_k_u_BackingField) == 0x40, "ChallengePeakTeamContext.m_NormalStatisticRecommendation_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakTeamContext, m_BossAvatarSource) == 0x48, "ChallengePeakTeamContext.m_BossAvatarSource offset mismatch");
static_assert(offsetof(ChallengePeakTeamContext, m_BossTeam) == 0x50, "ChallengePeakTeamContext.m_BossTeam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
