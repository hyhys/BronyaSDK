#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ACTIVITYACTIVEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD560150)
#define RPG_CLIENT_ACTIVITYACTIVEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD55F120)
#define RPG_CLIENT_ACTIVITYACTIVEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xD55F200)
#define RPG_CLIENT_ACTIVITYACTIVEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD55F250)
#define RPG_CLIENT_ACTIVITYACTIVEMODULE_SENDACTIVITYDATAREQUEST_OFFSET UNITYSDK_OFFSET(0xD55EBF0)
#define RPG_CLIENT_ACTIVITYACTIVEMODULE_SENDTAKEREWARDREQUEST_OFFSET UNITYSDK_OFFSET(0xD55F480)
#define RPG_CLIENT_ACTIVITYACTIVEMODULE_GETACTIVEACTIVITYDATABYACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD55ECD0)
#define RPG_CLIENT_ACTIVITYACTIVEMODULE_ONGETACTIVEACTIVITYDATASCRSP_OFFSET UNITYSDK_OFFSET(0xD55F5C0)
#define RPG_CLIENT_ACTIVITYACTIVEMODULE_SYNCACTIVEACTIVITYDATALIST_OFFSET UNITYSDK_OFFSET(0xD55F640)
#define RPG_CLIENT_ACTIVITYACTIVEMODULE_ONTAKEACTIVEACTIVITYREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xD55FD60)
#define RPG_CLIENT_ACTIVITYACTIVEMODULE_NOTIFYACTIVITYREWARD_OFFSET UNITYSDK_OFFSET(0xD55FF00)
#define RPG_CLIENT_ACTIVITYACTIVEMODULE_ONACTIVEACTIVITYDATACHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD5600D0)
#define RPG_CLIENT_ACTIVITYACTIVEMODULE_SYNCACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD55FDE0)
#define RPG_CLIENT_ACTIVITYACTIVEMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD55EB70)

