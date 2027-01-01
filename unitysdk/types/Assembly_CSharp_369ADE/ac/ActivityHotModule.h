#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ACTIVITYHOTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD666C00)
#define RPG_CLIENT_ACTIVITYHOTMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD666CD0)
#define RPG_CLIENT_ACTIVITYHOTMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xD666DB0)
#define RPG_CLIENT_ACTIVITYHOTMODULE_ISFUNCTIONUNLOCK_OFFSET UNITYSDK_OFFSET(0xD666EA0)
#define RPG_CLIENT_ACTIVITYHOTMODULE_GETACTIVITYHOTDATAS_OFFSET UNITYSDK_OFFSET(0xD666F50)
#define RPG_CLIENT_ACTIVITYHOTMODULE_REBUILDACTIVITYHOTDATAS_OFFSET UNITYSDK_OFFSET(0xD667170)
#define RPG_CLIENT_ACTIVITYHOTMODULE_PROCESSCOREREWARDDATAS_OFFSET UNITYSDK_OFFSET(0xD6679B0)
#define RPG_CLIENT_ACTIVITYHOTMODULE_PROCESSTITLEREWARDDATAS_OFFSET UNITYSDK_OFFSET(0xD6698C0)
#define RPG_CLIENT_ACTIVITYHOTMODULE_GETREWARDPROGRESS_OFFSET UNITYSDK_OFFSET(0xD66AD60)
#define RPG_CLIENT_ACTIVITYHOTMODULE_SHOWACTIVITYHOTNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xD66B6A0)
#define RPG_CLIENT_ACTIVITYHOTMODULE_HASNEWVERSIONNOTSEEN_OFFSET UNITYSDK_OFFSET(0xD66B700)
#define RPG_CLIENT_ACTIVITYHOTMODULE_SETNEWVERSIONSEEN_OFFSET UNITYSDK_OFFSET(0xD66B8D0)
#define RPG_CLIENT_ACTIVITYHOTMODULE_TRYGETHCOINCOUNT_OFFSET UNITYSDK_OFFSET(0xD66B9C0)
#define RPG_CLIENT_ACTIVITYHOTMODULE_GETCURRENTVERSIONIDFORACTIVITYHOT_OFFSET UNITYSDK_OFFSET(0xD66B840)
#define RPG_CLIENT_ACTIVITYHOTMODULE_COLLECTCOREREWARDBYITEMID_OFFSET UNITYSDK_OFFSET(0xD669A50)
#define RPG_CLIENT_ACTIVITYHOTMODULE_COLLECTAVATARCOREREWARDS_OFFSET UNITYSDK_OFFSET(0xD667B40)
#define RPG_CLIENT_ACTIVITYHOTMODULE_COLLECTOTHERCOREREWARDS_OFFSET UNITYSDK_OFFSET(0xD668B00)
#define RPG_CLIENT_ACTIVITYHOTMODULE_COLLECTOTHERCOREREWARDSBYITEMID_OFFSET UNITYSDK_OFFSET(0xD66BA70)
#define RPG_CLIENT_ACTIVITYHOTMODULE_COLLECTEXTRACOREREWARDS_OFFSET UNITYSDK_OFFSET(0xD669410)
#define RPG_CLIENT_ACTIVITYHOTMODULE_ACTIVITYHOTDATALISTSORTCOMPARER_OFFSET UNITYSDK_OFFSET(0xD66BD20)
#define RPG_CLIENT_ACTIVITYHOTMODULE_SYNCACTIVITYHOTDATAS_OFFSET UNITYSDK_OFFSET(0xD66BF60)
#define RPG_CLIENT_ACTIVITYHOTMODULE_SYNCACTIVITYHOTVERSIONDATAS_OFFSET UNITYSDK_OFFSET(0xD66C710)
#define RPG_CLIENT_ACTIVITYHOTMODULE_MERGEHOTVERSIONDATAS_OFFSET UNITYSDK_OFFSET(0xD667420)
#define RPG_CLIENT_ACTIVITYHOTMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD66CD20)
#define RPG_CLIENT_ACTIVITYHOTMODULE_ONGETACTIVITYHOTDATASCRSP_OFFSET UNITYSDK_OFFSET(0xD66CE00)
#define RPG_CLIENT_ACTIVITYHOTMODULE_GET_INTROID_OFFSET UNITYSDK_OFFSET(0xD66CF50)
#define RPG_CLIENT_ACTIVITYHOTMODULE_INIT_B_1_0_OFFSET UNITYSDK_OFFSET(0xD66D040)

