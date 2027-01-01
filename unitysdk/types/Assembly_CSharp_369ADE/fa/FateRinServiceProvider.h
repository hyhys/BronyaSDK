#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xE268770)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_MESSENGER_OFFSET UNITYSDK_OFFSET(0xE26CE90)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_RPG_CLIENT_FATERIN_IFATERINSERVICEPROVIDER_GET_LOGGERFACTORY_OFFSET UNITYSDK_OFFSET(0xE26D6C0)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_RPG_CLIENT_FATERIN_IFATERINSERVICEPROVIDER_GET_GAMESTATESYNCHRONIZESERVICE_OFFSET UNITYSDK_OFFSET(0xE26B9F0)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_RPG_CLIENT_FATERIN_IFATERINSERVICEPROVIDER_GET_BATTLEBRIDGESERVICE_OFFSET UNITYSDK_OFFSET(0xE26BAB0)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_RPG_CLIENT_FATERIN_IFATERINSERVICEPROVIDER_GET_BATTLESERVICE_OFFSET UNITYSDK_OFFSET(0xE26B930)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_FULLSYNCSERVICE_OFFSET UNITYSDK_OFFSET(0xE26D780)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_UIPRESENTSERVICE_OFFSET UNITYSDK_OFFSET(0xE269040)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_CASEBOARDSERVICE_OFFSET UNITYSDK_OFFSET(0xE260570)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_SWITCHDAYTALKVMFACTORY_OFFSET UNITYSDK_OFFSET(0xE26D820)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_HOUGUMAPSERVICE_OFFSET UNITYSDK_OFFSET(0xE267C20)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_CARDREWARDCACHESERVICE_OFFSET UNITYSDK_OFFSET(0xE269AC0)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_HOUGUMAPSUBMISSIONOVERRIDESERVICE_OFFSET UNITYSDK_OFFSET(0xE26A6C0)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_HOUGUFIGHTPRESENTER_OFFSET UNITYSDK_OFFSET(0xE26D8E0)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_STORYFIGHTSERVICE_OFFSET UNITYSDK_OFFSET(0xE267FF0)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_AUDIOSERVICE_OFFSET UNITYSDK_OFFSET(0xE26D9A0)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_REDDOTSERVICE_OFFSET UNITYSDK_OFFSET(0xE26D580)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_CHALLENGESERVICE_OFFSET UNITYSDK_OFFSET(0xE267E80)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_TRYGETBATTLETUTORIALSERVICE_OFFSET UNITYSDK_OFFSET(0xE26BD90)
#define RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_CONTAINER_OFFSET UNITYSDK_OFFSET(0xE26D660)

