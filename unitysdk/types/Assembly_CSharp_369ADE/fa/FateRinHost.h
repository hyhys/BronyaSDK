#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_FATERINHOST_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2686C0)
#define RPG_CLIENT_FATERIN_FATERINHOST_CREATEBATTLEHUDPAGE_OFFSET UNITYSDK_OFFSET(0xE2687C0)
#define RPG_CLIENT_FATERIN_FATERINHOST_ASYNCSHOWMAINPAGE_OFFSET UNITYSDK_OFFSET(0xE2689B0)
#define RPG_CLIENT_FATERIN_FATERINHOST_ASYNCSHOWHOUGUMAPPAGE_OFFSET UNITYSDK_OFFSET(0xE269100)
#define RPG_CLIENT_FATERIN_FATERINHOST_ASYNCSHOWCHALLENGEENTRANCEPAGE_OFFSET UNITYSDK_OFFSET(0xE269280)
#define RPG_CLIENT_FATERIN_FATERINHOST_SHOWREPLACECARDDIALOG_OFFSET UNITYSDK_OFFSET(0xE269470)
#define RPG_CLIENT_FATERIN_FATERINHOST_SHOWREPLACECARDDIALOG_OFFSET_2 UNITYSDK_OFFSET(0xE2694D0)
#define RPG_CLIENT_FATERIN_FATERINHOST_SHOWBATTLESUCCESSPAGEAFTERBATTLE_OFFSET UNITYSDK_OFFSET(0xE269680)
#define RPG_CLIENT_FATERIN_FATERINHOST_SHOWBATTLESUCCESSPAGE_OFFSET UNITYSDK_OFFSET(0xE269830)
#define RPG_CLIENT_FATERIN_FATERINHOST_TRYSHOWBATTLESUCCESSPAGE_OFFSET UNITYSDK_OFFSET(0xE2699E0)
#define RPG_CLIENT_FATERIN_FATERINHOST_HASPENDINGBATTLESUCCESSPAGE_OFFSET UNITYSDK_OFFSET(0xE269B80)
#define RPG_CLIENT_FATERIN_FATERINHOST_SHOWBATTLEFAILPAGE_OFFSET UNITYSDK_OFFSET(0xE269C50)
#define RPG_CLIENT_FATERIN_FATERINHOST_SHOWCHALLENGESETTLEPAGE_OFFSET UNITYSDK_OFFSET(0xE269DF0)
#define RPG_CLIENT_FATERIN_FATERINHOST_SHOWHOUGUMAPFIGHTPREPAREPAGE_OFFSET UNITYSDK_OFFSET(0xE269F80)
#define RPG_CLIENT_FATERIN_FATERINHOST_SHOWCHALLENGEFIGHTPREPAREPAGE_OFFSET UNITYSDK_OFFSET(0xE266240)
#define RPG_CLIENT_FATERIN_FATERINHOST_SHOWCACHEDCARDREWARDREPLACEDIALOG_OFFSET UNITYSDK_OFFSET(0xE26A300)
#define RPG_CLIENT_FATERIN_FATERINHOST_SHOWCACHEDCARDREWARDREPLACEDIALOG_OFFSET_2 UNITYSDK_OFFSET(0xE25E580)
#define RPG_CLIENT_FATERIN_FATERINHOST_SHOWCARDREWARDREPLACEDIALOG_OFFSET UNITYSDK_OFFSET(0xE26A360)
#define RPG_CLIENT_FATERIN_FATERINHOST_TRIGGERSTORYBATTLE_OFFSET UNITYSDK_OFFSET(0xE26A4F0)
#define RPG_CLIENT_FATERIN_FATERINHOST_GETTRACKEDHOUGUMAPFIGHTENTRANCEID_OFFSET UNITYSDK_OFFSET(0xE26A5D0)
#define RPG_CLIENT_FATERIN_FATERINHOST_TRANSFERANDAUTOSHOWMAINPAGE_OFFSET UNITYSDK_OFFSET(0xE26A780)
#define RPG_CLIENT_FATERIN_FATERINHOST_TRANSFERANDAUTOSHOWHOUGUMAPPAGE_OFFSET UNITYSDK_OFFSET(0xE26A8C0)
#define RPG_CLIENT_FATERIN_FATERINHOST_CANPLAYEASTEREGGPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE268A90)
#define RPG_CLIENT_FATERIN_FATERINHOST_TRYBACKTOMAINPAGEANDPLAYEASTEREGGPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE268ED0)
#define RPG_CLIENT_FATERIN_FATERINHOST_ONEASTEREGGTRANSFERFINISHED_OFFSET UNITYSDK_OFFSET(0xE26ABE0)
#define RPG_CLIENT_FATERIN_FATERINHOST_ISATEASTEREGGENTRANCE_OFFSET UNITYSDK_OFFSET(0xE26AEB0)
#define RPG_CLIENT_FATERIN_FATERINHOST_SHOWEASTEREGGTRANSFERMASK_OFFSET UNITYSDK_OFFSET(0xE26B500)
#define RPG_CLIENT_FATERIN_FATERINHOST_CLOSEEASTEREGGTRANSFERMASK_OFFSET UNITYSDK_OFFSET(0xE26B040)
#define RPG_CLIENT_FATERIN_FATERINHOST_GETFATERINCOLLECTIONACTIVITYCONTENTID_OFFSET UNITYSDK_OFFSET(0xE26AB20)
#define RPG_CLIENT_FATERIN_FATERINHOST_TRYGETEASTEREGGENTRANCEID_OFFSET UNITYSDK_OFFSET(0xE26AA00)
#define RPG_CLIENT_FATERIN_FATERINHOST_PLAYEASTEREGGPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE26B140)
#define RPG_CLIENT_FATERIN_FATERINHOST_SHOWULTRADETAILDIALOG_OFFSET UNITYSDK_OFFSET(0xE26B5C0)
#define RPG_CLIENT_FATERIN_FATERINHOST_SHOWENEMYSTATUSDETAILDIALOG_OFFSET UNITYSDK_OFFSET(0xE26B6F0)
#define RPG_CLIENT_FATERIN_FATERINHOST_ONBATTLESTARTING_OFFSET UNITYSDK_OFFSET(0xE26B790)
#define RPG_CLIENT_FATERIN_FATERINHOST_ONBATTLEENDING_OFFSET UNITYSDK_OFFSET(0xE26BB70)
#define RPG_CLIENT_FATERIN_FATERINHOST_TRYGETBATTLETUTORIALSERVICE_OFFSET UNITYSDK_OFFSET(0xE26BD10)
#define RPG_CLIENT_FATERIN_FATERINHOST_GET_TIMELIMITREWARDACTIVITYID_OFFSET UNITYSDK_OFFSET(0xE26BE90)
#define RPG_CLIENT_FATERIN_FATERINHOST_GET_SERVICEPROVIDER_OFFSET UNITYSDK_OFFSET(0xE26BF60)
#define RPG_CLIENT_FATERIN_FATERINHOST_GET_RESIDENTREWARDREDDOTFILTER_OFFSET UNITYSDK_OFFSET(0xE26BF90)
#define RPG_CLIENT_FATERIN_FATERINHOST_GET_HOUGUMAPFIGHTREDDOTFILTER_OFFSET UNITYSDK_OFFSET(0xE26C080)
#define RPG_CLIENT_FATERIN_FATERINHOST_GET_DECKEDITREDDOTFILTER_OFFSET UNITYSDK_OFFSET(0xE26C170)
#define RPG_CLIENT_FATERIN_FATERINHOST_GET_CASEBOARDREDDOTFILTER_OFFSET UNITYSDK_OFFSET(0xE26C260)
#define RPG_CLIENT_FATERIN_FATERINHOST_GET_CONTAINER_OFFSET UNITYSDK_OFFSET(0xE268920)