namespace RPG::Client {
namespace offsets {
struct ActivityHotModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64099u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WaitServerSyncPromise = 0x10u;
    static constexpr ::std::size_t kField_m_ActivityIDToTotalHCoinCounts = 0x18u;
    static constexpr ::std::size_t kField_m_ExtraCoreRewardDataCacheList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD666C00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD666CD0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xD666DB0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_IsFunctionUnlock = 0xD666EA0u;
    static constexpr ::std::uintptr_t kRva_GetActivityHotDatas = 0xD666F50u;
    static constexpr ::std::uintptr_t kRva_RebuildActivityHotDatas = 0xD667170u;
    static constexpr ::std::uintptr_t kRva_ProcessCoreRewardDatas = 0xD6679B0u;
    static constexpr ::std::uintptr_t kRva_ProcessTitleRewardDatas = 0xD6698C0u;
    static constexpr ::std::uintptr_t kRva_GetRewardProgress = 0xD66AD60u;
    static constexpr ::std::uintptr_t kRva_ShowActivityHotNewRedDot = 0xD66B6A0u;
    static constexpr ::std::uintptr_t kRva_HasNewVersionNotSeen = 0xD66B700u;
    static constexpr ::std::uintptr_t kRva_SetNewVersionSeen = 0xD66B8D0u;
    static constexpr ::std::uintptr_t kRva_TryGetHCoinCount = 0xD66B9C0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentVersionIDForActivityHot = 0xD66B840u;
    static constexpr ::std::uintptr_t kRva_m_CollectCoreRewardByItemId = 0xD669A50u;
    static constexpr ::std::uintptr_t kRva_m_CollectAvatarCoreRewards = 0xD667B40u;
    static constexpr ::std::uintptr_t kRva_m_CollectOtherCoreRewards = 0xD668B00u;
    static constexpr ::std::uintptr_t kRva_m_CollectOtherCoreRewardsByItemID = 0xD66BA70u;
    static constexpr ::std::uintptr_t kRva_m_CollectExtraCoreRewards = 0xD669410u;
    static constexpr ::std::uintptr_t kRva_m_ActivityHotDataListSortComparer = 0xD66BD20u;
    static constexpr ::std::uintptr_t kRva_m_SyncActivityHotDatas = 0xD66BF60u;
    static constexpr ::std::uintptr_t kRva_m_SyncActivityHotVersionDatas = 0xD66C710u;
    static constexpr ::std::uintptr_t kRva_m_MergeHotVersionDatas = 0xD667420u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD66CD20u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetActivityHotDataScRsp = 0xD66CE00u;
    static constexpr ::std::uintptr_t kRva_get_IntroID = 0xD66CF50u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_0 = 0xD66D040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHotModule_TypeDefinitionIndex = 64099u;
#pragma pack(push, 1)
class ActivityHotModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::ActivityHotModule__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ActivityHotModule__u_u_c_u_DisplayClass4_0;
    ::Il2CppObject* m_WaitServerSyncPromise; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_ActivityIDToTotalHCoinCounts; // 0x18
    ::Il2CppList<::RPG::Client::ActivityHotExtraCoreRewardData*>* m_ExtraCoreRewardDataCacheList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD666C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD666CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xD666DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsFunctionUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFunctionUnlock { static constexpr ::std::uintptr_t rva = 0xD666EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFunctionUnlock"; using Fn = Fn_IsFunctionUnlock; };
    ::System::Boolean IsFunctionUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_ISFUNCTIONUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_ISFUNCTIONUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActivityHotDatas = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActivityHotDatas { static constexpr ::std::uintptr_t rva = 0xD666F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityHotDatas"; using Fn = Fn_GetActivityHotDatas; };
    ::Il2CppObject* GetActivityHotDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_GETACTIVITYHOTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_GETACTIVITYHOTDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RebuildActivityHotDatas = ::Il2CppList<::RPG::Client::IActivityHotData*>* (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*);
    struct Hook_RebuildActivityHotDatas { static constexpr ::std::uintptr_t rva = 0xD667170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildActivityHotDatas"; using Fn = Fn_RebuildActivityHotDatas; };
    ::Il2CppList<::RPG::Client::IActivityHotData*>* RebuildActivityHotDatas(::Il2CppList<::RPG::Client::IActivityHotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_REBUILDACTIVITYHOTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IActivityHotData*>* (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_REBUILDACTIVITYHOTDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessCoreRewardDatas = ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>* (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*);
    struct Hook_ProcessCoreRewardDatas { static constexpr ::std::uintptr_t rva = 0xD6679B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessCoreRewardDatas"; using Fn = Fn_ProcessCoreRewardDatas; };
    ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>* ProcessCoreRewardDatas(::Il2CppList<::RPG::Client::IActivityHotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_PROCESSCOREREWARDDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>* (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_PROCESSCOREREWARDDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessTitleRewardDatas = ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>* (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*);
    struct Hook_ProcessTitleRewardDatas { static constexpr ::std::uintptr_t rva = 0xD6698C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessTitleRewardDatas"; using Fn = Fn_ProcessTitleRewardDatas; };
    ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>* ProcessTitleRewardDatas(::Il2CppList<::RPG::Client::IActivityHotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_PROCESSTITLEREWARDDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>* (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_PROCESSTITLEREWARDDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRewardProgress = ::System::Single (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*);
    struct Hook_GetRewardProgress { static constexpr ::std::uintptr_t rva = 0xD66AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardProgress"; using Fn = Fn_GetRewardProgress; };
    ::System::Single GetRewardProgress(::Il2CppList<::RPG::Client::IActivityHotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_GETREWARDPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_GETREWARDPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowActivityHotNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowActivityHotNewRedDot { static constexpr ::std::uintptr_t rva = 0xD66B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowActivityHotNewRedDot"; using Fn = Fn_ShowActivityHotNewRedDot; };
    ::System::Boolean ShowActivityHotNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_SHOWACTIVITYHOTNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_SHOWACTIVITYHOTNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNewVersionNotSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewVersionNotSeen { static constexpr ::std::uintptr_t rva = 0xD66B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewVersionNotSeen"; using Fn = Fn_HasNewVersionNotSeen; };
    ::System::Boolean HasNewVersionNotSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_HASNEWVERSIONNOTSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_HASNEWVERSIONNOTSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNewVersionSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNewVersionSeen { static constexpr ::std::uintptr_t rva = 0xD66B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNewVersionSeen"; using Fn = Fn_SetNewVersionSeen; };
    ::System::Void SetNewVersionSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_SETNEWVERSIONSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_SETNEWVERSIONSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetHCoinCount = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetHCoinCount { static constexpr ::std::uintptr_t rva = 0xD66B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetHCoinCount"; using Fn = Fn_TryGetHCoinCount; };
    ::System::Int32 TryGetHCoinCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_TRYGETHCOINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_TRYGETHCOINCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurrentVersionIDForActivityHot = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentVersionIDForActivityHot { static constexpr ::std::uintptr_t rva = 0xD66B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentVersionIDForActivityHot"; using Fn = Fn_m_GetCurrentVersionIDForActivityHot; };
    ::System::UInt32 m_GetCurrentVersionIDForActivityHot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_GETCURRENTVERSIONIDFORACTIVITYHOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_GETCURRENTVERSIONIDFORACTIVITYHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectCoreRewardByItemId = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CollectCoreRewardByItemId { static constexpr ::std::uintptr_t rva = 0xD669A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectCoreRewardByItemId"; using Fn = Fn_m_CollectCoreRewardByItemId; };
    ::System::Void m_CollectCoreRewardByItemId(::Il2CppList<::RPG::Client::IActivityHotData*>* a1, ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_COLLECTCOREREWARDBYITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_COLLECTCOREREWARDBYITEMID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CollectAvatarCoreRewards = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>*, const ::MethodInfo*);
    struct Hook_m_CollectAvatarCoreRewards { static constexpr ::std::uintptr_t rva = 0xD667B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectAvatarCoreRewards"; using Fn = Fn_m_CollectAvatarCoreRewards; };
    ::System::Void m_CollectAvatarCoreRewards(::Il2CppList<::RPG::Client::IActivityHotData*>* a1, ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_COLLECTAVATARCOREREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_COLLECTAVATARCOREREWARDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CollectOtherCoreRewards = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>*, const ::MethodInfo*);
    struct Hook_m_CollectOtherCoreRewards { static constexpr ::std::uintptr_t rva = 0xD668B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectOtherCoreRewards"; using Fn = Fn_m_CollectOtherCoreRewards; };
    ::System::Void m_CollectOtherCoreRewards(::Il2CppList<::RPG::Client::IActivityHotData*>* a1, ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_COLLECTOTHERCOREREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_COLLECTOTHERCOREREWARDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CollectOtherCoreRewardsByItemID = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>*, ::System::UInt32, ::RPG::Client::IActivityHotData*, const ::MethodInfo*);
    struct Hook_m_CollectOtherCoreRewardsByItemID { static constexpr ::std::uintptr_t rva = 0xD66BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectOtherCoreRewardsByItemID"; using Fn = Fn_m_CollectOtherCoreRewardsByItemID; };
    ::System::Void m_CollectOtherCoreRewardsByItemID(::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>* a1, ::System::UInt32 a2, ::RPG::Client::IActivityHotData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_COLLECTOTHERCOREREWARDSBYITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>*, ::System::UInt32, ::RPG::Client::IActivityHotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_COLLECTOTHERCOREREWARDSBYITEMID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CollectExtraCoreRewards = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>*, const ::MethodInfo*);
    struct Hook_m_CollectExtraCoreRewards { static constexpr ::std::uintptr_t rva = 0xD669410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectExtraCoreRewards"; using Fn = Fn_m_CollectExtraCoreRewards; };
    ::System::Void m_CollectExtraCoreRewards(::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_COLLECTEXTRACOREREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHotCoreRewardData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_COLLECTEXTRACOREREWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ActivityHotDataListSortComparer = ::System::Int32 (*)(void*, ::RPG::Client::IActivityHotData*, ::RPG::Client::IActivityHotData*, const ::MethodInfo*);
    struct Hook_m_ActivityHotDataListSortComparer { static constexpr ::std::uintptr_t rva = 0xD66BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ActivityHotDataListSortComparer"; using Fn = Fn_m_ActivityHotDataListSortComparer; };
    ::System::Int32 m_ActivityHotDataListSortComparer(::RPG::Client::IActivityHotData* a1, ::RPG::Client::IActivityHotData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_ACTIVITYHOTDATALISTSORTCOMPARER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IActivityHotData*, ::RPG::Client::IActivityHotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_ACTIVITYHOTDATALISTSORTCOMPARER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncActivityHotDatas = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*);
    struct Hook_m_SyncActivityHotDatas { static constexpr ::std::uintptr_t rva = 0xD66BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncActivityHotDatas"; using Fn = Fn_m_SyncActivityHotDatas; };
    ::System::Void m_SyncActivityHotDatas(::Il2CppObject* a1, ::Il2CppList<::RPG::Client::IActivityHotData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_SYNCACTIVITYHOTDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_SYNCACTIVITYHOTDATAS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncActivityHotVersionDatas = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*);
    struct Hook_m_SyncActivityHotVersionDatas { static constexpr ::std::uintptr_t rva = 0xD66C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncActivityHotVersionDatas"; using Fn = Fn_m_SyncActivityHotVersionDatas; };
    ::System::Void m_SyncActivityHotVersionDatas(::Il2CppObject* a1, ::Il2CppList<::RPG::Client::IActivityHotData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_SYNCACTIVITYHOTVERSIONDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_SYNCACTIVITYHOTVERSIONDATAS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_MergeHotVersionDatas = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*);
    struct Hook_m_MergeHotVersionDatas { static constexpr ::std::uintptr_t rva = 0xD667420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MergeHotVersionDatas"; using Fn = Fn_m_MergeHotVersionDatas; };
    ::System::Void m_MergeHotVersionDatas(::Il2CppList<::RPG::Client::IActivityHotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_MERGEHOTVERSIONDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_MERGEHOTVERSIONDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD66CD20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetActivityHotDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetActivityHotDataScRsp { static constexpr ::std::uintptr_t rva = 0xD66CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetActivityHotDataScRsp"; using Fn = Fn_m_OnGetActivityHotDataScRsp; };
    ::System::Void m_OnGetActivityHotDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_ONGETACTIVITYHOTDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_ONGETACTIVITYHOTDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IntroID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_IntroID { static constexpr ::std::uintptr_t rva = 0xD66CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntroID"; using Fn = Fn_get_IntroID; };
    static ::System::UInt32 get_IntroID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_GET_INTROID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_GET_INTROID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_Init_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xD66D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_0"; using Fn = Fn_m_Init_b_u_1_0; };
    ::System::Void m_Init_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_INIT_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_INIT_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHotModule) == 0x28, "ActivityHotModule size mismatch");
static_assert(offsetof(ActivityHotModule, m_WaitServerSyncPromise) == 0x10, "ActivityHotModule.m_WaitServerSyncPromise offset mismatch");
static_assert(offsetof(ActivityHotModule, m_ActivityIDToTotalHCoinCounts) == 0x18, "ActivityHotModule.m_ActivityIDToTotalHCoinCounts offset mismatch");
static_assert(offsetof(ActivityHotModule, m_ExtraCoreRewardDataCacheList) == 0x20, "ActivityHotModule.m_ExtraCoreRewardDataCacheList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
