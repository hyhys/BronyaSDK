#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERASTATIC_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE03CA0)
#define RPG_CLIENT_CHIMERASTATIC_GET_ABILITYTARGETDYNAMICSTR_OFFSET UNITYSDK_OFFSET(0xDDFA8F0)
#define RPG_CLIENT_CHIMERASTATIC_GET_ABILITYOWNERDYNAMICSTR_OFFSET UNITYSDK_OFFSET(0xDDFAA10)
#define RPG_CLIENT_CHIMERASTATIC_GETTARGET_OFFSET UNITYSDK_OFFSET(0xDDFAB30)
#define RPG_CLIENT_CHIMERASTATIC_EVALUATEPREFIX_OFFSET UNITYSDK_OFFSET(0xDDFABC0)
#define RPG_CLIENT_CHIMERASTATIC_EVALUATETARGET_OFFSET UNITYSDK_OFFSET(0xDDFBE60)
#define RPG_CLIENT_CHIMERASTATIC_GETVALIDGO_OFFSET UNITYSDK_OFFSET(0xDDFC4C0)
#define RPG_CLIENT_CHIMERASTATIC_GETVALIDPROXIES_OFFSET UNITYSDK_OFFSET(0xDDFC750)
#define RPG_CLIENT_CHIMERASTATIC_EVALUATEPREFIXFORPROXIES_OFFSET UNITYSDK_OFFSET(0xDDFC7E0)
#define RPG_CLIENT_CHIMERASTATIC_EVALUATETARGETFORPROXIES_OFFSET UNITYSDK_OFFSET(0xDDFD550)
#define RPG_CLIENT_CHIMERASTATIC_ISINTUTORIAL_OFFSET UNITYSDK_OFFSET(0xDDFDD40)
#define RPG_CLIENT_CHIMERASTATIC_ISINARRANGETUTORIAL_OFFSET UNITYSDK_OFFSET(0xDDFDFC0)
#define RPG_CLIENT_CHIMERASTATIC_ISINMISSIONTUTORIAL_OFFSET UNITYSDK_OFFSET(0xDDFDE60)
#define RPG_CLIENT_CHIMERASTATIC_ISSHOWBATTLERESULTPAGE_OFFSET UNITYSDK_OFFSET(0xDDF81E0)
#define RPG_CLIENT_CHIMERASTATIC_GET_ISAUTOBATTLE_OFFSET UNITYSDK_OFFSET(0xDDFE340)
#define RPG_CLIENT_CHIMERASTATIC_SET_ISAUTOBATTLE_OFFSET UNITYSDK_OFFSET(0xDDFE390)
#define RPG_CLIENT_CHIMERASTATIC_GET_ISACCELERATE_OFFSET UNITYSDK_OFFSET(0xDDFE400)
#define RPG_CLIENT_CHIMERASTATIC_SET_ISACCELERATE_OFFSET UNITYSDK_OFFSET(0xDDFE450)
#define RPG_CLIENT_CHIMERASTATIC_CREATECONTEXT_OFFSET UNITYSDK_OFFSET(0xDDFE4B0)
#define RPG_CLIENT_CHIMERASTATIC_CREATEENTITIESFORCONTEXTS_OFFSET UNITYSDK_OFFSET(0xDDFE540)
#define RPG_CLIENT_CHIMERASTATIC_CREATECHIMERAENTITIES_OFFSET UNITYSDK_OFFSET(0xDDFE7E0)
#define RPG_CLIENT_CHIMERASTATIC_CREATEWORK_OFFSET UNITYSDK_OFFSET(0xDDFF7D0)
#define RPG_CLIENT_CHIMERASTATIC_CREATEGAMESTATE_OFFSET UNITYSDK_OFFSET(0xDDFE630)
#define RPG_CLIENT_CHIMERASTATIC_CREATELOCK_OFFSET UNITYSDK_OFFSET(0xDDFE740)
#define RPG_CLIENT_CHIMERASTATIC_CREATEABILITYQUEUE_OFFSET UNITYSDK_OFFSET(0xDDFFA00)
#define RPG_CLIENT_CHIMERASTATIC_TRYGETCHIMERAGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xDDF9A10)
#define RPG_CLIENT_CHIMERASTATIC_TRYGETCHIMERACONTEXTS_OFFSET UNITYSDK_OFFSET(0xDDFFEE0)
#define RPG_CLIENT_CHIMERASTATIC_FETCHCHIMERAUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xDDFFF80)
#define RPG_CLIENT_CHIMERASTATIC_GET_LASTPAGESTATE_OFFSET UNITYSDK_OFFSET(0xDE00010)
#define RPG_CLIENT_CHIMERASTATIC_SET_LASTPAGESTATE_OFFSET UNITYSDK_OFFSET(0xDE000D0)
#define RPG_CLIENT_CHIMERASTATIC_RESETARRANGEMENT_OFFSET UNITYSDK_OFFSET(0xDE00130)
#define RPG_CLIENT_CHIMERASTATIC_SAVEARRANGEMENT_OFFSET UNITYSDK_OFFSET(0xDE001D0)
#define RPG_CLIENT_CHIMERASTATIC_LOADARRANGEMENT_OFFSET UNITYSDK_OFFSET(0xDE00550)
#define RPG_CLIENT_CHIMERASTATIC_GET_LASTFAILEDROUNDID_OFFSET UNITYSDK_OFFSET(0xDE00980)
#define RPG_CLIENT_CHIMERASTATIC_SET_LASTFAILEDROUNDID_OFFSET UNITYSDK_OFFSET(0xDDF9860)
#define RPG_CLIENT_CHIMERASTATIC_GETGALLERYSEENCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDE00A40)
#define RPG_CLIENT_CHIMERASTATIC_GET_ISLIMITREWARDSEEN_OFFSET UNITYSDK_OFFSET(0xDE00AD0)
#define RPG_CLIENT_CHIMERASTATIC_SET_ISLIMITREWARDSEEN_OFFSET UNITYSDK_OFFSET(0xDE00B20)
#define RPG_CLIENT_CHIMERASTATIC_GET_ISAVATARSELECTSEEN_OFFSET UNITYSDK_OFFSET(0xDE00B80)
#define RPG_CLIENT_CHIMERASTATIC_SET_ISAVATARSELECTSEEN_OFFSET UNITYSDK_OFFSET(0xDE00BD0)
#define RPG_CLIENT_CHIMERASTATIC_RESETPREFS_OFFSET UNITYSDK_OFFSET(0xDE00C30)
#define RPG_CLIENT_CHIMERASTATIC_GETTUTORIALMISSIONROUNDID_OFFSET UNITYSDK_OFFSET(0xDDFE230)
#define RPG_CLIENT_CHIMERASTATIC_GETTUTORIALARRANGEROUNDID_OFFSET UNITYSDK_OFFSET(0xDDFE120)
#define RPG_CLIENT_CHIMERASTATIC_GETTUTORIALACCELERATIONROUNDID_OFFSET UNITYSDK_OFFSET(0xDE00F00)
#define RPG_CLIENT_CHIMERASTATIC_GETNORMALMODEFINALROUNDID_OFFSET UNITYSDK_OFFSET(0xDE01010)
#define RPG_CLIENT_CHIMERASTATIC_GETTUTORIALFINALROUNDSECONDSUBROUNDID_OFFSET UNITYSDK_OFFSET(0xDE01120)
#define RPG_CLIENT_CHIMERASTATIC_GETTUTORIALFINALROUNDTHIRDSUBROUNDID_OFFSET UNITYSDK_OFFSET(0xDE01230)
#define RPG_CLIENT_CHIMERASTATIC_GETMAXMEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xDE01340)
#define RPG_CLIENT_CHIMERASTATIC_GETMAXRECOMMENDEDPRESETCOUNT_OFFSET UNITYSDK_OFFSET(0xDE01420)
#define RPG_CLIENT_CHIMERASTATIC_GETTOPRANKFILLOFFSET_OFFSET UNITYSDK_OFFSET(0xDE01530)
#define RPG_CLIENT_CHIMERASTATIC_GETCATCOOKIEICONSPRITEPATH_OFFSET UNITYSDK_OFFSET(0xDE01640)
#define RPG_CLIENT_CHIMERASTATIC_GETRANKMAXSLIDERVALUEARRAY_OFFSET UNITYSDK_OFFSET(0xDDF47C0)
#define RPG_CLIENT_CHIMERASTATIC_GETGOODWORKCNT_OFFSET UNITYSDK_OFFSET(0xDE01720)
#define RPG_CLIENT_CHIMERASTATIC_GETGOODWORKCNTINTUTORIAL_OFFSET UNITYSDK_OFFSET(0xDE01820)
#define RPG_CLIENT_CHIMERASTATIC_GETPERFECTWORKCNT_OFFSET UNITYSDK_OFFSET(0xDE01920)
#define RPG_CLIENT_CHIMERASTATIC_GETPERFECTWORKCNTINTUTORIAL_OFFSET UNITYSDK_OFFSET(0xDE01A20)
#define RPG_CLIENT_CHIMERASTATIC_GETOVERRIDENGALLERYLEADERICON_OFFSET UNITYSDK_OFFSET(0xDE01B20)
#define RPG_CLIENT_CHIMERASTATIC_GETBATTLEWINLEADERICON_OFFSET UNITYSDK_OFFSET(0xDE01D80)
#define RPG_CLIENT_CHIMERASTATIC_GETBATTLEFAILLEADERICON_OFFSET UNITYSDK_OFFSET(0xDE01FD0)
#define RPG_CLIENT_CHIMERASTATIC_GETRESIDENTREWARDQUESTIDS_OFFSET UNITYSDK_OFFSET(0xDE02220)
#define RPG_CLIENT_CHIMERASTATIC_GETSTOCKTUTORIALID_OFFSET UNITYSDK_OFFSET(0xDE02410)
#define RPG_CLIENT_CHIMERASTATIC_STARTPAUSEGAMEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDE02500)
#define RPG_CLIENT_CHIMERASTATIC_GET_CHIMERATIMESCALE_OFFSET UNITYSDK_OFFSET(0xDE02710)
#define RPG_CLIENT_CHIMERASTATIC_PLAYBGM_OFFSET UNITYSDK_OFFSET(0xDE02790)
#define RPG_CLIENT_CHIMERASTATIC_STOPBGM_OFFSET UNITYSDK_OFFSET(0xDE02A10)
#define RPG_CLIENT_CHIMERASTATIC_SWITCHAUDIOSTATEIN_OFFSET UNITYSDK_OFFSET(0xDE02C90)
#define RPG_CLIENT_CHIMERASTATIC_SWITCHAUDIOSTATEOUT_OFFSET UNITYSDK_OFFSET(0xDE02E20)
#define RPG_CLIENT_CHIMERASTATIC_STOPCHIMERASOUNDS_OFFSET UNITYSDK_OFFSET(0xDE02FB0)
#define RPG_CLIENT_CHIMERASTATIC_ENTERCHIMERAENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xDE030E0)
#define RPG_CLIENT_CHIMERASTATIC_TRYENTERAUDIOENV_OFFSET UNITYSDK_OFFSET(0xDDF9BF0)
#define RPG_CLIENT_CHIMERASTATIC_TRYLEAVEAUDIOENV_OFFSET UNITYSDK_OFFSET(0xDDF9CB0)
#define RPG_CLIENT_CHIMERASTATIC_TRYLEAVECHIMERAENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xDE03510)
#define RPG_CLIENT_CHIMERASTATIC_PREPARESCENEENV_OFFSET UNITYSDK_OFFSET(0xDE03140)
#define RPG_CLIENT_CHIMERASTATIC_RESETSCENEENV_OFFSET UNITYSDK_OFFSET(0xDE03680)
#define RPG_CLIENT_CHIMERASTATIC_HASRESIDENTREWARDSTOCLAIM_OFFSET UNITYSDK_OFFSET(0xDE03A20)
#define RPG_CLIENT_CHIMERASTATIC_ISALLRESIDENTREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xDE03B40)
#define RPG_CLIENT_CHIMERASTATIC_HASNEWCONTENTTOPLAY_OFFSET UNITYSDK_OFFSET(0xDE03C60)

