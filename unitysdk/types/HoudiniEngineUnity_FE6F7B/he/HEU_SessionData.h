#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_Session.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_ThriftSharedMemoryBufferType.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/se/SessionConnectionState.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/se/SessionMode.h"

#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D922390)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D9223A0)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GETORCREATESESSIONSYNC_OFFSET UNITYSDK_OFFSET(0x1D921E80)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GETSESSIONSYNC_OFFSET UNITYSDK_OFFSET(0x1D9220B0)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_SETSESSIONSYNC_OFFSET UNITYSDK_OFFSET(0x1D9220C0)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SESSIONID_OFFSET UNITYSDK_OFFSET(0x1D9220D0)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SESSIONID_OFFSET UNITYSDK_OFFSET(0x1D9211C0)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_PROCESSID_OFFSET UNITYSDK_OFFSET(0x1D922130)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_PROCESSID_OFFSET UNITYSDK_OFFSET(0x1D922140)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SESSIONTYPE_OFFSET UNITYSDK_OFFSET(0x1D922150)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SESSIONTYPE_OFFSET UNITYSDK_OFFSET(0x1D922160)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x1D922170)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x1D922180)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_ISVALIDSESSIONID_OFFSET UNITYSDK_OFFSET(0x1D922190)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_PIPENAME_OFFSET UNITYSDK_OFFSET(0x1D9221A0)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_PIPENAME_OFFSET UNITYSDK_OFFSET(0x1D9221B0)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_PORT_OFFSET UNITYSDK_OFFSET(0x1D9221C0)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_PORT_OFFSET UNITYSDK_OFFSET(0x1D9221D0)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SHAREDMEMORYNAME_OFFSET UNITYSDK_OFFSET(0x1D9221E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SHAREDMEMORYNAME_OFFSET UNITYSDK_OFFSET(0x1D9221F0)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SHAREDMEMORYBUFFERTYPE_OFFSET UNITYSDK_OFFSET(0x1D922200)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SHAREDMEMORYBUFFERTYPE_OFFSET UNITYSDK_OFFSET(0x1D922210)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SHAREDMEMORYBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x1D922220)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SHAREDMEMORYBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x1D922230)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SESSIONCLASSTYPE_OFFSET UNITYSDK_OFFSET(0x1D922240)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SESSIONCLASSTYPE_OFFSET UNITYSDK_OFFSET(0x1D922290)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_ISDEFAULTSESSION_OFFSET UNITYSDK_OFFSET(0x1D922330)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_ISDEFAULTSESSION_OFFSET UNITYSDK_OFFSET(0x1D922340)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_ISSESSIONSYNC_OFFSET UNITYSDK_OFFSET(0x1D9209C0)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_THISCONNECTIONMODE_OFFSET UNITYSDK_OFFSET(0x1D922350)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_THISCONNECTIONMODE_OFFSET UNITYSDK_OFFSET(0x1D922360)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_THISSESSIONMODE_OFFSET UNITYSDK_OFFSET(0x1D922370)
#define HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_THISSESSIONMODE_OFFSET UNITYSDK_OFFSET(0x1D922380)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_SessionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42218u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HAPISession = 0x10u;
    static constexpr ::std::size_t kField__serverProcessID = 0x20u;
    static constexpr ::std::size_t kField__initialized = 0x24u;
    static constexpr ::std::size_t kField__pipeName = 0x28u;
    static constexpr ::std::size_t kField__port = 0x30u;
    static constexpr ::std::size_t kField__sharedMemoryName = 0x38u;
    static constexpr ::std::size_t kField__sharedMemoryBufferType = 0x40u;
    static constexpr ::std::size_t kField__sharedMemoryBufferSize = 0x44u;
    static constexpr ::std::size_t kField__sessionClassType = 0x48u;
    static constexpr ::std::size_t kField__isDefaultSession = 0x50u;
    static constexpr ::std::size_t kField__sessionSync = 0x58u;
    static constexpr ::std::size_t kField__connectionState = 0x60u;
    static constexpr ::std::size_t kField__sessionMode = 0x64u;
    static constexpr ::std::uint32_t kStatic_INVALID_SESSION_ID = 0x9050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D922390u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D9223A0u;
    static constexpr ::std::uintptr_t kRva_GetOrCreateSessionSync = 0x1D921E80u;
    static constexpr ::std::uintptr_t kRva_GetSessionSync = 0x1D9220B0u;
    static constexpr ::std::uintptr_t kRva_SetSessionSync = 0x1D9220C0u;
    static constexpr ::std::uintptr_t kRva_get_SessionID = 0x1D9220D0u;
    static constexpr ::std::uintptr_t kRva_set_SessionID = 0x1D9211C0u;
    static constexpr ::std::uintptr_t kRva_get_ProcessID = 0x1D922130u;
    static constexpr ::std::uintptr_t kRva_set_ProcessID = 0x1D922140u;
    static constexpr ::std::uintptr_t kRva_get_SessionType = 0x1D922150u;
    static constexpr ::std::uintptr_t kRva_set_SessionType = 0x1D922160u;
    static constexpr ::std::uintptr_t kRva_get_IsInitialized = 0x1D922170u;
    static constexpr ::std::uintptr_t kRva_set_IsInitialized = 0x1D922180u;
    static constexpr ::std::uintptr_t kRva_get_IsValidSessionID = 0x1D922190u;
    static constexpr ::std::uintptr_t kRva_get_PipeName = 0x1D9221A0u;
    static constexpr ::std::uintptr_t kRva_set_PipeName = 0x1D9221B0u;
    static constexpr ::std::uintptr_t kRva_get_Port = 0x1D9221C0u;
    static constexpr ::std::uintptr_t kRva_set_Port = 0x1D9221D0u;
    static constexpr ::std::uintptr_t kRva_get_SharedMemoryName = 0x1D9221E0u;
    static constexpr ::std::uintptr_t kRva_set_SharedMemoryName = 0x1D9221F0u;
    static constexpr ::std::uintptr_t kRva_get_SharedMemoryBufferType = 0x1D922200u;
    static constexpr ::std::uintptr_t kRva_set_SharedMemoryBufferType = 0x1D922210u;
    static constexpr ::std::uintptr_t kRva_get_SharedMemoryBufferSize = 0x1D922220u;
    static constexpr ::std::uintptr_t kRva_set_SharedMemoryBufferSize = 0x1D922230u;
    static constexpr ::std::uintptr_t kRva_get_SessionClassType = 0x1D922240u;
    static constexpr ::std::uintptr_t kRva_set_SessionClassType = 0x1D922290u;
    static constexpr ::std::uintptr_t kRva_get_IsDefaultSession = 0x1D922330u;
    static constexpr ::std::uintptr_t kRva_set_IsDefaultSession = 0x1D922340u;
    static constexpr ::std::uintptr_t kRva_get_IsSessionSync = 0x1D9209C0u;
    static constexpr ::std::uintptr_t kRva_get_ThisConnectionMode = 0x1D922350u;
    static constexpr ::std::uintptr_t kRva_set_ThisConnectionMode = 0x1D922360u;
    static constexpr ::std::uintptr_t kRva_get_ThisSessionMode = 0x1D922370u;
    static constexpr ::std::uintptr_t kRva_set_ThisSessionMode = 0x1D922380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_SessionData_TypeDefinitionIndex = 42218u;
