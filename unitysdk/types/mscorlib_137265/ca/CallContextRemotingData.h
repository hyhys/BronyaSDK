#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXTREMOTINGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2AD520)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXTREMOTINGDATA_GET_LOGICALCALLID_OFFSET UNITYSDK_OFFSET(0x1E2AD490)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXTREMOTINGDATA_SET_LOGICALCALLID_OFFSET UNITYSDK_OFFSET(0x1E2AD4A0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXTREMOTINGDATA_GET_HASINFO_OFFSET UNITYSDK_OFFSET(0x1E2AD4B0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXTREMOTINGDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x1E2AD4C0)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct CallContextRemotingData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1295u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__logicalCallID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2AD520u;
    static constexpr ::std::uintptr_t kRva_get_LogicalCallID = 0x1E2AD490u;
    static constexpr ::std::uintptr_t kRva_set_LogicalCallID = 0x1E2AD4A0u;
    static constexpr ::std::uintptr_t kRva_get_HasInfo = 0x1E2AD4B0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E2AD4C0u;
    static constexpr int kSlot_Clone = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CallContextRemotingData_TypeDefinitionIndex = 1295u;
#pragma pack(push, 1)
class CallContextRemotingData : public ::Il2CppObject {
public:
    ::System::String* _logicalCallID; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2AD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXTREMOTINGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXTREMOTINGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LogicalCallID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicalCallID { static constexpr ::std::uintptr_t rva = 0x1E2AD490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogicalCallID"; using Fn = Fn_get_LogicalCallID; };
    ::System::String* get_LogicalCallID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXTREMOTINGDATA_GET_LOGICALCALLID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXTREMOTINGDATA_GET_LOGICALCALLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LogicalCallID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LogicalCallID { static constexpr ::std::uintptr_t rva = 0x1E2AD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogicalCallID"; using Fn = Fn_set_LogicalCallID; };
    ::System::Void set_LogicalCallID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXTREMOTINGDATA_SET_LOGICALCALLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXTREMOTINGDATA_SET_LOGICALCALLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInfo { static constexpr ::std::uintptr_t rva = 0x1E2AD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInfo"; using Fn = Fn_get_HasInfo; };
    ::System::Boolean get_HasInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXTREMOTINGDATA_GET_HASINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXTREMOTINGDATA_GET_HASINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E2AD4C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXTREMOTINGDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CALLCONTEXTREMOTINGDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CallContextRemotingData) == 0x18, "CallContextRemotingData size mismatch");
static_assert(offsetof(CallContextRemotingData, _logicalCallID) == 0x10, "CallContextRemotingData._logicalCallID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
