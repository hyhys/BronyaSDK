#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETREWARDAVATARITEMID_OFFSET UNITYSDK_OFFSET(0xD50A3D0)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_REQINDEX_OFFSET UNITYSDK_OFFSET(0xD50A4B0)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_STARTAUTOREFRESH_OFFSET UNITYSDK_OFFSET(0xD50A630)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_STOPAUTOREFRESH_OFFSET UNITYSDK_OFFSET(0xD50A730)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_HASINDEXDATA_OFFSET UNITYSDK_OFFSET(0xD50A8B0)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETPHASE_OFFSET UNITYSDK_OFFSET(0xD50AA00)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_ISACTIVITYSTARTED_OFFSET UNITYSDK_OFFSET(0xD50AB60)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETGAMESTARTTARGETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD50AC60)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETNEXTPHASETARGETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD50AD60)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETNEXTPHASEREMAINSECONDS_OFFSET UNITYSDK_OFFSET(0xD50AE60)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_ISRESERVED_OFFSET UNITYSDK_OFFSET(0xD50B020)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETFPSTATUS_OFFSET UNITYSDK_OFFSET(0xD50B180)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_ISINQUEUE_OFFSET UNITYSDK_OFFSET(0xD50B2E0)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_ISRELEASED_OFFSET UNITYSDK_OFFSET(0xD50B440)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETQUEUEPOSITION_OFFSET UNITYSDK_OFFSET(0xD50B5B0)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETTOTALQUEUECOUNT_OFFSET UNITYSDK_OFFSET(0xD50B6C0)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETQUEUELOAD_OFFSET UNITYSDK_OFFSET(0xD50B7D0)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETEXPECTEDQUEUETIME_OFFSET UNITYSDK_OFFSET(0xD50B930)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETAID_OFFSET UNITYSDK_OFFSET(0xD50BA90)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETH5URL_OFFSET UNITYSDK_OFFSET(0xD50BBF0)
#define RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_OPENH5_OFFSET UNITYSDK_OFFSET(0xD50BFD0)