namespace RPG::Client::FateRin {
namespace offsets {
struct FateRinHost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85230u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_ServiceProvider_k_u_BackingField = 0xC880u;
    static constexpr ::std::uint32_t kStatic_m_ContainerGetter = 0xC888u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE2686C0u;
    static constexpr ::std::uintptr_t kRva_CreateBattleHudPage = 0xE2687C0u;
    static constexpr ::std::uintptr_t kRva_AsyncShowMainPage = 0xE2689B0u;
    static constexpr ::std::uintptr_t kRva_AsyncShowHouguMapPage = 0xE269100u;
    static constexpr ::std::uintptr_t kRva_AsyncShowChallengeEntrancePage = 0xE269280u;
    static constexpr ::std::uintptr_t kRva_ShowReplaceCardDialog = 0xE269470u;
    static constexpr ::std::uintptr_t kRva_ShowReplaceCardDialog_2 = 0xE2694D0u;
    static constexpr ::std::uintptr_t kRva_ShowBattleSuccessPageAfterBattle = 0xE269680u;
    static constexpr ::std::uintptr_t kRva_ShowBattleSuccessPage = 0xE269830u;
    static constexpr ::std::uintptr_t kRva_TryShowBattleSuccessPage = 0xE2699E0u;
    static constexpr ::std::uintptr_t kRva_HasPendingBattleSuccessPage = 0xE269B80u;
    static constexpr ::std::uintptr_t kRva_ShowBattleFailPage = 0xE269C50u;
    static constexpr ::std::uintptr_t kRva_ShowChallengeSettlePage = 0xE269DF0u;
    static constexpr ::std::uintptr_t kRva_ShowHouguMapFightPreparePage = 0xE269F80u;
    static constexpr ::std::uintptr_t kRva_ShowChallengeFightPreparePage = 0xE266240u;
    static constexpr ::std::uintptr_t kRva_ShowCachedCardRewardReplaceDialog = 0xE26A300u;
    static constexpr ::std::uintptr_t kRva_ShowCachedCardRewardReplaceDialog_2 = 0xE25E580u;
    static constexpr ::std::uintptr_t kRva_ShowCardRewardReplaceDialog = 0xE26A360u;
    static constexpr ::std::uintptr_t kRva_TriggerStoryBattle = 0xE26A4F0u;
    static constexpr ::std::uintptr_t kRva_GetTrackedHouguMapFightEntranceID = 0xE26A5D0u;
    static constexpr ::std::uintptr_t kRva_TransferAndAutoShowMainPage = 0xE26A780u;
    static constexpr ::std::uintptr_t kRva_TransferAndAutoShowHouguMapPage = 0xE26A8C0u;
    static constexpr ::std::uintptr_t kRva_CanPlayEasterEggPerformance = 0xE268A90u;
    static constexpr ::std::uintptr_t kRva_TryBackToMainPageAndPlayEasterEggPerformance = 0xE268ED0u;
    static constexpr ::std::uintptr_t kRva_m_OnEasterEggTransferFinished = 0xE26ABE0u;
    static constexpr ::std::uintptr_t kRva_m_IsAtEasterEggEntrance = 0xE26AEB0u;
    static constexpr ::std::uintptr_t kRva_ShowEasterEggTransferMask = 0xE26B500u;
    static constexpr ::std::uintptr_t kRva_CloseEasterEggTransferMask = 0xE26B040u;
    static constexpr ::std::uintptr_t kRva_GetFateRinCollectionActivityContentID = 0xE26AB20u;
    static constexpr ::std::uintptr_t kRva_TryGetEasterEggEntranceID = 0xE26AA00u;
    static constexpr ::std::uintptr_t kRva_PlayEasterEggPerformance = 0xE26B140u;
    static constexpr ::std::uintptr_t kRva_ShowUltraDetailDialog = 0xE26B5C0u;
    static constexpr ::std::uintptr_t kRva_ShowEnemyStatusDetailDialog = 0xE26B6F0u;
    static constexpr ::std::uintptr_t kRva_OnBattleStarting = 0xE26B790u;
    static constexpr ::std::uintptr_t kRva_OnBattleEnding = 0xE26BB70u;
    static constexpr ::std::uintptr_t kRva_TryGetBattleTutorialService = 0xE26BD10u;
    static constexpr ::std::uintptr_t kRva_get_TimeLimitRewardActivityID = 0xE26BE90u;
    static constexpr ::std::uintptr_t kRva_get_ServiceProvider = 0xE26BF60u;
    static constexpr ::std::uintptr_t kRva_get_ResidentRewardRedDotFilter = 0xE26BF90u;
    static constexpr ::std::uintptr_t kRva_get_HouguMapFightRedDotFilter = 0xE26C080u;
    static constexpr ::std::uintptr_t kRva_get_DeckEditRedDotFilter = 0xE26C170u;
    static constexpr ::std::uintptr_t kRva_get_CaseBoardRedDotFilter = 0xE26C260u;
    static constexpr ::std::uintptr_t kRva_get_u_Container = 0xE268920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHost_TypeDefinitionIndex = 85230u;
#pragma pack(push, 1)
class FateRinHost : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::FateRin::FateRinHost__u_u_c;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::FateRin::FateRinHost__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass17_1 = ::RPG::Client::FateRin::FateRinHost__u_u_c_u_DisplayClass17_1;
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::FateRin::FateRinHost__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::FateRin::FateRinHost__u_u_c_u_DisplayClass23_0;
    using u_u_c_u_DisplayClass23_1 = ::RPG::Client::FateRin::FateRinHost__u_u_c_u_DisplayClass23_1;
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::FateRin::FateRinHost__u_u_c_u_DisplayClass30_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::FateRin::IFateRinServiceProvider** StaticGet_m_ServiceProvider_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::IFateRinServiceProvider**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinHost_TypeDefinitionIndex, 0xC880u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_ContainerGetter() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinHost_TypeDefinitionIndex, 0xC888u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE2686C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateBattleHudPage = ::RPG::Client::UIController* (*)(const ::MethodInfo*);
    struct Hook_CreateBattleHudPage { static constexpr ::std::uintptr_t rva = 0xE2687C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBattleHudPage"; using Fn = Fn_CreateBattleHudPage; };
    static ::RPG::Client::UIController* CreateBattleHudPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_CREATEBATTLEHUDPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_CREATEBATTLEHUDPAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AsyncShowMainPage = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AsyncShowMainPage { static constexpr ::std::uintptr_t rva = 0xE2689B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncShowMainPage"; using Fn = Fn_AsyncShowMainPage; };
    static ::System::Void AsyncShowMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_ASYNCSHOWMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_ASYNCSHOWMAINPAGE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AsyncShowHouguMapPage = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_AsyncShowHouguMapPage { static constexpr ::std::uintptr_t rva = 0xE269100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncShowHouguMapPage"; using Fn = Fn_AsyncShowHouguMapPage; };
    static ::System::Void AsyncShowHouguMapPage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_ASYNCSHOWHOUGUMAPPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_ASYNCSHOWHOUGUMAPPAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsyncShowChallengeEntrancePage = ::System::Void (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AsyncShowChallengeEntrancePage { static constexpr ::std::uintptr_t rva = 0xE269280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncShowChallengeEntrancePage"; using Fn = Fn_AsyncShowChallengeEntrancePage; };
    static ::System::Void AsyncShowChallengeEntrancePage(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_ASYNCSHOWCHALLENGEENTRANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_ASYNCSHOWCHALLENGEENTRANCEPAGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowReplaceCardDialog = ::RPG::Client::UIController* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ShowReplaceCardDialog { static constexpr ::std::uintptr_t rva = 0xE269470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowReplaceCardDialog"; using Fn = Fn_ShowReplaceCardDialog; };
    static ::RPG::Client::UIController* ShowReplaceCardDialog(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_SHOWREPLACECARDDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_SHOWREPLACECARDDIALOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowReplaceCardDialog_2 = ::RPG::Client::UIController* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowReplaceCardDialog_2 { static constexpr ::std::uintptr_t rva = 0xE2694D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowReplaceCardDialog"; using Fn = Fn_ShowReplaceCardDialog_2; };
    static ::RPG::Client::UIController* ShowReplaceCardDialog_2(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_SHOWREPLACECARDDIALOG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_SHOWREPLACECARDDIALOG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowBattleSuccessPageAfterBattle = ::RPG::Client::UIController* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ShowBattleSuccessPageAfterBattle { static constexpr ::std::uintptr_t rva = 0xE269680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBattleSuccessPageAfterBattle"; using Fn = Fn_ShowBattleSuccessPageAfterBattle; };
    static ::RPG::Client::UIController* ShowBattleSuccessPageAfterBattle(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_SHOWBATTLESUCCESSPAGEAFTERBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_SHOWBATTLESUCCESSPAGEAFTERBATTLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowBattleSuccessPage = ::RPG::Client::UIController* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowBattleSuccessPage { static constexpr ::std::uintptr_t rva = 0xE269830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBattleSuccessPage"; using Fn = Fn_ShowBattleSuccessPage; };
    static ::RPG::Client::UIController* ShowBattleSuccessPage(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_SHOWBATTLESUCCESSPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_SHOWBATTLESUCCESSPAGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryShowBattleSuccessPage = ::RPG::Client::UIController* (*)(const ::MethodInfo*);
    struct Hook_TryShowBattleSuccessPage { static constexpr ::std::uintptr_t rva = 0xE2699E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowBattleSuccessPage"; using Fn = Fn_TryShowBattleSuccessPage; };
    static ::RPG::Client::UIController* TryShowBattleSuccessPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_TRYSHOWBATTLESUCCESSPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_TRYSHOWBATTLESUCCESSPAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasPendingBattleSuccessPage = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasPendingBattleSuccessPage { static constexpr ::std::uintptr_t rva = 0xE269B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPendingBattleSuccessPage"; using Fn = Fn_HasPendingBattleSuccessPage; };
    static ::System::Boolean HasPendingBattleSuccessPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_HASPENDINGBATTLESUCCESSPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_HASPENDINGBATTLESUCCESSPAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ShowBattleFailPage = ::RPG::Client::UIController* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShowBattleFailPage { static constexpr ::std::uintptr_t rva = 0xE269C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBattleFailPage"; using Fn = Fn_ShowBattleFailPage; };
    static ::RPG::Client::UIController* ShowBattleFailPage(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_SHOWBATTLEFAILPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_SHOWBATTLEFAILPAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowChallengeSettlePage = ::RPG::Client::UIController* (*)(::BHOFLJKBALH*, const ::MethodInfo*);
    struct Hook_ShowChallengeSettlePage { static constexpr ::std::uintptr_t rva = 0xE269DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowChallengeSettlePage"; using Fn = Fn_ShowChallengeSettlePage; };
    static ::RPG::Client::UIController* ShowChallengeSettlePage(::BHOFLJKBALH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_SHOWCHALLENGESETTLEPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::BHOFLJKBALH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_SHOWCHALLENGESETTLEPAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowHouguMapFightPreparePage = ::RPG::Client::UIController* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowHouguMapFightPreparePage { static constexpr ::std::uintptr_t rva = 0xE269F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowHouguMapFightPreparePage"; using Fn = Fn_ShowHouguMapFightPreparePage; };
    static ::RPG::Client::UIController* ShowHouguMapFightPreparePage(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_SHOWHOUGUMAPFIGHTPREPAREPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_SHOWHOUGUMAPFIGHTPREPAREPAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowChallengeFightPreparePage = ::RPG::Client::UIController* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowChallengeFightPreparePage { static constexpr ::std::uintptr_t rva = 0xE266240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowChallengeFightPreparePage"; using Fn = Fn_ShowChallengeFightPreparePage; };
    static ::RPG::Client::UIController* ShowChallengeFightPreparePage(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_SHOWCHALLENGEFIGHTPREPAREPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_SHOWCHALLENGEFIGHTPREPAREPAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowCachedCardRewardReplaceDialog = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowCachedCardRewardReplaceDialog { static constexpr ::std::uintptr_t rva = 0xE26A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCachedCardRewardReplaceDialog"; using Fn = Fn_ShowCachedCardRewardReplaceDialog; };
    static ::System::Void ShowCachedCardRewardReplaceDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_SHOWCACHEDCARDREWARDREPLACEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_SHOWCACHEDCARDREWARDREPLACEDIALOG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowCachedCardRewardReplaceDialog_2 = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_ShowCachedCardRewardReplaceDialog_2 { static constexpr ::std::uintptr_t rva = 0xE25E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCachedCardRewardReplaceDialog"; using Fn = Fn_ShowCachedCardRewardReplaceDialog_2; };
    static ::System::Void ShowCachedCardRewardReplaceDialog_2(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_SHOWCACHEDCARDREWARDREPLACEDIALOG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_SHOWCACHEDCARDREWARDREPLACEDIALOG_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowCardRewardReplaceDialog = ::System::Void (*)(::Il2CppObject*, ::System::Action*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowCardRewardReplaceDialog { static constexpr ::std::uintptr_t rva = 0xE26A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCardRewardReplaceDialog"; using Fn = Fn_ShowCardRewardReplaceDialog; };
    static ::System::Void ShowCardRewardReplaceDialog(::Il2CppObject* a1, ::System::Action* a2, ::System::Boolean a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_SHOWCARDREWARDREPLACEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Action*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_SHOWCARDREWARDREPLACEDIALOG_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TriggerStoryBattle = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerStoryBattle { static constexpr ::std::uintptr_t rva = 0xE26A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerStoryBattle"; using Fn = Fn_TriggerStoryBattle; };
    static ::System::Void TriggerStoryBattle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_TRIGGERSTORYBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_TRIGGERSTORYBATTLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTrackedHouguMapFightEntranceID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTrackedHouguMapFightEntranceID { static constexpr ::std::uintptr_t rva = 0xE26A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackedHouguMapFightEntranceID"; using Fn = Fn_GetTrackedHouguMapFightEntranceID; };
    static ::System::UInt32 GetTrackedHouguMapFightEntranceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_GETTRACKEDHOUGUMAPFIGHTENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_GETTRACKEDHOUGUMAPFIGHTENTRANCEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TransferAndAutoShowMainPage = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TransferAndAutoShowMainPage { static constexpr ::std::uintptr_t rva = 0xE26A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferAndAutoShowMainPage"; using Fn = Fn_TransferAndAutoShowMainPage; };
    static ::System::Void TransferAndAutoShowMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_TRANSFERANDAUTOSHOWMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_TRANSFERANDAUTOSHOWMAINPAGE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TransferAndAutoShowHouguMapPage = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TransferAndAutoShowHouguMapPage { static constexpr ::std::uintptr_t rva = 0xE26A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferAndAutoShowHouguMapPage"; using Fn = Fn_TransferAndAutoShowHouguMapPage; };
    static ::System::Void TransferAndAutoShowHouguMapPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_TRANSFERANDAUTOSHOWHOUGUMAPPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_TRANSFERANDAUTOSHOWHOUGUMAPPAGE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CanPlayEasterEggPerformance = ::System::Boolean (*)(::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_CanPlayEasterEggPerformance { static constexpr ::std::uintptr_t rva = 0xE268A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanPlayEasterEggPerformance"; using Fn = Fn_CanPlayEasterEggPerformance; };
    static ::System::Boolean CanPlayEasterEggPerformance(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_CANPLAYEASTEREGGPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_CANPLAYEASTEREGGPERFORMANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryBackToMainPageAndPlayEasterEggPerformance = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TryBackToMainPageAndPlayEasterEggPerformance { static constexpr ::std::uintptr_t rva = 0xE268ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryBackToMainPageAndPlayEasterEggPerformance"; using Fn = Fn_TryBackToMainPageAndPlayEasterEggPerformance; };
    static ::System::Void TryBackToMainPageAndPlayEasterEggPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_TRYBACKTOMAINPAGEANDPLAYEASTEREGGPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_TRYBACKTOMAINPAGEANDPLAYEASTEREGGPERFORMANCE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnEasterEggTransferFinished = ::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnEasterEggTransferFinished { static constexpr ::std::uintptr_t rva = 0xE26ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEasterEggTransferFinished"; using Fn = Fn_m_OnEasterEggTransferFinished; };
    static ::System::Void m_OnEasterEggTransferFinished(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_ONEASTEREGGTRANSFERFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_ONEASTEREGGTRANSFERFINISHED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsAtEasterEggEntrance = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsAtEasterEggEntrance { static constexpr ::std::uintptr_t rva = 0xE26AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAtEasterEggEntrance"; using Fn = Fn_m_IsAtEasterEggEntrance; };
    static ::System::Boolean m_IsAtEasterEggEntrance(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_ISATEASTEREGGENTRANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_ISATEASTEREGGENTRANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowEasterEggTransferMask = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowEasterEggTransferMask { static constexpr ::std::uintptr_t rva = 0xE26B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowEasterEggTransferMask"; using Fn = Fn_ShowEasterEggTransferMask; };
    static ::System::Void ShowEasterEggTransferMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_SHOWEASTEREGGTRANSFERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_SHOWEASTEREGGTRANSFERMASK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CloseEasterEggTransferMask = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CloseEasterEggTransferMask { static constexpr ::std::uintptr_t rva = 0xE26B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseEasterEggTransferMask"; using Fn = Fn_CloseEasterEggTransferMask; };
    static ::System::Void CloseEasterEggTransferMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_CLOSEEASTEREGGTRANSFERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_CLOSEEASTEREGGTRANSFERMASK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetFateRinCollectionActivityContentID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetFateRinCollectionActivityContentID { static constexpr ::std::uintptr_t rva = 0xE26AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFateRinCollectionActivityContentID"; using Fn = Fn_GetFateRinCollectionActivityContentID; };
    static ::System::UInt32 GetFateRinCollectionActivityContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_GETFATERINCOLLECTIONACTIVITYCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_GETFATERINCOLLECTIONACTIVITYCONTENTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryGetEasterEggEntranceID = ::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetEasterEggEntranceID { static constexpr ::std::uintptr_t rva = 0xE26AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEasterEggEntranceID"; using Fn = Fn_TryGetEasterEggEntranceID; };
    static ::System::Boolean TryGetEasterEggEntranceID(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_TRYGETEASTEREGGENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_TRYGETEASTEREGGENTRANCEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PlayEasterEggPerformance = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_PlayEasterEggPerformance { static constexpr ::std::uintptr_t rva = 0xE26B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayEasterEggPerformance"; using Fn = Fn_PlayEasterEggPerformance; };
    static ::System::Void PlayEasterEggPerformance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_PLAYEASTEREGGPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_PLAYEASTEREGGPERFORMANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowUltraDetailDialog = ::RPG::Client::UIController* (*)(::RPG::Client::FateRin::Battle::IFateRinBattleSkillDetailViewModel*, ::RPG::Client::FateRin::Avatar::FateRinBattleAvatarUltraDetailOpenParam*, const ::MethodInfo*);
    struct Hook_ShowUltraDetailDialog { static constexpr ::std::uintptr_t rva = 0xE26B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUltraDetailDialog"; using Fn = Fn_ShowUltraDetailDialog; };
    static ::RPG::Client::UIController* ShowUltraDetailDialog(::RPG::Client::FateRin::Battle::IFateRinBattleSkillDetailViewModel* a1, ::RPG::Client::FateRin::Avatar::FateRinBattleAvatarUltraDetailOpenParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_SHOWULTRADETAILDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::RPG::Client::FateRin::Battle::IFateRinBattleSkillDetailViewModel*, ::RPG::Client::FateRin::Avatar::FateRinBattleAvatarUltraDetailOpenParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_SHOWULTRADETAILDIALOG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowEnemyStatusDetailDialog = ::RPG::Client::UIController* (*)(::RPG::Client::FateRin::Battle::IFateRinBattleEnemyStatusDetailViewModel*, const ::MethodInfo*);
    struct Hook_ShowEnemyStatusDetailDialog { static constexpr ::std::uintptr_t rva = 0xE26B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowEnemyStatusDetailDialog"; using Fn = Fn_ShowEnemyStatusDetailDialog; };
    static ::RPG::Client::UIController* ShowEnemyStatusDetailDialog(::RPG::Client::FateRin::Battle::IFateRinBattleEnemyStatusDetailViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_SHOWENEMYSTATUSDETAILDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::RPG::Client::FateRin::Battle::IFateRinBattleEnemyStatusDetailViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_SHOWENEMYSTATUSDETAILDIALOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnBattleStarting = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnBattleStarting { static constexpr ::std::uintptr_t rva = 0xE26B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBattleStarting"; using Fn = Fn_OnBattleStarting; };
    static ::System::Void OnBattleStarting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_ONBATTLESTARTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_ONBATTLESTARTING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnBattleEnding = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnBattleEnding { static constexpr ::std::uintptr_t rva = 0xE26BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBattleEnding"; using Fn = Fn_OnBattleEnding; };
    static ::System::Void OnBattleEnding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_ONBATTLEENDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_ONBATTLEENDING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryGetBattleTutorialService = ::ALIACDLNBJB* (*)(const ::MethodInfo*);
    struct Hook_TryGetBattleTutorialService { static constexpr ::std::uintptr_t rva = 0xE26BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetBattleTutorialService"; using Fn = Fn_TryGetBattleTutorialService; };
    static ::ALIACDLNBJB* TryGetBattleTutorialService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_TRYGETBATTLETUTORIALSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALIACDLNBJB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_TRYGETBATTLETUTORIALSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TimeLimitRewardActivityID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_TimeLimitRewardActivityID { static constexpr ::std::uintptr_t rva = 0xE26BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeLimitRewardActivityID"; using Fn = Fn_get_TimeLimitRewardActivityID; };
    static ::System::UInt32 get_TimeLimitRewardActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_GET_TIMELIMITREWARDACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_GET_TIMELIMITREWARDACTIVITYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ServiceProvider = ::RPG::Client::FateRin::IFateRinServiceProvider* (*)(const ::MethodInfo*);
    struct Hook_get_ServiceProvider { static constexpr ::std::uintptr_t rva = 0xE26BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServiceProvider"; using Fn = Fn_get_ServiceProvider; };
    static ::RPG::Client::FateRin::IFateRinServiceProvider* get_ServiceProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_GET_SERVICEPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::IFateRinServiceProvider* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_GET_SERVICEPROVIDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ResidentRewardRedDotFilter = ::RPG::Client::FateRin::RedDot::FateRinResidentRewardRedDotFilter* (*)(const ::MethodInfo*);
    struct Hook_get_ResidentRewardRedDotFilter { static constexpr ::std::uintptr_t rva = 0xE26BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResidentRewardRedDotFilter"; using Fn = Fn_get_ResidentRewardRedDotFilter; };
    static ::RPG::Client::FateRin::RedDot::FateRinResidentRewardRedDotFilter* get_ResidentRewardRedDotFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_GET_RESIDENTREWARDREDDOTFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::RedDot::FateRinResidentRewardRedDotFilter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_GET_RESIDENTREWARDREDDOTFILTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_HouguMapFightRedDotFilter = ::RPG::Client::FateRin::RedDot::FateRinHouguMapFightRedDotFilter* (*)(const ::MethodInfo*);
    struct Hook_get_HouguMapFightRedDotFilter { static constexpr ::std::uintptr_t rva = 0xE26C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguMapFightRedDotFilter"; using Fn = Fn_get_HouguMapFightRedDotFilter; };
    static ::RPG::Client::FateRin::RedDot::FateRinHouguMapFightRedDotFilter* get_HouguMapFightRedDotFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_GET_HOUGUMAPFIGHTREDDOTFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::RedDot::FateRinHouguMapFightRedDotFilter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_GET_HOUGUMAPFIGHTREDDOTFILTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DeckEditRedDotFilter = ::RPG::Client::FateRin::RedDot::FateRinDeckEditRedDotFilter* (*)(const ::MethodInfo*);
    struct Hook_get_DeckEditRedDotFilter { static constexpr ::std::uintptr_t rva = 0xE26C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeckEditRedDotFilter"; using Fn = Fn_get_DeckEditRedDotFilter; };
    static ::RPG::Client::FateRin::RedDot::FateRinDeckEditRedDotFilter* get_DeckEditRedDotFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_GET_DECKEDITREDDOTFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::RedDot::FateRinDeckEditRedDotFilter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_GET_DECKEDITREDDOTFILTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CaseBoardRedDotFilter = ::RPG::Client::FateRin::RedDot::FateRinCaseBoardRedDotFilter* (*)(const ::MethodInfo*);
    struct Hook_get_CaseBoardRedDotFilter { static constexpr ::std::uintptr_t rva = 0xE26C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CaseBoardRedDotFilter"; using Fn = Fn_get_CaseBoardRedDotFilter; };
    static ::RPG::Client::FateRin::RedDot::FateRinCaseBoardRedDotFilter* get_CaseBoardRedDotFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_GET_CASEBOARDREDDOTFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::RedDot::FateRinCaseBoardRedDotFilter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_GET_CASEBOARDREDDOTFILTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_Container = ::LBJLBMOOJGM* (*)(const ::MethodInfo*);
    struct Hook_get_u_Container { static constexpr ::std::uintptr_t rva = 0xE268920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Container"; using Fn = Fn_get_u_Container; };
    static ::LBJLBMOOJGM* get_u_Container(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_GET_CONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBJLBMOOJGM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_GET_CONTAINER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHost) == 0x10, "FateRinHost size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin
