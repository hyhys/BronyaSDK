#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0xFB2DB10)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMATCHEDBYALIVESTATEMASK_OFFSET UNITYSDK_OFFSET(0xFB288B0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_TOMASK_OFFSET UNITYSDK_OFFSET(0xFB28950)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMATCHED_OFFSET UNITYSDK_OFFSET(0xFB28960)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMATCHEDBYENTITYTYPEMASK_OFFSET UNITYSDK_OFFSET(0xFB28970)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_TRYMODELINITFORNEWCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFB289B0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETMODELLOADSTATE_OFFSET UNITYSDK_OFFSET(0xFB28DC0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMODELLOADING_OFFSET UNITYSDK_OFFSET(0xFB28F00)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMODELARTLOADING_OFFSET UNITYSDK_OFFSET(0xFB29130)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xFB29280)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xFB293D0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETMOCKANIMATOR_OFFSET UNITYSDK_OFFSET(0xFB29520)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETENEMYTEAM_OFFSET UNITYSDK_OFFSET(0xFB29670)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_TOMASK_OFFSET_2 UNITYSDK_OFFSET(0xFB296C0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_BINDSOURCE_OFFSET UNITYSDK_OFFSET(0xFB29710)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMATCH_OFFSET UNITYSDK_OFFSET(0xFB298A0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMATCH_OFFSET_2 UNITYSDK_OFFSET(0xFB298F0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETCHARACTERANIMATORGO_OFFSET UNITYSDK_OFFSET(0xFB29950)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASMODELART_OFFSET UNITYSDK_OFFSET(0xFB29A30)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETMODELART_OFFSET UNITYSDK_OFFSET(0xFB29B90)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISARTMODEL_OFFSET UNITYSDK_OFFSET(0xFB29D20)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_SETLOCATION_OFFSET UNITYSDK_OFFSET(0xFB29DB0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_CLEARVERTICALHITINFO_OFFSET UNITYSDK_OFFSET(0xFB2A2C0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_SETUNITYGOTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFB2A380)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_SETUNITYGOTRANSFORM_OFFSET_2 UNITYSDK_OFFSET(0xFB2A460)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xFB29EE0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_SETROTATION_OFFSET UNITYSDK_OFFSET(0xFB2A0F0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISSTATICNPC_OFFSET UNITYSDK_OFFSET(0xFB2A5C0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_TOGROUND_OFFSET UNITYSDK_OFFSET(0xFB2A660)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETBATTLEAVATARCAMERAOFFSETHEIGHT_OFFSET UNITYSDK_OFFSET(0xFB2AA10)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETBATTLEMONSTERCAMERAOFFSETHEIGHT_OFFSET UNITYSDK_OFFSET(0xFB2AB60)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETBODYSIZE_OFFSET UNITYSDK_OFFSET(0xFB2ACC0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETNPCBODYSIZE_OFFSET UNITYSDK_OFFSET(0xFB2AD60)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETCOLLIDERBOUNDS_OFFSET UNITYSDK_OFFSET(0xFB2ADD0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETCOLLIDERHEIGHT_OFFSET UNITYSDK_OFFSET(0xFB2AF10)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETPRECISEHEIGHT_OFFSET UNITYSDK_OFFSET(0xFB2B0A0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETCOLLIDERWIDTH_OFFSET UNITYSDK_OFFSET(0xFB2B140)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISAPPEAR_OFFSET UNITYSDK_OFFSET(0xFB2B2D0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_APPEAR_OFFSET UNITYSDK_OFFSET(0xFB2B360)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_REGISTERAPPEAREDCALLBACK_OFFSET UNITYSDK_OFFSET(0xFB2B480)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_UNREGISTERAPPEAREDCALLBACK_OFFSET UNITYSDK_OFFSET(0xFB2B500)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_MAPRESPATH_OFFSET UNITYSDK_OFFSET(0xFB2B5B0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_MAPRESPATH_OFFSET_2 UNITYSDK_OFFSET(0xFB2B640)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_MAPRESPATH_OFFSET_3 UNITYSDK_OFFSET(0xFB2B7E0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETMAPRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFB2B960)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETTEAMENTITY_OFFSET UNITYSDK_OFFSET(0xFB2BA60)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISALIVEORLIMBO_OFFSET UNITYSDK_OFFSET(0xFB2BBA0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISALIVEORLIMBO_OFFSET_2 UNITYSDK_OFFSET(0xFB2BBF0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISALIVELIMBOORENTERDYING_OFFSET UNITYSDK_OFFSET(0xFB2BCA0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISALLOWADDMODIFIER_OFFSET UNITYSDK_OFFSET(0xFB2BDD0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISLIMBOORDEAD_OFFSET UNITYSDK_OFFSET(0xFB2BED0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISLIMBOORDEAD_OFFSET_2 UNITYSDK_OFFSET(0xFB2BF20)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASBEGUNDYINGPROCESS_OFFSET UNITYSDK_OFFSET(0xFB2BFD0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASBEGUNDYINGPROCESS_OFFSET_2 UNITYSDK_OFFSET(0xFB2C020)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASACTIONTURN_OFFSET UNITYSDK_OFFSET(0xFB2C0D0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASACTIONTURN_OFFSET_2 UNITYSDK_OFFSET(0xFB2C120)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISINVALID_OFFSET UNITYSDK_OFFSET(0xFB2C1D0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_EQUALRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFB2C240)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISPARTENTITY_OFFSET UNITYSDK_OFFSET(0xFB2C2A0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETENEMYTEAMTYPE_OFFSET UNITYSDK_OFFSET(0xFB2C370)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISTARGETINHOSTILECAMP_OFFSET UNITYSDK_OFFSET(0xFB2C3D0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETACTUALENTITYTYPE_OFFSET UNITYSDK_OFFSET(0xFB2C4B0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISSERVANT_OFFSET UNITYSDK_OFFSET(0xFB2C530)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISTEAMCHARACTER_OFFSET UNITYSDK_OFFSET(0xFB2C5B0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISINTEAMFORMATION_OFFSET UNITYSDK_OFFSET(0xFB2C640)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISPUPPETCHARACTER_OFFSET UNITYSDK_OFFSET(0xFB2C6F0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_BUILDGROUPLEADERWEAKATTACHRELATIVE_OFFSET UNITYSDK_OFFSET(0xFB2C7D0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISENTERLISTENREDBREAK_OFFSET UNITYSDK_OFFSET(0xFB2C880)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISOFFTEAMFORMATION_OFFSET UNITYSDK_OFFSET(0xFB2C900)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISENTITYNEEDCHECKFORWAVEEND_OFFSET UNITYSDK_OFFSET(0xFB2C9B0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISVALIDCHARACTERINCLUDEZOMBIE_OFFSET UNITYSDK_OFFSET(0xFB2CAE0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISRELATEDTOPLAYER_OFFSET UNITYSDK_OFFSET(0xFB2CBB0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISININFINITEWAVE_OFFSET UNITYSDK_OFFSET(0xFB2CC40)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFB2CE30)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETROTATION_OFFSET UNITYSDK_OFFSET(0xFB2CF30)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISENEMYOF_OFFSET UNITYSDK_OFFSET(0xFB2D0B0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETCHARACTERSOMATO_OFFSET UNITYSDK_OFFSET(0xFB2D190)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_CUSTOMCOMPARETO_OFFSET UNITYSDK_OFFSET(0xFB2D2B0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_COMPAREENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFB2D380)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_COMPAREENTITYVIEWSORTPRIORITY_OFFSET UNITYSDK_OFFSET(0xFB2D400)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETENTITYVIEWSORTPRIORITY_OFFSET UNITYSDK_OFFSET(0xFB2D560)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETENTITYWILLUNSTAGE_OFFSET UNITYSDK_OFFSET(0xFB2D5E0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETTARGETTEAMRELATION_OFFSET UNITYSDK_OFFSET(0xFB2D660)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ADDTAG_OFFSET UNITYSDK_OFFSET(0xFB2D700)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ADDTAG_OFFSET_2 UNITYSDK_OFFSET(0xFB2D750)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_ADDTAGS_OFFSET UNITYSDK_OFFSET(0xFB2D890)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_REMOVETAG_OFFSET UNITYSDK_OFFSET(0xFB2DA50)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASTAG_OFFSET UNITYSDK_OFFSET(0xFB2DA70)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASTAGEXACT_OFFSET UNITYSDK_OFFSET(0xFB2DA90)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASANY_OFFSET UNITYSDK_OFFSET(0xFB2DAB0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASALL_OFFSET UNITYSDK_OFFSET(0xFB2DAD0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASALLEXACT_OFFSET UNITYSDK_OFFSET(0xFB2DAF0)
#define RPG_GAMECORE_GAMEENTITYEXTENSIONS_CUSTOMCOMPARETO_G_GETCOMPAREVALUE_84_0_OFFSET UNITYSDK_OFFSET(0xFB2D360)

