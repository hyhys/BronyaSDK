#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MODULEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6D590)
#define RPG_CLIENT_MODULEMANAGER_GET_ISINITED_OFFSET UNITYSDK_OFFSET(0xEB6D540)
#define RPG_CLIENT_MODULEMANAGER_PREINIT_OFFSET UNITYSDK_OFFSET(0xEB6E6E0)
#define RPG_CLIENT_MODULEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xEB6E720)
#define RPG_CLIENT_MODULEMANAGER_ASYNCINIT_OFFSET UNITYSDK_OFFSET(0xEB6E8D0)
#define RPG_CLIENT_MODULEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEB6E940)
#define RPG_CLIENT_MODULEMANAGER_CLEARMODULEINITREQUEST_OFFSET UNITYSDK_OFFSET(0xEB6EBF0)
#define RPG_CLIENT_MODULEMANAGER_REGISTERMODULEINITREQUEST_OFFSET UNITYSDK_OFFSET(0xEB3FEA0)
#define RPG_CLIENT_MODULEMANAGER_SENDMODULEINITREQUEST_OFFSET UNITYSDK_OFFSET(0xEB6ECA0)
#define RPG_CLIENT_MODULEMANAGER_ONNETWORKRECONNECTED_OFFSET UNITYSDK_OFFSET(0xEB6ED80)
#define RPG_CLIENT_MODULEMANAGER_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xEB6EF20)
#define RPG_CLIENT_MODULEMANAGER_ISLUAMODULEINITED_OFFSET UNITYSDK_OFFSET(0xEB6F0C0)

