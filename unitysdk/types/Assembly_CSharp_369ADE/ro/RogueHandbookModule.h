#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ROGUEHANDBOOKMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF37F430)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF37F720)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF37F820)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF37FA50)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_CLEARUNLOCKNUM_OFFSET UNITYSDK_OFFSET(0xF37FD10)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_INITALLSHOWDATAS_OFFSET UNITYSDK_OFFSET(0xF37F7B0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GETALLSORTEDBUFF_OFFSET UNITYSDK_OFFSET(0xF380370)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GETSORTEDBUFFBYTYPE_OFFSET UNITYSDK_OFFSET(0xF3803C0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GETSORTEDMIRACLE_OFFSET UNITYSDK_OFFSET(0xF380C90)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GETAVAILABLEMIRACLETYPELIST_OFFSET UNITYSDK_OFFSET(0xF381330)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GETDEFAULTSELECTAEONINDEX_OFFSET UNITYSDK_OFFSET(0xF381AD0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GETRANDOMUNLOCKAEONIMG_OFFSET UNITYSDK_OFFSET(0xF381BF0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_HASAEONUNREAD_OFFSET UNITYSDK_OFFSET(0xF381D60)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GETAVAILABLEEVENTTYPELIST_OFFSET UNITYSDK_OFFSET(0xF381E60)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GETSORTEDRANDOMEVENTDATA_OFFSET UNITYSDK_OFFSET(0xF382470)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_SETUNLOCKEDAEONREADED_OFFSET UNITYSDK_OFFSET(0xF382910)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_HASHANDBOOKREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF382B10)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_HASBUFFTYPEREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF382B80)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_ISBUFFTYPEREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF382E90)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_HASMIRACLEREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF382C80)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_HASRANDOMEVENTREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF382D60)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHSCHEDULESTATUSANDUNLOCKNUM_OFFSET UNITYSDK_OFFSET(0xF382FF0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GETBUFFDATA_OFFSET UNITYSDK_OFFSET(0xF3836A0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GETMIRACLEDATA_OFFSET UNITYSDK_OFFSET(0xF383730)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GETRANDOMEVENTDATA_OFFSET UNITYSDK_OFFSET(0xF3837C0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GETMIRACLEDATABYMIRACLEID_OFFSET UNITYSDK_OFFSET(0xF383870)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GETRANDOMEVENTDATABYNPCPROGRESS_OFFSET UNITYSDK_OFFSET(0xF383950)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_ONCMDGETROGUEHANDBOOKDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF383A00)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_ONCMDTAKEROGUEMIRACLEHANDBOOKREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xF3848D0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_ONCMDSYNCROGUEHANDBOOKDATAUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF384AD0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_ONCMDTAKEEVENTHANDBOOKREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xF385520)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_UPDATEROGUEAEONDATASBYSERVER_OFFSET UNITYSDK_OFFSET(0xF383B20)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_UPDATEROGUEBUFFDATASBYSERVER_OFFSET UNITYSDK_OFFSET(0xF383C70)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_UPDATEROGUEMIRACLEDATASBYSERVER_OFFSET UNITYSDK_OFFSET(0xF383D50)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_UPDATEROGUERANDOMEVENTDATABYSERVER_OFFSET UNITYSDK_OFFSET(0xF384030)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_INITALLROGUEAEONDATASBYEXCEL_OFFSET UNITYSDK_OFFSET(0xF37FD60)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_INITALLROGUEBUFFDATASBYEXCEL_OFFSET UNITYSDK_OFFSET(0xF37FF50)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_INITALLROGUEMIRACLEDATASBYEXCEL_OFFSET UNITYSDK_OFFSET(0xF380180)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_CREATEORUPDATEROGUEBUFFDATA_OFFSET UNITYSDK_OFFSET(0xF384D30)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_CREATEORUPDATEROGUEMIRACLEDATA_OFFSET UNITYSDK_OFFSET(0xF385070)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_CHECKSHOWROGUEHANDBOOKBUFF_OFFSET UNITYSDK_OFFSET(0xF385760)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_INITROGUEBUFFTYPEREWARD_OFFSET UNITYSDK_OFFSET(0xF3857C0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GETSCHEDULESTATUSANDCACHE_OFFSET UNITYSDK_OFFSET(0xF381910)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHBUFFSCHEDULESTATUS_OFFSET UNITYSDK_OFFSET(0xF3830A0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHMIRACLESCHEDULESTATUS_OFFSET UNITYSDK_OFFSET(0xF383290)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHEVENTSCHEDULESTATUS_OFFSET UNITYSDK_OFFSET(0xF383480)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_CALCMIRACLESCHEDULESTATUSBYTYPELIST_OFFSET UNITYSDK_OFFSET(0xF3859F0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_CALCEVENTSCHEDULESTATUSBYTYPELIST_OFFSET UNITYSDK_OFFSET(0xF385AE0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHUNLOCKBUFFNUM_OFFSET UNITYSDK_OFFSET(0xF384F10)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHUNLOCKMIRACLENUM_OFFSET UNITYSDK_OFFSET(0xF385210)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHUNLOCKEVENTNUM_OFFSET UNITYSDK_OFFSET(0xF3853F0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_AEONSMAP_OFFSET UNITYSDK_OFFSET(0xF385BD0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_AEONSMAP_OFFSET UNITYSDK_OFFSET(0xF385BE0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_BUFFSMAP_OFFSET UNITYSDK_OFFSET(0xF385BF0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_BUFFSMAP_OFFSET UNITYSDK_OFFSET(0xF385C00)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_MIRACLESMAP_OFFSET UNITYSDK_OFFSET(0xF385C10)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_MIRACLESMAP_OFFSET UNITYSDK_OFFSET(0xF385C20)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_RANDOMEVENTSMAP_OFFSET UNITYSDK_OFFSET(0xF385C30)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_RANDOMEVENTSMAP_OFFSET UNITYSDK_OFFSET(0xF385C40)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_UNLOCKAEONSNUM_OFFSET UNITYSDK_OFFSET(0xF385C50)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_UNLOCKAEONSNUM_OFFSET UNITYSDK_OFFSET(0xF385C60)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_UNLOCKBUFFNUM_OFFSET UNITYSDK_OFFSET(0xF385C70)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_UNLOCKBUFFNUM_OFFSET UNITYSDK_OFFSET(0xF385C80)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_UNLOCKMIRACLENUM_OFFSET UNITYSDK_OFFSET(0xF385C90)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_UNLOCKMIRACLENUM_OFFSET UNITYSDK_OFFSET(0xF385CA0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_UNLOCKEVENTNUM_OFFSET UNITYSDK_OFFSET(0xF385CB0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_UNLOCKEVENTNUM_OFFSET UNITYSDK_OFFSET(0xF385CC0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_AVAILABLEAEONSNUM_OFFSET UNITYSDK_OFFSET(0xF385CD0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_AVAILABLEAEONSNUM_OFFSET UNITYSDK_OFFSET(0xF385CE0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_AVAILABLEBUFFNUM_OFFSET UNITYSDK_OFFSET(0xF385CF0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_AVAILABLEBUFFNUM_OFFSET UNITYSDK_OFFSET(0xF385D00)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_AVAILABLEMIRACLENUM_OFFSET UNITYSDK_OFFSET(0xF385D10)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_AVAILABLEMIRACLENUM_OFFSET UNITYSDK_OFFSET(0xF385D20)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_AVAILABLEEVENTNUM_OFFSET UNITYSDK_OFFSET(0xF385D30)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_AVAILABLEEVENTNUM_OFFSET UNITYSDK_OFFSET(0xF385D40)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_BUFFTYPEREWARDQUESTDATAS_OFFSET UNITYSDK_OFFSET(0xF382E30)