namespace RPG::Client {
namespace offsets {
struct ActivityActiveModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63941u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActiveActivityDataList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD560150u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD55F120u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xD55F200u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD55F250u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_SendActivityDataRequest = 0xD55EBF0u;
    static constexpr ::std::uintptr_t kRva_SendTakeRewardRequest = 0xD55F480u;
    static constexpr ::std::uintptr_t kRva_GetActiveActivityDataByActivityID = 0xD55ECD0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetActiveActivityDataScRsp = 0xD55F5C0u;
    static constexpr ::std::uintptr_t kRva_m_SyncActiveActivityDataList = 0xD55F640u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeActiveActivityRewardScRsp = 0xD55FD60u;
    static constexpr ::std::uintptr_t kRva_m_NotifyActivityReward = 0xD55FF00u;
    static constexpr ::std::uintptr_t kRva_m_OnActiveActivityDataChangeScNotify = 0xD5600D0u;
    static constexpr ::std::uintptr_t kRva_m_SyncActivityData = 0xD55FDE0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xD55EB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityActiveModule_TypeDefinitionIndex = 63941u;
#pragma pack(push, 1)
class ActivityActiveModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::ActivityActiveModule__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::ActivityActiveModule__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::ActivityActiveModule__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass7_1 = ::RPG::Client::ActivityActiveModule__u_u_c_u_DisplayClass7_1;
    ::Il2CppList<::RPG::Client::ActiveActivityData*>* m_ActiveActivityDataList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD560150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYACTIVEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYACTIVEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD55F120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYACTIVEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYACTIVEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xD55F200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYACTIVEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYACTIVEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD55F250u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYACTIVEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYACTIVEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_SendActivityDataRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendActivityDataRequest { static constexpr ::std::uintptr_t rva = 0xD55EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendActivityDataRequest"; using Fn = Fn_SendActivityDataRequest; };
    ::System::Void SendActivityDataRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYACTIVEMODULE_SENDACTIVITYDATAREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYACTIVEMODULE_SENDACTIVITYDATAREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendTakeRewardRequest = ::System::Void (*)(void*, ::RPG::Client::ActiveActivityData*, const ::MethodInfo*);
    struct Hook_SendTakeRewardRequest { static constexpr ::std::uintptr_t rva = 0xD55F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTakeRewardRequest"; using Fn = Fn_SendTakeRewardRequest; };
    ::System::Void SendTakeRewardRequest(::RPG::Client::ActiveActivityData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYACTIVEMODULE_SENDTAKEREWARDREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActiveActivityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYACTIVEMODULE_SENDTAKEREWARDREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActiveActivityDataByActivityID = ::RPG::Client::ActiveActivityData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActiveActivityDataByActivityID { static constexpr ::std::uintptr_t rva = 0xD55ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveActivityDataByActivityID"; using Fn = Fn_GetActiveActivityDataByActivityID; };
    ::RPG::Client::ActiveActivityData* GetActiveActivityDataByActivityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYACTIVEMODULE_GETACTIVEACTIVITYDATABYACTIVITYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActiveActivityData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYACTIVEMODULE_GETACTIVEACTIVITYDATABYACTIVITYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetActiveActivityDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetActiveActivityDataScRsp { static constexpr ::std::uintptr_t rva = 0xD55F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetActiveActivityDataScRsp"; using Fn = Fn_m_OnGetActiveActivityDataScRsp; };
    ::System::Void m_OnGetActiveActivityDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYACTIVEMODULE_ONGETACTIVEACTIVITYDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYACTIVEMODULE_ONGETACTIVEACTIVITYDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncActiveActivityDataList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncActiveActivityDataList { static constexpr ::std::uintptr_t rva = 0xD55F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncActiveActivityDataList"; using Fn = Fn_m_SyncActiveActivityDataList; };
    ::System::Void m_SyncActiveActivityDataList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYACTIVEMODULE_SYNCACTIVEACTIVITYDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYACTIVEMODULE_SYNCACTIVEACTIVITYDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTakeActiveActivityRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeActiveActivityRewardScRsp { static constexpr ::std::uintptr_t rva = 0xD55FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeActiveActivityRewardScRsp"; using Fn = Fn_m_OnTakeActiveActivityRewardScRsp; };
    ::System::Void m_OnTakeActiveActivityRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYACTIVEMODULE_ONTAKEACTIVEACTIVITYREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYACTIVEMODULE_ONTAKEACTIVEACTIVITYREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_NotifyActivityReward = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_m_NotifyActivityReward { static constexpr ::std::uintptr_t rva = 0xD55FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyActivityReward"; using Fn = Fn_m_NotifyActivityReward; };
    ::System::Void m_NotifyActivityReward(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYACTIVEMODULE_NOTIFYACTIVITYREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYACTIVEMODULE_NOTIFYACTIVITYREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnActiveActivityDataChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnActiveActivityDataChangeScNotify { static constexpr ::std::uintptr_t rva = 0xD5600D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActiveActivityDataChangeScNotify"; using Fn = Fn_m_OnActiveActivityDataChangeScNotify; };
    ::System::Void m_OnActiveActivityDataChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYACTIVEMODULE_ONACTIVEACTIVITYDATACHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYACTIVEMODULE_ONACTIVEACTIVITYDATACHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncActivityData = ::System::Void (*)(void*, ::IKCDOOFJDKO*, const ::MethodInfo*);
    struct Hook_m_SyncActivityData { static constexpr ::std::uintptr_t rva = 0xD55FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncActivityData"; using Fn = Fn_m_SyncActivityData; };
    ::System::Void m_SyncActivityData(::IKCDOOFJDKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYACTIVEMODULE_SYNCACTIVITYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKCDOOFJDKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYACTIVEMODULE_SYNCACTIVITYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::ActivityActiveModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xD55EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::ActivityActiveModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYACTIVEMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityActiveModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYACTIVEMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityActiveModule) == 0x18, "ActivityActiveModule size mismatch");
static_assert(offsetof(ActivityActiveModule, m_ActiveActivityDataList) == 0x10, "ActivityActiveModule.m_ActiveActivityDataList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
