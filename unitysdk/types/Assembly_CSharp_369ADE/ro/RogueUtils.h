#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEUTILS_GETROGUEHALLENTRANCEID_OFFSET UNITYSDK_OFFSET(0xF4862A0)
#define RPG_CLIENT_ROGUEUTILS_GETROGUEENTRANCEFLOORID_OFFSET UNITYSDK_OFFSET(0xF486450)
#define RPG_CLIENT_ROGUEUTILS_GETROGUEENTRANCEGROUPID_OFFSET UNITYSDK_OFFSET(0xF486500)
#define RPG_CLIENT_ROGUEUTILS_GETROGUEENTRANCEINSTANCEID_OFFSET UNITYSDK_OFFSET(0xF486680)
#define RPG_CLIENT_ROGUEUTILS_GETROGUELEAVEMAPENTRANCEID_OFFSET UNITYSDK_OFFSET(0xF486800)
#define RPG_CLIENT_ROGUEUTILS_GETROGUETRANSFERMAINPAGEFINISHSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xF4868B0)
#define RPG_CLIENT_ROGUEUTILS_GETSTARTROGUEAVATARMAXNUMBER_OFFSET UNITYSDK_OFFSET(0xF486940)
#define RPG_CLIENT_ROGUEUTILS_GETROLLBUFFCOST_OFFSET UNITYSDK_OFFSET(0xF4869F0)
#define RPG_CLIENT_ROGUEUTILS_GETITEMCONFIGFROMSTR_OFFSET UNITYSDK_OFFSET(0xF486AA0)
#define RPG_CLIENT_ROGUEUTILS_GETROGUEOPENCHESTCOSTSTAMINA_OFFSET UNITYSDK_OFFSET(0xF486C80)
#define RPG_CLIENT_ROGUEUTILS_GETROGUEOPENCHESTCOSTKEY_OFFSET UNITYSDK_OFFSET(0xF486D30)
#define RPG_CLIENT_ROGUEUTILS_ISROGUEAREACHESTLOCK_OFFSET UNITYSDK_OFFSET(0xF486DE0)
#define RPG_CLIENT_ROGUEUTILS_HASUNLOCKAREATIP_OFFSET UNITYSDK_OFFSET(0xF486F80)
#define RPG_CLIENT_ROGUEUTILS_HASREWARDRESETTIP_OFFSET UNITYSDK_OFFSET(0xF4875B0)
#define RPG_CLIENT_ROGUEUTILS_SAVEROGUEREWARDTIPSEEN_OFFSET UNITYSDK_OFFSET(0xF487650)
#define RPG_CLIENT_ROGUEUTILS_TRYGETFIRSTUNLOCKAREADATA_OFFSET UNITYSDK_OFFSET(0xF486FC0)
#define RPG_CLIENT_ROGUEUTILS_TRYGETLASTENTEREDROGUEAREADATA_OFFSET UNITYSDK_OFFSET(0xF4876F0)
#define RPG_CLIENT_ROGUEUTILS_TRYGETMAXUNLOCKEDROGUEAREA_OFFSET UNITYSDK_OFFSET(0xF4878C0)
#define RPG_CLIENT_ROGUEUTILS_ISROGUEAREAUNLOCK_OFFSET UNITYSDK_OFFSET(0xF487AA0)
#define RPG_CLIENT_ROGUEUTILS_ISROGUEAREAUNLOCK_OFFSET_2 UNITYSDK_OFFSET(0xF487860)
#define RPG_CLIENT_ROGUEUTILS_ISROGUEAREAPROGRESSUNLOCK_OFFSET UNITYSDK_OFFSET(0xF487C00)
#define RPG_CLIENT_ROGUEUTILS_GETDEFAULTAREADATATOSHOW_OFFSET UNITYSDK_OFFSET(0xF487E30)
#define RPG_CLIENT_ROGUEUTILS_HASSCHEDULEROGUEAREAINDOING_OFFSET UNITYSDK_OFFSET(0xF487FF0)
#define RPG_CLIENT_ROGUEUTILS_GETSCHEDULEROGUEAREAIDINDOING_OFFSET UNITYSDK_OFFSET(0xF488200)
#define RPG_CLIENT_ROGUEUTILS_ISROGUEAREABANNED_OFFSET UNITYSDK_OFFSET(0xF488420)
#define RPG_CLIENT_ROGUEUTILS_CHECKROGUEAREABANWITHHINT_OFFSET UNITYSDK_OFFSET(0xF4884F0)
#define RPG_CLIENT_ROGUEUTILS_GETROGUEMAPDEPTH_OFFSET UNITYSDK_OFFSET(0xF488640)
#define RPG_CLIENT_ROGUEUTILS_GETROGUEAREAMAXSCORE_OFFSET UNITYSDK_OFFSET(0xF488720)
#define RPG_CLIENT_ROGUEUTILS_ISINENDLESSCOSMICFRAGMENTAREA_OFFSET UNITYSDK_OFFSET(0xF488820)
#define RPG_CLIENT_ROGUEUTILS_GETCOSMICFRAGMENTCOUNTINENDLESSSPECIFICLEVEL_OFFSET UNITYSDK_OFFSET(0xF4888F0)
#define RPG_CLIENT_ROGUEUTILS_GETROGUEBATTLEMANUALEXITCONFIRMHINT_OFFSET UNITYSDK_OFFSET(0xF4889F0)
#define RPG_CLIENT_ROGUEUTILS_GETENTRANCETRANSFERPARAMS_OFFSET UNITYSDK_OFFSET(0xF488B00)
#define RPG_CLIENT_ROGUEUTILS_TELEPORTTOENTRANCE_OFFSET UNITYSDK_OFFSET(0xF488C10)
#define RPG_CLIENT_ROGUEUTILS_ISINENTRANCEFLOOR_OFFSET UNITYSDK_OFFSET(0xF488D90)

