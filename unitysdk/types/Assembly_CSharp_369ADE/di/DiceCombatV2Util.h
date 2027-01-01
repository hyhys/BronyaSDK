#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xDF19090)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GET_GAMEFLOW_OFFSET UNITYSDK_OFFSET(0xDF13510)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GET_PVPLOBBY_OFFSET UNITYSDK_OFFSET(0xDF19110)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETTACTICSSHOPREFRESHCOST_OFFSET UNITYSDK_OFFSET(0xDF191D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETTACTICSSHOPREFRESHMAXTIME_OFFSET UNITYSDK_OFFSET(0xDF192D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETPVPUNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xDF193D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETBOSSDIALOGSHOWTIME_OFFSET UNITYSDK_OFFSET(0xDF194A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETAVATARTARGETDICEFACEEFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0xDF195A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETBRANDRANKINGTALKCONTENT_OFFSET UNITYSDK_OFFSET(0xDF198D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETAVAILABLECOMMUNICATEIDLIST_OFFSET UNITYSDK_OFFSET(0xDF19A60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETPLAYERCARDAVAILABLECOMMUNICATEIDLIST_OFFSET UNITYSDK_OFFSET(0xDF19C80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETOPPONENTATKUPPREVIEWVALUE_OFFSET UNITYSDK_OFFSET(0xDF19EA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_REGISTERCUSTOMPOSITIONSETTER_OFFSET UNITYSDK_OFFSET(0xDF1A070)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETSTARTBATTLECUSTOMSTRINGBYPVESTAGEID_OFFSET UNITYSDK_OFFSET(0xDF1A160)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETPVESTAGESTATEBYSTAGEID_OFFSET UNITYSDK_OFFSET(0xDF125D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETPVPSTAGESTATEBYSTAGEID_OFFSET UNITYSDK_OFFSET(0xDF141C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETLATESTUNLOCKEDPVESTAGEIDINSTAGEPAGE_OFFSET UNITYSDK_OFFSET(0xDF1A2F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETRANKLEVELINFOBYSCORE_OFFSET UNITYSDK_OFFSET(0xDF1A4F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETDICETYPETOASTICONPATHBYID_OFFSET UNITYSDK_OFFSET(0xDF16670)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_FETCHDEPENDANTSUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xDF1A6E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETTITLEFROMNOTIFYBYUID_OFFSET UNITYSDK_OFFSET(0xDF136C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_ISPVPUNLOCK_OFFSET UNITYSDK_OFFSET(0xDF15CC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_CREATEROBOTPLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xDF1A880)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_REGISTERCUSTOMPOSITIONSETTER_G_SETTER_15_0_OFFSET UNITYSDK_OFFSET(0xDF1A950)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2Util_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79749u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_Module = 0xDF19090u;
    static constexpr ::std::uintptr_t kRva_get_GameFlow = 0xDF13510u;
    static constexpr ::std::uintptr_t kRva_get_PVPLobby = 0xDF19110u;
    static constexpr ::std::uintptr_t kRva_GetTacticsShopRefreshCost = 0xDF191D0u;
    static constexpr ::std::uintptr_t kRva_GetTacticsShopRefreshMaxTime = 0xDF192D0u;
    static constexpr ::std::uintptr_t kRva_GetPVPUnlockSubMissionID = 0xDF193D0u;
    static constexpr ::std::uintptr_t kRva_GetBossDialogShowTime = 0xDF194A0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarTargetDiceFaceEffectConfig = 0xDF195A0u;
    static constexpr ::std::uintptr_t kRva_GetBrandRankingTalkContent = 0xDF198D0u;
    static constexpr ::std::uintptr_t kRva_GetAvailableCommunicateIDList = 0xDF19A60u;
    static constexpr ::std::uintptr_t kRva_GetPlayerCardAvailableCommunicateIDList = 0xDF19C80u;
    static constexpr ::std::uintptr_t kRva_GetOpponentAtkUpPreviewValue = 0xDF19EA0u;
    static constexpr ::std::uintptr_t kRva_RegisterCustomPositionSetter = 0xDF1A070u;
    static constexpr ::std::uintptr_t kRva_GetStartBattleCustomStringByPVEStageID = 0xDF1A160u;
    static constexpr ::std::uintptr_t kRva_GetPVEStageStateByStageID = 0xDF125D0u;
    static constexpr ::std::uintptr_t kRva_GetPVPStageStateByStageID = 0xDF141C0u;
    static constexpr ::std::uintptr_t kRva_GetLatestUnlockedPVEStageIDInStagePage = 0xDF1A2F0u;
    static constexpr ::std::uintptr_t kRva_GetRankLevelInfoByScore = 0xDF1A4F0u;
    static constexpr ::std::uintptr_t kRva_GetDiceTypeToastIconPathByID = 0xDF16670u;
    static constexpr ::std::uintptr_t kRva_FetchDependantSubMissionIDs = 0xDF1A6E0u;
    static constexpr ::std::uintptr_t kRva_GetTitleFromNotifyByUid = 0xDF136C0u;
    static constexpr ::std::uintptr_t kRva_IsPVPUnlock = 0xDF15CC0u;
    static constexpr ::std::uintptr_t kRva_CreateRobotPlatformInfo = 0xDF1A880u;
    static constexpr ::std::uintptr_t kRva_m_RegisterCustomPositionSetter_g_u_Setter_15_0 = 0xDF1A950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2Util_TypeDefinitionIndex = 79749u;