namespace RPG::Client {
namespace offsets {
struct ChimeraStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66039u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_AbilityTargetDynamicStr = 0x1E060u;
    static constexpr ::std::uint32_t kStatic_AbilityTargetStrKey = 0x1E068u;
    static constexpr ::std::uint32_t kStatic_m_AbilityOwnerDynamicStr = 0x1E070u;
    static constexpr ::std::uint32_t kStatic_m_ChimeraHoyoTag = 0x1E078u;
    static constexpr ::std::uint32_t kStatic_AbilityOwnerStrKey = 0x1E080u;
    static constexpr ::std::uint32_t kStatic_m_AudioEnvCount = 0x77D0u;
    static constexpr ::std::uint32_t kStatic_m_InChimeraEnvironmentCount = 0x77D4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE03CA0u;
    static constexpr ::std::uintptr_t kRva_get_AbilityTargetDynamicStr = 0xDDFA8F0u;
    static constexpr ::std::uintptr_t kRva_get_AbilityOwnerDynamicStr = 0xDDFAA10u;
    static constexpr ::std::uintptr_t kRva_GetTarget = 0xDDFAB30u;
    static constexpr ::std::uintptr_t kRva_m_EvaluatePrefix = 0xDDFABC0u;
    static constexpr ::std::uintptr_t kRva_m_EvaluateTarget = 0xDDFBE60u;
    static constexpr ::std::uintptr_t kRva_GetValidGO = 0xDDFC4C0u;
    static constexpr ::std::uintptr_t kRva_GetValidProxies = 0xDDFC750u;
    static constexpr ::std::uintptr_t kRva_m_EvaluatePrefixForProxies = 0xDDFC7E0u;
    static constexpr ::std::uintptr_t kRva__evaluateTargetForProxies = 0xDDFD550u;
    static constexpr ::std::uintptr_t kRva_IsInTutorial = 0xDDFDD40u;
    static constexpr ::std::uintptr_t kRva_IsInArrangeTutorial = 0xDDFDFC0u;
    static constexpr ::std::uintptr_t kRva_IsInMissionTutorial = 0xDDFDE60u;
    static constexpr ::std::uintptr_t kRva_IsShowBattleResultPage = 0xDDF81E0u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoBattle = 0xDDFE340u;
    static constexpr ::std::uintptr_t kRva_set_IsAutoBattle = 0xDDFE390u;
    static constexpr ::std::uintptr_t kRva_get_IsAccelerate = 0xDDFE400u;
    static constexpr ::std::uintptr_t kRva_set_IsAccelerate = 0xDDFE450u;
    static constexpr ::std::uintptr_t kRva_CreateContext = 0xDDFE4B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateEntitiesForContexts = 0xDDFE540u;
    static constexpr ::std::uintptr_t kRva_m_CreateChimeraEntities = 0xDDFE7E0u;
    static constexpr ::std::uintptr_t kRva_m_CreateWork = 0xDDFF7D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateGameState = 0xDDFE630u;
    static constexpr ::std::uintptr_t kRva_m_CreateLock = 0xDDFE740u;
    static constexpr ::std::uintptr_t kRva_m_CreateAbilityQueue = 0xDDFFA00u;
    static constexpr ::std::uintptr_t kRva_TryGetChimeraGameInstance = 0xDDF9A10u;
    static constexpr ::std::uintptr_t kRva_TryGetChimeraContexts = 0xDDFFEE0u;
    static constexpr ::std::uintptr_t kRva_FetchChimeraUniqueName = 0xDDFFF80u;
    static constexpr ::std::uintptr_t kRva_get_LastPageState = 0xDE00010u;
    static constexpr ::std::uintptr_t kRva_set_LastPageState = 0xDE000D0u;
    static constexpr ::std::uintptr_t kRva_ResetArrangement = 0xDE00130u;
    static constexpr ::std::uintptr_t kRva_SaveArrangement = 0xDE001D0u;
    static constexpr ::std::uintptr_t kRva_LoadArrangement = 0xDE00550u;
    static constexpr ::std::uintptr_t kRva_get_LastFailedRoundID = 0xDE00980u;
    static constexpr ::std::uintptr_t kRva_set_LastFailedRoundID = 0xDDF9860u;
    static constexpr ::std::uintptr_t kRva_GetGallerySeenChimeras = 0xDE00A40u;
    static constexpr ::std::uintptr_t kRva_get_IsLimitRewardSeen = 0xDE00AD0u;
    static constexpr ::std::uintptr_t kRva_set_IsLimitRewardSeen = 0xDE00B20u;
    static constexpr ::std::uintptr_t kRva_get_IsAvatarSelectSeen = 0xDE00B80u;
    static constexpr ::std::uintptr_t kRva_set_IsAvatarSelectSeen = 0xDE00BD0u;
    static constexpr ::std::uintptr_t kRva_ResetPrefs = 0xDE00C30u;
    static constexpr ::std::uintptr_t kRva_GetTutorialMissionRoundID = 0xDDFE230u;
    static constexpr ::std::uintptr_t kRva_GetTutorialArrangeRoundID = 0xDDFE120u;
    static constexpr ::std::uintptr_t kRva_GetTutorialAccelerationRoundID = 0xDE00F00u;
    static constexpr ::std::uintptr_t kRva_GetNormalModeFinalRoundID = 0xDE01010u;
    static constexpr ::std::uintptr_t kRva_GetTutorialFinalRoundSecondSubRoundID = 0xDE01120u;
    static constexpr ::std::uintptr_t kRva_GetTutorialFinalRoundThirdSubRoundID = 0xDE01230u;
    static constexpr ::std::uintptr_t kRva_GetMaxMemberCount = 0xDE01340u;
    static constexpr ::std::uintptr_t kRva_GetMaxRecommendedPresetCount = 0xDE01420u;
    static constexpr ::std::uintptr_t kRva_GetTopRankFillOffset = 0xDE01530u;
    static constexpr ::std::uintptr_t kRva_GetCatCookieIconSpritePath = 0xDE01640u;
    static constexpr ::std::uintptr_t kRva_GetRankMaxSliderValueArray = 0xDDF47C0u;
    static constexpr ::std::uintptr_t kRva_GetGoodWorkCnt = 0xDE01720u;
    static constexpr ::std::uintptr_t kRva_GetGoodWorkCntInTutorial = 0xDE01820u;
    static constexpr ::std::uintptr_t kRva_GetPerfectWorkCnt = 0xDE01920u;
    static constexpr ::std::uintptr_t kRva_GetPerfectWorkCntInTutorial = 0xDE01A20u;
    static constexpr ::std::uintptr_t kRva_GetOverridenGalleryLeaderIcon = 0xDE01B20u;
    static constexpr ::std::uintptr_t kRva_GetBattleWinLeaderIcon = 0xDE01D80u;
    static constexpr ::std::uintptr_t kRva_GetBattleFailLeaderIcon = 0xDE01FD0u;
    static constexpr ::std::uintptr_t kRva_GetResidentRewardQuestIDs = 0xDE02220u;
    static constexpr ::std::uintptr_t kRva_GetStockTutorialID = 0xDE02410u;
    static constexpr ::std::uintptr_t kRva_StartPauseGamePerformance = 0xDE02500u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraTimeScale = 0xDE02710u;
    static constexpr ::std::uintptr_t kRva_m_PlayBGM = 0xDE02790u;
    static constexpr ::std::uintptr_t kRva_m_StopBGM = 0xDE02A10u;
    static constexpr ::std::uintptr_t kRva_m_SwitchAudioStateIn = 0xDE02C90u;
    static constexpr ::std::uintptr_t kRva_m_SwitchAudioStateOut = 0xDE02E20u;
    static constexpr ::std::uintptr_t kRva_StopChimeraSounds = 0xDE02FB0u;
    static constexpr ::std::uintptr_t kRva_EnterChimeraEnvironment = 0xDE030E0u;
    static constexpr ::std::uintptr_t kRva_TryEnterAudioEnv = 0xDDF9BF0u;
    static constexpr ::std::uintptr_t kRva_TryLeaveAudioEnv = 0xDDF9CB0u;
    static constexpr ::std::uintptr_t kRva_TryLeaveChimeraEnvironment = 0xDE03510u;
    static constexpr ::std::uintptr_t kRva_m_PrepareSceneEnv = 0xDE03140u;
    static constexpr ::std::uintptr_t kRva_m_ResetSceneEnv = 0xDE03680u;
    static constexpr ::std::uintptr_t kRva_HasResidentRewardsToClaim = 0xDE03A20u;
    static constexpr ::std::uintptr_t kRva_IsAllResidentRewardTaken = 0xDE03B40u;
    static constexpr ::std::uintptr_t kRva_HasNewContentToPlay = 0xDE03C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraStatic_TypeDefinitionIndex = 66039u;
#pragma pack(push, 1)
class ChimeraStatic : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChimeraStatic__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::DynamicString** StaticGet_m_AbilityTargetDynamicStr() noexcept {
        return reinterpret_cast<::RPG::GameCore::DynamicString**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraStatic_TypeDefinitionIndex, 0x1E060u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AbilityTargetStrKey() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraStatic_TypeDefinitionIndex, 0x1E068u));
    }
    [[nodiscard]] static ::RPG::GameCore::DynamicString** StaticGet_m_AbilityOwnerDynamicStr() noexcept {
        return reinterpret_cast<::RPG::GameCore::DynamicString**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraStatic_TypeDefinitionIndex, 0x1E070u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_ChimeraHoyoTag() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraStatic_TypeDefinitionIndex, 0x1E078u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AbilityOwnerStrKey() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraStatic_TypeDefinitionIndex, 0x1E080u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_AudioEnvCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraStatic_TypeDefinitionIndex, 0x77D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_InChimeraEnvironmentCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraStatic_TypeDefinitionIndex, 0x77D4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE03CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_AbilityTargetDynamicStr = ::RPG::GameCore::DynamicString* (*)(const ::MethodInfo*);
    struct Hook_get_AbilityTargetDynamicStr { static constexpr ::std::uintptr_t rva = 0xDDFA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityTargetDynamicStr"; using Fn = Fn_get_AbilityTargetDynamicStr; };
    static ::RPG::GameCore::DynamicString* get_AbilityTargetDynamicStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GET_ABILITYTARGETDYNAMICSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicString* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GET_ABILITYTARGETDYNAMICSTR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_AbilityOwnerDynamicStr = ::RPG::GameCore::DynamicString* (*)(const ::MethodInfo*);
    struct Hook_get_AbilityOwnerDynamicStr { static constexpr ::std::uintptr_t rva = 0xDDFAA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityOwnerDynamicStr"; using Fn = Fn_get_AbilityOwnerDynamicStr; };
    static ::RPG::GameCore::DynamicString* get_AbilityOwnerDynamicStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GET_ABILITYOWNERDYNAMICSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicString* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GET_ABILITYOWNERDYNAMICSTR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTarget = ::Il2CppList<::KDKHADGLIPJ*>* (*)(::MFKLCJHKNBK*, ::RPG::GameCore::ChimeraBattleTargetPrefixType, ::RPG::GameCore::ChimeraBattleTargetType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTarget { static constexpr ::std::uintptr_t rva = 0xDDFAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTarget"; using Fn = Fn_GetTarget; };
    static ::Il2CppList<::KDKHADGLIPJ*>* GetTarget(::MFKLCJHKNBK* a1, ::RPG::GameCore::ChimeraBattleTargetPrefixType a2, ::RPG::GameCore::ChimeraBattleTargetType a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KDKHADGLIPJ*>* (*)(::MFKLCJHKNBK*, ::RPG::GameCore::ChimeraBattleTargetPrefixType, ::RPG::GameCore::ChimeraBattleTargetType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETTARGET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_EvaluatePrefix = ::Il2CppList<::KDKHADGLIPJ*>* (*)(::MFKLCJHKNBK*, ::RPG::GameCore::ChimeraBattleTargetPrefixType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_EvaluatePrefix { static constexpr ::std::uintptr_t rva = 0xDDFABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EvaluatePrefix"; using Fn = Fn_m_EvaluatePrefix; };
    static ::Il2CppList<::KDKHADGLIPJ*>* m_EvaluatePrefix(::MFKLCJHKNBK* a1, ::RPG::GameCore::ChimeraBattleTargetPrefixType a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_EVALUATEPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KDKHADGLIPJ*>* (*)(::MFKLCJHKNBK*, ::RPG::GameCore::ChimeraBattleTargetPrefixType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_EVALUATEPREFIX_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_EvaluateTarget = ::Il2CppList<::KDKHADGLIPJ*>* (*)(::MFKLCJHKNBK*, ::Il2CppList<::KDKHADGLIPJ*>*, ::RPG::GameCore::ChimeraBattleTargetType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_EvaluateTarget { static constexpr ::std::uintptr_t rva = 0xDDFBE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EvaluateTarget"; using Fn = Fn_m_EvaluateTarget; };
    static ::Il2CppList<::KDKHADGLIPJ*>* m_EvaluateTarget(::MFKLCJHKNBK* a1, ::Il2CppList<::KDKHADGLIPJ*>* a2, ::RPG::GameCore::ChimeraBattleTargetType a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_EVALUATETARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KDKHADGLIPJ*>* (*)(::MFKLCJHKNBK*, ::Il2CppList<::KDKHADGLIPJ*>*, ::RPG::GameCore::ChimeraBattleTargetType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_EVALUATETARGET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetValidGO = ::Il2CppList<::UnityEngine::GameObject*>* (*)(::RPG::GameCore::ChimeraBattleTargetPrefixType, ::RPG::GameCore::ChimeraBattleTargetType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetValidGO { static constexpr ::std::uintptr_t rva = 0xDDFC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValidGO"; using Fn = Fn_GetValidGO; };
    static ::Il2CppList<::UnityEngine::GameObject*>* GetValidGO(::RPG::GameCore::ChimeraBattleTargetPrefixType a1, ::RPG::GameCore::ChimeraBattleTargetType a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETVALIDGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(::RPG::GameCore::ChimeraBattleTargetPrefixType, ::RPG::GameCore::ChimeraBattleTargetType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETVALIDGO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetValidProxies = ::Il2CppList<::RPG::Client::BaseChimeraViewProxy*>* (*)(::RPG::GameCore::ChimeraBattleTargetPrefixType, ::RPG::GameCore::ChimeraBattleTargetType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetValidProxies { static constexpr ::std::uintptr_t rva = 0xDDFC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValidProxies"; using Fn = Fn_GetValidProxies; };
    static ::Il2CppList<::RPG::Client::BaseChimeraViewProxy*>* GetValidProxies(::RPG::GameCore::ChimeraBattleTargetPrefixType a1, ::RPG::GameCore::ChimeraBattleTargetType a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETVALIDPROXIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BaseChimeraViewProxy*>* (*)(::RPG::GameCore::ChimeraBattleTargetPrefixType, ::RPG::GameCore::ChimeraBattleTargetType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETVALIDPROXIES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_EvaluatePrefixForProxies = ::Il2CppList<::RPG::Client::BaseChimeraViewProxy*>* (*)(::RPG::GameCore::ChimeraBattleTargetPrefixType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_EvaluatePrefixForProxies { static constexpr ::std::uintptr_t rva = 0xDDFC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EvaluatePrefixForProxies"; using Fn = Fn_m_EvaluatePrefixForProxies; };
    static ::Il2CppList<::RPG::Client::BaseChimeraViewProxy*>* m_EvaluatePrefixForProxies(::RPG::GameCore::ChimeraBattleTargetPrefixType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_EVALUATEPREFIXFORPROXIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BaseChimeraViewProxy*>* (*)(::RPG::GameCore::ChimeraBattleTargetPrefixType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_EVALUATEPREFIXFORPROXIES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn__evaluateTargetForProxies = ::Il2CppList<::RPG::Client::BaseChimeraViewProxy*>* (*)(::Il2CppList<::RPG::Client::BaseChimeraViewProxy*>*, ::RPG::GameCore::ChimeraBattleTargetType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__evaluateTargetForProxies { static constexpr ::std::uintptr_t rva = 0xDDFD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_evaluateTargetForProxies"; using Fn = Fn__evaluateTargetForProxies; };
    static ::Il2CppList<::RPG::Client::BaseChimeraViewProxy*>* _evaluateTargetForProxies(::Il2CppList<::RPG::Client::BaseChimeraViewProxy*>* a1, ::RPG::GameCore::ChimeraBattleTargetType a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_EVALUATETARGETFORPROXIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BaseChimeraViewProxy*>* (*)(::Il2CppList<::RPG::Client::BaseChimeraViewProxy*>*, ::RPG::GameCore::ChimeraBattleTargetType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_EVALUATETARGETFORPROXIES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsInTutorial = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInTutorial { static constexpr ::std::uintptr_t rva = 0xDDFDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInTutorial"; using Fn = Fn_IsInTutorial; };
    static ::System::Boolean IsInTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_ISINTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_ISINTUTORIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInArrangeTutorial = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInArrangeTutorial { static constexpr ::std::uintptr_t rva = 0xDDFDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInArrangeTutorial"; using Fn = Fn_IsInArrangeTutorial; };
    static ::System::Boolean IsInArrangeTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_ISINARRANGETUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_ISINARRANGETUTORIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInMissionTutorial = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInMissionTutorial { static constexpr ::std::uintptr_t rva = 0xDDFDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInMissionTutorial"; using Fn = Fn_IsInMissionTutorial; };
    static ::System::Boolean IsInMissionTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_ISINMISSIONTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_ISINMISSIONTUTORIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsShowBattleResultPage = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsShowBattleResultPage { static constexpr ::std::uintptr_t rva = 0xDDF81E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowBattleResultPage"; using Fn = Fn_IsShowBattleResultPage; };
    static ::System::Boolean IsShowBattleResultPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_ISSHOWBATTLERESULTPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_ISSHOWBATTLERESULTPAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsAutoBattle = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsAutoBattle { static constexpr ::std::uintptr_t rva = 0xDDFE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAutoBattle"; using Fn = Fn_get_IsAutoBattle; };
    static ::System::Boolean get_IsAutoBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GET_ISAUTOBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GET_ISAUTOBATTLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsAutoBattle = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAutoBattle { static constexpr ::std::uintptr_t rva = 0xDDFE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAutoBattle"; using Fn = Fn_set_IsAutoBattle; };
    static ::System::Void set_IsAutoBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_SET_ISAUTOBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_SET_ISAUTOBATTLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsAccelerate = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsAccelerate { static constexpr ::std::uintptr_t rva = 0xDDFE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAccelerate"; using Fn = Fn_get_IsAccelerate; };
    static ::System::Boolean get_IsAccelerate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GET_ISACCELERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GET_ISACCELERATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsAccelerate = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAccelerate { static constexpr ::std::uintptr_t rva = 0xDDFE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAccelerate"; using Fn = Fn_set_IsAccelerate; };
    static ::System::Void set_IsAccelerate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_SET_ISACCELERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_SET_ISACCELERATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateContext = ::MFKLCJHKNBK* (*)(const ::MethodInfo*);
    struct Hook_CreateContext { static constexpr ::std::uintptr_t rva = 0xDDFE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateContext"; using Fn = Fn_CreateContext; };
    static ::MFKLCJHKNBK* CreateContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_CREATECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFKLCJHKNBK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_CREATECONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CreateEntitiesForContexts = ::System::Void (*)(::MFKLCJHKNBK*, const ::MethodInfo*);
    struct Hook_m_CreateEntitiesForContexts { static constexpr ::std::uintptr_t rva = 0xDDFE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEntitiesForContexts"; using Fn = Fn_m_CreateEntitiesForContexts; };
    static ::System::Void m_CreateEntitiesForContexts(::MFKLCJHKNBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_CREATEENTITIESFORCONTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MFKLCJHKNBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_CREATEENTITIESFORCONTEXTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateChimeraEntities = ::System::Void (*)(::MFKLCJHKNBK*, ::RPG::Client::ChimeraDoingRoundData*, const ::MethodInfo*);
    struct Hook_m_CreateChimeraEntities { static constexpr ::std::uintptr_t rva = 0xDDFE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateChimeraEntities"; using Fn = Fn_m_CreateChimeraEntities; };
    static ::System::Void m_CreateChimeraEntities(::MFKLCJHKNBK* a1, ::RPG::Client::ChimeraDoingRoundData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_CREATECHIMERAENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MFKLCJHKNBK*, ::RPG::Client::ChimeraDoingRoundData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_CREATECHIMERAENTITIES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateWork = ::System::Void (*)(::MFKLCJHKNBK*, ::RPG::Client::ChimeraDoingRoundData*, const ::MethodInfo*);
    struct Hook_m_CreateWork { static constexpr ::std::uintptr_t rva = 0xDDFF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateWork"; using Fn = Fn_m_CreateWork; };
    static ::System::Void m_CreateWork(::MFKLCJHKNBK* a1, ::RPG::Client::ChimeraDoingRoundData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_CREATEWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MFKLCJHKNBK*, ::RPG::Client::ChimeraDoingRoundData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_CREATEWORK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateGameState = ::System::Void (*)(::MFKLCJHKNBK*, ::RPG::Client::ChimeraDoingRoundData*, const ::MethodInfo*);
    struct Hook_m_CreateGameState { static constexpr ::std::uintptr_t rva = 0xDDFE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateGameState"; using Fn = Fn_m_CreateGameState; };
    static ::System::Void m_CreateGameState(::MFKLCJHKNBK* a1, ::RPG::Client::ChimeraDoingRoundData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_CREATEGAMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MFKLCJHKNBK*, ::RPG::Client::ChimeraDoingRoundData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_CREATEGAMESTATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateLock = ::System::Void (*)(::MFKLCJHKNBK*, const ::MethodInfo*);
    struct Hook_m_CreateLock { static constexpr ::std::uintptr_t rva = 0xDDFE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateLock"; using Fn = Fn_m_CreateLock; };
    static ::System::Void m_CreateLock(::MFKLCJHKNBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_CREATELOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MFKLCJHKNBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_CREATELOCK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateAbilityQueue = ::System::Void (*)(::MFKLCJHKNBK*, const ::MethodInfo*);
    struct Hook_m_CreateAbilityQueue { static constexpr ::std::uintptr_t rva = 0xDDFFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAbilityQueue"; using Fn = Fn_m_CreateAbilityQueue; };
    static ::System::Void m_CreateAbilityQueue(::MFKLCJHKNBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_CREATEABILITYQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MFKLCJHKNBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_CREATEABILITYQUEUE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetChimeraGameInstance = ::RPG::Client::ChimeraGameInstance* (*)(const ::MethodInfo*);
    struct Hook_TryGetChimeraGameInstance { static constexpr ::std::uintptr_t rva = 0xDDF9A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetChimeraGameInstance"; using Fn = Fn_TryGetChimeraGameInstance; };
    static ::RPG::Client::ChimeraGameInstance* TryGetChimeraGameInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_TRYGETCHIMERAGAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraGameInstance* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_TRYGETCHIMERAGAMEINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryGetChimeraContexts = ::MFKLCJHKNBK* (*)(const ::MethodInfo*);
    struct Hook_TryGetChimeraContexts { static constexpr ::std::uintptr_t rva = 0xDDFFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetChimeraContexts"; using Fn = Fn_TryGetChimeraContexts; };
    static ::MFKLCJHKNBK* TryGetChimeraContexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_TRYGETCHIMERACONTEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFKLCJHKNBK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_TRYGETCHIMERACONTEXTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FetchChimeraUniqueName = ::System::String* (*)(::RPG::Client::ChimeraData*, const ::MethodInfo*);
    struct Hook_FetchChimeraUniqueName { static constexpr ::std::uintptr_t rva = 0xDDFFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchChimeraUniqueName"; using Fn = Fn_FetchChimeraUniqueName; };
    static ::System::String* FetchChimeraUniqueName(::RPG::Client::ChimeraData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_FETCHCHIMERAUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::ChimeraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_FETCHCHIMERAUNIQUENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_LastPageState = ::RPG::Client::ChimeraPageState (*)(const ::MethodInfo*);
    struct Hook_get_LastPageState { static constexpr ::std::uintptr_t rva = 0xDE00010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastPageState"; using Fn = Fn_get_LastPageState; };
    static ::RPG::Client::ChimeraPageState get_LastPageState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GET_LASTPAGESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraPageState (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GET_LASTPAGESTATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LastPageState = ::System::Void (*)(::RPG::Client::ChimeraPageState, const ::MethodInfo*);
    struct Hook_set_LastPageState { static constexpr ::std::uintptr_t rva = 0xDE000D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastPageState"; using Fn = Fn_set_LastPageState; };
    static ::System::Void set_LastPageState(::RPG::Client::ChimeraPageState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_SET_LASTPAGESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ChimeraPageState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_SET_LASTPAGESTATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetArrangement = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetArrangement { static constexpr ::std::uintptr_t rva = 0xDE00130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetArrangement"; using Fn = Fn_ResetArrangement; };
    static ::System::Void ResetArrangement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_RESETARRANGEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_RESETARRANGEMENT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SaveArrangement = ::System::Void (*)(::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SaveArrangement { static constexpr ::std::uintptr_t rva = 0xDE001D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveArrangement"; using Fn = Fn_SaveArrangement; };
    static ::System::Void SaveArrangement(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppArray<::System::UInt32>* a3, ::Il2CppArray<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_SAVEARRANGEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_SAVEARRANGEMENT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoadArrangement = ::System::Boolean (*)(::System::UInt32*, ::System::UInt32*, ::Il2CppArray<::System::UInt32>**, ::Il2CppArray<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_LoadArrangement { static constexpr ::std::uintptr_t rva = 0xDE00550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadArrangement"; using Fn = Fn_LoadArrangement; };
    static ::System::Boolean LoadArrangement(::System::UInt32* a1, ::System::UInt32* a2, ::Il2CppArray<::System::UInt32>** a3, ::Il2CppArray<::System::UInt32>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_LOADARRANGEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, ::System::UInt32*, ::Il2CppArray<::System::UInt32>**, ::Il2CppArray<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_LOADARRANGEMENT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_LastFailedRoundID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_LastFailedRoundID { static constexpr ::std::uintptr_t rva = 0xDE00980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastFailedRoundID"; using Fn = Fn_get_LastFailedRoundID; };
    static ::System::UInt32 get_LastFailedRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GET_LASTFAILEDROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GET_LASTFAILEDROUNDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LastFailedRoundID = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastFailedRoundID { static constexpr ::std::uintptr_t rva = 0xDDF9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastFailedRoundID"; using Fn = Fn_set_LastFailedRoundID; };
    static ::System::Void set_LastFailedRoundID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_SET_LASTFAILEDROUNDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_SET_LASTFAILEDROUNDID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGallerySeenChimeras = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetGallerySeenChimeras { static constexpr ::std::uintptr_t rva = 0xDE00A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGallerySeenChimeras"; using Fn = Fn_GetGallerySeenChimeras; };
    static ::Il2CppObject* GetGallerySeenChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETGALLERYSEENCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETGALLERYSEENCHIMERAS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsLimitRewardSeen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsLimitRewardSeen { static constexpr ::std::uintptr_t rva = 0xDE00AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLimitRewardSeen"; using Fn = Fn_get_IsLimitRewardSeen; };
    static ::System::Boolean get_IsLimitRewardSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GET_ISLIMITREWARDSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GET_ISLIMITREWARDSEEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsLimitRewardSeen = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLimitRewardSeen { static constexpr ::std::uintptr_t rva = 0xDE00B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLimitRewardSeen"; using Fn = Fn_set_IsLimitRewardSeen; };
    static ::System::Void set_IsLimitRewardSeen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_SET_ISLIMITREWARDSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_SET_ISLIMITREWARDSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsAvatarSelectSeen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsAvatarSelectSeen { static constexpr ::std::uintptr_t rva = 0xDE00B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvatarSelectSeen"; using Fn = Fn_get_IsAvatarSelectSeen; };
    static ::System::Boolean get_IsAvatarSelectSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GET_ISAVATARSELECTSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GET_ISAVATARSELECTSEEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsAvatarSelectSeen = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAvatarSelectSeen { static constexpr ::std::uintptr_t rva = 0xDE00BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAvatarSelectSeen"; using Fn = Fn_set_IsAvatarSelectSeen; };
    static ::System::Void set_IsAvatarSelectSeen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_SET_ISAVATARSELECTSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_SET_ISAVATARSELECTSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetPrefs = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetPrefs { static constexpr ::std::uintptr_t rva = 0xDE00C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPrefs"; using Fn = Fn_ResetPrefs; };
    static ::System::Void ResetPrefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_RESETPREFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_RESETPREFS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTutorialMissionRoundID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetTutorialMissionRoundID { static constexpr ::std::uintptr_t rva = 0xDDFE230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTutorialMissionRoundID"; using Fn = Fn_GetTutorialMissionRoundID; };
    static ::System::UInt32 GetTutorialMissionRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETTUTORIALMISSIONROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETTUTORIALMISSIONROUNDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTutorialArrangeRoundID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetTutorialArrangeRoundID { static constexpr ::std::uintptr_t rva = 0xDDFE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTutorialArrangeRoundID"; using Fn = Fn_GetTutorialArrangeRoundID; };
    static ::System::UInt32 GetTutorialArrangeRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETTUTORIALARRANGEROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETTUTORIALARRANGEROUNDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTutorialAccelerationRoundID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetTutorialAccelerationRoundID { static constexpr ::std::uintptr_t rva = 0xDE00F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTutorialAccelerationRoundID"; using Fn = Fn_GetTutorialAccelerationRoundID; };
    static ::System::UInt32 GetTutorialAccelerationRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETTUTORIALACCELERATIONROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETTUTORIALACCELERATIONROUNDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNormalModeFinalRoundID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetNormalModeFinalRoundID { static constexpr ::std::uintptr_t rva = 0xDE01010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNormalModeFinalRoundID"; using Fn = Fn_GetNormalModeFinalRoundID; };
    static ::System::UInt32 GetNormalModeFinalRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETNORMALMODEFINALROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETNORMALMODEFINALROUNDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTutorialFinalRoundSecondSubRoundID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetTutorialFinalRoundSecondSubRoundID { static constexpr ::std::uintptr_t rva = 0xDE01120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTutorialFinalRoundSecondSubRoundID"; using Fn = Fn_GetTutorialFinalRoundSecondSubRoundID; };
    static ::System::UInt32 GetTutorialFinalRoundSecondSubRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETTUTORIALFINALROUNDSECONDSUBROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETTUTORIALFINALROUNDSECONDSUBROUNDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTutorialFinalRoundThirdSubRoundID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetTutorialFinalRoundThirdSubRoundID { static constexpr ::std::uintptr_t rva = 0xDE01230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTutorialFinalRoundThirdSubRoundID"; using Fn = Fn_GetTutorialFinalRoundThirdSubRoundID; };
    static ::System::UInt32 GetTutorialFinalRoundThirdSubRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETTUTORIALFINALROUNDTHIRDSUBROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETTUTORIALFINALROUNDTHIRDSUBROUNDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMaxMemberCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxMemberCount { static constexpr ::std::uintptr_t rva = 0xDE01340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxMemberCount"; using Fn = Fn_GetMaxMemberCount; };
    static ::System::UInt32 GetMaxMemberCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETMAXMEMBERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETMAXMEMBERCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMaxRecommendedPresetCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxRecommendedPresetCount { static constexpr ::std::uintptr_t rva = 0xDE01420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxRecommendedPresetCount"; using Fn = Fn_GetMaxRecommendedPresetCount; };
    static ::System::UInt32 GetMaxRecommendedPresetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETMAXRECOMMENDEDPRESETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETMAXRECOMMENDEDPRESETCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTopRankFillOffset = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetTopRankFillOffset { static constexpr ::std::uintptr_t rva = 0xDE01530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopRankFillOffset"; using Fn = Fn_GetTopRankFillOffset; };
    static ::System::UInt32 GetTopRankFillOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETTOPRANKFILLOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETTOPRANKFILLOFFSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCatCookieIconSpritePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetCatCookieIconSpritePath { static constexpr ::std::uintptr_t rva = 0xDE01640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCatCookieIconSpritePath"; using Fn = Fn_GetCatCookieIconSpritePath; };
    static ::System::String* GetCatCookieIconSpritePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETCATCOOKIEICONSPRITEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETCATCOOKIEICONSPRITEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRankMaxSliderValueArray = ::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*);
    struct Hook_GetRankMaxSliderValueArray { static constexpr ::std::uintptr_t rva = 0xDDF47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankMaxSliderValueArray"; using Fn = Fn_GetRankMaxSliderValueArray; };
    static ::Il2CppArray<::RPG::GameCore::DynamicValue*>* GetRankMaxSliderValueArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETRANKMAXSLIDERVALUEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETRANKMAXSLIDERVALUEARRAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGoodWorkCnt = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetGoodWorkCnt { static constexpr ::std::uintptr_t rva = 0xDE01720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGoodWorkCnt"; using Fn = Fn_GetGoodWorkCnt; };
    static ::System::UInt32 GetGoodWorkCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETGOODWORKCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETGOODWORKCNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGoodWorkCntInTutorial = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetGoodWorkCntInTutorial { static constexpr ::std::uintptr_t rva = 0xDE01820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGoodWorkCntInTutorial"; using Fn = Fn_GetGoodWorkCntInTutorial; };
    static ::System::UInt32 GetGoodWorkCntInTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETGOODWORKCNTINTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETGOODWORKCNTINTUTORIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPerfectWorkCnt = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetPerfectWorkCnt { static constexpr ::std::uintptr_t rva = 0xDE01920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerfectWorkCnt"; using Fn = Fn_GetPerfectWorkCnt; };
    static ::System::UInt32 GetPerfectWorkCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETPERFECTWORKCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETPERFECTWORKCNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPerfectWorkCntInTutorial = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetPerfectWorkCntInTutorial { static constexpr ::std::uintptr_t rva = 0xDE01A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerfectWorkCntInTutorial"; using Fn = Fn_GetPerfectWorkCntInTutorial; };
    static ::System::UInt32 GetPerfectWorkCntInTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETPERFECTWORKCNTINTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETPERFECTWORKCNTINTUTORIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetOverridenGalleryLeaderIcon = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOverridenGalleryLeaderIcon { static constexpr ::std::uintptr_t rva = 0xDE01B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverridenGalleryLeaderIcon"; using Fn = Fn_GetOverridenGalleryLeaderIcon; };
    static ::System::String* GetOverridenGalleryLeaderIcon(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETOVERRIDENGALLERYLEADERICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETOVERRIDENGALLERYLEADERICON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBattleWinLeaderIcon = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBattleWinLeaderIcon { static constexpr ::std::uintptr_t rva = 0xDE01D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleWinLeaderIcon"; using Fn = Fn_GetBattleWinLeaderIcon; };
    static ::System::String* GetBattleWinLeaderIcon(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETBATTLEWINLEADERICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETBATTLEWINLEADERICON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBattleFailLeaderIcon = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBattleFailLeaderIcon { static constexpr ::std::uintptr_t rva = 0xDE01FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleFailLeaderIcon"; using Fn = Fn_GetBattleFailLeaderIcon; };
    static ::System::String* GetBattleFailLeaderIcon(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETBATTLEFAILLEADERICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETBATTLEFAILLEADERICON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetResidentRewardQuestIDs = ::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetResidentRewardQuestIDs { static constexpr ::std::uintptr_t rva = 0xDE02220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResidentRewardQuestIDs"; using Fn = Fn_GetResidentRewardQuestIDs; };
    static ::Il2CppArray<::System::UInt32>* GetResidentRewardQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETRESIDENTREWARDQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETRESIDENTREWARDQUESTIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetStockTutorialID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetStockTutorialID { static constexpr ::std::uintptr_t rva = 0xDE02410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStockTutorialID"; using Fn = Fn_GetStockTutorialID; };
    static ::System::UInt32 GetStockTutorialID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GETSTOCKTUTORIALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GETSTOCKTUTORIALID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StartPauseGamePerformance = ::System::Void (*)(::RPG::GameCore::ChimeraAbilityProgressBase*, const ::MethodInfo*);
    struct Hook_StartPauseGamePerformance { static constexpr ::std::uintptr_t rva = 0xDE02500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPauseGamePerformance"; using Fn = Fn_StartPauseGamePerformance; };
    static ::System::Void StartPauseGamePerformance(::RPG::GameCore::ChimeraAbilityProgressBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_STARTPAUSEGAMEPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ChimeraAbilityProgressBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_STARTPAUSEGAMEPERFORMANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ChimeraTimeScale = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_ChimeraTimeScale { static constexpr ::std::uintptr_t rva = 0xDE02710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraTimeScale"; using Fn = Fn_get_ChimeraTimeScale; };
    static ::System::Single get_ChimeraTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_GET_CHIMERATIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_GET_CHIMERATIMESCALE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_PlayBGM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_PlayBGM { static constexpr ::std::uintptr_t rva = 0xDE02790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayBGM"; using Fn = Fn_m_PlayBGM; };
    static ::System::Void m_PlayBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_PLAYBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_PLAYBGM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_StopBGM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_StopBGM { static constexpr ::std::uintptr_t rva = 0xDE02A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopBGM"; using Fn = Fn_m_StopBGM; };
    static ::System::Void m_StopBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_STOPBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_STOPBGM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_SwitchAudioStateIn = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_SwitchAudioStateIn { static constexpr ::std::uintptr_t rva = 0xDE02C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchAudioStateIn"; using Fn = Fn_m_SwitchAudioStateIn; };
    static ::System::Void m_SwitchAudioStateIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_SWITCHAUDIOSTATEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_SWITCHAUDIOSTATEIN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_SwitchAudioStateOut = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_SwitchAudioStateOut { static constexpr ::std::uintptr_t rva = 0xDE02E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchAudioStateOut"; using Fn = Fn_m_SwitchAudioStateOut; };
    static ::System::Void m_SwitchAudioStateOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_SWITCHAUDIOSTATEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_SWITCHAUDIOSTATEOUT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StopChimeraSounds = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StopChimeraSounds { static constexpr ::std::uintptr_t rva = 0xDE02FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopChimeraSounds"; using Fn = Fn_StopChimeraSounds; };
    static ::System::Void StopChimeraSounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_STOPCHIMERASOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_STOPCHIMERASOUNDS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EnterChimeraEnvironment = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnterChimeraEnvironment { static constexpr ::std::uintptr_t rva = 0xDE030E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterChimeraEnvironment"; using Fn = Fn_EnterChimeraEnvironment; };
    static ::System::Void EnterChimeraEnvironment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_ENTERCHIMERAENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_ENTERCHIMERAENVIRONMENT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryEnterAudioEnv = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TryEnterAudioEnv { static constexpr ::std::uintptr_t rva = 0xDDF9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnterAudioEnv"; using Fn = Fn_TryEnterAudioEnv; };
    static ::System::Void TryEnterAudioEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_TRYENTERAUDIOENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_TRYENTERAUDIOENV_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryLeaveAudioEnv = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TryLeaveAudioEnv { static constexpr ::std::uintptr_t rva = 0xDDF9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLeaveAudioEnv"; using Fn = Fn_TryLeaveAudioEnv; };
    static ::System::Void TryLeaveAudioEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_TRYLEAVEAUDIOENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_TRYLEAVEAUDIOENV_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryLeaveChimeraEnvironment = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TryLeaveChimeraEnvironment { static constexpr ::std::uintptr_t rva = 0xDE03510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLeaveChimeraEnvironment"; using Fn = Fn_TryLeaveChimeraEnvironment; };
    static ::System::Void TryLeaveChimeraEnvironment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_TRYLEAVECHIMERAENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_TRYLEAVECHIMERAENVIRONMENT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_PrepareSceneEnv = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_PrepareSceneEnv { static constexpr ::std::uintptr_t rva = 0xDE03140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareSceneEnv"; using Fn = Fn_m_PrepareSceneEnv; };
    static ::System::Void m_PrepareSceneEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_PREPARESCENEENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_PREPARESCENEENV_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_ResetSceneEnv = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ResetSceneEnv { static constexpr ::std::uintptr_t rva = 0xDE03680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetSceneEnv"; using Fn = Fn_m_ResetSceneEnv; };
    static ::System::Void m_ResetSceneEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_RESETSCENEENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_RESETSCENEENV_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HasResidentRewardsToClaim = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasResidentRewardsToClaim { static constexpr ::std::uintptr_t rva = 0xDE03A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasResidentRewardsToClaim"; using Fn = Fn_HasResidentRewardsToClaim; };
    static ::System::Boolean HasResidentRewardsToClaim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_HASRESIDENTREWARDSTOCLAIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_HASRESIDENTREWARDSTOCLAIM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAllResidentRewardTaken = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAllResidentRewardTaken { static constexpr ::std::uintptr_t rva = 0xDE03B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllResidentRewardTaken"; using Fn = Fn_IsAllResidentRewardTaken; };
    static ::System::Boolean IsAllResidentRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_ISALLRESIDENTREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_ISALLRESIDENTREWARDTAKEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasNewContentToPlay = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasNewContentToPlay { static constexpr ::std::uintptr_t rva = 0xDE03C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewContentToPlay"; using Fn = Fn_HasNewContentToPlay; };
    static ::System::Boolean HasNewContentToPlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_HASNEWCONTENTTOPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_HASNEWCONTENTTOPLAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraStatic) == 0x10, "ChimeraStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