namespace RPG::Client {
namespace offsets {
struct RogueUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70621u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetRogueHallEntranceID = 0xF4862A0u;
    static constexpr ::std::uintptr_t kRva_GetRogueEntranceFloorID = 0xF486450u;
    static constexpr ::std::uintptr_t kRva_GetRogueEntranceGroupID = 0xF486500u;
    static constexpr ::std::uintptr_t kRva_GetRogueEntranceInstanceID = 0xF486680u;
    static constexpr ::std::uintptr_t kRva_GetRogueLeaveMapEntranceID = 0xF486800u;
    static constexpr ::std::uintptr_t kRva_GetRogueTransferMainPageFinishSubMissionID = 0xF4868B0u;
    static constexpr ::std::uintptr_t kRva_GetStartRogueAvatarMaxNumber = 0xF486940u;
    static constexpr ::std::uintptr_t kRva_GetRollBuffCost = 0xF4869F0u;
    static constexpr ::std::uintptr_t kRva_m_GetItemConfigFromStr = 0xF486AA0u;
    static constexpr ::std::uintptr_t kRva_GetRogueOpenChestCostStamina = 0xF486C80u;
    static constexpr ::std::uintptr_t kRva_GetRogueOpenChestCostKey = 0xF486D30u;
    static constexpr ::std::uintptr_t kRva_IsRogueAreaChestLock = 0xF486DE0u;
    static constexpr ::std::uintptr_t kRva_HasUnlockAreaTip = 0xF486F80u;
    static constexpr ::std::uintptr_t kRva_HasRewardResetTip = 0xF4875B0u;
    static constexpr ::std::uintptr_t kRva_SaveRogueRewardTipSeen = 0xF487650u;
    static constexpr ::std::uintptr_t kRva_TryGetFirstUnlockAreaData = 0xF486FC0u;
    static constexpr ::std::uintptr_t kRva_TryGetLastEnteredRogueAreaData = 0xF4876F0u;
    static constexpr ::std::uintptr_t kRva_TryGetMaxUnlockedRogueArea = 0xF4878C0u;
    static constexpr ::std::uintptr_t kRva_IsRogueAreaUnlock = 0xF487AA0u;
    static constexpr ::std::uintptr_t kRva_IsRogueAreaUnlock_2 = 0xF487860u;
    static constexpr ::std::uintptr_t kRva_IsRogueAreaProgressUnlock = 0xF487C00u;
    static constexpr ::std::uintptr_t kRva_GetDefaultAreaDataToShow = 0xF487E30u;
    static constexpr ::std::uintptr_t kRva_HasScheduleRogueAreaInDoing = 0xF487FF0u;
    static constexpr ::std::uintptr_t kRva_GetScheduleRogueAreaIDInDoing = 0xF488200u;
    static constexpr ::std::uintptr_t kRva_IsRogueAreaBanned = 0xF488420u;
    static constexpr ::std::uintptr_t kRva_CheckRogueAreaBanWithHint = 0xF4884F0u;
    static constexpr ::std::uintptr_t kRva_GetRogueMapDepth = 0xF488640u;
    static constexpr ::std::uintptr_t kRva_GetRogueAreaMaxScore = 0xF488720u;
    static constexpr ::std::uintptr_t kRva_IsInEndlessCosmicFragmentArea = 0xF488820u;
    static constexpr ::std::uintptr_t kRva_GetCosmicFragmentCountInEndlessSpecificLevel = 0xF4888F0u;
    static constexpr ::std::uintptr_t kRva_GetRogueBattleManualExitConfirmHint = 0xF4889F0u;
    static constexpr ::std::uintptr_t kRva_m_GetEntranceTransferParams = 0xF488B00u;
    static constexpr ::std::uintptr_t kRva_TeleportToEntrance = 0xF488C10u;
    static constexpr ::std::uintptr_t kRva_IsInEntranceFloor = 0xF488D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueUtils_TypeDefinitionIndex = 70621u;
#pragma pack(push, 1)
class RogueUtils : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueUtils__u_u_c;
    using u_u_c_u_DisplayClass32_0 = ::RPG::Client::RogueUtils__u_u_c_u_DisplayClass32_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetRogueHallEntranceID = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetRogueHallEntranceID { static constexpr ::std::uintptr_t rva = 0xF4862A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueHallEntranceID"; using Fn = Fn_GetRogueHallEntranceID; };
    static ::Il2CppObject* GetRogueHallEntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETROGUEHALLENTRANCEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETROGUEHALLENTRANCEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRogueEntranceFloorID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetRogueEntranceFloorID { static constexpr ::std::uintptr_t rva = 0xF486450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueEntranceFloorID"; using Fn = Fn_GetRogueEntranceFloorID; };
    static ::System::UInt32 GetRogueEntranceFloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETROGUEENTRANCEFLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETROGUEENTRANCEFLOORID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRogueEntranceGroupID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetRogueEntranceGroupID { static constexpr ::std::uintptr_t rva = 0xF486500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueEntranceGroupID"; using Fn = Fn_GetRogueEntranceGroupID; };
    static ::System::UInt32 GetRogueEntranceGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETROGUEENTRANCEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETROGUEENTRANCEGROUPID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRogueEntranceInstanceID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetRogueEntranceInstanceID { static constexpr ::std::uintptr_t rva = 0xF486680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueEntranceInstanceID"; using Fn = Fn_GetRogueEntranceInstanceID; };
    static ::System::UInt32 GetRogueEntranceInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETROGUEENTRANCEINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETROGUEENTRANCEINSTANCEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRogueLeaveMapEntranceID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetRogueLeaveMapEntranceID { static constexpr ::std::uintptr_t rva = 0xF486800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueLeaveMapEntranceID"; using Fn = Fn_GetRogueLeaveMapEntranceID; };
    static ::System::UInt32 GetRogueLeaveMapEntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETROGUELEAVEMAPENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETROGUELEAVEMAPENTRANCEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRogueTransferMainPageFinishSubMissionID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetRogueTransferMainPageFinishSubMissionID { static constexpr ::std::uintptr_t rva = 0xF4868B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueTransferMainPageFinishSubMissionID"; using Fn = Fn_GetRogueTransferMainPageFinishSubMissionID; };
    static ::System::UInt32 GetRogueTransferMainPageFinishSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETROGUETRANSFERMAINPAGEFINISHSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETROGUETRANSFERMAINPAGEFINISHSUBMISSIONID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetStartRogueAvatarMaxNumber = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetStartRogueAvatarMaxNumber { static constexpr ::std::uintptr_t rva = 0xF486940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartRogueAvatarMaxNumber"; using Fn = Fn_GetStartRogueAvatarMaxNumber; };
    static ::System::UInt32 GetStartRogueAvatarMaxNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETSTARTROGUEAVATARMAXNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETSTARTROGUEAVATARMAXNUMBER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRollBuffCost = ::RPG::GameCore::ItemConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRollBuffCost { static constexpr ::std::uintptr_t rva = 0xF4869F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRollBuffCost"; using Fn = Fn_GetRollBuffCost; };
    static ::RPG::GameCore::ItemConfig* GetRollBuffCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETROLLBUFFCOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETROLLBUFFCOST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetItemConfigFromStr = ::RPG::GameCore::ItemConfig* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetItemConfigFromStr { static constexpr ::std::uintptr_t rva = 0xF486AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetItemConfigFromStr"; using Fn = Fn_m_GetItemConfigFromStr; };
    static ::RPG::GameCore::ItemConfig* m_GetItemConfigFromStr(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETITEMCONFIGFROMSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemConfig* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETITEMCONFIGFROMSTR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRogueOpenChestCostStamina = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetRogueOpenChestCostStamina { static constexpr ::std::uintptr_t rva = 0xF486C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueOpenChestCostStamina"; using Fn = Fn_GetRogueOpenChestCostStamina; };
    static ::System::UInt32 GetRogueOpenChestCostStamina(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETROGUEOPENCHESTCOSTSTAMINA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETROGUEOPENCHESTCOSTSTAMINA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRogueOpenChestCostKey = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetRogueOpenChestCostKey { static constexpr ::std::uintptr_t rva = 0xF486D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueOpenChestCostKey"; using Fn = Fn_GetRogueOpenChestCostKey; };
    static ::System::UInt32 GetRogueOpenChestCostKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETROGUEOPENCHESTCOSTKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETROGUEOPENCHESTCOSTKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsRogueAreaChestLock = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRogueAreaChestLock { static constexpr ::std::uintptr_t rva = 0xF486DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRogueAreaChestLock"; using Fn = Fn_IsRogueAreaChestLock; };
    static ::System::Boolean IsRogueAreaChestLock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_ISROGUEAREACHESTLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_ISROGUEAREACHESTLOCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasUnlockAreaTip = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasUnlockAreaTip { static constexpr ::std::uintptr_t rva = 0xF486F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUnlockAreaTip"; using Fn = Fn_HasUnlockAreaTip; };
    static ::System::Boolean HasUnlockAreaTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_HASUNLOCKAREATIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_HASUNLOCKAREATIP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasRewardResetTip = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasRewardResetTip { static constexpr ::std::uintptr_t rva = 0xF4875B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRewardResetTip"; using Fn = Fn_HasRewardResetTip; };
    static ::System::Boolean HasRewardResetTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_HASREWARDRESETTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_HASREWARDRESETTIP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SaveRogueRewardTipSeen = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SaveRogueRewardTipSeen { static constexpr ::std::uintptr_t rva = 0xF487650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveRogueRewardTipSeen"; using Fn = Fn_SaveRogueRewardTipSeen; };
    static ::System::Void SaveRogueRewardTipSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_SAVEROGUEREWARDTIPSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_SAVEROGUEREWARDTIPSEEN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryGetFirstUnlockAreaData = ::RPG::Client::RogueAreaData* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_TryGetFirstUnlockAreaData { static constexpr ::std::uintptr_t rva = 0xF486FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFirstUnlockAreaData"; using Fn = Fn_TryGetFirstUnlockAreaData; };
    static ::RPG::Client::RogueAreaData* TryGetFirstUnlockAreaData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_TRYGETFIRSTUNLOCKAREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueAreaData* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_TRYGETFIRSTUNLOCKAREADATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetLastEnteredRogueAreaData = ::RPG::Client::RogueAreaData* (*)(const ::MethodInfo*);
    struct Hook_TryGetLastEnteredRogueAreaData { static constexpr ::std::uintptr_t rva = 0xF4876F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetLastEnteredRogueAreaData"; using Fn = Fn_TryGetLastEnteredRogueAreaData; };
    static ::RPG::Client::RogueAreaData* TryGetLastEnteredRogueAreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_TRYGETLASTENTEREDROGUEAREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueAreaData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_TRYGETLASTENTEREDROGUEAREADATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryGetMaxUnlockedRogueArea = ::RPG::Client::RogueAreaData* (*)(const ::MethodInfo*);
    struct Hook_TryGetMaxUnlockedRogueArea { static constexpr ::std::uintptr_t rva = 0xF4878C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMaxUnlockedRogueArea"; using Fn = Fn_TryGetMaxUnlockedRogueArea; };
    static ::RPG::Client::RogueAreaData* TryGetMaxUnlockedRogueArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_TRYGETMAXUNLOCKEDROGUEAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueAreaData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_TRYGETMAXUNLOCKEDROGUEAREA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsRogueAreaUnlock = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRogueAreaUnlock { static constexpr ::std::uintptr_t rva = 0xF487AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRogueAreaUnlock"; using Fn = Fn_IsRogueAreaUnlock; };
    static ::System::Boolean IsRogueAreaUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_ISROGUEAREAUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_ISROGUEAREAUNLOCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRogueAreaUnlock_2 = ::System::Boolean (*)(::RPG::Client::RogueAreaData*, const ::MethodInfo*);
    struct Hook_IsRogueAreaUnlock_2 { static constexpr ::std::uintptr_t rva = 0xF487860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRogueAreaUnlock"; using Fn = Fn_IsRogueAreaUnlock_2; };
    static ::System::Boolean IsRogueAreaUnlock_2(::RPG::Client::RogueAreaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_ISROGUEAREAUNLOCK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RogueAreaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_ISROGUEAREAUNLOCK_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRogueAreaProgressUnlock = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRogueAreaProgressUnlock { static constexpr ::std::uintptr_t rva = 0xF487C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRogueAreaProgressUnlock"; using Fn = Fn_IsRogueAreaProgressUnlock; };
    static ::System::Boolean IsRogueAreaProgressUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_ISROGUEAREAPROGRESSUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_ISROGUEAREAPROGRESSUNLOCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefaultAreaDataToShow = ::RPG::Client::RogueAreaData* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_GetDefaultAreaDataToShow { static constexpr ::std::uintptr_t rva = 0xF487E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultAreaDataToShow"; using Fn = Fn_GetDefaultAreaDataToShow; };
    static ::RPG::Client::RogueAreaData* GetDefaultAreaDataToShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETDEFAULTAREADATATOSHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueAreaData* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETDEFAULTAREADATATOSHOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasScheduleRogueAreaInDoing = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasScheduleRogueAreaInDoing { static constexpr ::std::uintptr_t rva = 0xF487FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasScheduleRogueAreaInDoing"; using Fn = Fn_HasScheduleRogueAreaInDoing; };
    static ::System::Boolean HasScheduleRogueAreaInDoing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_HASSCHEDULEROGUEAREAINDOING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_HASSCHEDULEROGUEAREAINDOING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetScheduleRogueAreaIDInDoing = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetScheduleRogueAreaIDInDoing { static constexpr ::std::uintptr_t rva = 0xF488200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScheduleRogueAreaIDInDoing"; using Fn = Fn_GetScheduleRogueAreaIDInDoing; };
    static ::System::UInt32 GetScheduleRogueAreaIDInDoing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETSCHEDULEROGUEAREAIDINDOING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETSCHEDULEROGUEAREAIDINDOING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsRogueAreaBanned = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRogueAreaBanned { static constexpr ::std::uintptr_t rva = 0xF488420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRogueAreaBanned"; using Fn = Fn_IsRogueAreaBanned; };
    static ::System::Boolean IsRogueAreaBanned(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_ISROGUEAREABANNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_ISROGUEAREABANNED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckRogueAreaBanWithHint = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckRogueAreaBanWithHint { static constexpr ::std::uintptr_t rva = 0xF4884F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRogueAreaBanWithHint"; using Fn = Fn_CheckRogueAreaBanWithHint; };
    static ::System::Boolean CheckRogueAreaBanWithHint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_CHECKROGUEAREABANWITHHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_CHECKROGUEAREABANWITHHINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRogueMapDepth = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueMapDepth { static constexpr ::std::uintptr_t rva = 0xF488640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueMapDepth"; using Fn = Fn_GetRogueMapDepth; };
    static ::System::UInt32 GetRogueMapDepth(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETROGUEMAPDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETROGUEMAPDEPTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRogueAreaMaxScore = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueAreaMaxScore { static constexpr ::std::uintptr_t rva = 0xF488720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueAreaMaxScore"; using Fn = Fn_GetRogueAreaMaxScore; };
    static ::System::UInt32 GetRogueAreaMaxScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETROGUEAREAMAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETROGUEAREAMAXSCORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInEndlessCosmicFragmentArea = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInEndlessCosmicFragmentArea { static constexpr ::std::uintptr_t rva = 0xF488820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInEndlessCosmicFragmentArea"; using Fn = Fn_IsInEndlessCosmicFragmentArea; };
    static ::System::Boolean IsInEndlessCosmicFragmentArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_ISINENDLESSCOSMICFRAGMENTAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_ISINENDLESSCOSMICFRAGMENTAREA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCosmicFragmentCountInEndlessSpecificLevel = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCosmicFragmentCountInEndlessSpecificLevel { static constexpr ::std::uintptr_t rva = 0xF4888F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCosmicFragmentCountInEndlessSpecificLevel"; using Fn = Fn_GetCosmicFragmentCountInEndlessSpecificLevel; };
    static ::System::UInt32 GetCosmicFragmentCountInEndlessSpecificLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETCOSMICFRAGMENTCOUNTINENDLESSSPECIFICLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETCOSMICFRAGMENTCOUNTINENDLESSSPECIFICLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRogueBattleManualExitConfirmHint = ::RPG::Client::TextID (*)(const ::MethodInfo*);
    struct Hook_GetRogueBattleManualExitConfirmHint { static constexpr ::std::uintptr_t rva = 0xF4889F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueBattleManualExitConfirmHint"; using Fn = Fn_GetRogueBattleManualExitConfirmHint; };
    static ::RPG::Client::TextID GetRogueBattleManualExitConfirmHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETROGUEBATTLEMANUALEXITCONFIRMHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETROGUEBATTLEMANUALEXITCONFIRMHINT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetEntranceTransferParams = ::System::Void (*)(::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_GetEntranceTransferParams { static constexpr ::std::uintptr_t rva = 0xF488B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntranceTransferParams"; using Fn = Fn_m_GetEntranceTransferParams; };
    static ::System::Void m_GetEntranceTransferParams(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_GETENTRANCETRANSFERPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_GETENTRANCETRANSFERPARAMS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TeleportToEntrance = ::System::Boolean (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_TeleportToEntrance { static constexpr ::std::uintptr_t rva = 0xF488C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TeleportToEntrance"; using Fn = Fn_TeleportToEntrance; };
    static ::System::Boolean TeleportToEntrance(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_TELEPORTTOENTRANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_TELEPORTTOENTRANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInEntranceFloor = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInEntranceFloor { static constexpr ::std::uintptr_t rva = 0xF488D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInEntranceFloor"; using Fn = Fn_IsInEntranceFloor; };
    static ::System::Boolean IsInEntranceFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_ISINENTRANCEFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_ISINENTRANCEFLOOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueUtils) == 0x10, "RogueUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