#pragma pack(push, 1)
class DiceCombatV2Util : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::DiceCombat::DiceCombatV2Util__u_u_O;
    using u_u_c = ::RPG::Client::DiceCombat::DiceCombatV2Util__u_u_c;
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::DiceCombat::DiceCombatV2Util__u_u_c_u_DisplayClass23_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Module = ::RPG::Client::DiceCombatModule* (*)(const ::MethodInfo*);
    struct Hook_get_Module { static constexpr ::std::uintptr_t rva = 0xDF19090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Module"; using Fn = Fn_get_Module; };
    static ::RPG::Client::DiceCombatModule* get_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombatModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GET_MODULE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_GameFlow = ::RPG::Client::DiceCombat::DiceCombatV2GameFlow* (*)(const ::MethodInfo*);
    struct Hook_get_GameFlow { static constexpr ::std::uintptr_t rva = 0xDF13510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameFlow"; using Fn = Fn_get_GameFlow; };
    static ::RPG::Client::DiceCombat::DiceCombatV2GameFlow* get_GameFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GET_GAMEFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2GameFlow* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GET_GAMEFLOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_PVPLobby = ::RPG::Client::DiceCombat::DiceCombatV2Lobby* (*)(const ::MethodInfo*);
    struct Hook_get_PVPLobby { static constexpr ::std::uintptr_t rva = 0xDF19110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PVPLobby"; using Fn = Fn_get_PVPLobby; };
    static ::RPG::Client::DiceCombat::DiceCombatV2Lobby* get_PVPLobby(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GET_PVPLOBBY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2Lobby* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GET_PVPLOBBY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTacticsShopRefreshCost = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetTacticsShopRefreshCost { static constexpr ::std::uintptr_t rva = 0xDF191D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTacticsShopRefreshCost"; using Fn = Fn_GetTacticsShopRefreshCost; };
    static ::System::UInt32 GetTacticsShopRefreshCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETTACTICSSHOPREFRESHCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETTACTICSSHOPREFRESHCOST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTacticsShopRefreshMaxTime = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetTacticsShopRefreshMaxTime { static constexpr ::std::uintptr_t rva = 0xDF192D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTacticsShopRefreshMaxTime"; using Fn = Fn_GetTacticsShopRefreshMaxTime; };
    static ::System::UInt32 GetTacticsShopRefreshMaxTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETTACTICSSHOPREFRESHMAXTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETTACTICSSHOPREFRESHMAXTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPVPUnlockSubMissionID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetPVPUnlockSubMissionID { static constexpr ::std::uintptr_t rva = 0xDF193D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPVPUnlockSubMissionID"; using Fn = Fn_GetPVPUnlockSubMissionID; };
    static ::System::UInt32 GetPVPUnlockSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETPVPUNLOCKSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETPVPUNLOCKSUBMISSIONID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBossDialogShowTime = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetBossDialogShowTime { static constexpr ::std::uintptr_t rva = 0xDF194A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBossDialogShowTime"; using Fn = Fn_GetBossDialogShowTime; };
    static ::System::UInt32 GetBossDialogShowTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETBOSSDIALOGSHOWTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETBOSSDIALOGSHOWTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAvatarTargetDiceFaceEffectConfig = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetAvatarTargetDiceFaceEffectConfig { static constexpr ::std::uintptr_t rva = 0xDF195A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarTargetDiceFaceEffectConfig"; using Fn = Fn_GetAvatarTargetDiceFaceEffectConfig; };
    static ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* GetAvatarTargetDiceFaceEffectConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETAVATARTARGETDICEFACEEFFECTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETAVATARTARGETDICEFACEEFFECTCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBrandRankingTalkContent = ::RPG::Client::TextID (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetBrandRankingTalkContent { static constexpr ::std::uintptr_t rva = 0xDF198D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBrandRankingTalkContent"; using Fn = Fn_GetBrandRankingTalkContent; };
    static ::RPG::Client::TextID GetBrandRankingTalkContent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETBRANDRANKINGTALKCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETBRANDRANKINGTALKCONTENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAvailableCommunicateIDList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetAvailableCommunicateIDList { static constexpr ::std::uintptr_t rva = 0xDF19A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableCommunicateIDList"; using Fn = Fn_GetAvailableCommunicateIDList; };
    static ::Il2CppList<::System::UInt32>* GetAvailableCommunicateIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETAVAILABLECOMMUNICATEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETAVAILABLECOMMUNICATEIDLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPlayerCardAvailableCommunicateIDList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetPlayerCardAvailableCommunicateIDList { static constexpr ::std::uintptr_t rva = 0xDF19C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerCardAvailableCommunicateIDList"; using Fn = Fn_GetPlayerCardAvailableCommunicateIDList; };
    static ::Il2CppList<::System::UInt32>* GetPlayerCardAvailableCommunicateIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETPLAYERCARDAVAILABLECOMMUNICATEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETPLAYERCARDAVAILABLECOMMUNICATEIDLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetOpponentAtkUpPreviewValue = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOpponentAtkUpPreviewValue { static constexpr ::std::uintptr_t rva = 0xDF19EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOpponentAtkUpPreviewValue"; using Fn = Fn_GetOpponentAtkUpPreviewValue; };
    static ::System::Int32 GetOpponentAtkUpPreviewValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETOPPONENTATKUPPREVIEWVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETOPPONENTATKUPPREVIEWVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterCustomPositionSetter = ::System::Void (*)(::RPG::Client::UIDraggableManager*, const ::MethodInfo*);
    struct Hook_RegisterCustomPositionSetter { static constexpr ::std::uintptr_t rva = 0xDF1A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCustomPositionSetter"; using Fn = Fn_RegisterCustomPositionSetter; };
    static ::System::Void RegisterCustomPositionSetter(::RPG::Client::UIDraggableManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_REGISTERCUSTOMPOSITIONSETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIDraggableManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_REGISTERCUSTOMPOSITIONSETTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetStartBattleCustomStringByPVEStageID = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStartBattleCustomStringByPVEStageID { static constexpr ::std::uintptr_t rva = 0xDF1A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartBattleCustomStringByPVEStageID"; using Fn = Fn_GetStartBattleCustomStringByPVEStageID; };
    static ::System::String* GetStartBattleCustomStringByPVEStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETSTARTBATTLECUSTOMSTRINGBYPVESTAGEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETSTARTBATTLECUSTOMSTRINGBYPVESTAGEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPVEStageStateByStageID = ::RPG::Client::DiceCombat::DiceCombatV2StageState (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPVEStageStateByStageID { static constexpr ::std::uintptr_t rva = 0xDF125D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPVEStageStateByStageID"; using Fn = Fn_GetPVEStageStateByStageID; };
    static ::RPG::Client::DiceCombat::DiceCombatV2StageState GetPVEStageStateByStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETPVESTAGESTATEBYSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2StageState (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETPVESTAGESTATEBYSTAGEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPVPStageStateByStageID = ::RPG::Client::DiceCombat::DiceCombatV2StageState (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPVPStageStateByStageID { static constexpr ::std::uintptr_t rva = 0xDF141C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPVPStageStateByStageID"; using Fn = Fn_GetPVPStageStateByStageID; };
    static ::RPG::Client::DiceCombat::DiceCombatV2StageState GetPVPStageStateByStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETPVPSTAGESTATEBYSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2StageState (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETPVPSTAGESTATEBYSTAGEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLatestUnlockedPVEStageIDInStagePage = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetLatestUnlockedPVEStageIDInStagePage { static constexpr ::std::uintptr_t rva = 0xDF1A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLatestUnlockedPVEStageIDInStagePage"; using Fn = Fn_GetLatestUnlockedPVEStageIDInStagePage; };
    static ::System::UInt32 GetLatestUnlockedPVEStageIDInStagePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETLATESTUNLOCKEDPVESTAGEIDINSTAGEPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETLATESTUNLOCKEDPVESTAGEIDINSTAGEPAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRankLevelInfoByScore = ::RPG::Client::DiceCombat::DiceCombatV2RankLevelData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRankLevelInfoByScore { static constexpr ::std::uintptr_t rva = 0xDF1A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankLevelInfoByScore"; using Fn = Fn_GetRankLevelInfoByScore; };
    static ::RPG::Client::DiceCombat::DiceCombatV2RankLevelData* GetRankLevelInfoByScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETRANKLEVELINFOBYSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2RankLevelData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETRANKLEVELINFOBYSCORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDiceTypeToastIconPathByID = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDiceTypeToastIconPathByID { static constexpr ::std::uintptr_t rva = 0xDF16670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiceTypeToastIconPathByID"; using Fn = Fn_GetDiceTypeToastIconPathByID; };
    static ::System::String* GetDiceTypeToastIconPathByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETDICETYPETOASTICONPATHBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETDICETYPETOASTICONPATHBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FetchDependantSubMissionIDs = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FetchDependantSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xDF1A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchDependantSubMissionIDs"; using Fn = Fn_FetchDependantSubMissionIDs; };
    static ::System::Void FetchDependantSubMissionIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_FETCHDEPENDANTSUBMISSIONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_FETCHDEPENDANTSUBMISSIONIDS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTitleFromNotifyByUid = ::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData* (*)(::DDKNIMHHNPA*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTitleFromNotifyByUid { static constexpr ::std::uintptr_t rva = 0xDF136C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTitleFromNotifyByUid"; using Fn = Fn_GetTitleFromNotifyByUid; };
    static ::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData* GetTitleFromNotifyByUid(::DDKNIMHHNPA* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETTITLEFROMNOTIFYBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData* (*)(::DDKNIMHHNPA*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_GETTITLEFROMNOTIFYBYUID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPVPUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsPVPUnlock { static constexpr ::std::uintptr_t rva = 0xDF15CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPVPUnlock"; using Fn = Fn_IsPVPUnlock; };
    static ::System::Boolean IsPVPUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_ISPVPUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_ISPVPUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateRobotPlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(const ::MethodInfo*);
    struct Hook_CreateRobotPlatformInfo { static constexpr ::std::uintptr_t rva = 0xDF1A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRobotPlatformInfo"; using Fn = Fn_CreateRobotPlatformInfo; };
    static ::RPG::Client::PlayerPlatformInfo* CreateRobotPlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_CREATEROBOTPLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_CREATEROBOTPLATFORMINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_RegisterCustomPositionSetter_g_u_Setter_15_0 = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_RegisterCustomPositionSetter_g_u_Setter_15_0 { static constexpr ::std::uintptr_t rva = 0xDF1A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterCustomPositionSetter>g__Setter|15_0"; using Fn = Fn_m_RegisterCustomPositionSetter_g_u_Setter_15_0; };
    static ::System::Void m_RegisterCustomPositionSetter_g_u_Setter_15_0(::UnityEngine::Transform* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_REGISTERCUSTOMPOSITIONSETTER_G_SETTER_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2UTIL_REGISTERCUSTOMPOSITIONSETTER_G_SETTER_15_0_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2Util) == 0x10, "DiceCombatV2Util size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
