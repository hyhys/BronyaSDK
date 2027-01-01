#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD8D8650)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GETALLLIVESTREAMSTAGELIST_OFFSET UNITYSDK_OFFSET(0xD8D5F70)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GETLIVESTREAMGOTOID_OFFSET UNITYSDK_OFFSET(0xD8D60C0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ISSHOWLIVESTREAMENTEREDNEW_OFFSET UNITYSDK_OFFSET(0xD8D0B40)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_SETLIVESTREAMENTEREDNEWSEEN_OFFSET UNITYSDK_OFFSET(0xD8D6270)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_INITANNIVERSARYLIVESTREAMSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD8D62D0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_UPDATEANNIVERSARYLIVESTREAMSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD8D6590)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_INITANNIVERSARYPHASESCHEDULE_OFFSET UNITYSDK_OFFSET(0xD8D6FD0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_TRYADDSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD8D7450)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_REMOVEALLSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD8D7170)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ONACTIVITYOPENED_OFFSET UNITYSDK_OFFSET(0xD8D7890)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ONACTIVITYENDED_OFFSET UNITYSDK_OFFSET(0xD8D78F0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD8D7950)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8D7C20)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD8D7D10)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD8D7DF0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ISANNIVERSARYACTIVITYOPEN_OFFSET UNITYSDK_OFFSET(0xD8D4D10)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GETANNIVERSARYCOLLECTIONGROUPDATA_OFFSET UNITYSDK_OFFSET(0xD8D2110)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GETANNIVERSARY3RDCOLLECTIONGROUPDATA_OFFSET UNITYSDK_OFFSET(0xD8D6E20)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_INITDATA_OFFSET UNITYSDK_OFFSET(0xD8D79F0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ONSETREDPOINTSTATUSSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD8D7ED0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ONSCHEDULECONFIGREFRESH_OFFSET UNITYSDK_OFFSET(0xD8D84D0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GET_REDDOTFILTER_OFFSET UNITYSDK_OFFSET(0xD8D85F0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_SET_REDDOTFILTER_OFFSET UNITYSDK_OFFSET(0xD8D8600)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GET_ANNIVERSARY3RDREDDOTFILTER_OFFSET UNITYSDK_OFFSET(0xD8D8610)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_SET_ANNIVERSARY3RDREDDOTFILTER_OFFSET UNITYSDK_OFFSET(0xD8D8620)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GET_GROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xD8D8630)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_SET_GROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xD8D8640)