#pragma pack(push, 1)
class HEU_SessionData : public ::Il2CppObject {
public:
    ::HoudiniEngineUnity::HAPI_Session m_HAPISession; // 0x10
    ::System::Int32 _serverProcessID; // 0x20
    ::System::Boolean _initialized; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::String* _pipeName; // 0x28
    ::System::Int32 _port; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* _sharedMemoryName; // 0x38
    ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType _sharedMemoryBufferType; // 0x40
    ::System::Int32 _sharedMemoryBufferSize; // 0x44
    ::System::String* _sessionClassType; // 0x48
    ::System::Boolean _isDefaultSession; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::HoudiniEngineUnity::HEU_SessionSyncData* _sessionSync; // 0x58
    ::HoudiniEngineUnity::SessionConnectionState _connectionState; // 0x60
    ::HoudiniEngineUnity::SessionMode _sessionMode; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int64* StaticGet_INVALID_SESSION_ID() noexcept {
        return reinterpret_cast<::System::Int64*>(::Il2CppClass::GetStaticFieldFromIndex(HEU_SessionData_TypeDefinitionIndex, 0x9050u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D922390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D9223A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetOrCreateSessionSync = ::HoudiniEngineUnity::HEU_SessionSyncData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOrCreateSessionSync { static constexpr ::std::uintptr_t rva = 0x1D921E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrCreateSessionSync"; using Fn = Fn_GetOrCreateSessionSync; };
    ::HoudiniEngineUnity::HEU_SessionSyncData* GetOrCreateSessionSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GETORCREATESESSIONSYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionSyncData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GETORCREATESESSIONSYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSessionSync = ::HoudiniEngineUnity::HEU_SessionSyncData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSessionSync { static constexpr ::std::uintptr_t rva = 0x1D9220B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSessionSync"; using Fn = Fn_GetSessionSync; };
    ::HoudiniEngineUnity::HEU_SessionSyncData* GetSessionSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GETSESSIONSYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionSyncData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GETSESSIONSYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSessionSync = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionSyncData*, const ::MethodInfo*);
    struct Hook_SetSessionSync { static constexpr ::std::uintptr_t rva = 0x1D9220C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSessionSync"; using Fn = Fn_SetSessionSync; };
    ::System::Void SetSessionSync(::HoudiniEngineUnity::HEU_SessionSyncData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_SETSESSIONSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionSyncData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_SETSESSIONSYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SessionID = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SessionID { static constexpr ::std::uintptr_t rva = 0x1D9220D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SessionID"; using Fn = Fn_get_SessionID; };
    ::System::Int64 get_SessionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SESSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SESSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SessionID = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_SessionID { static constexpr ::std::uintptr_t rva = 0x1D9211C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SessionID"; using Fn = Fn_set_SessionID; };
    ::System::Void set_SessionID(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SESSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SESSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProcessID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProcessID { static constexpr ::std::uintptr_t rva = 0x1D922130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProcessID"; using Fn = Fn_get_ProcessID; };
    ::System::Int32 get_ProcessID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_PROCESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_PROCESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProcessID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ProcessID { static constexpr ::std::uintptr_t rva = 0x1D922140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProcessID"; using Fn = Fn_set_ProcessID; };
    ::System::Void set_ProcessID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_PROCESSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_PROCESSID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SessionType = ::HoudiniEngineUnity::HAPI_SessionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SessionType { static constexpr ::std::uintptr_t rva = 0x1D922150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SessionType"; using Fn = Fn_get_SessionType; };
    ::HoudiniEngineUnity::HAPI_SessionType get_SessionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SESSIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_SessionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SESSIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SessionType = ::System::Void (*)(void*, ::HoudiniEngineUnity::HAPI_SessionType, const ::MethodInfo*);
    struct Hook_set_SessionType { static constexpr ::std::uintptr_t rva = 0x1D922160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SessionType"; using Fn = Fn_set_SessionType; };
    ::System::Void set_SessionType(::HoudiniEngineUnity::HAPI_SessionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SESSIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HAPI_SessionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SESSIONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitialized { static constexpr ::std::uintptr_t rva = 0x1D922170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitialized"; using Fn = Fn_get_IsInitialized; };
    ::System::Boolean get_IsInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInitialized = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInitialized { static constexpr ::std::uintptr_t rva = 0x1D922180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInitialized"; using Fn = Fn_set_IsInitialized; };
    ::System::Void set_IsInitialized(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_ISINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_ISINITIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValidSessionID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValidSessionID { static constexpr ::std::uintptr_t rva = 0x1D922190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValidSessionID"; using Fn = Fn_get_IsValidSessionID; };
    ::System::Boolean get_IsValidSessionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_ISVALIDSESSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_ISVALIDSESSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PipeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PipeName { static constexpr ::std::uintptr_t rva = 0x1D9221A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PipeName"; using Fn = Fn_get_PipeName; };
    ::System::String* get_PipeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_PIPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_PIPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PipeName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PipeName { static constexpr ::std::uintptr_t rva = 0x1D9221B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PipeName"; using Fn = Fn_set_PipeName; };
    ::System::Void set_PipeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_PIPENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_PIPENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Port = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Port { static constexpr ::std::uintptr_t rva = 0x1D9221C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Port"; using Fn = Fn_get_Port; };
    ::System::Int32 get_Port(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_PORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_PORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Port = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Port { static constexpr ::std::uintptr_t rva = 0x1D9221D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Port"; using Fn = Fn_set_Port; };
    ::System::Void set_Port(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_PORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_PORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SharedMemoryName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SharedMemoryName { static constexpr ::std::uintptr_t rva = 0x1D9221E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SharedMemoryName"; using Fn = Fn_get_SharedMemoryName; };
    ::System::String* get_SharedMemoryName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SHAREDMEMORYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SHAREDMEMORYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SharedMemoryName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SharedMemoryName { static constexpr ::std::uintptr_t rva = 0x1D9221F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SharedMemoryName"; using Fn = Fn_set_SharedMemoryName; };
    ::System::Void set_SharedMemoryName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SHAREDMEMORYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SHAREDMEMORYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SharedMemoryBufferType = ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SharedMemoryBufferType { static constexpr ::std::uintptr_t rva = 0x1D922200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SharedMemoryBufferType"; using Fn = Fn_get_SharedMemoryBufferType; };
    ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType get_SharedMemoryBufferType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SHAREDMEMORYBUFFERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SHAREDMEMORYBUFFERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SharedMemoryBufferType = ::System::Void (*)(void*, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType, const ::MethodInfo*);
    struct Hook_set_SharedMemoryBufferType { static constexpr ::std::uintptr_t rva = 0x1D922210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SharedMemoryBufferType"; using Fn = Fn_set_SharedMemoryBufferType; };
    ::System::Void set_SharedMemoryBufferType(::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SHAREDMEMORYBUFFERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SHAREDMEMORYBUFFERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SharedMemoryBufferSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SharedMemoryBufferSize { static constexpr ::std::uintptr_t rva = 0x1D922220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SharedMemoryBufferSize"; using Fn = Fn_get_SharedMemoryBufferSize; };
    ::System::Int32 get_SharedMemoryBufferSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SHAREDMEMORYBUFFERSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SHAREDMEMORYBUFFERSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SharedMemoryBufferSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SharedMemoryBufferSize { static constexpr ::std::uintptr_t rva = 0x1D922230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SharedMemoryBufferSize"; using Fn = Fn_set_SharedMemoryBufferSize; };
    ::System::Void set_SharedMemoryBufferSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SHAREDMEMORYBUFFERSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SHAREDMEMORYBUFFERSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SessionClassType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SessionClassType { static constexpr ::std::uintptr_t rva = 0x1D922240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SessionClassType"; using Fn = Fn_get_SessionClassType; };
    ::System::Type* get_SessionClassType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SESSIONCLASSTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_SESSIONCLASSTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SessionClassType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_SessionClassType { static constexpr ::std::uintptr_t rva = 0x1D922290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SessionClassType"; using Fn = Fn_set_SessionClassType; };
    ::System::Void set_SessionClassType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SESSIONCLASSTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_SESSIONCLASSTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDefaultSession = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefaultSession { static constexpr ::std::uintptr_t rva = 0x1D922330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDefaultSession"; using Fn = Fn_get_IsDefaultSession; };
    ::System::Boolean get_IsDefaultSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_ISDEFAULTSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_ISDEFAULTSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDefaultSession = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDefaultSession { static constexpr ::std::uintptr_t rva = 0x1D922340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDefaultSession"; using Fn = Fn_set_IsDefaultSession; };
    ::System::Void set_IsDefaultSession(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_ISDEFAULTSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_ISDEFAULTSESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSessionSync = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSessionSync { static constexpr ::std::uintptr_t rva = 0x1D9209C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSessionSync"; using Fn = Fn_get_IsSessionSync; };
    ::System::Boolean get_IsSessionSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_ISSESSIONSYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_ISSESSIONSYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ThisConnectionMode = ::HoudiniEngineUnity::SessionConnectionState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThisConnectionMode { static constexpr ::std::uintptr_t rva = 0x1D922350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThisConnectionMode"; using Fn = Fn_get_ThisConnectionMode; };
    ::HoudiniEngineUnity::SessionConnectionState get_ThisConnectionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_THISCONNECTIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::SessionConnectionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_THISCONNECTIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ThisConnectionMode = ::System::Void (*)(void*, ::HoudiniEngineUnity::SessionConnectionState, const ::MethodInfo*);
    struct Hook_set_ThisConnectionMode { static constexpr ::std::uintptr_t rva = 0x1D922360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ThisConnectionMode"; using Fn = Fn_set_ThisConnectionMode; };
    ::System::Void set_ThisConnectionMode(::HoudiniEngineUnity::SessionConnectionState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_THISCONNECTIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::SessionConnectionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_THISCONNECTIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ThisSessionMode = ::HoudiniEngineUnity::SessionMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThisSessionMode { static constexpr ::std::uintptr_t rva = 0x1D922370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThisSessionMode"; using Fn = Fn_get_ThisSessionMode; };
    ::HoudiniEngineUnity::SessionMode get_ThisSessionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_THISSESSIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::SessionMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_GET_THISSESSIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ThisSessionMode = ::System::Void (*)(void*, ::HoudiniEngineUnity::SessionMode, const ::MethodInfo*);
    struct Hook_set_ThisSessionMode { static constexpr ::std::uintptr_t rva = 0x1D922380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ThisSessionMode"; using Fn = Fn_set_ThisSessionMode; };
    ::System::Void set_ThisSessionMode(::HoudiniEngineUnity::SessionMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_THISSESSIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::SessionMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONDATA_SET_THISSESSIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_SessionData) == 0x68, "HEU_SessionData size mismatch");
static_assert(offsetof(HEU_SessionData, m_HAPISession) == 0x10, "HEU_SessionData.m_HAPISession offset mismatch");
static_assert(offsetof(HEU_SessionData, _serverProcessID) == 0x20, "HEU_SessionData._serverProcessID offset mismatch");
static_assert(offsetof(HEU_SessionData, _initialized) == 0x24, "HEU_SessionData._initialized offset mismatch");
static_assert(offsetof(HEU_SessionData, _pipeName) == 0x28, "HEU_SessionData._pipeName offset mismatch");
static_assert(offsetof(HEU_SessionData, _port) == 0x30, "HEU_SessionData._port offset mismatch");
static_assert(offsetof(HEU_SessionData, _sharedMemoryName) == 0x38, "HEU_SessionData._sharedMemoryName offset mismatch");
static_assert(offsetof(HEU_SessionData, _sharedMemoryBufferType) == 0x40, "HEU_SessionData._sharedMemoryBufferType offset mismatch");
static_assert(offsetof(HEU_SessionData, _sharedMemoryBufferSize) == 0x44, "HEU_SessionData._sharedMemoryBufferSize offset mismatch");
static_assert(offsetof(HEU_SessionData, _sessionClassType) == 0x48, "HEU_SessionData._sessionClassType offset mismatch");
static_assert(offsetof(HEU_SessionData, _isDefaultSession) == 0x50, "HEU_SessionData._isDefaultSession offset mismatch");
static_assert(offsetof(HEU_SessionData, _sessionSync) == 0x58, "HEU_SessionData._sessionSync offset mismatch");
static_assert(offsetof(HEU_SessionData, _connectionState) == 0x60, "HEU_SessionData._connectionState offset mismatch");
static_assert(offsetof(HEU_SessionData, _sessionMode) == 0x64, "HEU_SessionData._sessionMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