namespace RPG::GameCore {
namespace offsets {
struct GameEntityExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60160u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IsTeamCharacterDelg = 0x1D800u;
    static constexpr ::std::uint32_t kStatic_IsEnterListenRedBreakDel = 0x1D808u;
    static constexpr ::std::uint32_t kStatic_IsValidCharacterIncludeZombieDelg = 0x1D810u;
    static constexpr ::std::uint32_t kStatic_IsEntityNeedCheckForWaveEndDelg = 0x1D818u;
    static constexpr ::std::uint32_t kStatic_IsInTeamFormationDelg = 0x1D820u;
    static constexpr ::std::uint32_t kStatic_IsOffTeamFormationDelg = 0x1D828u;
    static constexpr ::std::uint32_t kStatic_IsInTeamFormationWithoutPuppetDelg = 0x1D830u;
    static constexpr ::std::uint32_t kStatic_IsExcludePuppetCharacterDelg = 0x1D838u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFB2DB10u;
    static constexpr ::std::uintptr_t kRva_IsMatchedByAliveStateMask = 0xFB288B0u;
    static constexpr ::std::uintptr_t kRva_ToMask = 0xFB28950u;
    static constexpr ::std::uintptr_t kRva_IsMatched = 0xFB28960u;
    static constexpr ::std::uintptr_t kRva_IsMatchedByEntityTypeMask = 0xFB28970u;
    static constexpr ::std::uintptr_t kRva_TryModelInitForNewComponent = 0xFB289B0u;
    static constexpr ::std::uintptr_t kRva_GetModelLoadState = 0xFB28DC0u;
    static constexpr ::std::uintptr_t kRva_IsModelLoading = 0xFB28F00u;
    static constexpr ::std::uintptr_t kRva_IsModelArtLoading = 0xFB29130u;
    static constexpr ::std::uintptr_t kRva_IsModelRootLoaded = 0xFB29280u;
    static constexpr ::std::uintptr_t kRva_IsModelArtLoaded = 0xFB293D0u;
    static constexpr ::std::uintptr_t kRva_GetMockAnimator = 0xFB29520u;
    static constexpr ::std::uintptr_t kRva_GetEnemyTeam = 0xFB29670u;
    static constexpr ::std::uintptr_t kRva_ToMask_2 = 0xFB296C0u;
    static constexpr ::std::uintptr_t kRva_BindSource = 0xFB29710u;
    static constexpr ::std::uintptr_t kRva_IsMatch = 0xFB298A0u;
    static constexpr ::std::uintptr_t kRva_IsMatch_2 = 0xFB298F0u;
    static constexpr ::std::uintptr_t kRva_GetCharacterAnimatorGO = 0xFB29950u;
    static constexpr ::std::uintptr_t kRva_HasModelArt = 0xFB29A30u;
    static constexpr ::std::uintptr_t kRva_GetModelArt = 0xFB29B90u;
    static constexpr ::std::uintptr_t kRva_IsArtModel = 0xFB29D20u;
    static constexpr ::std::uintptr_t kRva_SetLocation = 0xFB29DB0u;
    static constexpr ::std::uintptr_t kRva_ClearVerticalHitInfo = 0xFB2A2C0u;
    static constexpr ::std::uintptr_t kRva_SetUnityGOTransform = 0xFB2A380u;
    static constexpr ::std::uintptr_t kRva_SetUnityGOTransform_2 = 0xFB2A460u;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0xFB29EE0u;
    static constexpr ::std::uintptr_t kRva_SetRotation = 0xFB2A0F0u;
    static constexpr ::std::uintptr_t kRva_IsStaticNPC = 0xFB2A5C0u;
    static constexpr ::std::uintptr_t kRva_ToGround = 0xFB2A660u;
    static constexpr ::std::uintptr_t kRva_GetBattleAvatarCameraOffsetHeight = 0xFB2AA10u;
    static constexpr ::std::uintptr_t kRva_GetBattleMonsterCameraOffsetHeight = 0xFB2AB60u;
    static constexpr ::std::uintptr_t kRva_GetBodySize = 0xFB2ACC0u;
    static constexpr ::std::uintptr_t kRva_GetNPCBodySize = 0xFB2AD60u;
    static constexpr ::std::uintptr_t kRva_GetColliderBounds = 0xFB2ADD0u;
    static constexpr ::std::uintptr_t kRva_GetColliderHeight = 0xFB2AF10u;
    static constexpr ::std::uintptr_t kRva_GetPreciseHeight = 0xFB2B0A0u;
    static constexpr ::std::uintptr_t kRva_GetColliderWidth = 0xFB2B140u;
    static constexpr ::std::uintptr_t kRva_IsAppear = 0xFB2B2D0u;
    static constexpr ::std::uintptr_t kRva_Appear = 0xFB2B360u;
    static constexpr ::std::uintptr_t kRva_RegisterAppearedCallback = 0xFB2B480u;
    static constexpr ::std::uintptr_t kRva_UnregisterAppearedCallback = 0xFB2B500u;
    static constexpr ::std::uintptr_t kRva_MapResPath = 0xFB2B5B0u;
    static constexpr ::std::uintptr_t kRva_MapResPath_2 = 0xFB2B640u;
    static constexpr ::std::uintptr_t kRva_MapResPath_3 = 0xFB2B7E0u;
    static constexpr ::std::uintptr_t kRva_GetMapRuntimeId = 0xFB2B960u;
    static constexpr ::std::uintptr_t kRva_GetTeamEntity = 0xFB2BA60u;
    static constexpr ::std::uintptr_t kRva_IsAliveOrLimbo = 0xFB2BBA0u;
    static constexpr ::std::uintptr_t kRva_IsAliveOrLimbo_2 = 0xFB2BBF0u;
    static constexpr ::std::uintptr_t kRva_IsAliveLimboOrEnterDying = 0xFB2BCA0u;
    static constexpr ::std::uintptr_t kRva_IsAllowAddModifier = 0xFB2BDD0u;
    static constexpr ::std::uintptr_t kRva_IsLimboOrDead = 0xFB2BED0u;
    static constexpr ::std::uintptr_t kRva_IsLimboOrDead_2 = 0xFB2BF20u;
    static constexpr ::std::uintptr_t kRva_HasBegunDyingProcess = 0xFB2BFD0u;
    static constexpr ::std::uintptr_t kRva_HasBegunDyingProcess_2 = 0xFB2C020u;
    static constexpr ::std::uintptr_t kRva_HasActionTurn = 0xFB2C0D0u;
    static constexpr ::std::uintptr_t kRva_HasActionTurn_2 = 0xFB2C120u;
    static constexpr ::std::uintptr_t kRva_IsInvalid = 0xFB2C1D0u;
    static constexpr ::std::uintptr_t kRva_EqualRuntimeID = 0xFB2C240u;
    static constexpr ::std::uintptr_t kRva_IsPartEntity = 0xFB2C2A0u;
    static constexpr ::std::uintptr_t kRva_GetEnemyTeamType = 0xFB2C370u;
    static constexpr ::std::uintptr_t kRva_IsTargetInHostileCamp = 0xFB2C3D0u;
    static constexpr ::std::uintptr_t kRva_GetActualEntityType = 0xFB2C4B0u;
    static constexpr ::std::uintptr_t kRva_IsServant = 0xFB2C530u;
    static constexpr ::std::uintptr_t kRva_IsTeamCharacter = 0xFB2C5B0u;
    static constexpr ::std::uintptr_t kRva_IsInTeamFormation = 0xFB2C640u;
    static constexpr ::std::uintptr_t kRva_IsPuppetCharacter = 0xFB2C6F0u;
    static constexpr ::std::uintptr_t kRva_BuildGroupLeaderWeakAttachRelative = 0xFB2C7D0u;
    static constexpr ::std::uintptr_t kRva_m_IsEnterListenRedBreak = 0xFB2C880u;
    static constexpr ::std::uintptr_t kRva_IsOffTeamFormation = 0xFB2C900u;
    static constexpr ::std::uintptr_t kRva_IsEntityNeedCheckForWaveEnd = 0xFB2C9B0u;
    static constexpr ::std::uintptr_t kRva_IsValidCharacterIncludeZombie = 0xFB2CAE0u;
    static constexpr ::std::uintptr_t kRva_IsRelatedToPlayer = 0xFB2CBB0u;
    static constexpr ::std::uintptr_t kRva_IsInInfiniteWave = 0xFB2CC40u;
    static constexpr ::std::uintptr_t kRva_GetWorldPos = 0xFB2CE30u;
    static constexpr ::std::uintptr_t kRva_GetRotation = 0xFB2CF30u;
    static constexpr ::std::uintptr_t kRva_IsEnemyOf = 0xFB2D0B0u;
    static constexpr ::std::uintptr_t kRva_GetCharacterSomato = 0xFB2D190u;
    static constexpr ::std::uintptr_t kRva_CustomCompareTo = 0xFB2D2B0u;
    static constexpr ::std::uintptr_t kRva_m_CompareEntityRuntimeID = 0xFB2D380u;
    static constexpr ::std::uintptr_t kRva_m_CompareEntityViewSortPriority = 0xFB2D400u;
    static constexpr ::std::uintptr_t kRva_GetEntityViewSortPriority = 0xFB2D560u;
    static constexpr ::std::uintptr_t kRva_GetEntityWillUnstage = 0xFB2D5E0u;
    static constexpr ::std::uintptr_t kRva_GetTargetTeamRelation = 0xFB2D660u;
    static constexpr ::std::uintptr_t kRva_AddTag = 0xFB2D700u;
    static constexpr ::std::uintptr_t kRva_AddTag_2 = 0xFB2D750u;
    static constexpr ::std::uintptr_t kRva_AddTags = 0xFB2D890u;
    static constexpr ::std::uintptr_t kRva_RemoveTag = 0xFB2DA50u;
    static constexpr ::std::uintptr_t kRva_HasTag = 0xFB2DA70u;
    static constexpr ::std::uintptr_t kRva_HasTagExact = 0xFB2DA90u;
    static constexpr ::std::uintptr_t kRva_HasAny = 0xFB2DAB0u;
    static constexpr ::std::uintptr_t kRva_HasAll = 0xFB2DAD0u;
    static constexpr ::std::uintptr_t kRva_HasAllExact = 0xFB2DAF0u;
    static constexpr ::std::uintptr_t kRva_m_CustomCompareTo_g_u_GetCompareValue_84_0 = 0xFB2D360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameEntityExtensions_TypeDefinitionIndex = 60160u;
#pragma pack(push, 1)
class GameEntityExtensions : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::GameCore::GameEntityExtensions__u_u_O;
    using u_u_c = ::RPG::GameCore::GameEntityExtensions__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_IsTeamCharacterDelg() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GameEntityExtensions_TypeDefinitionIndex, 0x1D800u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_IsEnterListenRedBreakDel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GameEntityExtensions_TypeDefinitionIndex, 0x1D808u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_IsValidCharacterIncludeZombieDelg() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GameEntityExtensions_TypeDefinitionIndex, 0x1D810u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_IsEntityNeedCheckForWaveEndDelg() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GameEntityExtensions_TypeDefinitionIndex, 0x1D818u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_IsInTeamFormationDelg() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GameEntityExtensions_TypeDefinitionIndex, 0x1D820u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_IsOffTeamFormationDelg() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GameEntityExtensions_TypeDefinitionIndex, 0x1D828u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_IsInTeamFormationWithoutPuppetDelg() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GameEntityExtensions_TypeDefinitionIndex, 0x1D830u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_IsExcludePuppetCharacterDelg() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GameEntityExtensions_TypeDefinitionIndex, 0x1D838u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFB2DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsMatchedByAliveStateMask = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_IsMatchedByAliveStateMask { static constexpr ::std::uintptr_t rva = 0xFB288B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchedByAliveStateMask"; using Fn = Fn_IsMatchedByAliveStateMask; };
    static ::System::Boolean IsMatchedByAliveStateMask(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AliveStateMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMATCHEDBYALIVESTATEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMATCHEDBYALIVESTATEMASK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToMask = ::RPG::GameCore::EntityTypeMask (*)(::RPG::GameCore::EntityType, const ::MethodInfo*);
    struct Hook_ToMask { static constexpr ::std::uintptr_t rva = 0xFB28950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToMask"; using Fn = Fn_ToMask; };
    static ::RPG::GameCore::EntityTypeMask ToMask(::RPG::GameCore::EntityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_TOMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityTypeMask (*)(::RPG::GameCore::EntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_TOMASK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMatched = ::System::Boolean (*)(::RPG::GameCore::EntityType, ::RPG::GameCore::EntityTypeMask, const ::MethodInfo*);
    struct Hook_IsMatched { static constexpr ::std::uintptr_t rva = 0xFB28960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatched"; using Fn = Fn_IsMatched; };
    static ::System::Boolean IsMatched(::RPG::GameCore::EntityType a1, ::RPG::GameCore::EntityTypeMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMATCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EntityType, ::RPG::GameCore::EntityTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMATCHED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMatchedByEntityTypeMask = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityTypeMask, const ::MethodInfo*);
    struct Hook_IsMatchedByEntityTypeMask { static constexpr ::std::uintptr_t rva = 0xFB28970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchedByEntityTypeMask"; using Fn = Fn_IsMatchedByEntityTypeMask; };
    static ::System::Boolean IsMatchedByEntityTypeMask(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::EntityTypeMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMATCHEDBYENTITYTYPEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMATCHEDBYENTITYTYPEMASK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryModelInitForNewComponent = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameComponentBase*, const ::MethodInfo*);
    struct Hook_TryModelInitForNewComponent { static constexpr ::std::uintptr_t rva = 0xFB289B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryModelInitForNewComponent"; using Fn = Fn_TryModelInitForNewComponent; };
    static ::System::Void TryModelInitForNewComponent(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameComponentBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_TRYMODELINITFORNEWCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameComponentBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_TRYMODELINITFORNEWCOMPONENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetModelLoadState = ::RPG::GameCore::EntityLoadState (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetModelLoadState { static constexpr ::std::uintptr_t rva = 0xFB28DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModelLoadState"; using Fn = Fn_GetModelLoadState; };
    static ::RPG::GameCore::EntityLoadState GetModelLoadState(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETMODELLOADSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityLoadState (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETMODELLOADSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsModelLoading = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsModelLoading { static constexpr ::std::uintptr_t rva = 0xFB28F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsModelLoading"; using Fn = Fn_IsModelLoading; };
    static ::System::Boolean IsModelLoading(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMODELLOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMODELLOADING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsModelArtLoading = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsModelArtLoading { static constexpr ::std::uintptr_t rva = 0xFB29130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsModelArtLoading"; using Fn = Fn_IsModelArtLoading; };
    static ::System::Boolean IsModelArtLoading(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMODELARTLOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMODELARTLOADING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsModelRootLoaded = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsModelRootLoaded { static constexpr ::std::uintptr_t rva = 0xFB29280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsModelRootLoaded"; using Fn = Fn_IsModelRootLoaded; };
    static ::System::Boolean IsModelRootLoaded(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMODELROOTLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMODELROOTLOADED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsModelArtLoaded = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xFB293D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsModelArtLoaded"; using Fn = Fn_IsModelArtLoaded; };
    static ::System::Boolean IsModelArtLoaded(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMODELARTLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMODELARTLOADED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMockAnimator = ::RPG::Client::MockAnimator* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetMockAnimator { static constexpr ::std::uintptr_t rva = 0xFB29520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMockAnimator"; using Fn = Fn_GetMockAnimator; };
    static ::RPG::Client::MockAnimator* GetMockAnimator(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETMOCKANIMATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MockAnimator* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETMOCKANIMATOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnemyTeam = ::RPG::GameCore::TeamType (*)(::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_GetEnemyTeam { static constexpr ::std::uintptr_t rva = 0xFB29670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnemyTeam"; using Fn = Fn_GetEnemyTeam; };
    static ::RPG::GameCore::TeamType GetEnemyTeam(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETENEMYTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETENEMYTEAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToMask_2 = ::RPG::GameCore::TeamTypeMask (*)(::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_ToMask_2 { static constexpr ::std::uintptr_t rva = 0xFB296C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToMask"; using Fn = Fn_ToMask_2; };
    static ::RPG::GameCore::TeamTypeMask ToMask_2(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_TOMASK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamTypeMask (*)(::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_TOMASK_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BindSource = ::RPG::GameCore::TeamTypeMask (*)(::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BindSource { static constexpr ::std::uintptr_t rva = 0xFB29710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindSource"; using Fn = Fn_BindSource; };
    static ::RPG::GameCore::TeamTypeMask BindSource(::RPG::GameCore::TeamTypeMask a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_BINDSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamTypeMask (*)(::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_BINDSOURCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMatch = ::System::Boolean (*)(::RPG::GameCore::TeamType, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*);
    struct Hook_IsMatch { static constexpr ::std::uintptr_t rva = 0xFB298A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatch"; using Fn = Fn_IsMatch; };
    static ::System::Boolean IsMatch(::RPG::GameCore::TeamType a1, ::RPG::GameCore::TeamTypeMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TeamType, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMATCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMatch_2 = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*);
    struct Hook_IsMatch_2 { static constexpr ::std::uintptr_t rva = 0xFB298F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatch"; using Fn = Fn_IsMatch_2; };
    static ::System::Boolean IsMatch_2(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TeamTypeMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMATCH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISMATCH_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCharacterAnimatorGO = ::UnityEngine::GameObject* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetCharacterAnimatorGO { static constexpr ::std::uintptr_t rva = 0xFB29950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterAnimatorGO"; using Fn = Fn_GetCharacterAnimatorGO; };
    static ::UnityEngine::GameObject* GetCharacterAnimatorGO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETCHARACTERANIMATORGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETCHARACTERANIMATORGO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasModelArt = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HasModelArt { static constexpr ::std::uintptr_t rva = 0xFB29A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasModelArt"; using Fn = Fn_HasModelArt; };
    static ::System::Boolean HasModelArt(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASMODELART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASMODELART_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetModelArt = ::UnityEngine::GameObject* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetModelArt { static constexpr ::std::uintptr_t rva = 0xFB29B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModelArt"; using Fn = Fn_GetModelArt; };
    static ::UnityEngine::GameObject* GetModelArt(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETMODELART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETMODELART_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsArtModel = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsArtModel { static constexpr ::std::uintptr_t rva = 0xFB29D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsArtModel"; using Fn = Fn_IsArtModel; };
    static ::System::Boolean IsArtModel(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISARTMODEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISARTMODEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetLocation = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetLocation { static constexpr ::std::uintptr_t rva = 0xFB29DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocation"; using Fn = Fn_SetLocation; };
    static ::System::Void SetLocation(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_SETLOCATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_SETLOCATION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearVerticalHitInfo = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ClearVerticalHitInfo { static constexpr ::std::uintptr_t rva = 0xFB2A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearVerticalHitInfo"; using Fn = Fn_ClearVerticalHitInfo; };
    static ::System::Void ClearVerticalHitInfo(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_CLEARVERTICALHITINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_CLEARVERTICALHITINFO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetUnityGOTransform = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetUnityGOTransform { static constexpr ::std::uintptr_t rva = 0xFB2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnityGOTransform"; using Fn = Fn_SetUnityGOTransform; };
    static ::System::Void SetUnityGOTransform(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_SETUNITYGOTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_SETUNITYGOTRANSFORM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetUnityGOTransform_2 = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetUnityGOTransform_2 { static constexpr ::std::uintptr_t rva = 0xFB2A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnityGOTransform"; using Fn = Fn_SetUnityGOTransform_2; };
    static ::System::Void SetUnityGOTransform_2(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_SETUNITYGOTRANSFORM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_SETUNITYGOTRANSFORM_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetPosition = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0xFB29EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    static ::System::Void SetPosition(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_SETPOSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetRotation = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetRotation { static constexpr ::std::uintptr_t rva = 0xFB2A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotation"; using Fn = Fn_SetRotation; };
    static ::System::Void SetRotation(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_SETROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_SETROTATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsStaticNPC = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsStaticNPC { static constexpr ::std::uintptr_t rva = 0xFB2A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStaticNPC"; using Fn = Fn_IsStaticNPC; };
    static ::System::Boolean IsStaticNPC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISSTATICNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISSTATICNPC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToGround = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ToGround { static constexpr ::std::uintptr_t rva = 0xFB2A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToGround"; using Fn = Fn_ToGround; };
    static ::System::Void ToGround(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_TOGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_TOGROUND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBattleAvatarCameraOffsetHeight = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetBattleAvatarCameraOffsetHeight { static constexpr ::std::uintptr_t rva = 0xFB2AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleAvatarCameraOffsetHeight"; using Fn = Fn_GetBattleAvatarCameraOffsetHeight; };
    static ::System::Single GetBattleAvatarCameraOffsetHeight(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETBATTLEAVATARCAMERAOFFSETHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETBATTLEAVATARCAMERAOFFSETHEIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBattleMonsterCameraOffsetHeight = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetBattleMonsterCameraOffsetHeight { static constexpr ::std::uintptr_t rva = 0xFB2AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleMonsterCameraOffsetHeight"; using Fn = Fn_GetBattleMonsterCameraOffsetHeight; };
    static ::System::Single GetBattleMonsterCameraOffsetHeight(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETBATTLEMONSTERCAMERAOFFSETHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETBATTLEMONSTERCAMERAOFFSETHEIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBodySize = ::RPG::GameCore::BodySize (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetBodySize { static constexpr ::std::uintptr_t rva = 0xFB2ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBodySize"; using Fn = Fn_GetBodySize; };
    static ::RPG::GameCore::BodySize GetBodySize(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETBODYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BodySize (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETBODYSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNPCBodySize = ::RPG::GameCore::NPCBodySize (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetNPCBodySize { static constexpr ::std::uintptr_t rva = 0xFB2AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNPCBodySize"; using Fn = Fn_GetNPCBodySize; };
    static ::RPG::GameCore::NPCBodySize GetNPCBodySize(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETNPCBODYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NPCBodySize (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETNPCBODYSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetColliderBounds = ::UnityEngine::Bounds (*)(::RPG::GameCore::GameEntity*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetColliderBounds { static constexpr ::std::uintptr_t rva = 0xFB2ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColliderBounds"; using Fn = Fn_GetColliderBounds; };
    static ::UnityEngine::Bounds GetColliderBounds(::RPG::GameCore::GameEntity* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETCOLLIDERBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::RPG::GameCore::GameEntity*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETCOLLIDERBOUNDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetColliderHeight = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetColliderHeight { static constexpr ::std::uintptr_t rva = 0xFB2AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColliderHeight"; using Fn = Fn_GetColliderHeight; };
    static ::System::Single GetColliderHeight(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETCOLLIDERHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETCOLLIDERHEIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPreciseHeight = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetPreciseHeight { static constexpr ::std::uintptr_t rva = 0xFB2B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreciseHeight"; using Fn = Fn_GetPreciseHeight; };
    static ::System::Single GetPreciseHeight(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETPRECISEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETPRECISEHEIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetColliderWidth = ::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetColliderWidth { static constexpr ::std::uintptr_t rva = 0xFB2B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColliderWidth"; using Fn = Fn_GetColliderWidth; };
    static ::System::Single GetColliderWidth(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETCOLLIDERWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETCOLLIDERWIDTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAppear = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsAppear { static constexpr ::std::uintptr_t rva = 0xFB2B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAppear"; using Fn = Fn_IsAppear; };
    static ::System::Boolean IsAppear(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISAPPEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISAPPEAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Appear = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_Appear { static constexpr ::std::uintptr_t rva = 0xFB2B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Appear"; using Fn = Fn_Appear; };
    static ::System::Void Appear(::RPG::GameCore::GameEntity* a1, ::RPG::Client::MapNpcDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_APPEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_APPEAR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterAppearedCallback = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterAppearedCallback { static constexpr ::std::uintptr_t rva = 0xFB2B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAppearedCallback"; using Fn = Fn_RegisterAppearedCallback; };
    static ::System::Void RegisterAppearedCallback(::RPG::GameCore::GameEntity* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_REGISTERAPPEAREDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_REGISTERAPPEAREDCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnregisterAppearedCallback = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnregisterAppearedCallback { static constexpr ::std::uintptr_t rva = 0xFB2B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterAppearedCallback"; using Fn = Fn_UnregisterAppearedCallback; };
    static ::System::Void UnregisterAppearedCallback(::RPG::GameCore::GameEntity* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_UNREGISTERAPPEAREDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_UNREGISTERAPPEAREDCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MapResPath = ::System::String* (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_MapResPath { static constexpr ::std::uintptr_t rva = 0xFB2B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapResPath"; using Fn = Fn_MapResPath; };
    static ::System::String* MapResPath(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_MAPRESPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_MAPRESPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MapResPath_2 = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::String**, const ::MethodInfo*);
    struct Hook_MapResPath_2 { static constexpr ::std::uintptr_t rva = 0xFB2B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapResPath"; using Fn = Fn_MapResPath_2; };
    static ::System::Boolean MapResPath_2(::RPG::GameCore::GameEntity* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_MAPRESPATH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_MAPRESPATH_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MapResPath_3 = ::System::Boolean (*)(::MBBEBLGELAP*, ::System::String**, const ::MethodInfo*);
    struct Hook_MapResPath_3 { static constexpr ::std::uintptr_t rva = 0xFB2B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapResPath"; using Fn = Fn_MapResPath_3; };
    static ::System::Boolean MapResPath_3(::MBBEBLGELAP* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_MAPRESPATH_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MBBEBLGELAP*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_MAPRESPATH_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMapRuntimeId = ::System::UInt64 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetMapRuntimeId { static constexpr ::std::uintptr_t rva = 0xFB2B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapRuntimeId"; using Fn = Fn_GetMapRuntimeId; };
    static ::System::UInt64 GetMapRuntimeId(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETMAPRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETMAPRUNTIMEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTeamEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTeamEntity { static constexpr ::std::uintptr_t rva = 0xFB2BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamEntity"; using Fn = Fn_GetTeamEntity; };
    static ::RPG::GameCore::GameEntity* GetTeamEntity(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETTEAMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETTEAMENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsAliveOrLimbo = ::System::Boolean (*)(::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_IsAliveOrLimbo { static constexpr ::std::uintptr_t rva = 0xFB2BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAliveOrLimbo"; using Fn = Fn_IsAliveOrLimbo; };
    static ::System::Boolean IsAliveOrLimbo(::RPG::GameCore::AliveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISALIVEORLIMBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISALIVEORLIMBO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAliveOrLimbo_2 = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsAliveOrLimbo_2 { static constexpr ::std::uintptr_t rva = 0xFB2BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAliveOrLimbo"; using Fn = Fn_IsAliveOrLimbo_2; };
    static ::System::Boolean IsAliveOrLimbo_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISALIVEORLIMBO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISALIVEORLIMBO_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAliveLimboOrEnterDying = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsAliveLimboOrEnterDying { static constexpr ::std::uintptr_t rva = 0xFB2BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAliveLimboOrEnterDying"; using Fn = Fn_IsAliveLimboOrEnterDying; };
    static ::System::Boolean IsAliveLimboOrEnterDying(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISALIVELIMBOORENTERDYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISALIVELIMBOORENTERDYING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAllowAddModifier = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TurnBasedModifierConfig*, const ::MethodInfo*);
    struct Hook_IsAllowAddModifier { static constexpr ::std::uintptr_t rva = 0xFB2BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllowAddModifier"; using Fn = Fn_IsAllowAddModifier; };
    static ::System::Boolean IsAllowAddModifier(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::TurnBasedModifierConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISALLOWADDMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TurnBasedModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISALLOWADDMODIFIER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsLimboOrDead = ::System::Boolean (*)(::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_IsLimboOrDead { static constexpr ::std::uintptr_t rva = 0xFB2BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLimboOrDead"; using Fn = Fn_IsLimboOrDead; };
    static ::System::Boolean IsLimboOrDead(::RPG::GameCore::AliveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISLIMBOORDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISLIMBOORDEAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLimboOrDead_2 = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsLimboOrDead_2 { static constexpr ::std::uintptr_t rva = 0xFB2BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLimboOrDead"; using Fn = Fn_IsLimboOrDead_2; };
    static ::System::Boolean IsLimboOrDead_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISLIMBOORDEAD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISLIMBOORDEAD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasBegunDyingProcess = ::System::Boolean (*)(::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_HasBegunDyingProcess { static constexpr ::std::uintptr_t rva = 0xFB2BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBegunDyingProcess"; using Fn = Fn_HasBegunDyingProcess; };
    static ::System::Boolean HasBegunDyingProcess(::RPG::GameCore::AliveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASBEGUNDYINGPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASBEGUNDYINGPROCESS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasBegunDyingProcess_2 = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HasBegunDyingProcess_2 { static constexpr ::std::uintptr_t rva = 0xFB2C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBegunDyingProcess"; using Fn = Fn_HasBegunDyingProcess_2; };
    static ::System::Boolean HasBegunDyingProcess_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASBEGUNDYINGPROCESS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASBEGUNDYINGPROCESS_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasActionTurn = ::System::Boolean (*)(::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_HasActionTurn { static constexpr ::std::uintptr_t rva = 0xFB2C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasActionTurn"; using Fn = Fn_HasActionTurn; };
    static ::System::Boolean HasActionTurn(::RPG::GameCore::AliveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASACTIONTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASACTIONTURN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasActionTurn_2 = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HasActionTurn_2 { static constexpr ::std::uintptr_t rva = 0xFB2C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasActionTurn"; using Fn = Fn_HasActionTurn_2; };
    static ::System::Boolean HasActionTurn_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASACTIONTURN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASACTIONTURN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInvalid = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsInvalid { static constexpr ::std::uintptr_t rva = 0xFB2C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInvalid"; using Fn = Fn_IsInvalid; };
    static ::System::Boolean IsInvalid(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISINVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISINVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EqualRuntimeID = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EqualRuntimeID { static constexpr ::std::uintptr_t rva = 0xFB2C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EqualRuntimeID"; using Fn = Fn_EqualRuntimeID; };
    static ::System::Boolean EqualRuntimeID(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_EQUALRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_EQUALRUNTIMEID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPartEntity = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsPartEntity { static constexpr ::std::uintptr_t rva = 0xFB2C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPartEntity"; using Fn = Fn_IsPartEntity; };
    static ::System::Boolean IsPartEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISPARTENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISPARTENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnemyTeamType = ::RPG::GameCore::TeamType (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetEnemyTeamType { static constexpr ::std::uintptr_t rva = 0xFB2C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnemyTeamType"; using Fn = Fn_GetEnemyTeamType; };
    static ::RPG::GameCore::TeamType GetEnemyTeamType(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETENEMYTEAMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETENEMYTEAMTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTargetInHostileCamp = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsTargetInHostileCamp { static constexpr ::std::uintptr_t rva = 0xFB2C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetInHostileCamp"; using Fn = Fn_IsTargetInHostileCamp; };
    static ::System::Boolean IsTargetInHostileCamp(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISTARGETINHOSTILECAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISTARGETINHOSTILECAMP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetActualEntityType = ::RPG::GameCore::EntityType (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetActualEntityType { static constexpr ::std::uintptr_t rva = 0xFB2C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActualEntityType"; using Fn = Fn_GetActualEntityType; };
    static ::RPG::GameCore::EntityType GetActualEntityType(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETACTUALENTITYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityType (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETACTUALENTITYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsServant = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsServant { static constexpr ::std::uintptr_t rva = 0xFB2C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsServant"; using Fn = Fn_IsServant; };
    static ::System::Boolean IsServant(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISSERVANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISSERVANT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsTeamCharacter = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsTeamCharacter { static constexpr ::std::uintptr_t rva = 0xFB2C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTeamCharacter"; using Fn = Fn_IsTeamCharacter; };
    static ::System::Boolean IsTeamCharacter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISTEAMCHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISTEAMCHARACTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInTeamFormation = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsInTeamFormation { static constexpr ::std::uintptr_t rva = 0xFB2C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInTeamFormation"; using Fn = Fn_IsInTeamFormation; };
    static ::System::Boolean IsInTeamFormation(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISINTEAMFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISINTEAMFORMATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPuppetCharacter = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsPuppetCharacter { static constexpr ::std::uintptr_t rva = 0xFB2C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPuppetCharacter"; using Fn = Fn_IsPuppetCharacter; };
    static ::System::Boolean IsPuppetCharacter(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISPUPPETCHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISPUPPETCHARACTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildGroupLeaderWeakAttachRelative = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::ALCOGHNNPMF>*, const ::MethodInfo*);
    struct Hook_BuildGroupLeaderWeakAttachRelative { static constexpr ::std::uintptr_t rva = 0xFB2C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildGroupLeaderWeakAttachRelative"; using Fn = Fn_BuildGroupLeaderWeakAttachRelative; };
    static ::System::Void BuildGroupLeaderWeakAttachRelative(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::ALCOGHNNPMF>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_BUILDGROUPLEADERWEAKATTACHRELATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::ALCOGHNNPMF>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_BUILDGROUPLEADERWEAKATTACHRELATIVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsEnterListenRedBreak = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_IsEnterListenRedBreak { static constexpr ::std::uintptr_t rva = 0xFB2C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEnterListenRedBreak"; using Fn = Fn_m_IsEnterListenRedBreak; };
    static ::System::Boolean m_IsEnterListenRedBreak(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISENTERLISTENREDBREAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISENTERLISTENREDBREAK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsOffTeamFormation = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsOffTeamFormation { static constexpr ::std::uintptr_t rva = 0xFB2C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOffTeamFormation"; using Fn = Fn_IsOffTeamFormation; };
    static ::System::Boolean IsOffTeamFormation(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISOFFTEAMFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISOFFTEAMFORMATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEntityNeedCheckForWaveEnd = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsEntityNeedCheckForWaveEnd { static constexpr ::std::uintptr_t rva = 0xFB2C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityNeedCheckForWaveEnd"; using Fn = Fn_IsEntityNeedCheckForWaveEnd; };
    static ::System::Boolean IsEntityNeedCheckForWaveEnd(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISENTITYNEEDCHECKFORWAVEEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISENTITYNEEDCHECKFORWAVEEND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValidCharacterIncludeZombie = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsValidCharacterIncludeZombie { static constexpr ::std::uintptr_t rva = 0xFB2CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidCharacterIncludeZombie"; using Fn = Fn_IsValidCharacterIncludeZombie; };
    static ::System::Boolean IsValidCharacterIncludeZombie(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISVALIDCHARACTERINCLUDEZOMBIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISVALIDCHARACTERINCLUDEZOMBIE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRelatedToPlayer = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsRelatedToPlayer { static constexpr ::std::uintptr_t rva = 0xFB2CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRelatedToPlayer"; using Fn = Fn_IsRelatedToPlayer; };
    static ::System::Boolean IsRelatedToPlayer(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISRELATEDTOPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISRELATEDTOPLAYER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInInfiniteWave = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsInInfiniteWave { static constexpr ::std::uintptr_t rva = 0xFB2CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInInfiniteWave"; using Fn = Fn_IsInInfiniteWave; };
    static ::System::Boolean IsInInfiniteWave(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISININFINITEWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISININFINITEWAVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWorldPos = ::RPG::MVector3 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetWorldPos { static constexpr ::std::uintptr_t rva = 0xFB2CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldPos"; using Fn = Fn_GetWorldPos; };
    static ::RPG::MVector3 GetWorldPos(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETWORLDPOS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRotation = ::UnityEngine::Quaternion (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetRotation { static constexpr ::std::uintptr_t rva = 0xFB2CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotation"; using Fn = Fn_GetRotation; };
    static ::UnityEngine::Quaternion GetRotation(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETROTATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEnemyOf = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsEnemyOf { static constexpr ::std::uintptr_t rva = 0xFB2D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnemyOf"; using Fn = Fn_IsEnemyOf; };
    static ::System::Boolean IsEnemyOf(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISENEMYOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ISENEMYOF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCharacterSomato = ::RPG::GameCore::CharacterSomatoType (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetCharacterSomato { static constexpr ::std::uintptr_t rva = 0xFB2D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterSomato"; using Fn = Fn_GetCharacterSomato; };
    static ::RPG::GameCore::CharacterSomatoType GetCharacterSomato(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETCHARACTERSOMATO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterSomatoType (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETCHARACTERSOMATO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CustomCompareTo = ::System::Int32 (*)(::RPG::GameCore::CharacterSomatoType, ::RPG::GameCore::CharacterSomatoType, const ::MethodInfo*);
    struct Hook_CustomCompareTo { static constexpr ::std::uintptr_t rva = 0xFB2D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CustomCompareTo"; using Fn = Fn_CustomCompareTo; };
    static ::System::Int32 CustomCompareTo(::RPG::GameCore::CharacterSomatoType a1, ::RPG::GameCore::CharacterSomatoType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_CUSTOMCOMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::CharacterSomatoType, ::RPG::GameCore::CharacterSomatoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_CUSTOMCOMPARETO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CompareEntityRuntimeID = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CompareEntityRuntimeID { static constexpr ::std::uintptr_t rva = 0xFB2D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareEntityRuntimeID"; using Fn = Fn_m_CompareEntityRuntimeID; };
    static ::System::Int32 m_CompareEntityRuntimeID(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_COMPAREENTITYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_COMPAREENTITYRUNTIMEID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CompareEntityViewSortPriority = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CompareEntityViewSortPriority { static constexpr ::std::uintptr_t rva = 0xFB2D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareEntityViewSortPriority"; using Fn = Fn_m_CompareEntityViewSortPriority; };
    static ::System::Int32 m_CompareEntityViewSortPriority(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_COMPAREENTITYVIEWSORTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_COMPAREENTITYVIEWSORTPRIORITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEntityViewSortPriority = ::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetEntityViewSortPriority { static constexpr ::std::uintptr_t rva = 0xFB2D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityViewSortPriority"; using Fn = Fn_GetEntityViewSortPriority; };
    static ::System::UInt32 GetEntityViewSortPriority(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETENTITYVIEWSORTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETENTITYVIEWSORTPRIORITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEntityWillUnstage = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetEntityWillUnstage { static constexpr ::std::uintptr_t rva = 0xFB2D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityWillUnstage"; using Fn = Fn_GetEntityWillUnstage; };
    static ::System::Boolean GetEntityWillUnstage(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETENTITYWILLUNSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETENTITYWILLUNSTAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTargetTeamRelation = ::RPG::GameCore::EntityTeamRelationTypeMask (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetTargetTeamRelation { static constexpr ::std::uintptr_t rva = 0xFB2D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetTeamRelation"; using Fn = Fn_GetTargetTeamRelation; };
    static ::RPG::GameCore::EntityTeamRelationTypeMask GetTargetTeamRelation(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETTARGETTEAMRELATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityTeamRelationTypeMask (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_GETTARGETTEAMRELATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddTag = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*);
    struct Hook_AddTag { static constexpr ::std::uintptr_t rva = 0xFB2D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTag"; using Fn = Fn_AddTag; };
    static ::System::Void AddTag(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::HoyoTag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ADDTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ADDTAG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddTag_2 = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddTag_2 { static constexpr ::std::uintptr_t rva = 0xFB2D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTag"; using Fn = Fn_AddTag_2; };
    static ::System::Void AddTag_2(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ADDTAG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ADDTAG_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddTags = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_AddTags { static constexpr ::std::uintptr_t rva = 0xFB2D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTags"; using Fn = Fn_AddTags; };
    static ::System::Void AddTags(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_ADDTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_ADDTAGS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveTag = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*);
    struct Hook_RemoveTag { static constexpr ::std::uintptr_t rva = 0xFB2DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTag"; using Fn = Fn_RemoveTag; };
    static ::System::Void RemoveTag(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::HoyoTag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_REMOVETAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_REMOVETAG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasTag = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasTag { static constexpr ::std::uintptr_t rva = 0xFB2DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTag"; using Fn = Fn_HasTag; };
    static ::System::Boolean HasTag(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASTAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasTagExact = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasTagExact { static constexpr ::std::uintptr_t rva = 0xFB2DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTagExact"; using Fn = Fn_HasTagExact; };
    static ::System::Boolean HasTagExact(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASTAGEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASTAGEXACT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasAny = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_HasAny { static constexpr ::std::uintptr_t rva = 0xFB2DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAny"; using Fn = Fn_HasAny; };
    static ::System::Boolean HasAny(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASANY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasAll = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_HasAll { static constexpr ::std::uintptr_t rva = 0xFB2DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAll"; using Fn = Fn_HasAll; };
    static ::System::Boolean HasAll(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASALL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasAllExact = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_HasAllExact { static constexpr ::std::uintptr_t rva = 0xFB2DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAllExact"; using Fn = Fn_HasAllExact; };
    static ::System::Boolean HasAllExact(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASALLEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_HASALLEXACT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CustomCompareTo_g_u_GetCompareValue_84_0 = ::System::Int32 (*)(::RPG::GameCore::CharacterSomatoType, const ::MethodInfo*);
    struct Hook_m_CustomCompareTo_g_u_GetCompareValue_84_0 { static constexpr ::std::uintptr_t rva = 0xFB2D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CustomCompareTo>g___GetCompareValue|84_0"; using Fn = Fn_m_CustomCompareTo_g_u_GetCompareValue_84_0; };
    static ::System::Int32 m_CustomCompareTo_g_u_GetCompareValue_84_0(::RPG::GameCore::CharacterSomatoType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYEXTENSIONS_CUSTOMCOMPARETO_G_GETCOMPAREVALUE_84_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::CharacterSomatoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYEXTENSIONS_CUSTOMCOMPARETO_G_GETCOMPAREVALUE_84_0_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameEntityExtensions) == 0x10, "GameEntityExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