namespace RPG::Client {
namespace offsets {
struct RogueHandbookModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70519u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffTypeRewardQuestDatas = 0x10u;
    static constexpr ::std::size_t kField_m_ActivityModuleStatusCache = 0x18u;
    static constexpr ::std::size_t kField_m_AeonsMap_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MiraclesMap_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RandomEventsMap_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_NPCProgress2HandbookEventID = 0x38u;
    static constexpr ::std::size_t kField_m_BuffsMap_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AvailableAeonsNum_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_AvailableEventNum_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_AvailableBuffNum_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_UnlockAeonsNum_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_UnlockBuffNum_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_IsInitedAllShowDatas = 0x5Cu;
    static constexpr ::std::size_t kField_m_UnlockMiracleNum_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_UnlockEventNum_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_AvailableMiracleNum_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_ReadedAeonsNum = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF37F430u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF37F720u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF37F820u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF37FA50u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_ClearUnlockNum = 0xF37FD10u;
    static constexpr ::std::uintptr_t kRva_InitAllShowDatas = 0xF37F7B0u;
    static constexpr ::std::uintptr_t kRva_GetAllSortedBuff = 0xF380370u;
    static constexpr ::std::uintptr_t kRva_GetSortedBuffByType = 0xF3803C0u;
    static constexpr ::std::uintptr_t kRva_GetSortedMiracle = 0xF380C90u;
    static constexpr ::std::uintptr_t kRva_GetAvailableMiracleTypeList = 0xF381330u;
    static constexpr ::std::uintptr_t kRva_GetDefaultSelectAeonIndex = 0xF381AD0u;
    static constexpr ::std::uintptr_t kRva_GetRandomUnlockAeonImg = 0xF381BF0u;
    static constexpr ::std::uintptr_t kRva_HasAeonUnread = 0xF381D60u;
    static constexpr ::std::uintptr_t kRva_GetAvailableEventTypeList = 0xF381E60u;
    static constexpr ::std::uintptr_t kRva_GetSortedRandomEventData = 0xF382470u;
    static constexpr ::std::uintptr_t kRva_SetUnlockedAeonReaded = 0xF382910u;
    static constexpr ::std::uintptr_t kRva_HasHandbookRewardCanTake = 0xF382B10u;
    static constexpr ::std::uintptr_t kRva_HasBuffTypeRewardCanTake = 0xF382B80u;
    static constexpr ::std::uintptr_t kRva_IsBuffTypeRewardCanTake = 0xF382E90u;
    static constexpr ::std::uintptr_t kRva_HasMiracleRewardCanTake = 0xF382C80u;
    static constexpr ::std::uintptr_t kRva_HasRandomEventRewardCanTake = 0xF382D60u;
    static constexpr ::std::uintptr_t kRva_RefreshScheduleStatusAndUnlockNum = 0xF382FF0u;
    static constexpr ::std::uintptr_t kRva_GetBuffData = 0xF3836A0u;
    static constexpr ::std::uintptr_t kRva_GetMiracleData = 0xF383730u;
    static constexpr ::std::uintptr_t kRva_GetRandomEventData = 0xF3837C0u;
    static constexpr ::std::uintptr_t kRva_GetMiracleDataByMiracleID = 0xF383870u;
    static constexpr ::std::uintptr_t kRva_GetRandomEventDataByNPCProgress = 0xF383950u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetRogueHandbookDataScRsp = 0xF383A00u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdTakeRogueMiracleHandbookRewardScRsp = 0xF3848D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSyncRogueHandbookDataUpdateScNotify = 0xF384AD0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdTakeEventHandbookRewardScRsp = 0xF385520u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRogueAeonDatasByServer = 0xF383B20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRogueBuffDatasByServer = 0xF383C70u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRogueMiracleDatasByServer = 0xF383D50u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRogueRandomEventDataByServer = 0xF384030u;
    static constexpr ::std::uintptr_t kRva_m_InitAllRogueAeonDatasByExcel = 0xF37FD60u;
    static constexpr ::std::uintptr_t kRva_m_InitAllRogueBuffDatasByExcel = 0xF37FF50u;
    static constexpr ::std::uintptr_t kRva_m_InitAllRogueMiracleDatasByExcel = 0xF380180u;
    static constexpr ::std::uintptr_t kRva_m_CreateOrUpdateRogueBuffData = 0xF384D30u;
    static constexpr ::std::uintptr_t kRva_m_CreateOrUpdateRogueMiracleData = 0xF385070u;
    static constexpr ::std::uintptr_t kRva_m_CheckShowRogueHandBookBuff = 0xF385760u;
    static constexpr ::std::uintptr_t kRva_m_InitRogueBuffTypeReward = 0xF3857C0u;
    static constexpr ::std::uintptr_t kRva_m_GetScheduleStatusAndCache = 0xF381910u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBuffScheduleStatus = 0xF3830A0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMiracleScheduleStatus = 0xF383290u;
    static constexpr ::std::uintptr_t kRva_m_RefreshEventScheduleStatus = 0xF383480u;
    static constexpr ::std::uintptr_t kRva_m_CalcMiracleScheduleStatusByTypeList = 0xF3859F0u;
    static constexpr ::std::uintptr_t kRva_m_CalcEventScheduleStatusByTypeList = 0xF385AE0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUnlockBuffNum = 0xF384F10u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUnlockMiracleNum = 0xF385210u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUnlockEventNum = 0xF3853F0u;
    static constexpr ::std::uintptr_t kRva_get_AeonsMap = 0xF385BD0u;
    static constexpr ::std::uintptr_t kRva_set_AeonsMap = 0xF385BE0u;
    static constexpr ::std::uintptr_t kRva_get_BuffsMap = 0xF385BF0u;
    static constexpr ::std::uintptr_t kRva_set_BuffsMap = 0xF385C00u;
    static constexpr ::std::uintptr_t kRva_get_MiraclesMap = 0xF385C10u;
    static constexpr ::std::uintptr_t kRva_set_MiraclesMap = 0xF385C20u;
    static constexpr ::std::uintptr_t kRva_get_RandomEventsMap = 0xF385C30u;
    static constexpr ::std::uintptr_t kRva_set_RandomEventsMap = 0xF385C40u;
    static constexpr ::std::uintptr_t kRva_get_UnlockAeonsNum = 0xF385C50u;
    static constexpr ::std::uintptr_t kRva_set_UnlockAeonsNum = 0xF385C60u;
    static constexpr ::std::uintptr_t kRva_get_UnlockBuffNum = 0xF385C70u;
    static constexpr ::std::uintptr_t kRva_set_UnlockBuffNum = 0xF385C80u;
    static constexpr ::std::uintptr_t kRva_get_UnlockMiracleNum = 0xF385C90u;
    static constexpr ::std::uintptr_t kRva_set_UnlockMiracleNum = 0xF385CA0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockEventNum = 0xF385CB0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockEventNum = 0xF385CC0u;
    static constexpr ::std::uintptr_t kRva_get_AvailableAeonsNum = 0xF385CD0u;
    static constexpr ::std::uintptr_t kRva_set_AvailableAeonsNum = 0xF385CE0u;
    static constexpr ::std::uintptr_t kRva_get_AvailableBuffNum = 0xF385CF0u;
    static constexpr ::std::uintptr_t kRva_set_AvailableBuffNum = 0xF385D00u;
    static constexpr ::std::uintptr_t kRva_get_AvailableMiracleNum = 0xF385D10u;
    static constexpr ::std::uintptr_t kRva_set_AvailableMiracleNum = 0xF385D20u;
    static constexpr ::std::uintptr_t kRva_get_AvailableEventNum = 0xF385D30u;
    static constexpr ::std::uintptr_t kRva_set_AvailableEventNum = 0xF385D40u;
    static constexpr ::std::uintptr_t kRva_get_BuffTypeRewardQuestDatas = 0xF382E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueHandbookModule_TypeDefinitionIndex = 70519u;
#pragma pack(push, 1)
class RogueHandbookModule : public ::RPG::Client::BaseModule {
public:
    using NPCProgressPair = ::RPG::Client::RogueHandbookModule__NPCProgressPair;
    using u_u_c = ::RPG::Client::RogueHandbookModule__u_u_c;
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::RogueHandbookModule__u_u_c_u_DisplayClass18_0;
    ::Il2CppList<::RPG::Client::RogueHandbookBuffTypeRewardData*>* m_BuffTypeRewardQuestDatas; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* m_ActivityModuleStatusCache; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookAeonsData*>* m_AeonsMap_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookMiracleData*>* m_MiraclesMap_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookRandomEventData*>* m_RandomEventsMap_k_u_BackingField; // 0x30
    ::Il2CppDictionary<::RPG::Client::RogueHandbookModule__NPCProgressPair, ::System::UInt32>* m_NPCProgress2HandbookEventID; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookBuffData*>* m_BuffsMap_k_u_BackingField; // 0x40
    ::System::UInt32 m_AvailableAeonsNum_k_u_BackingField; // 0x48
    ::System::UInt32 m_AvailableEventNum_k_u_BackingField; // 0x4C
    ::System::UInt32 m_AvailableBuffNum_k_u_BackingField; // 0x50
    ::System::UInt32 m_UnlockAeonsNum_k_u_BackingField; // 0x54
    ::System::UInt32 m_UnlockBuffNum_k_u_BackingField; // 0x58
    ::System::Boolean m_IsInitedAllShowDatas; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::UInt32 m_UnlockMiracleNum_k_u_BackingField; // 0x60
    ::System::UInt32 m_UnlockEventNum_k_u_BackingField; // 0x64
    ::System::UInt32 m_AvailableMiracleNum_k_u_BackingField; // 0x68
    ::std::uint8_t m_ReadedAeonsNum[0x8]; // 0x6C (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF37F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF37F720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF37F820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF37FA50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ClearUnlockNum = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearUnlockNum { static constexpr ::std::uintptr_t rva = 0xF37FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearUnlockNum"; using Fn = Fn_ClearUnlockNum; };
    ::System::Void ClearUnlockNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_CLEARUNLOCKNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_CLEARUNLOCKNUM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitAllShowDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitAllShowDatas { static constexpr ::std::uintptr_t rva = 0xF37F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAllShowDatas"; using Fn = Fn_InitAllShowDatas; };
    ::System::Void InitAllShowDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_INITALLSHOWDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_INITALLSHOWDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllSortedBuff = ::Il2CppList<::RPG::Client::RogueHandbookBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllSortedBuff { static constexpr ::std::uintptr_t rva = 0xF380370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSortedBuff"; using Fn = Fn_GetAllSortedBuff; };
    ::Il2CppList<::RPG::Client::RogueHandbookBuffData*>* GetAllSortedBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GETALLSORTEDBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueHandbookBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GETALLSORTEDBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedBuffByType = ::Il2CppList<::RPG::Client::RogueHandbookBuffData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSortedBuffByType { static constexpr ::std::uintptr_t rva = 0xF3803C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedBuffByType"; using Fn = Fn_GetSortedBuffByType; };
    ::Il2CppList<::RPG::Client::RogueHandbookBuffData*>* GetSortedBuffByType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GETSORTEDBUFFBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueHandbookBuffData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GETSORTEDBUFFBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedMiracle = ::Il2CppList<::RPG::Client::RogueHandbookMiracleData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSortedMiracle { static constexpr ::std::uintptr_t rva = 0xF380C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedMiracle"; using Fn = Fn_GetSortedMiracle; };
    ::Il2CppList<::RPG::Client::RogueHandbookMiracleData*>* GetSortedMiracle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GETSORTEDMIRACLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueHandbookMiracleData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GETSORTEDMIRACLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvailableMiracleTypeList = ::Il2CppList<::RPG::GameCore::RogueHandBookMiracleTypeRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableMiracleTypeList { static constexpr ::std::uintptr_t rva = 0xF381330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableMiracleTypeList"; using Fn = Fn_GetAvailableMiracleTypeList; };
    ::Il2CppList<::RPG::GameCore::RogueHandBookMiracleTypeRow*>* GetAvailableMiracleTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GETAVAILABLEMIRACLETYPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::RogueHandBookMiracleTypeRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GETAVAILABLEMIRACLETYPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDefaultSelectAeonIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultSelectAeonIndex { static constexpr ::std::uintptr_t rva = 0xF381AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultSelectAeonIndex"; using Fn = Fn_GetDefaultSelectAeonIndex; };
    ::System::UInt32 GetDefaultSelectAeonIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GETDEFAULTSELECTAEONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GETDEFAULTSELECTAEONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRandomUnlockAeonImg = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRandomUnlockAeonImg { static constexpr ::std::uintptr_t rva = 0xF381BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomUnlockAeonImg"; using Fn = Fn_GetRandomUnlockAeonImg; };
    ::System::String* GetRandomUnlockAeonImg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GETRANDOMUNLOCKAEONIMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GETRANDOMUNLOCKAEONIMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAeonUnread = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAeonUnread { static constexpr ::std::uintptr_t rva = 0xF381D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAeonUnread"; using Fn = Fn_HasAeonUnread; };
    ::System::Boolean HasAeonUnread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_HASAEONUNREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_HASAEONUNREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailableEventTypeList = ::Il2CppList<::RPG::GameCore::RogueHandBookEventTypeRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableEventTypeList { static constexpr ::std::uintptr_t rva = 0xF381E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableEventTypeList"; using Fn = Fn_GetAvailableEventTypeList; };
    ::Il2CppList<::RPG::GameCore::RogueHandBookEventTypeRow*>* GetAvailableEventTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GETAVAILABLEEVENTTYPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::RogueHandBookEventTypeRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GETAVAILABLEEVENTTYPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedRandomEventData = ::Il2CppList<::RPG::Client::RogueHandbookRandomEventData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSortedRandomEventData { static constexpr ::std::uintptr_t rva = 0xF382470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedRandomEventData"; using Fn = Fn_GetSortedRandomEventData; };
    ::Il2CppList<::RPG::Client::RogueHandbookRandomEventData*>* GetSortedRandomEventData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GETSORTEDRANDOMEVENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueHandbookRandomEventData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GETSORTEDRANDOMEVENTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUnlockedAeonReaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetUnlockedAeonReaded { static constexpr ::std::uintptr_t rva = 0xF382910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlockedAeonReaded"; using Fn = Fn_SetUnlockedAeonReaded; };
    ::System::Void SetUnlockedAeonReaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_SETUNLOCKEDAEONREADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_SETUNLOCKEDAEONREADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasHandbookRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasHandbookRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF382B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasHandbookRewardCanTake"; using Fn = Fn_HasHandbookRewardCanTake; };
    ::System::Boolean HasHandbookRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_HASHANDBOOKREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_HASHANDBOOKREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasBuffTypeRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasBuffTypeRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF382B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBuffTypeRewardCanTake"; using Fn = Fn_HasBuffTypeRewardCanTake; };
    ::System::Boolean HasBuffTypeRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_HASBUFFTYPEREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_HASBUFFTYPEREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBuffTypeRewardCanTake = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsBuffTypeRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF382E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBuffTypeRewardCanTake"; using Fn = Fn_IsBuffTypeRewardCanTake; };
    ::System::Boolean IsBuffTypeRewardCanTake(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_ISBUFFTYPEREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_ISBUFFTYPEREWARDCANTAKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasMiracleRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasMiracleRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF382C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMiracleRewardCanTake"; using Fn = Fn_HasMiracleRewardCanTake; };
    ::System::Boolean HasMiracleRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_HASMIRACLEREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_HASMIRACLEREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasRandomEventRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasRandomEventRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF382D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRandomEventRewardCanTake"; using Fn = Fn_HasRandomEventRewardCanTake; };
    ::System::Boolean HasRandomEventRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_HASRANDOMEVENTREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_HASRANDOMEVENTREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshScheduleStatusAndUnlockNum = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshScheduleStatusAndUnlockNum { static constexpr ::std::uintptr_t rva = 0xF382FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshScheduleStatusAndUnlockNum"; using Fn = Fn_RefreshScheduleStatusAndUnlockNum; };
    ::System::Void RefreshScheduleStatusAndUnlockNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHSCHEDULESTATUSANDUNLOCKNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHSCHEDULESTATUSANDUNLOCKNUM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBuffData = ::RPG::Client::RogueHandbookBuffData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBuffData { static constexpr ::std::uintptr_t rva = 0xF3836A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffData"; using Fn = Fn_GetBuffData; };
    ::RPG::Client::RogueHandbookBuffData* GetBuffData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GETBUFFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueHandbookBuffData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GETBUFFDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMiracleData = ::RPG::Client::RogueHandbookMiracleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMiracleData { static constexpr ::std::uintptr_t rva = 0xF383730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiracleData"; using Fn = Fn_GetMiracleData; };
    ::RPG::Client::RogueHandbookMiracleData* GetMiracleData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GETMIRACLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueHandbookMiracleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GETMIRACLEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRandomEventData = ::RPG::Client::RogueHandbookRandomEventData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRandomEventData { static constexpr ::std::uintptr_t rva = 0xF3837C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomEventData"; using Fn = Fn_GetRandomEventData; };
    ::RPG::Client::RogueHandbookRandomEventData* GetRandomEventData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GETRANDOMEVENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueHandbookRandomEventData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GETRANDOMEVENTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMiracleDataByMiracleID = ::RPG::Client::RogueHandbookMiracleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMiracleDataByMiracleID { static constexpr ::std::uintptr_t rva = 0xF383870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiracleDataByMiracleID"; using Fn = Fn_GetMiracleDataByMiracleID; };
    ::RPG::Client::RogueHandbookMiracleData* GetMiracleDataByMiracleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GETMIRACLEDATABYMIRACLEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueHandbookMiracleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GETMIRACLEDATABYMIRACLEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRandomEventDataByNPCProgress = ::RPG::Client::RogueHandbookRandomEventData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRandomEventDataByNPCProgress { static constexpr ::std::uintptr_t rva = 0xF383950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomEventDataByNPCProgress"; using Fn = Fn_GetRandomEventDataByNPCProgress; };
    ::RPG::Client::RogueHandbookRandomEventData* GetRandomEventDataByNPCProgress(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GETRANDOMEVENTDATABYNPCPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueHandbookRandomEventData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GETRANDOMEVENTDATABYNPCPROGRESS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetRogueHandbookDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetRogueHandbookDataScRsp { static constexpr ::std::uintptr_t rva = 0xF383A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetRogueHandbookDataScRsp"; using Fn = Fn_m_OnCmdGetRogueHandbookDataScRsp; };
    ::System::Void m_OnCmdGetRogueHandbookDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_ONCMDGETROGUEHANDBOOKDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_ONCMDGETROGUEHANDBOOKDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdTakeRogueMiracleHandbookRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdTakeRogueMiracleHandbookRewardScRsp { static constexpr ::std::uintptr_t rva = 0xF3848D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdTakeRogueMiracleHandbookRewardScRsp"; using Fn = Fn_m_OnCmdTakeRogueMiracleHandbookRewardScRsp; };
    ::System::Void m_OnCmdTakeRogueMiracleHandbookRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_ONCMDTAKEROGUEMIRACLEHANDBOOKREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_ONCMDTAKEROGUEMIRACLEHANDBOOKREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSyncRogueHandbookDataUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSyncRogueHandbookDataUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xF384AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSyncRogueHandbookDataUpdateScNotify"; using Fn = Fn_m_OnCmdSyncRogueHandbookDataUpdateScNotify; };
    ::System::Void m_OnCmdSyncRogueHandbookDataUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_ONCMDSYNCROGUEHANDBOOKDATAUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_ONCMDSYNCROGUEHANDBOOKDATAUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdTakeEventHandbookRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdTakeEventHandbookRewardScRsp { static constexpr ::std::uintptr_t rva = 0xF385520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdTakeEventHandbookRewardScRsp"; using Fn = Fn_m_OnCmdTakeEventHandbookRewardScRsp; };
    ::System::Void m_OnCmdTakeEventHandbookRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_ONCMDTAKEEVENTHANDBOOKREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_ONCMDTAKEEVENTHANDBOOKREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateRogueAeonDatasByServer = ::System::Void (*)(void*, ::NHGJEIHKKHB*, const ::MethodInfo*);
    struct Hook_m_UpdateRogueAeonDatasByServer { static constexpr ::std::uintptr_t rva = 0xF383B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRogueAeonDatasByServer"; using Fn = Fn_m_UpdateRogueAeonDatasByServer; };
    ::System::Void m_UpdateRogueAeonDatasByServer(::NHGJEIHKKHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_UPDATEROGUEAEONDATASBYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHGJEIHKKHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_UPDATEROGUEAEONDATASBYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRogueBuffDatasByServer = ::System::Void (*)(void*, ::NHGJEIHKKHB*, const ::MethodInfo*);
    struct Hook_m_UpdateRogueBuffDatasByServer { static constexpr ::std::uintptr_t rva = 0xF383C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRogueBuffDatasByServer"; using Fn = Fn_m_UpdateRogueBuffDatasByServer; };
    ::System::Void m_UpdateRogueBuffDatasByServer(::NHGJEIHKKHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_UPDATEROGUEBUFFDATASBYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHGJEIHKKHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_UPDATEROGUEBUFFDATASBYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRogueMiracleDatasByServer = ::System::Void (*)(void*, ::NHGJEIHKKHB*, const ::MethodInfo*);
    struct Hook_m_UpdateRogueMiracleDatasByServer { static constexpr ::std::uintptr_t rva = 0xF383D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRogueMiracleDatasByServer"; using Fn = Fn_m_UpdateRogueMiracleDatasByServer; };
    ::System::Void m_UpdateRogueMiracleDatasByServer(::NHGJEIHKKHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_UPDATEROGUEMIRACLEDATASBYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHGJEIHKKHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_UPDATEROGUEMIRACLEDATASBYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRogueRandomEventDataByServer = ::System::Void (*)(void*, ::NHGJEIHKKHB*, const ::MethodInfo*);
    struct Hook_m_UpdateRogueRandomEventDataByServer { static constexpr ::std::uintptr_t rva = 0xF384030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRogueRandomEventDataByServer"; using Fn = Fn_m_UpdateRogueRandomEventDataByServer; };
    ::System::Void m_UpdateRogueRandomEventDataByServer(::NHGJEIHKKHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_UPDATEROGUERANDOMEVENTDATABYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHGJEIHKKHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_UPDATEROGUERANDOMEVENTDATABYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAllRogueAeonDatasByExcel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllRogueAeonDatasByExcel { static constexpr ::std::uintptr_t rva = 0xF37FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllRogueAeonDatasByExcel"; using Fn = Fn_m_InitAllRogueAeonDatasByExcel; };
    ::System::Void m_InitAllRogueAeonDatasByExcel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_INITALLROGUEAEONDATASBYEXCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_INITALLROGUEAEONDATASBYEXCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAllRogueBuffDatasByExcel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllRogueBuffDatasByExcel { static constexpr ::std::uintptr_t rva = 0xF37FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllRogueBuffDatasByExcel"; using Fn = Fn_m_InitAllRogueBuffDatasByExcel; };
    ::System::Void m_InitAllRogueBuffDatasByExcel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_INITALLROGUEBUFFDATASBYEXCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_INITALLROGUEBUFFDATASBYEXCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAllRogueMiracleDatasByExcel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllRogueMiracleDatasByExcel { static constexpr ::std::uintptr_t rva = 0xF380180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllRogueMiracleDatasByExcel"; using Fn = Fn_m_InitAllRogueMiracleDatasByExcel; };
    ::System::Void m_InitAllRogueMiracleDatasByExcel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_INITALLROGUEMIRACLEDATASBYEXCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_INITALLROGUEMIRACLEDATASBYEXCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateOrUpdateRogueBuffData = ::RPG::Client::RogueHandbookBuffData* (*)(void*, ::BPHIKPCNBHM*, const ::MethodInfo*);
    struct Hook_m_CreateOrUpdateRogueBuffData { static constexpr ::std::uintptr_t rva = 0xF384D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateOrUpdateRogueBuffData"; using Fn = Fn_m_CreateOrUpdateRogueBuffData; };
    ::RPG::Client::RogueHandbookBuffData* m_CreateOrUpdateRogueBuffData(::BPHIKPCNBHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_CREATEORUPDATEROGUEBUFFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueHandbookBuffData* (*)(void*, ::BPHIKPCNBHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_CREATEORUPDATEROGUEBUFFDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateOrUpdateRogueMiracleData = ::RPG::Client::RogueHandbookMiracleData* (*)(void*, ::CIGDBCKOFBN*, const ::MethodInfo*);
    struct Hook_m_CreateOrUpdateRogueMiracleData { static constexpr ::std::uintptr_t rva = 0xF385070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateOrUpdateRogueMiracleData"; using Fn = Fn_m_CreateOrUpdateRogueMiracleData; };
    ::RPG::Client::RogueHandbookMiracleData* m_CreateOrUpdateRogueMiracleData(::CIGDBCKOFBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_CREATEORUPDATEROGUEMIRACLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueHandbookMiracleData* (*)(void*, ::CIGDBCKOFBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_CREATEORUPDATEROGUEMIRACLEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckShowRogueHandBookBuff = ::System::Boolean (*)(void*, ::RPG::GameCore::RogueBuffRow*, const ::MethodInfo*);
    struct Hook_m_CheckShowRogueHandBookBuff { static constexpr ::std::uintptr_t rva = 0xF385760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckShowRogueHandBookBuff"; using Fn = Fn_m_CheckShowRogueHandBookBuff; };
    ::System::Boolean m_CheckShowRogueHandBookBuff(::RPG::GameCore::RogueBuffRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_CHECKSHOWROGUEHANDBOOKBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RogueBuffRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_CHECKSHOWROGUEHANDBOOKBUFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRogueBuffTypeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRogueBuffTypeReward { static constexpr ::std::uintptr_t rva = 0xF3857C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRogueBuffTypeReward"; using Fn = Fn_m_InitRogueBuffTypeReward; };
    ::System::Void m_InitRogueBuffTypeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_INITROGUEBUFFTYPEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_INITROGUEBUFFTYPEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetScheduleStatusAndCache = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetScheduleStatusAndCache { static constexpr ::std::uintptr_t rva = 0xF381910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetScheduleStatusAndCache"; using Fn = Fn_m_GetScheduleStatusAndCache; };
    ::System::Boolean m_GetScheduleStatusAndCache(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GETSCHEDULESTATUSANDCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GETSCHEDULESTATUSANDCACHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshBuffScheduleStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBuffScheduleStatus { static constexpr ::std::uintptr_t rva = 0xF3830A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBuffScheduleStatus"; using Fn = Fn_m_RefreshBuffScheduleStatus; };
    ::System::Void m_RefreshBuffScheduleStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHBUFFSCHEDULESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHBUFFSCHEDULESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshMiracleScheduleStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshMiracleScheduleStatus { static constexpr ::std::uintptr_t rva = 0xF383290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMiracleScheduleStatus"; using Fn = Fn_m_RefreshMiracleScheduleStatus; };
    ::System::Void m_RefreshMiracleScheduleStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHMIRACLESCHEDULESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHMIRACLESCHEDULESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshEventScheduleStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshEventScheduleStatus { static constexpr ::std::uintptr_t rva = 0xF383480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshEventScheduleStatus"; using Fn = Fn_m_RefreshEventScheduleStatus; };
    ::System::Void m_RefreshEventScheduleStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHEVENTSCHEDULESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHEVENTSCHEDULESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalcMiracleScheduleStatusByTypeList = ::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CalcMiracleScheduleStatusByTypeList { static constexpr ::std::uintptr_t rva = 0xF3859F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcMiracleScheduleStatusByTypeList"; using Fn = Fn_m_CalcMiracleScheduleStatusByTypeList; };
    ::System::Boolean m_CalcMiracleScheduleStatusByTypeList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_CALCMIRACLESCHEDULESTATUSBYTYPELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_CALCMIRACLESCHEDULESTATUSBYTYPELIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalcEventScheduleStatusByTypeList = ::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CalcEventScheduleStatusByTypeList { static constexpr ::std::uintptr_t rva = 0xF385AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcEventScheduleStatusByTypeList"; using Fn = Fn_m_CalcEventScheduleStatusByTypeList; };
    ::System::Boolean m_CalcEventScheduleStatusByTypeList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_CALCEVENTSCHEDULESTATUSBYTYPELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_CALCEVENTSCHEDULESTATUSBYTYPELIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshUnlockBuffNum = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshUnlockBuffNum { static constexpr ::std::uintptr_t rva = 0xF384F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUnlockBuffNum"; using Fn = Fn_m_RefreshUnlockBuffNum; };
    ::System::Void m_RefreshUnlockBuffNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHUNLOCKBUFFNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHUNLOCKBUFFNUM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshUnlockMiracleNum = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshUnlockMiracleNum { static constexpr ::std::uintptr_t rva = 0xF385210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUnlockMiracleNum"; using Fn = Fn_m_RefreshUnlockMiracleNum; };
    ::System::Void m_RefreshUnlockMiracleNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHUNLOCKMIRACLENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHUNLOCKMIRACLENUM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshUnlockEventNum = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshUnlockEventNum { static constexpr ::std::uintptr_t rva = 0xF3853F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUnlockEventNum"; using Fn = Fn_m_RefreshUnlockEventNum; };
    ::System::Void m_RefreshUnlockEventNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHUNLOCKEVENTNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_REFRESHUNLOCKEVENTNUM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AeonsMap = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookAeonsData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AeonsMap { static constexpr ::std::uintptr_t rva = 0xF385BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AeonsMap"; using Fn = Fn_get_AeonsMap; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookAeonsData*>* get_AeonsMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_AEONSMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookAeonsData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_AEONSMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AeonsMap = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookAeonsData*>*, const ::MethodInfo*);
    struct Hook_set_AeonsMap { static constexpr ::std::uintptr_t rva = 0xF385BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AeonsMap"; using Fn = Fn_set_AeonsMap; };
    ::System::Void set_AeonsMap(::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookAeonsData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_AEONSMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookAeonsData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_AEONSMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffsMap = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffsMap { static constexpr ::std::uintptr_t rva = 0xF385BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffsMap"; using Fn = Fn_get_BuffsMap; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookBuffData*>* get_BuffsMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_BUFFSMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_BUFFSMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffsMap = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookBuffData*>*, const ::MethodInfo*);
    struct Hook_set_BuffsMap { static constexpr ::std::uintptr_t rva = 0xF385C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffsMap"; using Fn = Fn_set_BuffsMap; };
    ::System::Void set_BuffsMap(::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookBuffData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_BUFFSMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookBuffData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_BUFFSMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiraclesMap = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookMiracleData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiraclesMap { static constexpr ::std::uintptr_t rva = 0xF385C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiraclesMap"; using Fn = Fn_get_MiraclesMap; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookMiracleData*>* get_MiraclesMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_MIRACLESMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookMiracleData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_MIRACLESMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiraclesMap = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookMiracleData*>*, const ::MethodInfo*);
    struct Hook_set_MiraclesMap { static constexpr ::std::uintptr_t rva = 0xF385C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiraclesMap"; using Fn = Fn_set_MiraclesMap; };
    ::System::Void set_MiraclesMap(::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookMiracleData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_MIRACLESMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookMiracleData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_MIRACLESMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RandomEventsMap = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookRandomEventData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomEventsMap { static constexpr ::std::uintptr_t rva = 0xF385C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomEventsMap"; using Fn = Fn_get_RandomEventsMap; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookRandomEventData*>* get_RandomEventsMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_RANDOMEVENTSMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookRandomEventData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_RANDOMEVENTSMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RandomEventsMap = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookRandomEventData*>*, const ::MethodInfo*);
    struct Hook_set_RandomEventsMap { static constexpr ::std::uintptr_t rva = 0xF385C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RandomEventsMap"; using Fn = Fn_set_RandomEventsMap; };
    ::System::Void set_RandomEventsMap(::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookRandomEventData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_RANDOMEVENTSMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueHandbookRandomEventData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_RANDOMEVENTSMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockAeonsNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockAeonsNum { static constexpr ::std::uintptr_t rva = 0xF385C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockAeonsNum"; using Fn = Fn_get_UnlockAeonsNum; };
    ::System::UInt32 get_UnlockAeonsNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_UNLOCKAEONSNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_UNLOCKAEONSNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockAeonsNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockAeonsNum { static constexpr ::std::uintptr_t rva = 0xF385C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockAeonsNum"; using Fn = Fn_set_UnlockAeonsNum; };
    ::System::Void set_UnlockAeonsNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_UNLOCKAEONSNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_UNLOCKAEONSNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockBuffNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockBuffNum { static constexpr ::std::uintptr_t rva = 0xF385C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockBuffNum"; using Fn = Fn_get_UnlockBuffNum; };
    ::System::UInt32 get_UnlockBuffNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_UNLOCKBUFFNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_UNLOCKBUFFNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockBuffNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockBuffNum { static constexpr ::std::uintptr_t rva = 0xF385C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockBuffNum"; using Fn = Fn_set_UnlockBuffNum; };
    ::System::Void set_UnlockBuffNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_UNLOCKBUFFNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_UNLOCKBUFFNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockMiracleNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockMiracleNum { static constexpr ::std::uintptr_t rva = 0xF385C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockMiracleNum"; using Fn = Fn_get_UnlockMiracleNum; };
    ::System::UInt32 get_UnlockMiracleNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_UNLOCKMIRACLENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_UNLOCKMIRACLENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockMiracleNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockMiracleNum { static constexpr ::std::uintptr_t rva = 0xF385CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockMiracleNum"; using Fn = Fn_set_UnlockMiracleNum; };
    ::System::Void set_UnlockMiracleNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_UNLOCKMIRACLENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_UNLOCKMIRACLENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockEventNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockEventNum { static constexpr ::std::uintptr_t rva = 0xF385CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockEventNum"; using Fn = Fn_get_UnlockEventNum; };
    ::System::UInt32 get_UnlockEventNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_UNLOCKEVENTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_UNLOCKEVENTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockEventNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockEventNum { static constexpr ::std::uintptr_t rva = 0xF385CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockEventNum"; using Fn = Fn_set_UnlockEventNum; };
    ::System::Void set_UnlockEventNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_UNLOCKEVENTNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_UNLOCKEVENTNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableAeonsNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableAeonsNum { static constexpr ::std::uintptr_t rva = 0xF385CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableAeonsNum"; using Fn = Fn_get_AvailableAeonsNum; };
    ::System::UInt32 get_AvailableAeonsNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_AVAILABLEAEONSNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_AVAILABLEAEONSNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableAeonsNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvailableAeonsNum { static constexpr ::std::uintptr_t rva = 0xF385CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableAeonsNum"; using Fn = Fn_set_AvailableAeonsNum; };
    ::System::Void set_AvailableAeonsNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_AVAILABLEAEONSNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_AVAILABLEAEONSNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableBuffNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableBuffNum { static constexpr ::std::uintptr_t rva = 0xF385CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableBuffNum"; using Fn = Fn_get_AvailableBuffNum; };
    ::System::UInt32 get_AvailableBuffNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_AVAILABLEBUFFNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_AVAILABLEBUFFNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableBuffNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvailableBuffNum { static constexpr ::std::uintptr_t rva = 0xF385D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableBuffNum"; using Fn = Fn_set_AvailableBuffNum; };
    ::System::Void set_AvailableBuffNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_AVAILABLEBUFFNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_AVAILABLEBUFFNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableMiracleNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableMiracleNum { static constexpr ::std::uintptr_t rva = 0xF385D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableMiracleNum"; using Fn = Fn_get_AvailableMiracleNum; };
    ::System::UInt32 get_AvailableMiracleNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_AVAILABLEMIRACLENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_AVAILABLEMIRACLENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableMiracleNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvailableMiracleNum { static constexpr ::std::uintptr_t rva = 0xF385D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableMiracleNum"; using Fn = Fn_set_AvailableMiracleNum; };
    ::System::Void set_AvailableMiracleNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_AVAILABLEMIRACLENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_AVAILABLEMIRACLENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableEventNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableEventNum { static constexpr ::std::uintptr_t rva = 0xF385D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableEventNum"; using Fn = Fn_get_AvailableEventNum; };
    ::System::UInt32 get_AvailableEventNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_AVAILABLEEVENTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_AVAILABLEEVENTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableEventNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvailableEventNum { static constexpr ::std::uintptr_t rva = 0xF385D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableEventNum"; using Fn = Fn_set_AvailableEventNum; };
    ::System::Void set_AvailableEventNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_AVAILABLEEVENTNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_SET_AVAILABLEEVENTNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffTypeRewardQuestDatas = ::Il2CppList<::RPG::Client::RogueHandbookBuffTypeRewardData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffTypeRewardQuestDatas { static constexpr ::std::uintptr_t rva = 0xF382E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffTypeRewardQuestDatas"; using Fn = Fn_get_BuffTypeRewardQuestDatas; };
    ::Il2CppList<::RPG::Client::RogueHandbookBuffTypeRewardData*>* get_BuffTypeRewardQuestDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_BUFFTYPEREWARDQUESTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueHandbookBuffTypeRewardData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_GET_BUFFTYPEREWARDQUESTDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueHandbookModule) == 0x78, "RogueHandbookModule size mismatch");
static_assert(offsetof(RogueHandbookModule, m_BuffTypeRewardQuestDatas) == 0x10, "RogueHandbookModule.m_BuffTypeRewardQuestDatas offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_ActivityModuleStatusCache) == 0x18, "RogueHandbookModule.m_ActivityModuleStatusCache offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_AeonsMap_k_u_BackingField) == 0x20, "RogueHandbookModule.m_AeonsMap_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_MiraclesMap_k_u_BackingField) == 0x28, "RogueHandbookModule.m_MiraclesMap_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_RandomEventsMap_k_u_BackingField) == 0x30, "RogueHandbookModule.m_RandomEventsMap_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_NPCProgress2HandbookEventID) == 0x38, "RogueHandbookModule.m_NPCProgress2HandbookEventID offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_BuffsMap_k_u_BackingField) == 0x40, "RogueHandbookModule.m_BuffsMap_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_AvailableAeonsNum_k_u_BackingField) == 0x48, "RogueHandbookModule.m_AvailableAeonsNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_AvailableEventNum_k_u_BackingField) == 0x4C, "RogueHandbookModule.m_AvailableEventNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_AvailableBuffNum_k_u_BackingField) == 0x50, "RogueHandbookModule.m_AvailableBuffNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_UnlockAeonsNum_k_u_BackingField) == 0x54, "RogueHandbookModule.m_UnlockAeonsNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_UnlockBuffNum_k_u_BackingField) == 0x58, "RogueHandbookModule.m_UnlockBuffNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_IsInitedAllShowDatas) == 0x5C, "RogueHandbookModule.m_IsInitedAllShowDatas offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_UnlockMiracleNum_k_u_BackingField) == 0x60, "RogueHandbookModule.m_UnlockMiracleNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_UnlockEventNum_k_u_BackingField) == 0x64, "RogueHandbookModule.m_UnlockEventNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_AvailableMiracleNum_k_u_BackingField) == 0x68, "RogueHandbookModule.m_AvailableMiracleNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookModule, m_ReadedAeonsNum) == 0x6C, "RogueHandbookModule.m_ReadedAeonsNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
