#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0x211BBE80)
#define SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_CALLSTACK_OFFSET UNITYSDK_OFFSET(0x211BBA00)
#define SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_LOGICALOPERATIONSTACK_OFFSET UNITYSDK_OFFSET(0x211BBA50)
#define SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_DATETIME_OFFSET UNITYSDK_OFFSET(0x211BBAE0)
#define SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_PROCESSID_OFFSET UNITYSDK_OFFSET(0x211BBB40)
#define SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_THREADID_OFFSET UNITYSDK_OFFSET(0x211BBB80)
#define SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x211BBCE0)
#define SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_INITPROCESSINFO_OFFSET UNITYSDK_OFFSET(0x211BBD50)
#define SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GETPROCESSID_OFFSET UNITYSDK_OFFSET(0x211BBB60)
#define SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GETTHREADID_OFFSET UNITYSDK_OFFSET(0x211BBC40)

namespace System::Diagnostics {
namespace offsets {
struct TraceEventCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2537u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stackTrace = 0x10u;
    static constexpr ::std::size_t kField_timeStamp = 0x18u;
    static constexpr ::std::size_t kField_dateTime = 0x20u;
    static constexpr ::std::uint32_t kStatic_processName = 0x3FE80u;
    static constexpr ::std::uint32_t kStatic_processId = 0xECF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211BBE80u;
    static constexpr ::std::uintptr_t kRva_get_Callstack = 0x211BBA00u;
    static constexpr ::std::uintptr_t kRva_get_LogicalOperationStack = 0x211BBA50u;
    static constexpr ::std::uintptr_t kRva_get_DateTime = 0x211BBAE0u;
    static constexpr ::std::uintptr_t kRva_get_ProcessId = 0x211BBB40u;
    static constexpr ::std::uintptr_t kRva_get_ThreadId = 0x211BBB80u;
    static constexpr ::std::uintptr_t kRva_get_Timestamp = 0x211BBCE0u;
    static constexpr ::std::uintptr_t kRva_InitProcessInfo = 0x211BBD50u;
    static constexpr ::std::uintptr_t kRva_GetProcessId = 0x211BBB60u;
    static constexpr ::std::uintptr_t kRva_GetThreadId = 0x211BBC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TraceEventCache_TypeDefinitionIndex = 2537u;
#pragma pack(push, 1)
class TraceEventCache : public ::Il2CppObject {
public:
    ::System::String* stackTrace; // 0x10
    ::System::Int64 timeStamp; // 0x18
    ::System::DateTime dateTime; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_processName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TraceEventCache_TypeDefinitionIndex, 0x3FE80u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_processId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TraceEventCache_TypeDefinitionIndex, 0xECF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211BBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Callstack = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Callstack { static constexpr ::std::uintptr_t rva = 0x211BBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Callstack"; using Fn = Fn_get_Callstack; };
    ::System::String* get_Callstack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_CALLSTACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_CALLSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LogicalOperationStack = ::System::Collections::Stack* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicalOperationStack { static constexpr ::std::uintptr_t rva = 0x211BBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogicalOperationStack"; using Fn = Fn_get_LogicalOperationStack; };
    ::System::Collections::Stack* get_LogicalOperationStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_LOGICALOPERATIONSTACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Stack* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_LOGICALOPERATIONSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DateTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateTime { static constexpr ::std::uintptr_t rva = 0x211BBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateTime"; using Fn = Fn_get_DateTime; };
    ::System::DateTime get_DateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_DATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_DATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProcessId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProcessId { static constexpr ::std::uintptr_t rva = 0x211BBB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProcessId"; using Fn = Fn_get_ProcessId; };
    ::System::Int32 get_ProcessId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_PROCESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_PROCESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ThreadId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThreadId { static constexpr ::std::uintptr_t rva = 0x211BBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThreadId"; using Fn = Fn_get_ThreadId; };
    ::System::String* get_ThreadId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_THREADID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_THREADID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Timestamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Timestamp { static constexpr ::std::uintptr_t rva = 0x211BBCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Timestamp"; using Fn = Fn_get_Timestamp; };
    ::System::Int64 get_Timestamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_TIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GET_TIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitProcessInfo = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitProcessInfo { static constexpr ::std::uintptr_t rva = 0x211BBD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitProcessInfo"; using Fn = Fn_InitProcessInfo; };
    static ::System::Void InitProcessInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_INITPROCESSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_INITPROCESSINFO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetProcessId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetProcessId { static constexpr ::std::uintptr_t rva = 0x211BBB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessId"; using Fn = Fn_GetProcessId; };
    static ::System::Int32 GetProcessId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GETPROCESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GETPROCESSID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetThreadId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetThreadId { static constexpr ::std::uintptr_t rva = 0x211BBC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetThreadId"; using Fn = Fn_GetThreadId; };
    static ::System::Int32 GetThreadId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GETTHREADID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACEEVENTCACHE_GETTHREADID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TraceEventCache) == 0x28, "TraceEventCache size mismatch");
static_assert(offsetof(TraceEventCache, stackTrace) == 0x10, "TraceEventCache.stackTrace offset mismatch");
static_assert(offsetof(TraceEventCache, timeStamp) == 0x18, "TraceEventCache.timeStamp offset mismatch");
static_assert(offsetof(TraceEventCache, dateTime) == 0x20, "TraceEventCache.dateTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
