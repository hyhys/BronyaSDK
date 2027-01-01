#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_SessionSyncInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_Viewport.h"

#define HOUDINIENGINEUNITY_HEU_SESSIONSYNCDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D921FC0)
#define HOUDINIENGINEUNITY_HEU_SESSIONSYNCDATA_GET_SYNCSTATUS_OFFSET UNITYSDK_OFFSET(0x1D9279E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONSYNCDATA_SET_SYNCSTATUS_OFFSET UNITYSDK_OFFSET(0x1D9279F0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_SessionSyncData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42223u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__status = 0x10u;
    static constexpr ::std::size_t kField__timeLastUpdate = 0x14u;
    static constexpr ::std::size_t kField__timeStartConnection = 0x18u;
    static constexpr ::std::size_t kField__newNodeName = 0x20u;
    static constexpr ::std::size_t kField__nodeTypeIndex = 0x28u;
    static constexpr ::std::size_t kField__validForConnection = 0x2Cu;
    static constexpr ::std::size_t kField__viewportHAPI = 0x30u;
    static constexpr ::std::size_t kField__viewportLocal = 0x48u;
    static constexpr ::std::size_t kField__viewportJustUpdated = 0x60u;
    static constexpr ::std::size_t kField__syncInfo = 0x61u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D921FC0u;
    static constexpr ::std::uintptr_t kRva_get_SyncStatus = 0x1D9279E0u;
    static constexpr ::std::uintptr_t kRva_set_SyncStatus = 0x1D9279F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_SessionSyncData_TypeDefinitionIndex = 42223u;
#pragma pack(push, 1)
class HEU_SessionSyncData : public ::Il2CppObject {
public:
    using Status = ::HoudiniEngineUnity::HEU_SessionSyncData__Status;
    ::System::Int32 _status; // 0x10
    ::System::Single _timeLastUpdate; // 0x14
    ::System::Single _timeStartConnection; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* _newNodeName; // 0x20
    ::System::Int32 _nodeTypeIndex; // 0x28
    ::System::Boolean _validForConnection; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::HoudiniEngineUnity::HAPI_Viewport _viewportHAPI; // 0x30
    ::HoudiniEngineUnity::HAPI_Viewport _viewportLocal; // 0x48
    ::System::Boolean _viewportJustUpdated; // 0x60
    ::HoudiniEngineUnity::HAPI_SessionSyncInfo _syncInfo; // 0x61
    ::std::uint8_t _tail_pad_0x63[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D921FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONSYNCDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONSYNCDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SyncStatus = ::HoudiniEngineUnity::HEU_SessionSyncData__Status (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncStatus { static constexpr ::std::uintptr_t rva = 0x1D9279E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SyncStatus"; using Fn = Fn_get_SyncStatus; };
    ::HoudiniEngineUnity::HEU_SessionSyncData__Status get_SyncStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONSYNCDATA_GET_SYNCSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionSyncData__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONSYNCDATA_GET_SYNCSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SyncStatus = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionSyncData__Status, const ::MethodInfo*);
    struct Hook_set_SyncStatus { static constexpr ::std::uintptr_t rva = 0x1D9279F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SyncStatus"; using Fn = Fn_set_SyncStatus; };
    ::System::Void set_SyncStatus(::HoudiniEngineUnity::HEU_SessionSyncData__Status a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONSYNCDATA_SET_SYNCSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionSyncData__Status, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONSYNCDATA_SET_SYNCSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_SessionSyncData) == 0x68, "HEU_SessionSyncData size mismatch");
static_assert(offsetof(HEU_SessionSyncData, _status) == 0x10, "HEU_SessionSyncData._status offset mismatch");
static_assert(offsetof(HEU_SessionSyncData, _timeLastUpdate) == 0x14, "HEU_SessionSyncData._timeLastUpdate offset mismatch");
static_assert(offsetof(HEU_SessionSyncData, _timeStartConnection) == 0x18, "HEU_SessionSyncData._timeStartConnection offset mismatch");
static_assert(offsetof(HEU_SessionSyncData, _newNodeName) == 0x20, "HEU_SessionSyncData._newNodeName offset mismatch");
static_assert(offsetof(HEU_SessionSyncData, _nodeTypeIndex) == 0x28, "HEU_SessionSyncData._nodeTypeIndex offset mismatch");
static_assert(offsetof(HEU_SessionSyncData, _validForConnection) == 0x2C, "HEU_SessionSyncData._validForConnection offset mismatch");
static_assert(offsetof(HEU_SessionSyncData, _viewportHAPI) == 0x30, "HEU_SessionSyncData._viewportHAPI offset mismatch");
static_assert(offsetof(HEU_SessionSyncData, _viewportLocal) == 0x48, "HEU_SessionSyncData._viewportLocal offset mismatch");
static_assert(offsetof(HEU_SessionSyncData, _viewportJustUpdated) == 0x60, "HEU_SessionSyncData._viewportJustUpdated offset mismatch");
static_assert(offsetof(HEU_SessionSyncData, _syncInfo) == 0x61, "HEU_SessionSyncData._syncInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
