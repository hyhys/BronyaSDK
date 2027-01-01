#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2ACF30)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXT_SETCURRENTCALLCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2ACF40)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXT_SETLOGICALCALLCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2ACF50)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXT_LOGICALGETDATA_OFFSET UNITYSDK_OFFSET(0x1E2AD030)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXT_LOGICALSETDATA_OFFSET UNITYSDK_OFFSET(0x1E2AD0F0)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct CallContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1290u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2ACF30u;
    static constexpr ::std::uintptr_t kRva_SetCurrentCallContext = 0x1E2ACF40u;
    static constexpr ::std::uintptr_t kRva_SetLogicalCallContext = 0x1E2ACF50u;
    static constexpr ::std::uintptr_t kRva_LogicalGetData = 0x1E2AD030u;
    static constexpr ::std::uintptr_t kRva_LogicalSetData = 0x1E2AD0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CallContext_TypeDefinitionIndex = 1290u;
#pragma pack(push, 1)
class CallContext : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2ACF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurrentCallContext = ::Il2CppObject* (*)(::System::Runtime::Remoting::Messaging::LogicalCallContext*, const ::MethodInfo*);
    struct Hook_SetCurrentCallContext { static constexpr ::std::uintptr_t rva = 0x1E2ACF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentCallContext"; using Fn = Fn_SetCurrentCallContext; };
    static ::Il2CppObject* SetCurrentCallContext(::System::Runtime::Remoting::Messaging::LogicalCallContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXT_SETCURRENTCALLCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Runtime::Remoting::Messaging::LogicalCallContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXT_SETCURRENTCALLCONTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetLogicalCallContext = ::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(::System::Runtime::Remoting::Messaging::LogicalCallContext*, const ::MethodInfo*);
    struct Hook_SetLogicalCallContext { static constexpr ::std::uintptr_t rva = 0x1E2ACF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLogicalCallContext"; using Fn = Fn_SetLogicalCallContext; };
    static ::System::Runtime::Remoting::Messaging::LogicalCallContext* SetLogicalCallContext(::System::Runtime::Remoting::Messaging::LogicalCallContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXT_SETLOGICALCALLCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(::System::Runtime::Remoting::Messaging::LogicalCallContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXT_SETLOGICALCALLCONTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogicalGetData = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogicalGetData { static constexpr ::std::uintptr_t rva = 0x1E2AD030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogicalGetData"; using Fn = Fn_LogicalGetData; };
    static ::Il2CppObject* LogicalGetData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXT_LOGICALGETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXT_LOGICALGETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogicalSetData = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LogicalSetData { static constexpr ::std::uintptr_t rva = 0x1E2AD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogicalSetData"; using Fn = Fn_LogicalSetData; };
    static ::System::Void LogicalSetData(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXT_LOGICALSETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXT_LOGICALSETDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CallContext) == 0x10, "CallContext size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