namespace RPG::Client::FateRin {
namespace offsets {
struct FateRinServiceProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85239u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContainerGetter = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE268770u;
    static constexpr ::std::uintptr_t kRva_get_Messenger = 0xE26CE90u;
    static constexpr int kSlot_get_Messenger = 4;
    static constexpr ::std::uintptr_t kRva_RPG_Client_FateRin_IFateRinServiceProvider_get_LoggerFactory = 0xE26D6C0u;
    static constexpr int kSlot_RPG_Client_FateRin_IFateRinServiceProvider_get_LoggerFactory = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_FateRin_IFateRinServiceProvider_get_GameStateSynchronizeService = 0xE26B9F0u;
    static constexpr int kSlot_RPG_Client_FateRin_IFateRinServiceProvider_get_GameStateSynchronizeService = 6;
    static constexpr ::std::uintptr_t kRva_RPG_Client_FateRin_IFateRinServiceProvider_get_BattleBridgeService = 0xE26BAB0u;
    static constexpr int kSlot_RPG_Client_FateRin_IFateRinServiceProvider_get_BattleBridgeService = 7;
    static constexpr ::std::uintptr_t kRva_RPG_Client_FateRin_IFateRinServiceProvider_get_BattleService = 0xE26B930u;
    static constexpr int kSlot_RPG_Client_FateRin_IFateRinServiceProvider_get_BattleService = 8;
    static constexpr ::std::uintptr_t kRva_get_FullSyncService = 0xE26D780u;
    static constexpr int kSlot_get_FullSyncService = 9;
    static constexpr ::std::uintptr_t kRva_get_UIPresentService = 0xE269040u;
    static constexpr int kSlot_get_UIPresentService = 10;
    static constexpr ::std::uintptr_t kRva_get_CaseBoardService = 0xE260570u;
    static constexpr int kSlot_get_CaseBoardService = 11;
    static constexpr ::std::uintptr_t kRva_get_SwitchDayTalkVmFactory = 0xE26D820u;
    static constexpr int kSlot_get_SwitchDayTalkVmFactory = 12;
    static constexpr ::std::uintptr_t kRva_get_HouguMapService = 0xE267C20u;
    static constexpr int kSlot_get_HouguMapService = 13;
    static constexpr ::std::uintptr_t kRva_get_CardRewardCacheService = 0xE269AC0u;
    static constexpr int kSlot_get_CardRewardCacheService = 14;
    static constexpr ::std::uintptr_t kRva_get_HouguMapSubmissionOverrideService = 0xE26A6C0u;
    static constexpr int kSlot_get_HouguMapSubmissionOverrideService = 15;
    static constexpr ::std::uintptr_t kRva_get_HouguFightPresenter = 0xE26D8E0u;
    static constexpr int kSlot_get_HouguFightPresenter = 16;
    static constexpr ::std::uintptr_t kRva_get_StoryFightService = 0xE267FF0u;
    static constexpr int kSlot_get_StoryFightService = 17;
    static constexpr ::std::uintptr_t kRva_get_AudioService = 0xE26D9A0u;
    static constexpr int kSlot_get_AudioService = 18;
    static constexpr ::std::uintptr_t kRva_get_RedDotService = 0xE26D580u;
    static constexpr int kSlot_get_RedDotService = 19;
    static constexpr ::std::uintptr_t kRva_get_ChallengeService = 0xE267E80u;
    static constexpr int kSlot_get_ChallengeService = 20;
    static constexpr ::std::uintptr_t kRva_TryGetBattleTutorialService = 0xE26BD90u;
    static constexpr int kSlot_TryGetBattleTutorialService = 21;
    static constexpr ::std::uintptr_t kRva_get_u_Container = 0xE26D660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinServiceProvider_TypeDefinitionIndex = 85239u;
#pragma pack(push, 1)
class FateRinServiceProvider : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ContainerGetter; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE268770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Messenger = ::OBJANKHLNGO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Messenger { static constexpr ::std::uintptr_t rva = 0xE26CE90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Messenger"; using Fn = Fn_get_Messenger; };
    ::OBJANKHLNGO* get_Messenger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_MESSENGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBJANKHLNGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_MESSENGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OBJANKHLNGO* CallVirtual_get_Messenger() {
        return ::unitysdk::invoke_virtual<::OBJANKHLNGO*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RPG_Client_FateRin_IFateRinServiceProvider_get_LoggerFactory = ::RPG::Client::FateRin::Logging::ILoggerFactory* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_FateRin_IFateRinServiceProvider_get_LoggerFactory { static constexpr ::std::uintptr_t rva = 0xE26D6C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.FateRin.IFateRinServiceProvider.get_LoggerFactory"; using Fn = Fn_RPG_Client_FateRin_IFateRinServiceProvider_get_LoggerFactory; };
    ::RPG::Client::FateRin::Logging::ILoggerFactory* RPG_Client_FateRin_IFateRinServiceProvider_get_LoggerFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_RPG_CLIENT_FATERIN_IFATERINSERVICEPROVIDER_GET_LOGGERFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Logging::ILoggerFactory* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_RPG_CLIENT_FATERIN_IFATERINSERVICEPROVIDER_GET_LOGGERFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Logging::ILoggerFactory* CallVirtual_RPG_Client_FateRin_IFateRinServiceProvider_get_LoggerFactory() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Logging::ILoggerFactory*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RPG_Client_FateRin_IFateRinServiceProvider_get_GameStateSynchronizeService = ::EMOPIJNJODH* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_FateRin_IFateRinServiceProvider_get_GameStateSynchronizeService { static constexpr ::std::uintptr_t rva = 0xE26B9F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RPG.Client.FateRin.IFateRinServiceProvider.get_GameStateSynchronizeService"; using Fn = Fn_RPG_Client_FateRin_IFateRinServiceProvider_get_GameStateSynchronizeService; };
    ::EMOPIJNJODH* RPG_Client_FateRin_IFateRinServiceProvider_get_GameStateSynchronizeService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_RPG_CLIENT_FATERIN_IFATERINSERVICEPROVIDER_GET_GAMESTATESYNCHRONIZESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMOPIJNJODH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_RPG_CLIENT_FATERIN_IFATERINSERVICEPROVIDER_GET_GAMESTATESYNCHRONIZESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EMOPIJNJODH* CallVirtual_RPG_Client_FateRin_IFateRinServiceProvider_get_GameStateSynchronizeService() {
        return ::unitysdk::invoke_virtual<::EMOPIJNJODH*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_RPG_Client_FateRin_IFateRinServiceProvider_get_BattleBridgeService = ::FJBAPLNNLIC* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_FateRin_IFateRinServiceProvider_get_BattleBridgeService { static constexpr ::std::uintptr_t rva = 0xE26BAB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RPG.Client.FateRin.IFateRinServiceProvider.get_BattleBridgeService"; using Fn = Fn_RPG_Client_FateRin_IFateRinServiceProvider_get_BattleBridgeService; };
    ::FJBAPLNNLIC* RPG_Client_FateRin_IFateRinServiceProvider_get_BattleBridgeService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_RPG_CLIENT_FATERIN_IFATERINSERVICEPROVIDER_GET_BATTLEBRIDGESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJBAPLNNLIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_RPG_CLIENT_FATERIN_IFATERINSERVICEPROVIDER_GET_BATTLEBRIDGESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FJBAPLNNLIC* CallVirtual_RPG_Client_FateRin_IFateRinServiceProvider_get_BattleBridgeService() {
        return ::unitysdk::invoke_virtual<::FJBAPLNNLIC*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RPG_Client_FateRin_IFateRinServiceProvider_get_BattleService = ::BJMHJJIELLH* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_FateRin_IFateRinServiceProvider_get_BattleService { static constexpr ::std::uintptr_t rva = 0xE26B930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RPG.Client.FateRin.IFateRinServiceProvider.get_BattleService"; using Fn = Fn_RPG_Client_FateRin_IFateRinServiceProvider_get_BattleService; };
    ::BJMHJJIELLH* RPG_Client_FateRin_IFateRinServiceProvider_get_BattleService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_RPG_CLIENT_FATERIN_IFATERINSERVICEPROVIDER_GET_BATTLESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJMHJJIELLH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_RPG_CLIENT_FATERIN_IFATERINSERVICEPROVIDER_GET_BATTLESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BJMHJJIELLH* CallVirtual_RPG_Client_FateRin_IFateRinServiceProvider_get_BattleService() {
        return ::unitysdk::invoke_virtual<::BJMHJJIELLH*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_FullSyncService = ::JGDCIMPJDNN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullSyncService { static constexpr ::std::uintptr_t rva = 0xE26D780u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_FullSyncService"; using Fn = Fn_get_FullSyncService; };
    ::JGDCIMPJDNN* get_FullSyncService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_FULLSYNCSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGDCIMPJDNN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_FULLSYNCSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JGDCIMPJDNN* CallVirtual_get_FullSyncService() {
        return ::unitysdk::invoke_virtual<::JGDCIMPJDNN*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_UIPresentService = ::ELDKPCBCIIO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIPresentService { static constexpr ::std::uintptr_t rva = 0xE269040u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_UIPresentService"; using Fn = Fn_get_UIPresentService; };
    ::ELDKPCBCIIO* get_UIPresentService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_UIPRESENTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ELDKPCBCIIO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_UIPRESENTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ELDKPCBCIIO* CallVirtual_get_UIPresentService() {
        return ::unitysdk::invoke_virtual<::ELDKPCBCIIO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_CaseBoardService = ::LMKIOMMDEJI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CaseBoardService { static constexpr ::std::uintptr_t rva = 0xE260570u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CaseBoardService"; using Fn = Fn_get_CaseBoardService; };
    ::LMKIOMMDEJI* get_CaseBoardService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_CASEBOARDSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMKIOMMDEJI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_CASEBOARDSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LMKIOMMDEJI* CallVirtual_get_CaseBoardService() {
        return ::unitysdk::invoke_virtual<::LMKIOMMDEJI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_SwitchDayTalkVmFactory = ::RPG::Client::FateRin::Day::SwitchDayTalkViewModelFactory* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchDayTalkVmFactory { static constexpr ::std::uintptr_t rva = 0xE26D820u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_SwitchDayTalkVmFactory"; using Fn = Fn_get_SwitchDayTalkVmFactory; };
    ::RPG::Client::FateRin::Day::SwitchDayTalkViewModelFactory* get_SwitchDayTalkVmFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_SWITCHDAYTALKVMFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Day::SwitchDayTalkViewModelFactory* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_SWITCHDAYTALKVMFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Day::SwitchDayTalkViewModelFactory* CallVirtual_get_SwitchDayTalkVmFactory() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Day::SwitchDayTalkViewModelFactory*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_HouguMapService = ::MAMLJFHHHBN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguMapService { static constexpr ::std::uintptr_t rva = 0xE267C20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_HouguMapService"; using Fn = Fn_get_HouguMapService; };
    ::MAMLJFHHHBN* get_HouguMapService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_HOUGUMAPSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MAMLJFHHHBN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_HOUGUMAPSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MAMLJFHHHBN* CallVirtual_get_HouguMapService() {
        return ::unitysdk::invoke_virtual<::MAMLJFHHHBN*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_CardRewardCacheService = ::IBLLIBEANPO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardRewardCacheService { static constexpr ::std::uintptr_t rva = 0xE269AC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_CardRewardCacheService"; using Fn = Fn_get_CardRewardCacheService; };
    ::IBLLIBEANPO* get_CardRewardCacheService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_CARDREWARDCACHESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBLLIBEANPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_CARDREWARDCACHESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IBLLIBEANPO* CallVirtual_get_CardRewardCacheService() {
        return ::unitysdk::invoke_virtual<::IBLLIBEANPO*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_HouguMapSubmissionOverrideService = ::EEMOEKHIFNN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguMapSubmissionOverrideService { static constexpr ::std::uintptr_t rva = 0xE26A6C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_HouguMapSubmissionOverrideService"; using Fn = Fn_get_HouguMapSubmissionOverrideService; };
    ::EEMOEKHIFNN* get_HouguMapSubmissionOverrideService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_HOUGUMAPSUBMISSIONOVERRIDESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EEMOEKHIFNN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_HOUGUMAPSUBMISSIONOVERRIDESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EEMOEKHIFNN* CallVirtual_get_HouguMapSubmissionOverrideService() {
        return ::unitysdk::invoke_virtual<::EEMOEKHIFNN*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_HouguFightPresenter = ::CLPEDLAFEEB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguFightPresenter { static constexpr ::std::uintptr_t rva = 0xE26D8E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_HouguFightPresenter"; using Fn = Fn_get_HouguFightPresenter; };
    ::CLPEDLAFEEB* get_HouguFightPresenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_HOUGUFIGHTPRESENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLPEDLAFEEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_HOUGUFIGHTPRESENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLPEDLAFEEB* CallVirtual_get_HouguFightPresenter() {
        return ::unitysdk::invoke_virtual<::CLPEDLAFEEB*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_StoryFightService = ::AMEBOBNPBFO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryFightService { static constexpr ::std::uintptr_t rva = 0xE267FF0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_StoryFightService"; using Fn = Fn_get_StoryFightService; };
    ::AMEBOBNPBFO* get_StoryFightService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_STORYFIGHTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMEBOBNPBFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_STORYFIGHTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AMEBOBNPBFO* CallVirtual_get_StoryFightService() {
        return ::unitysdk::invoke_virtual<::AMEBOBNPBFO*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_AudioService = ::MDBOGJINCFP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioService { static constexpr ::std::uintptr_t rva = 0xE26D9A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_AudioService"; using Fn = Fn_get_AudioService; };
    ::MDBOGJINCFP* get_AudioService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_AUDIOSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDBOGJINCFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_AUDIOSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MDBOGJINCFP* CallVirtual_get_AudioService() {
        return ::unitysdk::invoke_virtual<::MDBOGJINCFP*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_RedDotService = ::PEAFBFCPFCC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotService { static constexpr ::std::uintptr_t rva = 0xE26D580u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_RedDotService"; using Fn = Fn_get_RedDotService; };
    ::PEAFBFCPFCC* get_RedDotService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_REDDOTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEAFBFCPFCC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_REDDOTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PEAFBFCPFCC* CallVirtual_get_RedDotService() {
        return ::unitysdk::invoke_virtual<::PEAFBFCPFCC*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_ChallengeService = ::EBEHJBOGLII* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeService { static constexpr ::std::uintptr_t rva = 0xE267E80u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_ChallengeService"; using Fn = Fn_get_ChallengeService; };
    ::EBEHJBOGLII* get_ChallengeService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_CHALLENGESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBEHJBOGLII* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_CHALLENGESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EBEHJBOGLII* CallVirtual_get_ChallengeService() {
        return ::unitysdk::invoke_virtual<::EBEHJBOGLII*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_TryGetBattleTutorialService = ::ALIACDLNBJB* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetBattleTutorialService { static constexpr ::std::uintptr_t rva = 0xE26BD90u; static constexpr int slot = 21; static constexpr ::std::string_view name = "TryGetBattleTutorialService"; using Fn = Fn_TryGetBattleTutorialService; };
    ::ALIACDLNBJB* TryGetBattleTutorialService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_TRYGETBATTLETUTORIALSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALIACDLNBJB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_TRYGETBATTLETUTORIALSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ALIACDLNBJB* CallVirtual_TryGetBattleTutorialService() {
        return ::unitysdk::invoke_virtual<::ALIACDLNBJB*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_u_Container = ::LBJLBMOOJGM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Container { static constexpr ::std::uintptr_t rva = 0xE26D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Container"; using Fn = Fn_get_u_Container; };
    ::LBJLBMOOJGM* get_u_Container(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_CONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBJLBMOOJGM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSERVICEPROVIDER_GET_CONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinServiceProvider) == 0x18, "FateRinServiceProvider size mismatch");
static_assert(offsetof(FateRinServiceProvider, m_ContainerGetter) == 0x10, "FateRinServiceProvider.m_ContainerGetter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin
