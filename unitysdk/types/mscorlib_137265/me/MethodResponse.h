#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2B0B90)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2B0A30)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E2B8900)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E2B0DC0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_INITMETHODPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E2B8CF0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_ARGCOUNT_OFFSET UNITYSDK_OFFSET(0x1E2B9270)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_ARGS_OFFSET UNITYSDK_OFFSET(0x1E2B9280)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E2B9290)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_LOGICALCALLCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2B92A0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_METHODBASE_OFFSET UNITYSDK_OFFSET(0x1E2B92D0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_METHODNAME_OFFSET UNITYSDK_OFFSET(0x1E2B9440)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_METHODSIGNATURE_OFFSET UNITYSDK_OFFSET(0x1E2B96A0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_OUTARGS_OFFSET UNITYSDK_OFFSET(0x1E2B9800)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E2B0EA0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_RETURNVALUE_OFFSET UNITYSDK_OFFSET(0x1E2B9A10)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x1E2B9570)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_URI_OFFSET UNITYSDK_OFFSET(0x1E2B9A20)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_SET_URI_OFFSET UNITYSDK_OFFSET(0x1E2B9B50)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_URI_OFFSET UNITYSDK_OFFSET(0x1E2B9B60)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_URI_OFFSET UNITYSDK_OFFSET(0x1E2B9B70)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GETARG_OFFSET UNITYSDK_OFFSET(0x1E2B9B80)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E2B9BB0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_TARGETIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2BA410)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_TARGETIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2BA420)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct MethodResponse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1325u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__inArgInfo = 0x10u;
    static constexpr ::std::size_t kField__uri = 0x18u;
    static constexpr ::std::size_t kField__callMsg = 0x20u;
    static constexpr ::std::size_t kField__returnValue = 0x28u;
    static constexpr ::std::size_t kField_InternalProperties = 0x30u;
    static constexpr ::std::size_t kField__targetIdentity = 0x38u;
    static constexpr ::std::size_t kField__callContext = 0x40u;
    static constexpr ::std::size_t kField__methodName = 0x48u;
    static constexpr ::std::size_t kField__typeName = 0x50u;
    static constexpr ::std::size_t kField__methodSignature = 0x58u;
    static constexpr ::std::size_t kField__methodBase = 0x60u;
    static constexpr ::std::size_t kField_ExternalProperties = 0x68u;
    static constexpr ::std::size_t kField__args = 0x70u;
    static constexpr ::std::size_t kField__exception = 0x78u;
    static constexpr ::std::size_t kField__outArgs = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2B0B90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2B0A30u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E2B8900u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E2B0DC0u;
    static constexpr ::std::uintptr_t kRva_InitMethodProperty = 0x1E2B8CF0u;
    static constexpr ::std::uintptr_t kRva_get_ArgCount = 0x1E2B9270u;
    static constexpr int kSlot_get_ArgCount = 7;
    static constexpr ::std::uintptr_t kRva_get_Args = 0x1E2B9280u;
    static constexpr int kSlot_get_Args = 8;
    static constexpr ::std::uintptr_t kRva_get_Exception = 0x1E2B9290u;
    static constexpr int kSlot_get_Exception = 4;
    static constexpr ::std::uintptr_t kRva_get_LogicalCallContext = 0x1E2B92A0u;
    static constexpr int kSlot_get_LogicalCallContext = 9;
    static constexpr ::std::uintptr_t kRva_get_MethodBase = 0x1E2B92D0u;
    static constexpr int kSlot_get_MethodBase = 10;
    static constexpr ::std::uintptr_t kRva_get_MethodName = 0x1E2B9440u;
    static constexpr int kSlot_get_MethodName = 11;
    static constexpr ::std::uintptr_t kRva_get_MethodSignature = 0x1E2B96A0u;
    static constexpr int kSlot_get_MethodSignature = 12;
    static constexpr ::std::uintptr_t kRva_get_OutArgs = 0x1E2B9800u;
    static constexpr int kSlot_get_OutArgs = 5;
    static constexpr ::std::uintptr_t kRva_get_Properties = 0x1E2B0EA0u;
    static constexpr int kSlot_get_Properties = 22;
    static constexpr ::std::uintptr_t kRva_get_ReturnValue = 0x1E2B9A10u;
    static constexpr int kSlot_get_ReturnValue = 6;
    static constexpr ::std::uintptr_t kRva_get_TypeName = 0x1E2B9570u;
    static constexpr int kSlot_get_TypeName = 13;
    static constexpr ::std::uintptr_t kRva_get_Uri = 0x1E2B9A20u;
    static constexpr int kSlot_get_Uri = 14;
    static constexpr ::std::uintptr_t kRva_set_Uri = 0x1E2B9B50u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri = 0x1E2B9B60u;
    static constexpr int kSlot_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri = 20;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri = 0x1E2B9B70u;
    static constexpr int kSlot_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri = 21;
    static constexpr ::std::uintptr_t kRva_GetArg = 0x1E2B9B80u;
    static constexpr int kSlot_GetArg = 15;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E2B9BB0u;
    static constexpr int kSlot_GetObjectData = 23;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity = 0x1E2BA410u;
    static constexpr int kSlot_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity = 18;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity = 0x1E2BA420u;
    static constexpr int kSlot_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodResponse_TypeDefinitionIndex = 1325u;