namespace RPG::Client {
namespace offsets {
struct AIPartyActivityPanelBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63903u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetRewardAvatarItemID = 0xD50A3D0u;
    static constexpr ::std::uintptr_t kRva_ReqIndex = 0xD50A4B0u;
    static constexpr ::std::uintptr_t kRva_StartAutoRefresh = 0xD50A630u;
    static constexpr ::std::uintptr_t kRva_StopAutoRefresh = 0xD50A730u;
    static constexpr ::std::uintptr_t kRva_HasIndexData = 0xD50A8B0u;
    static constexpr ::std::uintptr_t kRva_GetPhase = 0xD50AA00u;
    static constexpr ::std::uintptr_t kRva_IsActivityStarted = 0xD50AB60u;
    static constexpr ::std::uintptr_t kRva_GetGameStartTargetTimeStamp = 0xD50AC60u;
    static constexpr ::std::uintptr_t kRva_GetNextPhaseTargetTimeStamp = 0xD50AD60u;
    static constexpr ::std::uintptr_t kRva_GetNextPhaseRemainSeconds = 0xD50AE60u;
    static constexpr ::std::uintptr_t kRva_IsReserved = 0xD50B020u;
    static constexpr ::std::uintptr_t kRva_GetFPStatus = 0xD50B180u;
    static constexpr ::std::uintptr_t kRva_IsInQueue = 0xD50B2E0u;
    static constexpr ::std::uintptr_t kRva_IsReleased = 0xD50B440u;
    static constexpr ::std::uintptr_t kRva_GetQueuePosition = 0xD50B5B0u;
    static constexpr ::std::uintptr_t kRva_GetTotalQueueCount = 0xD50B6C0u;
    static constexpr ::std::uintptr_t kRva_GetQueueLoad = 0xD50B7D0u;
    static constexpr ::std::uintptr_t kRva_GetExpectedQueueTime = 0xD50B930u;
    static constexpr ::std::uintptr_t kRva_GetAID = 0xD50BA90u;
    static constexpr ::std::uintptr_t kRva_GetH5URL = 0xD50BBF0u;
    static constexpr ::std::uintptr_t kRva_OpenH5 = 0xD50BFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIPartyActivityPanelBridge_TypeDefinitionIndex = 63903u;
#pragma pack(push, 1)
class AIPartyActivityPanelBridge : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetRewardAvatarItemID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetRewardAvatarItemID { static constexpr ::std::uintptr_t rva = 0xD50A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardAvatarItemID"; using Fn = Fn_GetRewardAvatarItemID; };
    static ::System::UInt32 GetRewardAvatarItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETREWARDAVATARITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETREWARDAVATARITEMID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ReqIndex = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReqIndex { static constexpr ::std::uintptr_t rva = 0xD50A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReqIndex"; using Fn = Fn_ReqIndex; };
    static ::System::Void ReqIndex(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_REQINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_REQINDEX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartAutoRefresh = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_StartAutoRefresh { static constexpr ::std::uintptr_t rva = 0xD50A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAutoRefresh"; using Fn = Fn_StartAutoRefresh; };
    static ::System::Void StartAutoRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_STARTAUTOREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_STARTAUTOREFRESH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StopAutoRefresh = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StopAutoRefresh { static constexpr ::std::uintptr_t rva = 0xD50A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAutoRefresh"; using Fn = Fn_StopAutoRefresh; };
    static ::System::Void StopAutoRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_STOPAUTOREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_STOPAUTOREFRESH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HasIndexData = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasIndexData { static constexpr ::std::uintptr_t rva = 0xD50A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasIndexData"; using Fn = Fn_HasIndexData; };
    static ::System::Boolean HasIndexData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_HASINDEXDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_HASINDEXDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPhase = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetPhase { static constexpr ::std::uintptr_t rva = 0xD50AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhase"; using Fn = Fn_GetPhase; };
    static ::System::Int32 GetPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETPHASE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsActivityStarted = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsActivityStarted { static constexpr ::std::uintptr_t rva = 0xD50AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActivityStarted"; using Fn = Fn_IsActivityStarted; };
    static ::System::Boolean IsActivityStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_ISACTIVITYSTARTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_ISACTIVITYSTARTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGameStartTargetTimeStamp = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetGameStartTargetTimeStamp { static constexpr ::std::uintptr_t rva = 0xD50AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameStartTargetTimeStamp"; using Fn = Fn_GetGameStartTargetTimeStamp; };
    static ::System::UInt32 GetGameStartTargetTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETGAMESTARTTARGETTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETGAMESTARTTARGETTIMESTAMP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNextPhaseTargetTimeStamp = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetNextPhaseTargetTimeStamp { static constexpr ::std::uintptr_t rva = 0xD50AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextPhaseTargetTimeStamp"; using Fn = Fn_GetNextPhaseTargetTimeStamp; };
    static ::System::UInt32 GetNextPhaseTargetTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETNEXTPHASETARGETTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETNEXTPHASETARGETTIMESTAMP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNextPhaseRemainSeconds = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GetNextPhaseRemainSeconds { static constexpr ::std::uintptr_t rva = 0xD50AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextPhaseRemainSeconds"; using Fn = Fn_GetNextPhaseRemainSeconds; };
    static ::System::Int64 GetNextPhaseRemainSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETNEXTPHASEREMAINSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETNEXTPHASEREMAINSECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsReserved = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsReserved { static constexpr ::std::uintptr_t rva = 0xD50B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReserved"; using Fn = Fn_IsReserved; };
    static ::System::Boolean IsReserved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_ISRESERVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_ISRESERVED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFPStatus = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetFPStatus { static constexpr ::std::uintptr_t rva = 0xD50B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFPStatus"; using Fn = Fn_GetFPStatus; };
    static ::System::Int32 GetFPStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETFPSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETFPSTATUS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInQueue = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInQueue { static constexpr ::std::uintptr_t rva = 0xD50B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInQueue"; using Fn = Fn_IsInQueue; };
    static ::System::Boolean IsInQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_ISINQUEUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_ISINQUEUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsReleased = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsReleased { static constexpr ::std::uintptr_t rva = 0xD50B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReleased"; using Fn = Fn_IsReleased; };
    static ::System::Boolean IsReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_ISRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_ISRELEASED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetQueuePosition = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GetQueuePosition { static constexpr ::std::uintptr_t rva = 0xD50B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQueuePosition"; using Fn = Fn_GetQueuePosition; };
    static ::System::Int64 GetQueuePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETQUEUEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETQUEUEPOSITION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTotalQueueCount = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GetTotalQueueCount { static constexpr ::std::uintptr_t rva = 0xD50B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalQueueCount"; using Fn = Fn_GetTotalQueueCount; };
    static ::System::Int64 GetTotalQueueCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETTOTALQUEUECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETTOTALQUEUECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetQueueLoad = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetQueueLoad { static constexpr ::std::uintptr_t rva = 0xD50B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQueueLoad"; using Fn = Fn_GetQueueLoad; };
    static ::System::Int32 GetQueueLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETQUEUELOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETQUEUELOAD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetExpectedQueueTime = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GetExpectedQueueTime { static constexpr ::std::uintptr_t rva = 0xD50B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExpectedQueueTime"; using Fn = Fn_GetExpectedQueueTime; };
    static ::System::Int64 GetExpectedQueueTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETEXPECTEDQUEUETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETEXPECTEDQUEUETIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAID = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GetAID { static constexpr ::std::uintptr_t rva = 0xD50BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAID"; using Fn = Fn_GetAID; };
    static ::System::Int64 GetAID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETAID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetH5URL = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetH5URL { static constexpr ::std::uintptr_t rva = 0xD50BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetH5URL"; using Fn = Fn_GetH5URL; };
    static ::System::String* GetH5URL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETH5URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_GETH5URL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OpenH5 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OpenH5 { static constexpr ::std::uintptr_t rva = 0xD50BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenH5"; using Fn = Fn_OpenH5; };
    static ::System::Void OpenH5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_OPENH5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELBRIDGE_OPENH5_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIPartyActivityPanelBridge) == 0x10, "AIPartyActivityPanelBridge size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