namespace RPG::Client {
namespace offsets {
struct AnniversaryCollectionModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64986u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WaitOpenTasks = 0x10u;
    static constexpr ::std::size_t kField_LiveStreamGotoIDCache = 0x18u;
    static constexpr ::std::size_t kField_m_LiveStreamFinalData = 0x20u;
    static constexpr ::std::size_t kField_m_LiveStreamStageDataList = 0x28u;
    static constexpr ::std::size_t kField_m_Anniversary3RDRedDotFilter_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RedDotFilter_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_GroupDataList_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_WaitEndTask = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8D8650u;
    static constexpr ::std::uintptr_t kRva_GetAllLiveStreamStageList = 0xD8D5F70u;
    static constexpr ::std::uintptr_t kRva_GetLiveStreamGotoID = 0xD8D60C0u;
    static constexpr ::std::uintptr_t kRva_IsShowLiveStreamEnteredNew = 0xD8D0B40u;
    static constexpr ::std::uintptr_t kRva_SetLiveStreamEnteredNewSeen = 0xD8D6270u;
    static constexpr ::std::uintptr_t kRva_m_InitAnniversaryLiveStreamSchedule = 0xD8D62D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAnniversaryLiveStreamSchedule = 0xD8D6590u;
    static constexpr ::std::uintptr_t kRva_m_InitAnniversaryPhaseSchedule = 0xD8D6FD0u;
    static constexpr ::std::uintptr_t kRva_m_TryAddSchedule = 0xD8D7450u;
    static constexpr ::std::uintptr_t kRva_m_RemoveAllSchedule = 0xD8D7170u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityOpened = 0xD8D7890u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityEnded = 0xD8D78F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD8D7950u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD8D7C20u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD8D7D10u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xD8D7DF0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_IsAnniversaryActivityOpen = 0xD8D4D10u;
    static constexpr ::std::uintptr_t kRva_GetAnniversaryCollectionGroupData = 0xD8D2110u;
    static constexpr ::std::uintptr_t kRva_GetAnniversary3RDCollectionGroupData = 0xD8D6E20u;
    static constexpr ::std::uintptr_t kRva_m_InitData = 0xD8D79F0u;
    static constexpr ::std::uintptr_t kRva_m_OnSetRedPointStatusScNotify = 0xD8D7ED0u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleConfigRefresh = 0xD8D84D0u;
    static constexpr ::std::uintptr_t kRva_get_RedDotFilter = 0xD8D85F0u;
    static constexpr ::std::uintptr_t kRva_set_RedDotFilter = 0xD8D8600u;
    static constexpr ::std::uintptr_t kRva_get_Anniversary3RDRedDotFilter = 0xD8D8610u;
    static constexpr ::std::uintptr_t kRva_set_Anniversary3RDRedDotFilter = 0xD8D8620u;
    static constexpr ::std::uintptr_t kRva_get_GroupDataList = 0xD8D8630u;
    static constexpr ::std::uintptr_t kRva_set_GroupDataList = 0xD8D8640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnniversaryCollectionModule_TypeDefinitionIndex = 64986u;
#pragma pack(push, 1)
class AnniversaryCollectionModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::AnniversaryCollectionModule__u_u_c;
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::AnniversaryCollectionModule__u_u_c_u_DisplayClass21_0;
    ::Il2CppList<::RPG::Client::ScheduleTask*>* m_WaitOpenTasks; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::UInt32>* LiveStreamGotoIDCache; // 0x18
    ::RPG::Client::AnniversaryCollectionLiveStreamStageData* m_LiveStreamFinalData; // 0x20
    ::Il2CppList<::RPG::Client::AnniversaryCollectionLiveStreamStageData*>* m_LiveStreamStageDataList; // 0x28
    ::RPG::Client::Anniversary3RDCollectionRedDotFilter* m_Anniversary3RDRedDotFilter_k_u_BackingField; // 0x30
    ::RPG::Client::AnniversaryCollectionRedDotFilter* m_RedDotFilter_k_u_BackingField; // 0x38
    ::Il2CppList<::RPG::Client::AnniversaryCollectionGroupData*>* m_GroupDataList_k_u_BackingField; // 0x40
    ::Il2CppList<::RPG::Client::ScheduleTask*>* m_WaitEndTask; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8D8650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllLiveStreamStageList = ::Il2CppList<::RPG::Client::AnniversaryCollectionLiveStreamStageData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllLiveStreamStageList { static constexpr ::std::uintptr_t rva = 0xD8D5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllLiveStreamStageList"; using Fn = Fn_GetAllLiveStreamStageList; };
    ::Il2CppList<::RPG::Client::AnniversaryCollectionLiveStreamStageData*>* GetAllLiveStreamStageList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GETALLLIVESTREAMSTAGELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AnniversaryCollectionLiveStreamStageData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GETALLLIVESTREAMSTAGELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLiveStreamGotoID = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetLiveStreamGotoID { static constexpr ::std::uintptr_t rva = 0xD8D60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLiveStreamGotoID"; using Fn = Fn_GetLiveStreamGotoID; };
    ::System::UInt32 GetLiveStreamGotoID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GETLIVESTREAMGOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GETLIVESTREAMGOTOID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowLiveStreamEnteredNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowLiveStreamEnteredNew { static constexpr ::std::uintptr_t rva = 0xD8D0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowLiveStreamEnteredNew"; using Fn = Fn_IsShowLiveStreamEnteredNew; };
    ::System::Boolean IsShowLiveStreamEnteredNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ISSHOWLIVESTREAMENTEREDNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ISSHOWLIVESTREAMENTEREDNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLiveStreamEnteredNewSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLiveStreamEnteredNewSeen { static constexpr ::std::uintptr_t rva = 0xD8D6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLiveStreamEnteredNewSeen"; using Fn = Fn_SetLiveStreamEnteredNewSeen; };
    ::System::Void SetLiveStreamEnteredNewSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_SETLIVESTREAMENTEREDNEWSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_SETLIVESTREAMENTEREDNEWSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAnniversaryLiveStreamSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAnniversaryLiveStreamSchedule { static constexpr ::std::uintptr_t rva = 0xD8D62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAnniversaryLiveStreamSchedule"; using Fn = Fn_m_InitAnniversaryLiveStreamSchedule; };
    ::System::Void m_InitAnniversaryLiveStreamSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_INITANNIVERSARYLIVESTREAMSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_INITANNIVERSARYLIVESTREAMSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateAnniversaryLiveStreamSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateAnniversaryLiveStreamSchedule { static constexpr ::std::uintptr_t rva = 0xD8D6590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAnniversaryLiveStreamSchedule"; using Fn = Fn_m_UpdateAnniversaryLiveStreamSchedule; };
    ::System::Void m_UpdateAnniversaryLiveStreamSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_UPDATEANNIVERSARYLIVESTREAMSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_UPDATEANNIVERSARYLIVESTREAMSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAnniversaryPhaseSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAnniversaryPhaseSchedule { static constexpr ::std::uintptr_t rva = 0xD8D6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAnniversaryPhaseSchedule"; using Fn = Fn_m_InitAnniversaryPhaseSchedule; };
    ::System::Void m_InitAnniversaryPhaseSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_INITANNIVERSARYPHASESCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_INITANNIVERSARYPHASESCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAddSchedule = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryAddSchedule { static constexpr ::std::uintptr_t rva = 0xD8D7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddSchedule"; using Fn = Fn_m_TryAddSchedule; };
    ::System::Void m_TryAddSchedule(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_TRYADDSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_TRYADDSCHEDULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveAllSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveAllSchedule { static constexpr ::std::uintptr_t rva = 0xD8D7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveAllSchedule"; using Fn = Fn_m_RemoveAllSchedule; };
    ::System::Void m_RemoveAllSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_REMOVEALLSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_REMOVEALLSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnActivityOpened = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnActivityOpened { static constexpr ::std::uintptr_t rva = 0xD8D7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityOpened"; using Fn = Fn_m_OnActivityOpened; };
    ::System::Void m_OnActivityOpened(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ONACTIVITYOPENED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ONACTIVITYOPENED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnActivityEnded = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnActivityEnded { static constexpr ::std::uintptr_t rva = 0xD8D78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityEnded"; using Fn = Fn_m_OnActivityEnded; };
    ::System::Void m_OnActivityEnded(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ONACTIVITYENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ONACTIVITYENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD8D7950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD8D7C20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD8D7D10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD8D7DF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IsAnniversaryActivityOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnniversaryActivityOpen { static constexpr ::std::uintptr_t rva = 0xD8D4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnniversaryActivityOpen"; using Fn = Fn_IsAnniversaryActivityOpen; };
    ::System::Boolean IsAnniversaryActivityOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ISANNIVERSARYACTIVITYOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ISANNIVERSARYACTIVITYOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAnniversaryCollectionGroupData = ::RPG::Client::AnniversaryCollectionGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAnniversaryCollectionGroupData { static constexpr ::std::uintptr_t rva = 0xD8D2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnniversaryCollectionGroupData"; using Fn = Fn_GetAnniversaryCollectionGroupData; };
    ::RPG::Client::AnniversaryCollectionGroupData* GetAnniversaryCollectionGroupData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GETANNIVERSARYCOLLECTIONGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnniversaryCollectionGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GETANNIVERSARYCOLLECTIONGROUPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAnniversary3RDCollectionGroupData = ::RPG::Client::AnniversaryCollectionGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAnniversary3RDCollectionGroupData { static constexpr ::std::uintptr_t rva = 0xD8D6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnniversary3RDCollectionGroupData"; using Fn = Fn_GetAnniversary3RDCollectionGroupData; };
    ::RPG::Client::AnniversaryCollectionGroupData* GetAnniversary3RDCollectionGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GETANNIVERSARY3RDCOLLECTIONGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnniversaryCollectionGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GETANNIVERSARY3RDCOLLECTIONGROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitData { static constexpr ::std::uintptr_t rva = 0xD8D79F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitData"; using Fn = Fn_m_InitData; };
    ::System::Void m_InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSetRedPointStatusScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetRedPointStatusScNotify { static constexpr ::std::uintptr_t rva = 0xD8D7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetRedPointStatusScNotify"; using Fn = Fn_m_OnSetRedPointStatusScNotify; };
    ::System::Void m_OnSetRedPointStatusScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ONSETREDPOINTSTATUSSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ONSETREDPOINTSTATUSSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnScheduleConfigRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnScheduleConfigRefresh { static constexpr ::std::uintptr_t rva = 0xD8D84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleConfigRefresh"; using Fn = Fn_m_OnScheduleConfigRefresh; };
    ::System::Void m_OnScheduleConfigRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ONSCHEDULECONFIGREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_ONSCHEDULECONFIGREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RedDotFilter = ::RPG::Client::AnniversaryCollectionRedDotFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotFilter { static constexpr ::std::uintptr_t rva = 0xD8D85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotFilter"; using Fn = Fn_get_RedDotFilter; };
    ::RPG::Client::AnniversaryCollectionRedDotFilter* get_RedDotFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GET_REDDOTFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnniversaryCollectionRedDotFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GET_REDDOTFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RedDotFilter = ::System::Void (*)(void*, ::RPG::Client::AnniversaryCollectionRedDotFilter*, const ::MethodInfo*);
    struct Hook_set_RedDotFilter { static constexpr ::std::uintptr_t rva = 0xD8D8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RedDotFilter"; using Fn = Fn_set_RedDotFilter; };
    ::System::Void set_RedDotFilter(::RPG::Client::AnniversaryCollectionRedDotFilter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_SET_REDDOTFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnniversaryCollectionRedDotFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_SET_REDDOTFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Anniversary3RDRedDotFilter = ::RPG::Client::Anniversary3RDCollectionRedDotFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Anniversary3RDRedDotFilter { static constexpr ::std::uintptr_t rva = 0xD8D8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Anniversary3RDRedDotFilter"; using Fn = Fn_get_Anniversary3RDRedDotFilter; };
    ::RPG::Client::Anniversary3RDCollectionRedDotFilter* get_Anniversary3RDRedDotFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GET_ANNIVERSARY3RDREDDOTFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Anniversary3RDCollectionRedDotFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GET_ANNIVERSARY3RDREDDOTFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Anniversary3RDRedDotFilter = ::System::Void (*)(void*, ::RPG::Client::Anniversary3RDCollectionRedDotFilter*, const ::MethodInfo*);
    struct Hook_set_Anniversary3RDRedDotFilter { static constexpr ::std::uintptr_t rva = 0xD8D8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Anniversary3RDRedDotFilter"; using Fn = Fn_set_Anniversary3RDRedDotFilter; };
    ::System::Void set_Anniversary3RDRedDotFilter(::RPG::Client::Anniversary3RDCollectionRedDotFilter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_SET_ANNIVERSARY3RDREDDOTFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Anniversary3RDCollectionRedDotFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_SET_ANNIVERSARY3RDREDDOTFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupDataList = ::Il2CppList<::RPG::Client::AnniversaryCollectionGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupDataList { static constexpr ::std::uintptr_t rva = 0xD8D8630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupDataList"; using Fn = Fn_get_GroupDataList; };
    ::Il2CppList<::RPG::Client::AnniversaryCollectionGroupData*>* get_GroupDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GET_GROUPDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AnniversaryCollectionGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_GET_GROUPDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AnniversaryCollectionGroupData*>*, const ::MethodInfo*);
    struct Hook_set_GroupDataList { static constexpr ::std::uintptr_t rva = 0xD8D8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupDataList"; using Fn = Fn_set_GroupDataList; };
    ::System::Void set_GroupDataList(::Il2CppList<::RPG::Client::AnniversaryCollectionGroupData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_SET_GROUPDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AnniversaryCollectionGroupData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONMODULE_SET_GROUPDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnniversaryCollectionModule) == 0x50, "AnniversaryCollectionModule size mismatch");
static_assert(offsetof(AnniversaryCollectionModule, m_WaitOpenTasks) == 0x10, "AnniversaryCollectionModule.m_WaitOpenTasks offset mismatch");
static_assert(offsetof(AnniversaryCollectionModule, LiveStreamGotoIDCache) == 0x18, "AnniversaryCollectionModule.LiveStreamGotoIDCache offset mismatch");
static_assert(offsetof(AnniversaryCollectionModule, m_LiveStreamFinalData) == 0x20, "AnniversaryCollectionModule.m_LiveStreamFinalData offset mismatch");
static_assert(offsetof(AnniversaryCollectionModule, m_LiveStreamStageDataList) == 0x28, "AnniversaryCollectionModule.m_LiveStreamStageDataList offset mismatch");
static_assert(offsetof(AnniversaryCollectionModule, m_Anniversary3RDRedDotFilter_k_u_BackingField) == 0x30, "AnniversaryCollectionModule.m_Anniversary3RDRedDotFilter_k_u_BackingField offset mismatch");
static_assert(offsetof(AnniversaryCollectionModule, m_RedDotFilter_k_u_BackingField) == 0x38, "AnniversaryCollectionModule.m_RedDotFilter_k_u_BackingField offset mismatch");
static_assert(offsetof(AnniversaryCollectionModule, m_GroupDataList_k_u_BackingField) == 0x40, "AnniversaryCollectionModule.m_GroupDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(AnniversaryCollectionModule, m_WaitEndTask) == 0x48, "AnniversaryCollectionModule.m_WaitEndTask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