#pragma pack(push, 1)
class MethodResponse : public ::Il2CppObject {
public:
    ::System::Runtime::Remoting::Messaging::ArgInfo* _inArgInfo; // 0x10
    ::System::String* _uri; // 0x18
    ::System::Runtime::Remoting::Messaging::IMethodCallMessage* _callMsg; // 0x20
    ::Il2CppObject* _returnValue; // 0x28
    ::System::Collections::IDictionary* InternalProperties; // 0x30
    ::System::Runtime::Remoting::Identity* _targetIdentity; // 0x38
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* _callContext; // 0x40
    ::System::String* _methodName; // 0x48
    ::System::String* _typeName; // 0x50
    ::Il2CppArray<::System::Type*>* _methodSignature; // 0x58
    ::System::Reflection::MethodBase* _methodBase; // 0x60
    ::System::Collections::IDictionary* ExternalProperties; // 0x68
    ::Il2CppArray<::Il2CppObject*>* _args; // 0x70
    ::System::Exception* _exception; // 0x78
    ::Il2CppArray<::Il2CppObject*>* _outArgs; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Exception*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2B0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Exception* a1, ::System::Runtime::Remoting::Messaging::IMethodCallMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::System::Runtime::Remoting::Messaging::LogicalCallContext*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2B0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2, ::System::Runtime::Remoting::Messaging::LogicalCallContext* a3, ::System::Runtime::Remoting::Messaging::IMethodCallMessage* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::System::Runtime::Remoting::Messaging::LogicalCallContext*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, ::System::Runtime::Remoting::Messaging::CADMethodReturnMessage*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E2B8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Runtime::Remoting::Messaging::IMethodCallMessage* a1, ::System::Runtime::Remoting::Messaging::CADMethodReturnMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, ::System::Runtime::Remoting::Messaging::CADMethodReturnMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E2B0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitMethodProperty = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitMethodProperty { static constexpr ::std::uintptr_t rva = 0x1E2B8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMethodProperty"; using Fn = Fn_InitMethodProperty; };
    ::System::Void InitMethodProperty(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_INITMETHODPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_INITMETHODPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ArgCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArgCount { static constexpr ::std::uintptr_t rva = 0x1E2B9270u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ArgCount"; using Fn = Fn_get_ArgCount; };
    ::System::Int32 get_ArgCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_ARGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_ARGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ArgCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Args = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Args { static constexpr ::std::uintptr_t rva = 0x1E2B9280u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Args"; using Fn = Fn_get_Args; };
    ::Il2CppArray<::Il2CppObject*>* get_Args(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_ARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_ARGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_get_Args() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Exception = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exception { static constexpr ::std::uintptr_t rva = 0x1E2B9290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Exception"; using Fn = Fn_get_Exception; };
    ::System::Exception* get_Exception(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_EXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_EXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Exception* CallVirtual_get_Exception() {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_LogicalCallContext = ::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicalCallContext { static constexpr ::std::uintptr_t rva = 0x1E2B92A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_LogicalCallContext"; using Fn = Fn_get_LogicalCallContext; };
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* get_LogicalCallContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_LOGICALCALLCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_LOGICALCALLCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* CallVirtual_get_LogicalCallContext() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::LogicalCallContext*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_MethodBase = ::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodBase { static constexpr ::std::uintptr_t rva = 0x1E2B92D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_MethodBase"; using Fn = Fn_get_MethodBase; };
    ::System::Reflection::MethodBase* get_MethodBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_METHODBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_METHODBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodBase* CallVirtual_get_MethodBase() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodBase*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_MethodName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodName { static constexpr ::std::uintptr_t rva = 0x1E2B9440u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MethodName"; using Fn = Fn_get_MethodName; };
    ::System::String* get_MethodName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_METHODNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_METHODNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MethodName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_MethodSignature = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodSignature { static constexpr ::std::uintptr_t rva = 0x1E2B96A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MethodSignature"; using Fn = Fn_get_MethodSignature; };
    ::Il2CppObject* get_MethodSignature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_METHODSIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_METHODSIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MethodSignature() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_OutArgs = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutArgs { static constexpr ::std::uintptr_t rva = 0x1E2B9800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_OutArgs"; using Fn = Fn_get_OutArgs; };
    ::Il2CppArray<::Il2CppObject*>* get_OutArgs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_OUTARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_OUTARGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_get_OutArgs() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Properties = ::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Properties { static constexpr ::std::uintptr_t rva = 0x1E2B0EA0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_Properties"; using Fn = Fn_get_Properties; };
    ::System::Collections::IDictionary* get_Properties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_PROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_PROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IDictionary* CallVirtual_get_Properties() {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionary*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_ReturnValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnValue { static constexpr ::std::uintptr_t rva = 0x1E2B9A10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ReturnValue"; using Fn = Fn_get_ReturnValue; };
    ::Il2CppObject* get_ReturnValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_RETURNVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_RETURNVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ReturnValue() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_TypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeName { static constexpr ::std::uintptr_t rva = 0x1E2B9570u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_TypeName"; using Fn = Fn_get_TypeName; };
    ::System::String* get_TypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_TYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_TYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Uri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uri { static constexpr ::std::uintptr_t rva = 0x1E2B9A20u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Uri"; using Fn = Fn_get_Uri; };
    ::System::String* get_Uri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_URI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GET_URI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Uri() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_Uri = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Uri { static constexpr ::std::uintptr_t rva = 0x1E2B9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Uri"; using Fn = Fn_set_Uri; };
    ::System::Void set_Uri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_SET_URI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_SET_URI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri { static constexpr ::std::uintptr_t rva = 0x1E2B9B60u; static constexpr int slot = 20; static constexpr ::std::string_view name = "System.Runtime.Remoting.Messaging.IInternalMessage.get_Uri"; using Fn = Fn_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri; };
    ::System::String* System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_URI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_URI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri { static constexpr ::std::uintptr_t rva = 0x1E2B9B70u; static constexpr int slot = 21; static constexpr ::std::string_view name = "System.Runtime.Remoting.Messaging.IInternalMessage.set_Uri"; using Fn = Fn_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri; };
    ::System::Void System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_URI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_URI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_GetArg = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetArg { static constexpr ::std::uintptr_t rva = 0x1E2B9B80u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetArg"; using Fn = Fn_GetArg; };
    ::Il2CppObject* GetArg(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GETARG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GETARG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetArg(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E2B9BB0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity = ::System::Runtime::Remoting::Identity* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity { static constexpr ::std::uintptr_t rva = 0x1E2BA410u; static constexpr int slot = 18; static constexpr ::std::string_view name = "System.Runtime.Remoting.Messaging.IInternalMessage.get_TargetIdentity"; using Fn = Fn_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity; };
    ::System::Runtime::Remoting::Identity* System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_TARGETIDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Identity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_TARGETIDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::Identity* CallVirtual_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Identity*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity = ::System::Void (*)(void*, ::System::Runtime::Remoting::Identity*, const ::MethodInfo*);
    struct Hook_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity { static constexpr ::std::uintptr_t rva = 0x1E2BA420u; static constexpr int slot = 19; static constexpr ::std::string_view name = "System.Runtime.Remoting.Messaging.IInternalMessage.set_TargetIdentity"; using Fn = Fn_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity; };
    ::System::Void System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity(::System::Runtime::Remoting::Identity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_TARGETIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Identity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRESPONSE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_TARGETIDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity(::System::Runtime::Remoting::Identity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodResponse) == 0x88, "MethodResponse size mismatch");
static_assert(offsetof(MethodResponse, _inArgInfo) == 0x10, "MethodResponse._inArgInfo offset mismatch");
static_assert(offsetof(MethodResponse, _uri) == 0x18, "MethodResponse._uri offset mismatch");
static_assert(offsetof(MethodResponse, _callMsg) == 0x20, "MethodResponse._callMsg offset mismatch");
static_assert(offsetof(MethodResponse, _returnValue) == 0x28, "MethodResponse._returnValue offset mismatch");
static_assert(offsetof(MethodResponse, InternalProperties) == 0x30, "MethodResponse.InternalProperties offset mismatch");
static_assert(offsetof(MethodResponse, _targetIdentity) == 0x38, "MethodResponse._targetIdentity offset mismatch");
static_assert(offsetof(MethodResponse, _callContext) == 0x40, "MethodResponse._callContext offset mismatch");
static_assert(offsetof(MethodResponse, _methodName) == 0x48, "MethodResponse._methodName offset mismatch");
static_assert(offsetof(MethodResponse, _typeName) == 0x50, "MethodResponse._typeName offset mismatch");
static_assert(offsetof(MethodResponse, _methodSignature) == 0x58, "MethodResponse._methodSignature offset mismatch");
static_assert(offsetof(MethodResponse, _methodBase) == 0x60, "MethodResponse._methodBase offset mismatch");
static_assert(offsetof(MethodResponse, ExternalProperties) == 0x68, "MethodResponse.ExternalProperties offset mismatch");
static_assert(offsetof(MethodResponse, _args) == 0x70, "MethodResponse._args offset mismatch");
static_assert(offsetof(MethodResponse, _exception) == 0x78, "MethodResponse._exception offset mismatch");
static_assert(offsetof(MethodResponse, _outArgs) == 0x80, "MethodResponse._outArgs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
