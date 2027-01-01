#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CallType.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2BA9C0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2BAA20)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E2BABD0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2BB6D0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_INITMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E2BA550)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GETMETHODINFO_OFFSET UNITYSDK_OFFSET(0x1E2BAB30)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E2BAC50)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_ARGCOUNT_OFFSET UNITYSDK_OFFSET(0x1E2BAD00)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_ARGS_OFFSET UNITYSDK_OFFSET(0x1E2BAE30)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_LOGICALCALLCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2BAE40)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_SET_LOGICALCALLCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2BAE50)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_METHODBASE_OFFSET UNITYSDK_OFFSET(0x1E2BAE60)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_METHODNAME_OFFSET UNITYSDK_OFFSET(0x1E2BAE70)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_METHODSIGNATURE_OFFSET UNITYSDK_OFFSET(0x1E2BAEE0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x1E2BB080)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_URI_OFFSET UNITYSDK_OFFSET(0x1E2BB170)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_SET_URI_OFFSET UNITYSDK_OFFSET(0x1E2BB180)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GETARG_OFFSET UNITYSDK_OFFSET(0x1E2BB190)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E2BB1C0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_OUTARGCOUNT_OFFSET UNITYSDK_OFFSET(0x1E2BB1D0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_OUTARGS_OFFSET UNITYSDK_OFFSET(0x1E2BB2B0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_RETURNVALUE_OFFSET UNITYSDK_OFFSET(0x1E2BB4C0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_TARGETIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2BB4D0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_TARGETIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2BB4E0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_ASYNCRESULT_OFFSET UNITYSDK_OFFSET(0x1E2BB4F0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_CALLTYPE_OFFSET UNITYSDK_OFFSET(0x1E2BADB0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_NEEDSOUTPROCESSING_OFFSET UNITYSDK_OFFSET(0x1E2BB5C0)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct MonoMethodMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1327u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_method = 0x10u;
    static constexpr ::std::size_t kField_args = 0x18u;
    static constexpr ::std::size_t kField_names = 0x20u;
    static constexpr ::std::size_t kField_arg_types = 0x28u;
    static constexpr ::std::size_t kField_ctx = 0x30u;
    static constexpr ::std::size_t kField_rval = 0x38u;
    static constexpr ::std::size_t kField_exc = 0x40u;
    static constexpr ::std::size_t kField_asyncResult = 0x48u;
    static constexpr ::std::size_t kField_call_type = 0x50u;
    static constexpr ::std::size_t kField_uri = 0x58u;
    static constexpr ::std::size_t kField_properties = 0x60u;
    static constexpr ::std::size_t kField_methodSignature = 0x68u;
    static constexpr ::std::size_t kField_identity = 0x70u;
    static constexpr ::std::uint32_t kStatic_UriKey = 0x1D7B0u;
    static constexpr ::std::uint32_t kStatic_CallContextKey = 0x1D7B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2BA9C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2BAA20u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E2BABD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2BB6D0u;
    static constexpr ::std::uintptr_t kRva_InitMessage = 0x1E2BA550u;
    static constexpr ::std::uintptr_t kRva_GetMethodInfo = 0x1E2BAB30u;
    static constexpr ::std::uintptr_t kRva_get_Properties = 0x1E2BAC50u;
    static constexpr int kSlot_get_Properties = 13;
    static constexpr ::std::uintptr_t kRva_get_ArgCount = 0x1E2BAD00u;
    static constexpr int kSlot_get_ArgCount = 4;
    static constexpr ::std::uintptr_t kRva_get_Args = 0x1E2BAE30u;
    static constexpr int kSlot_get_Args = 5;
    static constexpr ::std::uintptr_t kRva_get_LogicalCallContext = 0x1E2BAE40u;
    static constexpr int kSlot_get_LogicalCallContext = 6;
    static constexpr ::std::uintptr_t kRva_set_LogicalCallContext = 0x1E2BAE50u;
    static constexpr ::std::uintptr_t kRva_get_MethodBase = 0x1E2BAE60u;
    static constexpr int kSlot_get_MethodBase = 7;
    static constexpr ::std::uintptr_t kRva_get_MethodName = 0x1E2BAE70u;
    static constexpr int kSlot_get_MethodName = 8;
    static constexpr ::std::uintptr_t kRva_get_MethodSignature = 0x1E2BAEE0u;
    static constexpr int kSlot_get_MethodSignature = 9;
    static constexpr ::std::uintptr_t kRva_get_TypeName = 0x1E2BB080u;
    static constexpr int kSlot_get_TypeName = 10;
    static constexpr ::std::uintptr_t kRva_get_Uri = 0x1E2BB170u;
    static constexpr int kSlot_get_Uri = 19;
    static constexpr ::std::uintptr_t kRva_set_Uri = 0x1E2BB180u;
    static constexpr int kSlot_set_Uri = 20;
    static constexpr ::std::uintptr_t kRva_GetArg = 0x1E2BB190u;
    static constexpr int kSlot_GetArg = 12;
    static constexpr ::std::uintptr_t kRva_get_Exception = 0x1E2BB1C0u;
    static constexpr int kSlot_get_Exception = 14;
    static constexpr ::std::uintptr_t kRva_get_OutArgCount = 0x1E2BB1D0u;
    static constexpr int kSlot_get_OutArgCount = 21;
    static constexpr ::std::uintptr_t kRva_get_OutArgs = 0x1E2BB2B0u;
    static constexpr int kSlot_get_OutArgs = 15;
    static constexpr ::std::uintptr_t kRva_get_ReturnValue = 0x1E2BB4C0u;
    static constexpr int kSlot_get_ReturnValue = 16;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity = 0x1E2BB4D0u;
    static constexpr int kSlot_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity = 17;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity = 0x1E2BB4E0u;
    static constexpr int kSlot_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity = 18;
    static constexpr ::std::uintptr_t kRva_get_AsyncResult = 0x1E2BB4F0u;
    static constexpr ::std::uintptr_t kRva_get_CallType = 0x1E2BADB0u;
    static constexpr ::std::uintptr_t kRva_NeedsOutProcessing = 0x1E2BB5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoMethodMessage_TypeDefinitionIndex = 1327u;
#pragma pack(push, 1)
class MonoMethodMessage : public ::Il2CppObject {
public:
    ::System::Reflection::MonoMethod* method; // 0x10
    ::Il2CppArray<::Il2CppObject*>* args; // 0x18
    ::Il2CppArray<::System::String*>* names; // 0x20
    ::Il2CppArray<::System::Byte>* arg_types; // 0x28
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* ctx; // 0x30
    ::Il2CppObject* rval; // 0x38
    ::System::Exception* exc; // 0x40
    ::System::Runtime::Remoting::Messaging::AsyncResult* asyncResult; // 0x48
    ::System::Runtime::Remoting::Messaging::CallType call_type; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::String* uri; // 0x58
    ::System::Runtime::Remoting::Messaging::MCMDictionary* properties; // 0x60
    ::Il2CppArray<::System::Type*>* methodSignature; // 0x68
    ::System::Runtime::Remoting::Identity* identity; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_UriKey() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoMethodMessage_TypeDefinitionIndex, 0x1D7B0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CallContextKey() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoMethodMessage_TypeDefinitionIndex, 0x1D7B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::MethodBase*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2BA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::MethodBase* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MethodBase*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2BAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Reflection::MethodInfo_* a1, ::Il2CppArray<::Il2CppObject*>* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Type*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E2BABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Type* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2BB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitMessage = ::System::Void (*)(void*, ::System::Reflection::MonoMethod*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_InitMessage { static constexpr ::std::uintptr_t rva = 0x1E2BA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMessage"; using Fn = Fn_InitMessage; };
    ::System::Void InitMessage(::System::Reflection::MonoMethod* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_INITMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MonoMethod*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_INITMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMethodInfo = ::System::Reflection::MethodInfo_* (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMethodInfo { static constexpr ::std::uintptr_t rva = 0x1E2BAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodInfo"; using Fn = Fn_GetMethodInfo; };
    static ::System::Reflection::MethodInfo_* GetMethodInfo(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GETMETHODINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GETMETHODINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Properties = ::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Properties { static constexpr ::std::uintptr_t rva = 0x1E2BAC50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Properties"; using Fn = Fn_get_Properties; };
    ::System::Collections::IDictionary* get_Properties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_PROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_PROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IDictionary* CallVirtual_get_Properties() {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionary*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ArgCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArgCount { static constexpr ::std::uintptr_t rva = 0x1E2BAD00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ArgCount"; using Fn = Fn_get_ArgCount; };
    ::System::Int32 get_ArgCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_ARGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_ARGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ArgCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Args = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Args { static constexpr ::std::uintptr_t rva = 0x1E2BAE30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Args"; using Fn = Fn_get_Args; };
    ::Il2CppArray<::Il2CppObject*>* get_Args(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_ARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_ARGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_get_Args() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_LogicalCallContext = ::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicalCallContext { static constexpr ::std::uintptr_t rva = 0x1E2BAE40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_LogicalCallContext"; using Fn = Fn_get_LogicalCallContext; };
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* get_LogicalCallContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_LOGICALCALLCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_LOGICALCALLCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* CallVirtual_get_LogicalCallContext() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::LogicalCallContext*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_LogicalCallContext = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::LogicalCallContext*, const ::MethodInfo*);
    struct Hook_set_LogicalCallContext { static constexpr ::std::uintptr_t rva = 0x1E2BAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogicalCallContext"; using Fn = Fn_set_LogicalCallContext; };
    ::System::Void set_LogicalCallContext(::System::Runtime::Remoting::Messaging::LogicalCallContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_SET_LOGICALCALLCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::LogicalCallContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_SET_LOGICALCALLCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MethodBase = ::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodBase { static constexpr ::std::uintptr_t rva = 0x1E2BAE60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MethodBase"; using Fn = Fn_get_MethodBase; };
    ::System::Reflection::MethodBase* get_MethodBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_METHODBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_METHODBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodBase* CallVirtual_get_MethodBase() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodBase*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_MethodName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodName { static constexpr ::std::uintptr_t rva = 0x1E2BAE70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_MethodName"; using Fn = Fn_get_MethodName; };
    ::System::String* get_MethodName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_METHODNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_METHODNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MethodName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_MethodSignature = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodSignature { static constexpr ::std::uintptr_t rva = 0x1E2BAEE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_MethodSignature"; using Fn = Fn_get_MethodSignature; };
    ::Il2CppObject* get_MethodSignature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_METHODSIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_METHODSIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MethodSignature() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_TypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeName { static constexpr ::std::uintptr_t rva = 0x1E2BB080u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_TypeName"; using Fn = Fn_get_TypeName; };
    ::System::String* get_TypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_TYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_TYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Uri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uri { static constexpr ::std::uintptr_t rva = 0x1E2BB170u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_Uri"; using Fn = Fn_get_Uri; };
    ::System::String* get_Uri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_URI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_URI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Uri() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_Uri = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Uri { static constexpr ::std::uintptr_t rva = 0x1E2BB180u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_Uri"; using Fn = Fn_set_Uri; };
    ::System::Void set_Uri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_SET_URI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_SET_URI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Uri(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_GetArg = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetArg { static constexpr ::std::uintptr_t rva = 0x1E2BB190u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetArg"; using Fn = Fn_GetArg; };
    ::Il2CppObject* GetArg(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GETARG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GETARG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetArg(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_Exception = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exception { static constexpr ::std::uintptr_t rva = 0x1E2BB1C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Exception"; using Fn = Fn_get_Exception; };
    ::System::Exception* get_Exception(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_EXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_EXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Exception* CallVirtual_get_Exception() {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_OutArgCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutArgCount { static constexpr ::std::uintptr_t rva = 0x1E2BB1D0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_OutArgCount"; using Fn = Fn_get_OutArgCount; };
    ::System::Int32 get_OutArgCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_OUTARGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_OUTARGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OutArgCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_OutArgs = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutArgs { static constexpr ::std::uintptr_t rva = 0x1E2BB2B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_OutArgs"; using Fn = Fn_get_OutArgs; };
    ::Il2CppArray<::Il2CppObject*>* get_OutArgs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_OUTARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_OUTARGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_get_OutArgs() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_ReturnValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnValue { static constexpr ::std::uintptr_t rva = 0x1E2BB4C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_ReturnValue"; using Fn = Fn_get_ReturnValue; };
    ::Il2CppObject* get_ReturnValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_RETURNVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_RETURNVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ReturnValue() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity = ::System::Runtime::Remoting::Identity* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity { static constexpr ::std::uintptr_t rva = 0x1E2BB4D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "System.Runtime.Remoting.Messaging.IInternalMessage.get_TargetIdentity"; using Fn = Fn_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity; };
    ::System::Runtime::Remoting::Identity* System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_TARGETIDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Identity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_TARGETIDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::Identity* CallVirtual_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Identity*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity = ::System::Void (*)(void*, ::System::Runtime::Remoting::Identity*, const ::MethodInfo*);
    struct Hook_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity { static constexpr ::std::uintptr_t rva = 0x1E2BB4E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "System.Runtime.Remoting.Messaging.IInternalMessage.set_TargetIdentity"; using Fn = Fn_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity; };
    ::System::Void System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity(::System::Runtime::Remoting::Identity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_TARGETIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Identity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_TARGETIDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity(::System::Runtime::Remoting::Identity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_get_AsyncResult = ::System::Runtime::Remoting::Messaging::AsyncResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncResult { static constexpr ::std::uintptr_t rva = 0x1E2BB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AsyncResult"; using Fn = Fn_get_AsyncResult; };
    ::System::Runtime::Remoting::Messaging::AsyncResult* get_AsyncResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_ASYNCRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::AsyncResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_ASYNCRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CallType = ::System::Runtime::Remoting::Messaging::CallType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CallType { static constexpr ::std::uintptr_t rva = 0x1E2BADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CallType"; using Fn = Fn_get_CallType; };
    ::System::Runtime::Remoting::Messaging::CallType get_CallType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_CALLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::CallType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_GET_CALLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NeedsOutProcessing = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_NeedsOutProcessing { static constexpr ::std::uintptr_t rva = 0x1E2BB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedsOutProcessing"; using Fn = Fn_NeedsOutProcessing; };
    ::System::Boolean NeedsOutProcessing(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_NEEDSOUTPROCESSING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MONOMETHODMESSAGE_NEEDSOUTPROCESSING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoMethodMessage) == 0x78, "MonoMethodMessage size mismatch");
static_assert(offsetof(MonoMethodMessage, method) == 0x10, "MonoMethodMessage.method offset mismatch");
static_assert(offsetof(MonoMethodMessage, args) == 0x18, "MonoMethodMessage.args offset mismatch");
static_assert(offsetof(MonoMethodMessage, names) == 0x20, "MonoMethodMessage.names offset mismatch");
static_assert(offsetof(MonoMethodMessage, arg_types) == 0x28, "MonoMethodMessage.arg_types offset mismatch");
static_assert(offsetof(MonoMethodMessage, ctx) == 0x30, "MonoMethodMessage.ctx offset mismatch");
static_assert(offsetof(MonoMethodMessage, rval) == 0x38, "MonoMethodMessage.rval offset mismatch");
static_assert(offsetof(MonoMethodMessage, exc) == 0x40, "MonoMethodMessage.exc offset mismatch");
static_assert(offsetof(MonoMethodMessage, asyncResult) == 0x48, "MonoMethodMessage.asyncResult offset mismatch");
static_assert(offsetof(MonoMethodMessage, call_type) == 0x50, "MonoMethodMessage.call_type offset mismatch");
static_assert(offsetof(MonoMethodMessage, uri) == 0x58, "MonoMethodMessage.uri offset mismatch");
static_assert(offsetof(MonoMethodMessage, properties) == 0x60, "MonoMethodMessage.properties offset mismatch");
static_assert(offsetof(MonoMethodMessage, methodSignature) == 0x68, "MonoMethodMessage.methodSignature offset mismatch");
static_assert(offsetof(MonoMethodMessage, identity) == 0x70, "MonoMethodMessage.identity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
