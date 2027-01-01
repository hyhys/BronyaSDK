#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_EXECUTIONCONTEXT_READER_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_READER_DANGEROUSGETRAWEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x1D30)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x30F87D0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_READER_ISDEFAULTFTCONTEXT_OFFSET UNITYSDK_OFFSET(0x3EB3DE0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GET_ISFLOWSUPPRESSED_OFFSET UNITYSDK_OFFSET(0x3EB3EB0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GET_SYNCHRONIZATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x3EB3ED0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GET_SYNCHRONIZATIONCONTEXTNOFLOW_OFFSET UNITYSDK_OFFSET(0x3EB3EF0)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GET_LOGICALCALLCONTEXT_OFFSET UNITYSDK_OFFSET(0x3EB3F10)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GETLOCALVALUE_OFFSET UNITYSDK_OFFSET(0x3EB3F50)
#define SYSTEM_THREADING_EXECUTIONCONTEXT_READER_HASSAMELOCALVALUES_OFFSET UNITYSDK_OFFSET(0x3EB3FD0)

namespace System::Threading {
namespace offsets {
struct ExecutionContext__Reader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 833u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ec = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_DangerousGetRawExecutionContext = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_IsNull = 0x30F87D0u;
    static constexpr ::std::uintptr_t kRva_IsDefaultFTContext = 0x3EB3DE0u;
    static constexpr ::std::uintptr_t kRva_get_IsFlowSuppressed = 0x3EB3EB0u;
    static constexpr ::std::uintptr_t kRva_get_SynchronizationContext = 0x3EB3ED0u;
    static constexpr ::std::uintptr_t kRva_get_SynchronizationContextNoFlow = 0x3EB3EF0u;
    static constexpr ::std::uintptr_t kRva_get_LogicalCallContext = 0x3EB3F10u;
    static constexpr ::std::uintptr_t kRva_GetLocalValue = 0x3EB3F50u;
    static constexpr ::std::uintptr_t kRva_HasSameLocalValues = 0x3EB3FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExecutionContext__Reader_TypeDefinitionIndex = 833u;
#pragma pack(push, 1)
struct ExecutionContext__Reader {
    ::System::Threading::ExecutionContext* m_ec; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::ExecutionContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::ExecutionContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_READER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ExecutionContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_READER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DangerousGetRawExecutionContext = ::System::Threading::ExecutionContext* (*)(void*, const ::MethodInfo*);
    struct Hook_DangerousGetRawExecutionContext { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DangerousGetRawExecutionContext"; using Fn = Fn_DangerousGetRawExecutionContext; };
    ::System::Threading::ExecutionContext* DangerousGetRawExecutionContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_READER_DANGEROUSGETRAWEXECUTIONCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ExecutionContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_READER_DANGEROUSGETRAWEXECUTIONCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNull { static constexpr ::std::uintptr_t rva = 0x30F87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNull"; using Fn = Fn_get_IsNull; };
    ::System::Boolean get_IsNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GET_ISNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GET_ISNULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDefaultFTContext = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDefaultFTContext { static constexpr ::std::uintptr_t rva = 0x3EB3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDefaultFTContext"; using Fn = Fn_IsDefaultFTContext; };
    ::System::Boolean IsDefaultFTContext(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_READER_ISDEFAULTFTCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_READER_ISDEFAULTFTCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFlowSuppressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFlowSuppressed { static constexpr ::std::uintptr_t rva = 0x3EB3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFlowSuppressed"; using Fn = Fn_get_IsFlowSuppressed; };
    ::System::Boolean get_IsFlowSuppressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GET_ISFLOWSUPPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GET_ISFLOWSUPPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SynchronizationContext = ::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SynchronizationContext { static constexpr ::std::uintptr_t rva = 0x3EB3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SynchronizationContext"; using Fn = Fn_get_SynchronizationContext; };
    ::System::Threading::SynchronizationContext* get_SynchronizationContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GET_SYNCHRONIZATIONCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GET_SYNCHRONIZATIONCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SynchronizationContextNoFlow = ::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SynchronizationContextNoFlow { static constexpr ::std::uintptr_t rva = 0x3EB3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SynchronizationContextNoFlow"; using Fn = Fn_get_SynchronizationContextNoFlow; };
    ::System::Threading::SynchronizationContext* get_SynchronizationContextNoFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GET_SYNCHRONIZATIONCONTEXTNOFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GET_SYNCHRONIZATIONCONTEXTNOFLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_get_LogicalCallContext { static constexpr ::std::uintptr_t rva = 0x3EB3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogicalCallContext"; };
    template <typename _SdkRet = ::System::Runtime::Remoting::Messaging::LogicalCallContext__Reader>
    _SdkRet get_LogicalCallContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GET_LOGICALCALLCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GET_LOGICALCALLCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLocalValue = ::Il2CppObject* (*)(void*, ::System::Threading::IAsyncLocal*, const ::MethodInfo*);
    struct Hook_GetLocalValue { static constexpr ::std::uintptr_t rva = 0x3EB3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalValue"; using Fn = Fn_GetLocalValue; };
    ::Il2CppObject* GetLocalValue(::System::Threading::IAsyncLocal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GETLOCALVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::IAsyncLocal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_READER_GETLOCALVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSameLocalValues = ::System::Boolean (*)(void*, ::System::Threading::ExecutionContext*, const ::MethodInfo*);
    struct Hook_HasSameLocalValues { static constexpr ::std::uintptr_t rva = 0x3EB3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSameLocalValues"; using Fn = Fn_HasSameLocalValues; };
    ::System::Boolean HasSameLocalValues(::System::Threading::ExecutionContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXT_READER_HASSAMELOCALVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::ExecutionContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXT_READER_HASSAMELOCALVALUES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExecutionContext__Reader) == 0x8, "ExecutionContext__Reader size mismatch");
static_assert(offsetof(ExecutionContext__Reader, m_ec) == 0x0, "ExecutionContext__Reader.m_ec offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
