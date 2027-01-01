#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2B12A0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_ARGCOUNT_OFFSET UNITYSDK_OFFSET(0x1E2B12B0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_ARGS_OFFSET UNITYSDK_OFFSET(0x1E2B12C0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_METHODBASE_OFFSET UNITYSDK_OFFSET(0x1E2B12D0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_METHODNAME_OFFSET UNITYSDK_OFFSET(0x1E2B12E0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_METHODSIGNATURE_OFFSET UNITYSDK_OFFSET(0x1E2B12F0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E2B1300)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x1E2B1310)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_URI_OFFSET UNITYSDK_OFFSET(0x1E2B1320)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GETARG_OFFSET UNITYSDK_OFFSET(0x1E2B1330)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_LOGICALCALLCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2B1340)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct ErrorMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1311u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__uri = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2B12A0u;
    static constexpr ::std::uintptr_t kRva_get_ArgCount = 0x1E2B12B0u;
    static constexpr int kSlot_get_ArgCount = 4;
    static constexpr ::std::uintptr_t kRva_get_Args = 0x1E2B12C0u;
    static constexpr int kSlot_get_Args = 5;
    static constexpr ::std::uintptr_t kRva_get_MethodBase = 0x1E2B12D0u;
    static constexpr int kSlot_get_MethodBase = 7;
    static constexpr ::std::uintptr_t kRva_get_MethodName = 0x1E2B12E0u;
    static constexpr int kSlot_get_MethodName = 8;
    static constexpr ::std::uintptr_t kRva_get_MethodSignature = 0x1E2B12F0u;
    static constexpr int kSlot_get_MethodSignature = 9;
    static constexpr ::std::uintptr_t kRva_get_Properties = 0x1E2B1300u;
    static constexpr int kSlot_get_Properties = 14;
    static constexpr ::std::uintptr_t kRva_get_TypeName = 0x1E2B1310u;
    static constexpr int kSlot_get_TypeName = 10;
    static constexpr ::std::uintptr_t kRva_get_Uri = 0x1E2B1320u;
    static constexpr int kSlot_get_Uri = 11;
    static constexpr ::std::uintptr_t kRva_GetArg = 0x1E2B1330u;
    static constexpr int kSlot_GetArg = 12;
    static constexpr ::std::uintptr_t kRva_get_LogicalCallContext = 0x1E2B1340u;
    static constexpr int kSlot_get_LogicalCallContext = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ErrorMessage_TypeDefinitionIndex = 1311u;
#pragma pack(push, 1)
class ErrorMessage : public ::Il2CppObject {
public:
    ::System::String* _uri; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2B12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArgCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArgCount { static constexpr ::std::uintptr_t rva = 0x1E2B12B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ArgCount"; using Fn = Fn_get_ArgCount; };
    ::System::Int32 get_ArgCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_ARGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_ARGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ArgCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Args = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Args { static constexpr ::std::uintptr_t rva = 0x1E2B12C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Args"; using Fn = Fn_get_Args; };
    ::Il2CppArray<::Il2CppObject*>* get_Args(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_ARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_ARGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_get_Args() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MethodBase = ::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodBase { static constexpr ::std::uintptr_t rva = 0x1E2B12D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MethodBase"; using Fn = Fn_get_MethodBase; };
    ::System::Reflection::MethodBase* get_MethodBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_METHODBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_METHODBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodBase* CallVirtual_get_MethodBase() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodBase*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_MethodName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodName { static constexpr ::std::uintptr_t rva = 0x1E2B12E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_MethodName"; using Fn = Fn_get_MethodName; };
    ::System::String* get_MethodName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_METHODNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_METHODNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MethodName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_MethodSignature = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodSignature { static constexpr ::std::uintptr_t rva = 0x1E2B12F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_MethodSignature"; using Fn = Fn_get_MethodSignature; };
    ::Il2CppObject* get_MethodSignature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_METHODSIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_METHODSIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MethodSignature() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Properties = ::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Properties { static constexpr ::std::uintptr_t rva = 0x1E2B1300u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Properties"; using Fn = Fn_get_Properties; };
    ::System::Collections::IDictionary* get_Properties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_PROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_PROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IDictionary* CallVirtual_get_Properties() {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionary*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_TypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeName { static constexpr ::std::uintptr_t rva = 0x1E2B1310u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_TypeName"; using Fn = Fn_get_TypeName; };
    ::System::String* get_TypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_TYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_TYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Uri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uri { static constexpr ::std::uintptr_t rva = 0x1E2B1320u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Uri"; using Fn = Fn_get_Uri; };
    ::System::String* get_Uri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_URI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_URI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Uri() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetArg = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetArg { static constexpr ::std::uintptr_t rva = 0x1E2B1330u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetArg"; using Fn = Fn_GetArg; };
    ::Il2CppObject* GetArg(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GETARG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GETARG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetArg(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_LogicalCallContext = ::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicalCallContext { static constexpr ::std::uintptr_t rva = 0x1E2B1340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_LogicalCallContext"; using Fn = Fn_get_LogicalCallContext; };
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* get_LogicalCallContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_LOGICALCALLCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ERRORMESSAGE_GET_LOGICALCALLCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* CallVirtual_get_LogicalCallContext() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::LogicalCallContext*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ErrorMessage) == 0x18, "ErrorMessage size mismatch");
static_assert(offsetof(ErrorMessage, _uri) == 0x10, "ErrorMessage._uri offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