namespace RPG::Client {
namespace offsets {
struct ModuleManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69338u;
    static constexpr ::std::size_t kSize = 0x640u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SilverWolfModule = 0x10u;
    static constexpr ::std::size_t kField_EraFlipperModule = 0x18u;
    static constexpr ::std::size_t kField_PetMarbleModule = 0x20u;
    static constexpr ::std::size_t kField_PlayerForbidModule = 0x28u;
    static constexpr ::std::size_t kField_DiceCombatModule = 0x30u;
    static constexpr ::std::size_t kField_CompanionMissionActivityModule = 0x38u;
    static constexpr ::std::size_t kField_RaidModule = 0x40u;
    static constexpr ::std::size_t kField_AnniversaryAvatarDeliverModule = 0x48u;
    static constexpr ::std::size_t kField_ActivityActiveModule = 0x50u;
    static constexpr ::std::size_t kField_LoginModule = 0x58u;
    static constexpr ::std::size_t kField_ChimeraModule = 0x60u;
    static constexpr ::std::size_t kField_GameStateServiceModule = 0x68u;
    static constexpr ::std::size_t kField_TreasureDungeonModule = 0x70u;
    static constexpr ::std::size_t kField_StoryLineModule = 0x78u;
    static constexpr ::std::size_t kField_AntiAddictionModule = 0x80u;
    static constexpr ::std::size_t kField_MissionTimelineModule = 0x88u;
    static constexpr ::std::size_t kField_ChallengePeakModule = 0x90u;
    static constexpr ::std::size_t kField_TravelShipModule = 0x98u;
    static constexpr ::std::size_t kField_SwitchHandModule = 0xA0u;
    static constexpr ::std::size_t kField_MissionChronicleModule = 0xA8u;
    static constexpr ::std::size_t kField_DifficultyAdjustModule = 0xB0u;
    static constexpr ::std::size_t kField_FindChestModule = 0xB8u;
    static constexpr ::std::size_t kField_ActivityAetherDivideModule = 0xC0u;
    static constexpr ::std::size_t kField_BlindBoxRecycleModule = 0xC8u;
    static constexpr ::std::size_t kField_PamModule = 0xD0u;
    static constexpr ::std::size_t kField_ServerPrefsModule = 0xD8u;
    static constexpr ::std::size_t kField_ChatModule = 0xE0u;
    static constexpr ::std::size_t kField_LoadingTipsModule = 0xE8u;
    static constexpr ::std::size_t kField_ColonyCollectionPuzzleModule = 0xF0u;
    static constexpr ::std::size_t kField_MusicAlbumModule = 0xF8u;
    static constexpr ::std::size_t kField_StarFightModule = 0x100u;
    static constexpr ::std::size_t kField_WorldShopModule = 0x108u;
    static constexpr ::std::size_t kField_LuaDataModule = 0x110u;
    static constexpr ::std::size_t kField_FloorConnectivityModule = 0x118u;
    static constexpr ::std::size_t kField_BlindBoxTradeModule = 0x120u;
    static constexpr ::std::size_t kField_BattleModule = 0x128u;
    static constexpr ::std::size_t kField_TravelBrochureModule = 0x130u;
    static constexpr ::std::size_t kField_NovelModule = 0x138u;
    static constexpr ::std::size_t kField_ActivitySummonModule = 0x140u;
    static constexpr ::std::size_t kField_FateModule = 0x148u;
    static constexpr ::std::size_t kField_TrainPartyModule = 0x150u;
    static constexpr ::std::size_t kField_RogueHandbookModule = 0x158u;
    static constexpr ::std::size_t kField_GachaModule = 0x160u;
    static constexpr ::std::size_t kField_AchievementModule = 0x168u;
    static constexpr ::std::size_t kField_ToastQueueModule = 0x170u;
    static constexpr ::std::size_t kField_RechargeShopModule = 0x178u;
    static constexpr ::std::size_t kField_PlanetFesModule = 0x180u;
    static constexpr ::std::size_t kField_TalkModule = 0x188u;
    static constexpr ::std::size_t kField_ActivityRebateModule = 0x190u;
    static constexpr ::std::size_t kField_RogueTournModule = 0x198u;
    static constexpr ::std::size_t kField_StoryTokenModule = 0x1A0u;
    static constexpr ::std::size_t kField_PersonalizeModule = 0x1A8u;
    static constexpr ::std::size_t kField_EvolveBuildModule = 0x1B0u;
    static constexpr ::std::size_t kField_m_ModuleInitRequestList = 0x1B8u;
    static constexpr ::std::size_t kField_PingPongModule = 0x1C0u;
    static constexpr ::std::size_t kField_WhiteListInteractUploadModule = 0x1C8u;
    static constexpr ::std::size_t kField_PayModule = 0x1D0u;
    static constexpr ::std::size_t kField_RecommendModule = 0x1D8u;
    static constexpr ::std::size_t kField_MaterialSubmissionModule = 0x1E0u;
    static constexpr ::std::size_t kField_ShareModule = 0x1E8u;
    static constexpr ::std::size_t kField_OnlinePlayRoomModule = 0x1F0u;
    static constexpr ::std::size_t kField_ActivityMusicRhythmModule = 0x1F8u;
    static constexpr ::std::size_t kField_AdventureModule = 0x200u;
    static constexpr ::std::size_t kField_DrinkMakerModule = 0x208u;
    static constexpr ::std::size_t kField_EntityTimeRewindModule = 0x210u;
    static constexpr ::std::size_t kField_DepletablePoolModule = 0x218u;
    static constexpr ::std::size_t kField_CakeCatchModule = 0x220u;
    static constexpr ::std::size_t kField_FormationMoveModule = 0x228u;
    static constexpr ::std::size_t kField_modules = 0x230u;
    static constexpr ::std::size_t kField_MissionModule = 0x238u;
    static constexpr ::std::size_t kField_ChallengeModule = 0x240u;
    static constexpr ::std::size_t kField_TrainModule = 0x248u;
    static constexpr ::std::size_t kField_ActivityTelevisionModule = 0x250u;
    static constexpr ::std::size_t kField_PerformanceRecallModule = 0x258u;
    static constexpr ::std::size_t kField_RogueArcadeModule = 0x260u;
    static constexpr ::std::size_t kField_PetModule = 0x268u;
    static constexpr ::std::size_t kField_GridFightModule = 0x270u;
    static constexpr ::std::size_t kField_ActivityModule = 0x278u;
    static constexpr ::std::size_t kField_ActivityBenefitV2Module = 0x280u;
    static constexpr ::std::size_t kField_DirectDeliveryNoticeModule = 0x288u;
    static constexpr ::std::size_t kField_ChimeraDuelModule = 0x290u;
    static constexpr ::std::size_t kField_OfferingModule = 0x298u;
    static constexpr ::std::size_t kField_BattlePassModule = 0x2A0u;
    static constexpr ::std::size_t kField_FantasticStoryActivityModule = 0x2A8u;
    static constexpr ::std::size_t kField_RelicBoxModule = 0x2B0u;
    static constexpr ::std::size_t kField_FarmModule = 0x2B8u;
    static constexpr ::std::size_t kField_ChessRogueModule = 0x2C0u;
    static constexpr ::std::size_t kField_FriendModule = 0x2C8u;
    static constexpr ::std::size_t kField_UnreleasedBlockModule = 0x2D0u;
    static constexpr ::std::size_t kField_ComicDessertModule = 0x2D8u;
    static constexpr ::std::size_t kField_MessageModule = 0x2E0u;
    static constexpr ::std::size_t kField_TutorialSupportModule = 0x2E8u;
    static constexpr ::std::size_t kField_MultipleDropModule = 0x2F0u;
    static constexpr ::std::size_t kField_PlayerModule = 0x2F8u;
    static constexpr ::std::size_t kField_TitanAtlasModule = 0x300u;
    static constexpr ::std::size_t kField_PunkLordModule = 0x308u;
    static constexpr ::std::size_t kField_ActivityPlayerReturnModule = 0x310u;
    static constexpr ::std::size_t kField_HeartDialModule = 0x318u;
    static constexpr ::std::size_t kField_MapPropOverrideConditionModule = 0x320u;
    static constexpr ::std::size_t kField_MonopolyModule = 0x328u;
    static constexpr ::std::size_t kField_ShopModule = 0x330u;
    static constexpr ::std::size_t kField_MatchThreeModule = 0x338u;
    static constexpr ::std::size_t kField_ExpeditionBattleModule = 0x340u;
    static constexpr ::std::size_t kField_ActivityClockParkModule = 0x348u;
    static constexpr ::std::size_t kField_BigMapModule = 0x350u;
    static constexpr ::std::size_t kField_ActivityReCollectionModule = 0x358u;
    static constexpr ::std::size_t kField_CatchGhostModule = 0x360u;
    static constexpr ::std::size_t kField_BattleEventModule = 0x368u;
    static constexpr ::std::size_t kField_LobbyModule = 0x370u;
    static constexpr ::std::size_t kField_ActivityTrackPhotoModule = 0x378u;
    static constexpr ::std::size_t kField_RogueModule = 0x380u;
    static constexpr ::std::size_t kField_RaidCollectionModule = 0x388u;
    static constexpr ::std::size_t kField_RogueMagicModule = 0x390u;
    static constexpr ::std::size_t kField_RelicModule = 0x398u;
    static constexpr ::std::size_t kField_ActivityStartHintModule = 0x3A0u;
    static constexpr ::std::size_t kField_ActivityHotModule = 0x3A8u;
    static constexpr ::std::size_t kField_BlindBoxPoolModule = 0x3B0u;
    static constexpr ::std::size_t kField_MultiPlayerActivityModule = 0x3B8u;
    static constexpr ::std::size_t kField_PhotoGraphModule = 0x3C0u;
    static constexpr ::std::size_t kField_RPGDemoModule = 0x3C8u;
    static constexpr ::std::size_t kField_InventoryModule = 0x3D0u;
    static constexpr ::std::size_t kField_ActivityPhotoExhibitionModule = 0x3D8u;
    static constexpr ::std::size_t kField_ExpeditionModule = 0x3E0u;
    static constexpr ::std::size_t kField_MarbleModule = 0x3E8u;
    static constexpr ::std::size_t kField_OperationModule = 0x3F0u;
    static constexpr ::std::size_t kField_EntityScoreModule = 0x3F8u;
    static constexpr ::std::size_t kField_ChenLingFesModule = 0x400u;
    static constexpr ::std::size_t kField_BattleTipsModule = 0x408u;
    static constexpr ::std::size_t kField_MissionReplayModule = 0x410u;
    static constexpr ::std::size_t kField_ItemComposeModule = 0x418u;
    static constexpr ::std::size_t kField_TransferModule = 0x420u;
    static constexpr ::std::size_t kField_TarotBookModule = 0x428u;
    static constexpr ::std::size_t kField_FeatureSwitchModule = 0x430u;
    static constexpr ::std::size_t kField_FateRinModule = 0x438u;
    static constexpr ::std::size_t kField_AlleyModule = 0x440u;
    static constexpr ::std::size_t kField_BadgeModule = 0x448u;
    static constexpr ::std::size_t kField_GamePlayLockModule = 0x450u;
    static constexpr ::std::size_t kField_AssistantModule = 0x458u;
    static constexpr ::std::size_t kField_WolfBroShootingModule = 0x460u;
    static constexpr ::std::size_t kField_ArchiveModule = 0x468u;
    static constexpr ::std::size_t kField_EarlyAccessModule = 0x470u;
    static constexpr ::std::size_t kField_FiveDimModule = 0x478u;
    static constexpr ::std::size_t kField_ActivitySwordTrainingModule = 0x480u;
    static constexpr ::std::size_t kField_ActivityLocalLegendModule = 0x488u;
    static constexpr ::std::size_t kField_ActivityParkourModule = 0x490u;
    static constexpr ::std::size_t kField_ActivityHipplenModule = 0x498u;
    static constexpr ::std::size_t kField_RollShopModule = 0x4A0u;
    static constexpr ::std::size_t kField_AetherDivideModule = 0x4A8u;
    static constexpr ::std::size_t kField_MovieRacingModule = 0x4B0u;
    static constexpr ::std::size_t kField_ActivityQuestTimeLimitModule = 0x4B8u;
    static constexpr ::std::size_t kField_SystemOpenModule = 0x4C0u;
    static constexpr ::std::size_t kField_QuestModule = 0x4C8u;
    static constexpr ::std::size_t kField_CakeRaceModule = 0x4D0u;
    static constexpr ::std::size_t kField_VoracityInvasionModule = 0x4D8u;
    static constexpr ::std::size_t kField_MapConnectivityModule = 0x4E0u;
    static constexpr ::std::size_t kField_ActivityBenefitModule = 0x4E8u;
    static constexpr ::std::size_t kField_PixAirModule = 0x4F0u;
    static constexpr ::std::size_t kField_TeamModule = 0x4F8u;
    static constexpr ::std::size_t kField_MapRotationModule = 0x500u;
    static constexpr ::std::size_t kField_CocoonModule = 0x508u;
    static constexpr ::std::size_t kField_MuseumModule = 0x510u;
    static constexpr ::std::size_t kField_FightFestModule = 0x518u;
    static constexpr ::std::size_t kField_ScheduleModule = 0x520u;
    static constexpr ::std::size_t kField_BoxingClubModule = 0x528u;
    static constexpr ::std::size_t kField_SwitchMascotModule = 0x530u;
    static constexpr ::std::size_t kField_TextJoinModule = 0x538u;
    static constexpr ::std::size_t kField_FightActivityModule = 0x540u;
    static constexpr ::std::size_t kField_MultiplayerGameModule = 0x548u;
    static constexpr ::std::size_t kField_RoleTrialModule = 0x550u;
    static constexpr ::std::size_t kField_ActivityGuessTheSilhouetteModule = 0x558u;
    static constexpr ::std::size_t kField_ElfRestaurantModule = 0x560u;
    static constexpr ::std::size_t kField_MatchThreeV2Module = 0x568u;
    static constexpr ::std::size_t kField_WorldShop4ThModule = 0x570u;
    static constexpr ::std::size_t kField_DialogueModule = 0x578u;
    static constexpr ::std::size_t kField_MultiFloorConflictModule = 0x580u;
    static constexpr ::std::size_t kField_MultiplayerCareerDataModule = 0x588u;
    static constexpr ::std::size_t kField_HeliobusModule = 0x590u;
    static constexpr ::std::size_t kField_PamSkinModule = 0x598u;
    static constexpr ::std::size_t kField_ChooseDeliveryModule = 0x5A0u;
    static constexpr ::std::size_t kField_GameManagedQuitModule = 0x5A8u;
    static constexpr ::std::size_t kField_ActivityIdleLiveModule = 0x5B0u;
    static constexpr ::std::size_t kField_ActivityElationModule = 0x5B8u;
    static constexpr ::std::size_t kField_FateSupportModule = 0x5C0u;
    static constexpr ::std::size_t kField_GrowthModule = 0x5C8u;
    static constexpr ::std::size_t kField_SpaceZooModule = 0x5D0u;
    static constexpr ::std::size_t kField_NavMapModule = 0x5D8u;
    static constexpr ::std::size_t kField_ActivityStrongChallengeModule = 0x5E0u;
    static constexpr ::std::size_t kField_ActivityFeverTimeModule = 0x5E8u;
    static constexpr ::std::size_t kField_ComplianceModule = 0x5F0u;
    static constexpr ::std::size_t kField_CumulativeConsumptionModule = 0x5F8u;
    static constexpr ::std::size_t kField_BattleCollegeModule = 0x600u;
    static constexpr ::std::size_t kField_HandbookModule = 0x608u;
    static constexpr ::std::size_t kField_LimaoNewsModule = 0x610u;
    static constexpr ::std::size_t kField_AnniversaryCollectionModule = 0x618u;
    static constexpr ::std::size_t kField_RogueAdventureModule = 0x620u;
    static constexpr ::std::size_t kField_FateRinSupportModule = 0x628u;
    static constexpr ::std::size_t kField_ChenLingBattleModule = 0x630u;
    static constexpr ::std::size_t kField_isInited = 0x638u;
    static constexpr ::std::uint32_t kStatic_IsInModuleCheck = 0x160A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6D590u;
    static constexpr ::std::uintptr_t kRva_get_IsInited = 0xEB6D540u;
    static constexpr ::std::uintptr_t kRva_PreInit = 0xEB6E6E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEB6E720u;
    static constexpr ::std::uintptr_t kRva_AsyncInit = 0xEB6E8D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEB6E940u;
    static constexpr ::std::uintptr_t kRva_ClearModuleInitRequest = 0xEB6EBF0u;
    static constexpr ::std::uintptr_t kRva_RegisterModuleInitRequest = 0xEB3FEA0u;
    static constexpr ::std::uintptr_t kRva_SendModuleInitRequest = 0xEB6ECA0u;
    static constexpr ::std::uintptr_t kRva_OnNetworkReconnected = 0xEB6ED80u;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xEB6EF20u;
    static constexpr ::std::uintptr_t kRva_IsLuaModuleInited = 0xEB6F0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModuleManager_TypeDefinitionIndex = 69338u;
#pragma pack(push, 1)
class ModuleManager : public ::Il2CppObject {
public:
    using OneRequest = ::RPG::Client::ModuleManager__OneRequest;
    using m_AsyncInit_d_u_8 = ::RPG::Client::ModuleManager__m_AsyncInit_d_u_8;
    ::RPG::Client::SilverWolfModule* SilverWolfModule; // 0x10
    ::HCLLJDKFLCA* EraFlipperModule; // 0x18
    ::RPG::Client::PetMarble::PetMarbleModule* PetMarbleModule; // 0x20
    ::RPG::Client::PlayerForbidModule* PlayerForbidModule; // 0x28
    ::RPG::Client::DiceCombatModule* DiceCombatModule; // 0x30
    ::RPG::Client::CompanionMissionActivityModule* CompanionMissionActivityModule; // 0x38
    ::RPG::Client::RaidModule* RaidModule; // 0x40
    ::RPG::Client::AnniversaryAvatarDeliverModule* AnniversaryAvatarDeliverModule; // 0x48
    ::RPG::Client::ActivityActiveModule* ActivityActiveModule; // 0x50
    ::RPG::Client::LoginModule* LoginModule; // 0x58
    ::RPG::Client::ChimeraModule* ChimeraModule; // 0x60
    ::JGHHFLKCEDA* GameStateServiceModule; // 0x68
    ::RPG::Client::TreasureDungeonModule* TreasureDungeonModule; // 0x70
    ::RPG::Client::StoryLineModule* StoryLineModule; // 0x78
    ::FIPLKKFOAFD* AntiAddictionModule; // 0x80
    ::RPG::Client::MissionTimelineModule* MissionTimelineModule; // 0x88
    ::RPG::Client::ChallengePeakModule* ChallengePeakModule; // 0x90
    ::RPG::Client::TravelShipModule* TravelShipModule; // 0x98
    ::RPG::Client::SwitchHandModule* SwitchHandModule; // 0xA0
    ::RPG::Client::MissionChronicleModule* MissionChronicleModule; // 0xA8
    ::RPG::Client::DifficultyAdjustModule* DifficultyAdjustModule; // 0xB0
    ::RPG::Client::FindChestModule* FindChestModule; // 0xB8
    ::RPG::Client::ActivityAetherDivideModule* ActivityAetherDivideModule; // 0xC0
    ::RPG::Client::BlindBox::Recycle::BlindBoxRecycleModule* BlindBoxRecycleModule; // 0xC8
    ::OJFPIAPCFPF* PamModule; // 0xD0
    ::FHCPFILAKNC* ServerPrefsModule; // 0xD8
    ::RPG::Client::ChatModule* ChatModule; // 0xE0
    ::RPG::Client::LoadingTipsModule* LoadingTipsModule; // 0xE8
    ::FCNJLLIIOBD* ColonyCollectionPuzzleModule; // 0xF0
    ::RPG::Client::MusicAlbumModule* MusicAlbumModule; // 0xF8
    ::RPG::Client::StarFightModule* StarFightModule; // 0x100
    ::BBPLEEHHEDH* WorldShopModule; // 0x108
    ::LPCANKBCPBD* LuaDataModule; // 0x110
    ::FKIGFFMPCML* FloorConnectivityModule; // 0x118
    ::RPG::Client::BlindBox::Trade::BlindBoxTradeModule* BlindBoxTradeModule; // 0x120
    ::RPG::Client::BattleModule* BattleModule; // 0x128
    ::RPG::Client::TravelBrochureModule* TravelBrochureModule; // 0x130
    ::RPG::Client::NovelModule* NovelModule; // 0x138
    ::RPG::Client::ActivitySummonModule* ActivitySummonModule; // 0x140
    ::RPG::Client::FateModule* FateModule; // 0x148
    ::RPG::Client::TrainPartyModule* TrainPartyModule; // 0x150
    ::RPG::Client::RogueHandbookModule* RogueHandbookModule; // 0x158
    ::RPG::Client::GachaModule* GachaModule; // 0x160
    ::RPG::Client::AchievementModule* AchievementModule; // 0x168
    ::RPG::Client::ToastQueueModule* ToastQueueModule; // 0x170
    ::RPG::Client::RechargeShopModule* RechargeShopModule; // 0x178
    ::RPG::Client::PlanetFesModule* PlanetFesModule; // 0x180
    ::RPG::Client::TalkModule* TalkModule; // 0x188
    ::OAABGNOFOOC* ActivityRebateModule; // 0x190
    ::RPG::Client::RogueTournModule* RogueTournModule; // 0x198
    ::CBJNAJBBBJC* StoryTokenModule; // 0x1A0
    ::RPG::Client::PersonalizeModule* PersonalizeModule; // 0x1A8
    ::RPG::Client::EvolveBuildModule* EvolveBuildModule; // 0x1B0
    ::Il2CppList<::RPG::Client::ModuleManager__OneRequest*>* m_ModuleInitRequestList; // 0x1B8
    ::RPG::Client::PingPongModule* PingPongModule; // 0x1C0
    ::ECNIGIDPNGJ* WhiteListInteractUploadModule; // 0x1C8
    ::RPG::Client::PayModule* PayModule; // 0x1D0
    ::RPG::Client::Recommend::RecommendModule* RecommendModule; // 0x1D8
    ::RPG::Client::MaterialSubmissionModule* MaterialSubmissionModule; // 0x1E0
    ::RPG::Client::ShareModule* ShareModule; // 0x1E8
    ::RPG::Client::OnlinePlayRoomModule* OnlinePlayRoomModule; // 0x1F0
    ::RPG::Client::ActivityMusicRhythmModule* ActivityMusicRhythmModule; // 0x1F8
    ::RPG::Client::AdventureModule* AdventureModule; // 0x200
    ::RPG::Client::DrinkMakerModule* DrinkMakerModule; // 0x208
    ::KNNMGDNOHAG* EntityTimeRewindModule; // 0x210
    ::RPG::Client::DepletablePool::DepletablePoolModule* DepletablePoolModule; // 0x218
    ::RPG::Client::CakeCatchModule* CakeCatchModule; // 0x220
    ::IINEFJLAJIM* FormationMoveModule; // 0x228
    ::Il2CppList<::RPG::Client::BaseModule*>* modules; // 0x230
    ::RPG::Client::MissionModule* MissionModule; // 0x238
    ::RPG::Client::ChallengeModule* ChallengeModule; // 0x240
    ::RPG::Client::TrainModule* TrainModule; // 0x248
    ::RPG::Client::ActivityTelevisionModule* ActivityTelevisionModule; // 0x250
    ::RPG::Client::PerformanceRecallModule* PerformanceRecallModule; // 0x258
    ::RPG::Client::RogueArcadeModule* RogueArcadeModule; // 0x260
    ::RPG::Client::Pet::PetModule* PetModule; // 0x268
    ::RPG::Client::GridFightModule* GridFightModule; // 0x270
    ::RPG::Client::ActivityModule* ActivityModule; // 0x278
    ::AMAGEEBFDBG* ActivityBenefitV2Module; // 0x280
    ::RPG::Client::DirectDeliveryNoticeModule* DirectDeliveryNoticeModule; // 0x288
    ::RPG::Client::ChimeraDuelModule* ChimeraDuelModule; // 0x290
    ::RPG::Client::OfferingModule* OfferingModule; // 0x298
    ::RPG::Client::BattlePassModule* BattlePassModule; // 0x2A0
    ::RPG::Client::FantasticStoryActivityModule* FantasticStoryActivityModule; // 0x2A8
    ::RPG::Client::RelicBox::RelicBoxModule* RelicBoxModule; // 0x2B0
    ::RPG::Client::FarmModule* FarmModule; // 0x2B8
    ::RPG::Client::ChessRogueModule* ChessRogueModule; // 0x2C0
    ::RPG::Client::FriendModule* FriendModule; // 0x2C8
    ::BANPFFNEHCP* UnreleasedBlockModule; // 0x2D0
    ::RPG::Client::ComicDessert::ComicDessertModule* ComicDessertModule; // 0x2D8
    ::RPG::Client::MessageModule* MessageModule; // 0x2E0
    ::RPG::Client::TutorialSupportModule* TutorialSupportModule; // 0x2E8
    ::RPG::Client::MultipleDropModule* MultipleDropModule; // 0x2F0
    ::RPG::Client::PlayerModule* PlayerModule; // 0x2F8
    ::RPG::Client::TitanAtlasModule* TitanAtlasModule; // 0x300
    ::RPG::Client::PunkLordModule* PunkLordModule; // 0x308
    ::RPG::Client::ActivityPlayerReturnModule* ActivityPlayerReturnModule; // 0x310
    ::RPG::Client::HeartDialModule* HeartDialModule; // 0x318
    ::AFELFDLNCMM* MapPropOverrideConditionModule; // 0x320
    ::RPG::Client::MonopolyModule* MonopolyModule; // 0x328
    ::RPG::Client::ShopModule* ShopModule; // 0x330
    ::RPG::Client::MatchThreeModule* MatchThreeModule; // 0x338
    ::RPG::Client::ExpeditionBattleModule* ExpeditionBattleModule; // 0x340
    ::RPG::Client::ActivityClockParkModule* ActivityClockParkModule; // 0x348
    ::RPG::Client::BigMapModule* BigMapModule; // 0x350
    ::RPG::Client::ActivityReCollectionModule* ActivityReCollectionModule; // 0x358
    ::RPG::Client::QteCatchGhostModule* CatchGhostModule; // 0x360
    ::EIGOOJIBGJG* BattleEventModule; // 0x368
    ::RPG::Client::LobbyModule* LobbyModule; // 0x370
    ::RPG::Client::ActivityTrackPhotoModule* ActivityTrackPhotoModule; // 0x378
    ::RPG::Client::RogueModule* RogueModule; // 0x380
    ::RPG::Client::RaidCollectionModule* RaidCollectionModule; // 0x388
    ::RPG::Client::RogueMagicModule* RogueMagicModule; // 0x390
    ::RPG::Client::RelicModule* RelicModule; // 0x398
    ::RPG::Client::ActivityStartHintModule* ActivityStartHintModule; // 0x3A0
    ::RPG::Client::ActivityHotModule* ActivityHotModule; // 0x3A8
    ::RPG::Client::BlindBox::Pool::BlindBoxPoolModule* BlindBoxPoolModule; // 0x3B0
    ::RPG::Client::MultiPlayerActivityModule* MultiPlayerActivityModule; // 0x3B8
    ::RPG::Client::PhotoGraphModule* PhotoGraphModule; // 0x3C0
    ::RPG::Client::RPGDemoModule* RPGDemoModule; // 0x3C8
    ::RPG::Client::InventoryModule* InventoryModule; // 0x3D0
    ::RPG::Client::ActivityPhotoExhibitionModule* ActivityPhotoExhibitionModule; // 0x3D8
    ::RPG::Client::ExpeditionModule* ExpeditionModule; // 0x3E0
    ::RPG::Client::MarbleModule* MarbleModule; // 0x3E8
    ::RPG::Client::OperationModule* OperationModule; // 0x3F0
    ::KAOBNMGLDPB* EntityScoreModule; // 0x3F8
    ::RPG::Client::ChenLingFesModule* ChenLingFesModule; // 0x400
    ::PPEFOOCOJED* BattleTipsModule; // 0x408
    ::RPG::Client::MissionReplayModule* MissionReplayModule; // 0x410
    ::RPG::Client::ItemComposeModule* ItemComposeModule; // 0x418
    ::RPG::Client::TransferModule* TransferModule; // 0x420
    ::RPG::Client::TarotBookModule* TarotBookModule; // 0x428
    ::RPG::Client::FeatureSwitchModule* FeatureSwitchModule; // 0x430
    ::RPG::Client::FateRin::FateRinModule* FateRinModule; // 0x438
    ::RPG::Client::AlleyModule* AlleyModule; // 0x440
    ::RPG::Client::Badge::BadgeModule* BadgeModule; // 0x448
    ::RPG::Client::GamePlayLockModule* GamePlayLockModule; // 0x450
    ::RPG::Client::AssistantModule* AssistantModule; // 0x458
    ::RPG::Client::WolfBroShootingModule* WolfBroShootingModule; // 0x460
    ::RPG::Client::ArchiveModule* ArchiveModule; // 0x468
    ::RPG::Client::EarlyAccessModule* EarlyAccessModule; // 0x470
    ::RPG::Client::FiveDimModule* FiveDimModule; // 0x478
    ::RPG::Client::ActivitySwordTrainingModule* ActivitySwordTrainingModule; // 0x480
    ::RPG::Client::ActivityLocalLegendModule* ActivityLocalLegendModule; // 0x488
    ::RPG::Client::ActivityParkourModule* ActivityParkourModule; // 0x490
    ::RPG::Client::ActivityHipplenModule* ActivityHipplenModule; // 0x498
    ::RPG::Client::RollShopModule* RollShopModule; // 0x4A0
    ::RPG::Client::AetherDivideModule* AetherDivideModule; // 0x4A8
    ::RPG::Client::MovieRacingModule* MovieRacingModule; // 0x4B0
    ::RPG::Client::ActivityQuestTimeLimitModule* ActivityQuestTimeLimitModule; // 0x4B8
    ::RPG::Client::SystemOpenModule* SystemOpenModule; // 0x4C0
    ::RPG::Client::QuestModule* QuestModule; // 0x4C8
    ::RPG::Client::CakeRaceModule* CakeRaceModule; // 0x4D0
    ::RPG::Client::VoracityInvasionModule* VoracityInvasionModule; // 0x4D8
    ::RPG::Client::NavMap::MapConnectivityModule* MapConnectivityModule; // 0x4E0
    ::RPG::Client::ActivityBenefitModule* ActivityBenefitModule; // 0x4E8
    ::RPG::Client::PixAir::PixAirModule* PixAirModule; // 0x4F0
    ::RPG::Client::TeamModule* TeamModule; // 0x4F8
    ::DLNCBOGAMFG* MapRotationModule; // 0x500
    ::FOBOPNHIHMC* CocoonModule; // 0x508
    ::RPG::Client::MuseumModule* MuseumModule; // 0x510
    ::RPG::Client::FightFestModule* FightFestModule; // 0x518
    ::RPG::Client::ScheduleModule* ScheduleModule; // 0x520
    ::RPG::Client::BoxingClubModule* BoxingClubModule; // 0x528
    ::RPG::Client::SwitchMascotModule* SwitchMascotModule; // 0x530
    ::RPG::Client::TextJoinModule* TextJoinModule; // 0x538
    ::RPG::Client::FightActivityModule* FightActivityModule; // 0x540
    ::RPG::Client::MultiplayerGameModule* MultiplayerGameModule; // 0x548
    ::RPG::Client::RoleTrialModule* RoleTrialModule; // 0x550
    ::RPG::Client::ActivityGuessTheSilhouetteModule* ActivityGuessTheSilhouetteModule; // 0x558
    ::RPG::Client::ElfRestaurantModule* ElfRestaurantModule; // 0x560
    ::RPG::Client::MatchThreeV2Module* MatchThreeV2Module; // 0x568
    ::RPG::Client::WorldShop4ThModule* WorldShop4ThModule; // 0x570
    ::RPG::Client::DialogueModule* DialogueModule; // 0x578
    ::RPG::Client::MultiFloorConflictModule* MultiFloorConflictModule; // 0x580
    ::RPG::Client::MultiplayerCareerDataModule* MultiplayerCareerDataModule; // 0x588
    ::RPG::Client::HeliobusModule* HeliobusModule; // 0x590
    ::RPG::Client::PamSkinModule* PamSkinModule; // 0x598
    ::RPG::Client::ChooseDeliveryModule* ChooseDeliveryModule; // 0x5A0
    ::HJKBCBHNDEN* GameManagedQuitModule; // 0x5A8
    ::RPG::Client::ActivityIdleLiveModule* ActivityIdleLiveModule; // 0x5B0
    ::RPG::Client::ActivityElationModule* ActivityElationModule; // 0x5B8
    ::RPG::Client::FateSupportModule* FateSupportModule; // 0x5C0
    ::RPG::Client::GrowthModule* GrowthModule; // 0x5C8
    ::RPG::Client::SpaceZooModule* SpaceZooModule; // 0x5D0
    ::RPG::Client::NavMap::NavMapModule* NavMapModule; // 0x5D8
    ::RPG::Client::ActivityStrongChallengeModule* ActivityStrongChallengeModule; // 0x5E0
    ::RPG::Client::ActivityFeverTimeModule* ActivityFeverTimeModule; // 0x5E8
    ::RPG::Client::Compliance::ComplianceModule* ComplianceModule; // 0x5F0
    ::RPG::Client::CumulativeConsumptionModule* CumulativeConsumptionModule; // 0x5F8
    ::RPG::Client::BattleCollegeModule* BattleCollegeModule; // 0x600
    ::RPG::Client::HandbookModule* HandbookModule; // 0x608
    ::RPG::Client::LimaoNews::LimaoNewsModule* LimaoNewsModule; // 0x610
    ::RPG::Client::AnniversaryCollectionModule* AnniversaryCollectionModule; // 0x618
    ::RPG::Client::RogueAdventureModule* RogueAdventureModule; // 0x620
    ::RPG::Client::FateRin::FateRinSupportModule* FateRinSupportModule; // 0x628
    ::RPG::Client::ChenLingBattleModule* ChenLingBattleModule; // 0x630
    ::System::Boolean isInited; // 0x638
    ::std::uint8_t _tail_pad_0x639[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_IsInModuleCheck() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ModuleManager_TypeDefinitionIndex, 0x160A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODULEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODULEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInited = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInited { static constexpr ::std::uintptr_t rva = 0xEB6D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInited"; using Fn = Fn_get_IsInited; };
    ::System::Boolean get_IsInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODULEMANAGER_GET_ISINITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODULEMANAGER_GET_ISINITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PreInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreInit { static constexpr ::std::uintptr_t rva = 0xEB6E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreInit"; using Fn = Fn_PreInit; };
    ::System::Void PreInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODULEMANAGER_PREINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODULEMANAGER_PREINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEB6E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODULEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODULEMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AsyncInit = ::System::Collections::IEnumerator* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AsyncInit { static constexpr ::std::uintptr_t rva = 0xEB6E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncInit"; using Fn = Fn_AsyncInit; };
    ::System::Collections::IEnumerator* AsyncInit(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODULEMANAGER_ASYNCINIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODULEMANAGER_ASYNCINIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEB6E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODULEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODULEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearModuleInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearModuleInitRequest { static constexpr ::std::uintptr_t rva = 0xEB6EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearModuleInitRequest"; using Fn = Fn_ClearModuleInitRequest; };
    ::System::Void ClearModuleInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODULEMANAGER_CLEARMODULEINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODULEMANAGER_CLEARMODULEINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterModuleInitRequest = ::System::Void (*)(void*, ::System::UInt16, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterModuleInitRequest { static constexpr ::std::uintptr_t rva = 0xEB3FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterModuleInitRequest"; using Fn = Fn_RegisterModuleInitRequest; };
    ::System::Void RegisterModuleInitRequest(::System::UInt16 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODULEMANAGER_REGISTERMODULEINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODULEMANAGER_REGISTERMODULEINITREQUEST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendModuleInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendModuleInitRequest { static constexpr ::std::uintptr_t rva = 0xEB6ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendModuleInitRequest"; using Fn = Fn_SendModuleInitRequest; };
    ::System::Void SendModuleInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODULEMANAGER_SENDMODULEINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODULEMANAGER_SENDMODULEINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNetworkReconnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNetworkReconnected { static constexpr ::std::uintptr_t rva = 0xEB6ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNetworkReconnected"; using Fn = Fn_OnNetworkReconnected; };
    ::System::Void OnNetworkReconnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODULEMANAGER_ONNETWORKRECONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODULEMANAGER_ONNETWORKRECONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xEB6EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODULEMANAGER_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODULEMANAGER_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLuaModuleInited = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLuaModuleInited { static constexpr ::std::uintptr_t rva = 0xEB6F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLuaModuleInited"; using Fn = Fn_IsLuaModuleInited; };
    ::System::Boolean IsLuaModuleInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODULEMANAGER_ISLUAMODULEINITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODULEMANAGER_ISLUAMODULEINITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModuleManager) == 0x640, "ModuleManager size mismatch");
static_assert(offsetof(ModuleManager, SilverWolfModule) == 0x10, "ModuleManager.SilverWolfModule offset mismatch");
static_assert(offsetof(ModuleManager, EraFlipperModule) == 0x18, "ModuleManager.EraFlipperModule offset mismatch");
static_assert(offsetof(ModuleManager, PetMarbleModule) == 0x20, "ModuleManager.PetMarbleModule offset mismatch");
static_assert(offsetof(ModuleManager, PlayerForbidModule) == 0x28, "ModuleManager.PlayerForbidModule offset mismatch");
static_assert(offsetof(ModuleManager, DiceCombatModule) == 0x30, "ModuleManager.DiceCombatModule offset mismatch");
static_assert(offsetof(ModuleManager, CompanionMissionActivityModule) == 0x38, "ModuleManager.CompanionMissionActivityModule offset mismatch");
static_assert(offsetof(ModuleManager, RaidModule) == 0x40, "ModuleManager.RaidModule offset mismatch");
static_assert(offsetof(ModuleManager, AnniversaryAvatarDeliverModule) == 0x48, "ModuleManager.AnniversaryAvatarDeliverModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityActiveModule) == 0x50, "ModuleManager.ActivityActiveModule offset mismatch");
static_assert(offsetof(ModuleManager, LoginModule) == 0x58, "ModuleManager.LoginModule offset mismatch");
static_assert(offsetof(ModuleManager, ChimeraModule) == 0x60, "ModuleManager.ChimeraModule offset mismatch");
static_assert(offsetof(ModuleManager, GameStateServiceModule) == 0x68, "ModuleManager.GameStateServiceModule offset mismatch");
static_assert(offsetof(ModuleManager, TreasureDungeonModule) == 0x70, "ModuleManager.TreasureDungeonModule offset mismatch");
static_assert(offsetof(ModuleManager, StoryLineModule) == 0x78, "ModuleManager.StoryLineModule offset mismatch");
static_assert(offsetof(ModuleManager, AntiAddictionModule) == 0x80, "ModuleManager.AntiAddictionModule offset mismatch");
static_assert(offsetof(ModuleManager, MissionTimelineModule) == 0x88, "ModuleManager.MissionTimelineModule offset mismatch");
static_assert(offsetof(ModuleManager, ChallengePeakModule) == 0x90, "ModuleManager.ChallengePeakModule offset mismatch");
static_assert(offsetof(ModuleManager, TravelShipModule) == 0x98, "ModuleManager.TravelShipModule offset mismatch");
static_assert(offsetof(ModuleManager, SwitchHandModule) == 0xA0, "ModuleManager.SwitchHandModule offset mismatch");
static_assert(offsetof(ModuleManager, MissionChronicleModule) == 0xA8, "ModuleManager.MissionChronicleModule offset mismatch");
static_assert(offsetof(ModuleManager, DifficultyAdjustModule) == 0xB0, "ModuleManager.DifficultyAdjustModule offset mismatch");
static_assert(offsetof(ModuleManager, FindChestModule) == 0xB8, "ModuleManager.FindChestModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityAetherDivideModule) == 0xC0, "ModuleManager.ActivityAetherDivideModule offset mismatch");
static_assert(offsetof(ModuleManager, BlindBoxRecycleModule) == 0xC8, "ModuleManager.BlindBoxRecycleModule offset mismatch");
static_assert(offsetof(ModuleManager, PamModule) == 0xD0, "ModuleManager.PamModule offset mismatch");
static_assert(offsetof(ModuleManager, ServerPrefsModule) == 0xD8, "ModuleManager.ServerPrefsModule offset mismatch");
static_assert(offsetof(ModuleManager, ChatModule) == 0xE0, "ModuleManager.ChatModule offset mismatch");
static_assert(offsetof(ModuleManager, LoadingTipsModule) == 0xE8, "ModuleManager.LoadingTipsModule offset mismatch");
static_assert(offsetof(ModuleManager, ColonyCollectionPuzzleModule) == 0xF0, "ModuleManager.ColonyCollectionPuzzleModule offset mismatch");
static_assert(offsetof(ModuleManager, MusicAlbumModule) == 0xF8, "ModuleManager.MusicAlbumModule offset mismatch");
static_assert(offsetof(ModuleManager, StarFightModule) == 0x100, "ModuleManager.StarFightModule offset mismatch");
static_assert(offsetof(ModuleManager, WorldShopModule) == 0x108, "ModuleManager.WorldShopModule offset mismatch");
static_assert(offsetof(ModuleManager, LuaDataModule) == 0x110, "ModuleManager.LuaDataModule offset mismatch");
static_assert(offsetof(ModuleManager, FloorConnectivityModule) == 0x118, "ModuleManager.FloorConnectivityModule offset mismatch");
static_assert(offsetof(ModuleManager, BlindBoxTradeModule) == 0x120, "ModuleManager.BlindBoxTradeModule offset mismatch");
static_assert(offsetof(ModuleManager, BattleModule) == 0x128, "ModuleManager.BattleModule offset mismatch");
static_assert(offsetof(ModuleManager, TravelBrochureModule) == 0x130, "ModuleManager.TravelBrochureModule offset mismatch");
static_assert(offsetof(ModuleManager, NovelModule) == 0x138, "ModuleManager.NovelModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivitySummonModule) == 0x140, "ModuleManager.ActivitySummonModule offset mismatch");
static_assert(offsetof(ModuleManager, FateModule) == 0x148, "ModuleManager.FateModule offset mismatch");
static_assert(offsetof(ModuleManager, TrainPartyModule) == 0x150, "ModuleManager.TrainPartyModule offset mismatch");
static_assert(offsetof(ModuleManager, RogueHandbookModule) == 0x158, "ModuleManager.RogueHandbookModule offset mismatch");
static_assert(offsetof(ModuleManager, GachaModule) == 0x160, "ModuleManager.GachaModule offset mismatch");
static_assert(offsetof(ModuleManager, AchievementModule) == 0x168, "ModuleManager.AchievementModule offset mismatch");
static_assert(offsetof(ModuleManager, ToastQueueModule) == 0x170, "ModuleManager.ToastQueueModule offset mismatch");
static_assert(offsetof(ModuleManager, RechargeShopModule) == 0x178, "ModuleManager.RechargeShopModule offset mismatch");
static_assert(offsetof(ModuleManager, PlanetFesModule) == 0x180, "ModuleManager.PlanetFesModule offset mismatch");
static_assert(offsetof(ModuleManager, TalkModule) == 0x188, "ModuleManager.TalkModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityRebateModule) == 0x190, "ModuleManager.ActivityRebateModule offset mismatch");
static_assert(offsetof(ModuleManager, RogueTournModule) == 0x198, "ModuleManager.RogueTournModule offset mismatch");
static_assert(offsetof(ModuleManager, StoryTokenModule) == 0x1A0, "ModuleManager.StoryTokenModule offset mismatch");
static_assert(offsetof(ModuleManager, PersonalizeModule) == 0x1A8, "ModuleManager.PersonalizeModule offset mismatch");
static_assert(offsetof(ModuleManager, EvolveBuildModule) == 0x1B0, "ModuleManager.EvolveBuildModule offset mismatch");
static_assert(offsetof(ModuleManager, m_ModuleInitRequestList) == 0x1B8, "ModuleManager.m_ModuleInitRequestList offset mismatch");
static_assert(offsetof(ModuleManager, PingPongModule) == 0x1C0, "ModuleManager.PingPongModule offset mismatch");
static_assert(offsetof(ModuleManager, WhiteListInteractUploadModule) == 0x1C8, "ModuleManager.WhiteListInteractUploadModule offset mismatch");
static_assert(offsetof(ModuleManager, PayModule) == 0x1D0, "ModuleManager.PayModule offset mismatch");
static_assert(offsetof(ModuleManager, RecommendModule) == 0x1D8, "ModuleManager.RecommendModule offset mismatch");
static_assert(offsetof(ModuleManager, MaterialSubmissionModule) == 0x1E0, "ModuleManager.MaterialSubmissionModule offset mismatch");
static_assert(offsetof(ModuleManager, ShareModule) == 0x1E8, "ModuleManager.ShareModule offset mismatch");
static_assert(offsetof(ModuleManager, OnlinePlayRoomModule) == 0x1F0, "ModuleManager.OnlinePlayRoomModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityMusicRhythmModule) == 0x1F8, "ModuleManager.ActivityMusicRhythmModule offset mismatch");
static_assert(offsetof(ModuleManager, AdventureModule) == 0x200, "ModuleManager.AdventureModule offset mismatch");
static_assert(offsetof(ModuleManager, DrinkMakerModule) == 0x208, "ModuleManager.DrinkMakerModule offset mismatch");
static_assert(offsetof(ModuleManager, EntityTimeRewindModule) == 0x210, "ModuleManager.EntityTimeRewindModule offset mismatch");
static_assert(offsetof(ModuleManager, DepletablePoolModule) == 0x218, "ModuleManager.DepletablePoolModule offset mismatch");
static_assert(offsetof(ModuleManager, CakeCatchModule) == 0x220, "ModuleManager.CakeCatchModule offset mismatch");
static_assert(offsetof(ModuleManager, FormationMoveModule) == 0x228, "ModuleManager.FormationMoveModule offset mismatch");
static_assert(offsetof(ModuleManager, modules) == 0x230, "ModuleManager.modules offset mismatch");
static_assert(offsetof(ModuleManager, MissionModule) == 0x238, "ModuleManager.MissionModule offset mismatch");
static_assert(offsetof(ModuleManager, ChallengeModule) == 0x240, "ModuleManager.ChallengeModule offset mismatch");
static_assert(offsetof(ModuleManager, TrainModule) == 0x248, "ModuleManager.TrainModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityTelevisionModule) == 0x250, "ModuleManager.ActivityTelevisionModule offset mismatch");
static_assert(offsetof(ModuleManager, PerformanceRecallModule) == 0x258, "ModuleManager.PerformanceRecallModule offset mismatch");
static_assert(offsetof(ModuleManager, RogueArcadeModule) == 0x260, "ModuleManager.RogueArcadeModule offset mismatch");
static_assert(offsetof(ModuleManager, PetModule) == 0x268, "ModuleManager.PetModule offset mismatch");
static_assert(offsetof(ModuleManager, GridFightModule) == 0x270, "ModuleManager.GridFightModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityModule) == 0x278, "ModuleManager.ActivityModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityBenefitV2Module) == 0x280, "ModuleManager.ActivityBenefitV2Module offset mismatch");
static_assert(offsetof(ModuleManager, DirectDeliveryNoticeModule) == 0x288, "ModuleManager.DirectDeliveryNoticeModule offset mismatch");
static_assert(offsetof(ModuleManager, ChimeraDuelModule) == 0x290, "ModuleManager.ChimeraDuelModule offset mismatch");
static_assert(offsetof(ModuleManager, OfferingModule) == 0x298, "ModuleManager.OfferingModule offset mismatch");
static_assert(offsetof(ModuleManager, BattlePassModule) == 0x2A0, "ModuleManager.BattlePassModule offset mismatch");
static_assert(offsetof(ModuleManager, FantasticStoryActivityModule) == 0x2A8, "ModuleManager.FantasticStoryActivityModule offset mismatch");
static_assert(offsetof(ModuleManager, RelicBoxModule) == 0x2B0, "ModuleManager.RelicBoxModule offset mismatch");
static_assert(offsetof(ModuleManager, FarmModule) == 0x2B8, "ModuleManager.FarmModule offset mismatch");
static_assert(offsetof(ModuleManager, ChessRogueModule) == 0x2C0, "ModuleManager.ChessRogueModule offset mismatch");
static_assert(offsetof(ModuleManager, FriendModule) == 0x2C8, "ModuleManager.FriendModule offset mismatch");
static_assert(offsetof(ModuleManager, UnreleasedBlockModule) == 0x2D0, "ModuleManager.UnreleasedBlockModule offset mismatch");
static_assert(offsetof(ModuleManager, ComicDessertModule) == 0x2D8, "ModuleManager.ComicDessertModule offset mismatch");
static_assert(offsetof(ModuleManager, MessageModule) == 0x2E0, "ModuleManager.MessageModule offset mismatch");
static_assert(offsetof(ModuleManager, TutorialSupportModule) == 0x2E8, "ModuleManager.TutorialSupportModule offset mismatch");
static_assert(offsetof(ModuleManager, MultipleDropModule) == 0x2F0, "ModuleManager.MultipleDropModule offset mismatch");
static_assert(offsetof(ModuleManager, PlayerModule) == 0x2F8, "ModuleManager.PlayerModule offset mismatch");
static_assert(offsetof(ModuleManager, TitanAtlasModule) == 0x300, "ModuleManager.TitanAtlasModule offset mismatch");
static_assert(offsetof(ModuleManager, PunkLordModule) == 0x308, "ModuleManager.PunkLordModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityPlayerReturnModule) == 0x310, "ModuleManager.ActivityPlayerReturnModule offset mismatch");
static_assert(offsetof(ModuleManager, HeartDialModule) == 0x318, "ModuleManager.HeartDialModule offset mismatch");
static_assert(offsetof(ModuleManager, MapPropOverrideConditionModule) == 0x320, "ModuleManager.MapPropOverrideConditionModule offset mismatch");
static_assert(offsetof(ModuleManager, MonopolyModule) == 0x328, "ModuleManager.MonopolyModule offset mismatch");
static_assert(offsetof(ModuleManager, ShopModule) == 0x330, "ModuleManager.ShopModule offset mismatch");
static_assert(offsetof(ModuleManager, MatchThreeModule) == 0x338, "ModuleManager.MatchThreeModule offset mismatch");
static_assert(offsetof(ModuleManager, ExpeditionBattleModule) == 0x340, "ModuleManager.ExpeditionBattleModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityClockParkModule) == 0x348, "ModuleManager.ActivityClockParkModule offset mismatch");
static_assert(offsetof(ModuleManager, BigMapModule) == 0x350, "ModuleManager.BigMapModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityReCollectionModule) == 0x358, "ModuleManager.ActivityReCollectionModule offset mismatch");
static_assert(offsetof(ModuleManager, CatchGhostModule) == 0x360, "ModuleManager.CatchGhostModule offset mismatch");
static_assert(offsetof(ModuleManager, BattleEventModule) == 0x368, "ModuleManager.BattleEventModule offset mismatch");
static_assert(offsetof(ModuleManager, LobbyModule) == 0x370, "ModuleManager.LobbyModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityTrackPhotoModule) == 0x378, "ModuleManager.ActivityTrackPhotoModule offset mismatch");
static_assert(offsetof(ModuleManager, RogueModule) == 0x380, "ModuleManager.RogueModule offset mismatch");
static_assert(offsetof(ModuleManager, RaidCollectionModule) == 0x388, "ModuleManager.RaidCollectionModule offset mismatch");
static_assert(offsetof(ModuleManager, RogueMagicModule) == 0x390, "ModuleManager.RogueMagicModule offset mismatch");
static_assert(offsetof(ModuleManager, RelicModule) == 0x398, "ModuleManager.RelicModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityStartHintModule) == 0x3A0, "ModuleManager.ActivityStartHintModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityHotModule) == 0x3A8, "ModuleManager.ActivityHotModule offset mismatch");
static_assert(offsetof(ModuleManager, BlindBoxPoolModule) == 0x3B0, "ModuleManager.BlindBoxPoolModule offset mismatch");
static_assert(offsetof(ModuleManager, MultiPlayerActivityModule) == 0x3B8, "ModuleManager.MultiPlayerActivityModule offset mismatch");
static_assert(offsetof(ModuleManager, PhotoGraphModule) == 0x3C0, "ModuleManager.PhotoGraphModule offset mismatch");
static_assert(offsetof(ModuleManager, RPGDemoModule) == 0x3C8, "ModuleManager.RPGDemoModule offset mismatch");
static_assert(offsetof(ModuleManager, InventoryModule) == 0x3D0, "ModuleManager.InventoryModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityPhotoExhibitionModule) == 0x3D8, "ModuleManager.ActivityPhotoExhibitionModule offset mismatch");
static_assert(offsetof(ModuleManager, ExpeditionModule) == 0x3E0, "ModuleManager.ExpeditionModule offset mismatch");
static_assert(offsetof(ModuleManager, MarbleModule) == 0x3E8, "ModuleManager.MarbleModule offset mismatch");
static_assert(offsetof(ModuleManager, OperationModule) == 0x3F0, "ModuleManager.OperationModule offset mismatch");
static_assert(offsetof(ModuleManager, EntityScoreModule) == 0x3F8, "ModuleManager.EntityScoreModule offset mismatch");
static_assert(offsetof(ModuleManager, ChenLingFesModule) == 0x400, "ModuleManager.ChenLingFesModule offset mismatch");
static_assert(offsetof(ModuleManager, BattleTipsModule) == 0x408, "ModuleManager.BattleTipsModule offset mismatch");
static_assert(offsetof(ModuleManager, MissionReplayModule) == 0x410, "ModuleManager.MissionReplayModule offset mismatch");
static_assert(offsetof(ModuleManager, ItemComposeModule) == 0x418, "ModuleManager.ItemComposeModule offset mismatch");
static_assert(offsetof(ModuleManager, TransferModule) == 0x420, "ModuleManager.TransferModule offset mismatch");
static_assert(offsetof(ModuleManager, TarotBookModule) == 0x428, "ModuleManager.TarotBookModule offset mismatch");
static_assert(offsetof(ModuleManager, FeatureSwitchModule) == 0x430, "ModuleManager.FeatureSwitchModule offset mismatch");
static_assert(offsetof(ModuleManager, FateRinModule) == 0x438, "ModuleManager.FateRinModule offset mismatch");
static_assert(offsetof(ModuleManager, AlleyModule) == 0x440, "ModuleManager.AlleyModule offset mismatch");
static_assert(offsetof(ModuleManager, BadgeModule) == 0x448, "ModuleManager.BadgeModule offset mismatch");
static_assert(offsetof(ModuleManager, GamePlayLockModule) == 0x450, "ModuleManager.GamePlayLockModule offset mismatch");
static_assert(offsetof(ModuleManager, AssistantModule) == 0x458, "ModuleManager.AssistantModule offset mismatch");
static_assert(offsetof(ModuleManager, WolfBroShootingModule) == 0x460, "ModuleManager.WolfBroShootingModule offset mismatch");
static_assert(offsetof(ModuleManager, ArchiveModule) == 0x468, "ModuleManager.ArchiveModule offset mismatch");
static_assert(offsetof(ModuleManager, EarlyAccessModule) == 0x470, "ModuleManager.EarlyAccessModule offset mismatch");
static_assert(offsetof(ModuleManager, FiveDimModule) == 0x478, "ModuleManager.FiveDimModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivitySwordTrainingModule) == 0x480, "ModuleManager.ActivitySwordTrainingModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityLocalLegendModule) == 0x488, "ModuleManager.ActivityLocalLegendModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityParkourModule) == 0x490, "ModuleManager.ActivityParkourModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityHipplenModule) == 0x498, "ModuleManager.ActivityHipplenModule offset mismatch");
static_assert(offsetof(ModuleManager, RollShopModule) == 0x4A0, "ModuleManager.RollShopModule offset mismatch");
static_assert(offsetof(ModuleManager, AetherDivideModule) == 0x4A8, "ModuleManager.AetherDivideModule offset mismatch");
static_assert(offsetof(ModuleManager, MovieRacingModule) == 0x4B0, "ModuleManager.MovieRacingModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityQuestTimeLimitModule) == 0x4B8, "ModuleManager.ActivityQuestTimeLimitModule offset mismatch");
static_assert(offsetof(ModuleManager, SystemOpenModule) == 0x4C0, "ModuleManager.SystemOpenModule offset mismatch");
static_assert(offsetof(ModuleManager, QuestModule) == 0x4C8, "ModuleManager.QuestModule offset mismatch");
static_assert(offsetof(ModuleManager, CakeRaceModule) == 0x4D0, "ModuleManager.CakeRaceModule offset mismatch");
static_assert(offsetof(ModuleManager, VoracityInvasionModule) == 0x4D8, "ModuleManager.VoracityInvasionModule offset mismatch");
static_assert(offsetof(ModuleManager, MapConnectivityModule) == 0x4E0, "ModuleManager.MapConnectivityModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityBenefitModule) == 0x4E8, "ModuleManager.ActivityBenefitModule offset mismatch");
static_assert(offsetof(ModuleManager, PixAirModule) == 0x4F0, "ModuleManager.PixAirModule offset mismatch");
static_assert(offsetof(ModuleManager, TeamModule) == 0x4F8, "ModuleManager.TeamModule offset mismatch");
static_assert(offsetof(ModuleManager, MapRotationModule) == 0x500, "ModuleManager.MapRotationModule offset mismatch");
static_assert(offsetof(ModuleManager, CocoonModule) == 0x508, "ModuleManager.CocoonModule offset mismatch");
static_assert(offsetof(ModuleManager, MuseumModule) == 0x510, "ModuleManager.MuseumModule offset mismatch");
static_assert(offsetof(ModuleManager, FightFestModule) == 0x518, "ModuleManager.FightFestModule offset mismatch");
static_assert(offsetof(ModuleManager, ScheduleModule) == 0x520, "ModuleManager.ScheduleModule offset mismatch");
static_assert(offsetof(ModuleManager, BoxingClubModule) == 0x528, "ModuleManager.BoxingClubModule offset mismatch");
static_assert(offsetof(ModuleManager, SwitchMascotModule) == 0x530, "ModuleManager.SwitchMascotModule offset mismatch");
static_assert(offsetof(ModuleManager, TextJoinModule) == 0x538, "ModuleManager.TextJoinModule offset mismatch");
static_assert(offsetof(ModuleManager, FightActivityModule) == 0x540, "ModuleManager.FightActivityModule offset mismatch");
static_assert(offsetof(ModuleManager, MultiplayerGameModule) == 0x548, "ModuleManager.MultiplayerGameModule offset mismatch");
static_assert(offsetof(ModuleManager, RoleTrialModule) == 0x550, "ModuleManager.RoleTrialModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityGuessTheSilhouetteModule) == 0x558, "ModuleManager.ActivityGuessTheSilhouetteModule offset mismatch");
static_assert(offsetof(ModuleManager, ElfRestaurantModule) == 0x560, "ModuleManager.ElfRestaurantModule offset mismatch");
static_assert(offsetof(ModuleManager, MatchThreeV2Module) == 0x568, "ModuleManager.MatchThreeV2Module offset mismatch");
static_assert(offsetof(ModuleManager, WorldShop4ThModule) == 0x570, "ModuleManager.WorldShop4ThModule offset mismatch");
static_assert(offsetof(ModuleManager, DialogueModule) == 0x578, "ModuleManager.DialogueModule offset mismatch");
static_assert(offsetof(ModuleManager, MultiFloorConflictModule) == 0x580, "ModuleManager.MultiFloorConflictModule offset mismatch");
static_assert(offsetof(ModuleManager, MultiplayerCareerDataModule) == 0x588, "ModuleManager.MultiplayerCareerDataModule offset mismatch");
static_assert(offsetof(ModuleManager, HeliobusModule) == 0x590, "ModuleManager.HeliobusModule offset mismatch");
static_assert(offsetof(ModuleManager, PamSkinModule) == 0x598, "ModuleManager.PamSkinModule offset mismatch");
static_assert(offsetof(ModuleManager, ChooseDeliveryModule) == 0x5A0, "ModuleManager.ChooseDeliveryModule offset mismatch");
static_assert(offsetof(ModuleManager, GameManagedQuitModule) == 0x5A8, "ModuleManager.GameManagedQuitModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityIdleLiveModule) == 0x5B0, "ModuleManager.ActivityIdleLiveModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityElationModule) == 0x5B8, "ModuleManager.ActivityElationModule offset mismatch");
static_assert(offsetof(ModuleManager, FateSupportModule) == 0x5C0, "ModuleManager.FateSupportModule offset mismatch");
static_assert(offsetof(ModuleManager, GrowthModule) == 0x5C8, "ModuleManager.GrowthModule offset mismatch");
static_assert(offsetof(ModuleManager, SpaceZooModule) == 0x5D0, "ModuleManager.SpaceZooModule offset mismatch");
static_assert(offsetof(ModuleManager, NavMapModule) == 0x5D8, "ModuleManager.NavMapModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityStrongChallengeModule) == 0x5E0, "ModuleManager.ActivityStrongChallengeModule offset mismatch");
static_assert(offsetof(ModuleManager, ActivityFeverTimeModule) == 0x5E8, "ModuleManager.ActivityFeverTimeModule offset mismatch");
static_assert(offsetof(ModuleManager, ComplianceModule) == 0x5F0, "ModuleManager.ComplianceModule offset mismatch");
static_assert(offsetof(ModuleManager, CumulativeConsumptionModule) == 0x5F8, "ModuleManager.CumulativeConsumptionModule offset mismatch");
static_assert(offsetof(ModuleManager, BattleCollegeModule) == 0x600, "ModuleManager.BattleCollegeModule offset mismatch");
static_assert(offsetof(ModuleManager, HandbookModule) == 0x608, "ModuleManager.HandbookModule offset mismatch");
static_assert(offsetof(ModuleManager, LimaoNewsModule) == 0x610, "ModuleManager.LimaoNewsModule offset mismatch");
static_assert(offsetof(ModuleManager, AnniversaryCollectionModule) == 0x618, "ModuleManager.AnniversaryCollectionModule offset mismatch");
static_assert(offsetof(ModuleManager, RogueAdventureModule) == 0x620, "ModuleManager.RogueAdventureModule offset mismatch");
static_assert(offsetof(ModuleManager, FateRinSupportModule) == 0x628, "ModuleManager.FateRinSupportModule offset mismatch");
static_assert(offsetof(ModuleManager, ChenLingBattleModule) == 0x630, "ModuleManager.ChenLingBattleModule offset mismatch");
static_assert(offsetof(ModuleManager, isInited) == 0x638, "ModuleManager.isInited offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
