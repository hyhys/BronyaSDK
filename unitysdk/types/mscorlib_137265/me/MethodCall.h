#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2ADEE0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2B6630)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E2ADEC0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E2B6850)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_INITMETHODPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E2AE620)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E2AEE40)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_ARGCOUNT_OFFSET UNITYSDK_OFFSET(0x1E2B6F70)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_ARGS_OFFSET UNITYSDK_OFFSET(0x1E2B6F90)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_LOGICALCALLCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2B6FA0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_METHODBASE_OFFSET UNITYSDK_OFFSET(0x1E2B6FD0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_METHODNAME_OFFSET UNITYSDK_OFFSET(0x1E2B7700)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_METHODSIGNATURE_OFFSET UNITYSDK_OFFSET(0x1E2B77A0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E2AF710)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_INITDICTIONARY_OFFSET UNITYSDK_OFFSET(0x1E2B79B0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x1E2B7AE0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_URI_OFFSET UNITYSDK_OFFSET(0x1E2B7BF0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_SET_URI_OFFSET UNITYSDK_OFFSET(0x1E2B7C00)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_URI_OFFSET UNITYSDK_OFFSET(0x1E2B7C10)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_URI_OFFSET UNITYSDK_OFFSET(0x1E2B7C20)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GETARG_OFFSET UNITYSDK_OFFSET(0x1E2B7C30)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_INIT_OFFSET UNITYSDK_OFFSET(0x1E2B7C60)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_RESOLVEMETHOD_OFFSET UNITYSDK_OFFSET(0x1E2B7000)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_CASTTO_OFFSET UNITYSDK_OFFSET(0x1E2B7D10)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GETTYPENAMEFROMASSEMBLYQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x1E2B8820)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_TARGETIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2B88E0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_TARGETIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2B88F0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_GENERICARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E2B8770)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct MethodCall_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1321u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__inArgInfo = 0x10u;
    static constexpr ::std::size_t kField__methodBase = 0x18u;
    static constexpr ::std::size_t kField__targetIdentity = 0x20u;
    static constexpr ::std::size_t kField__typeName = 0x28u;
    static constexpr ::std::size_t kField__args = 0x30u;
    static constexpr ::std::size_t kField__methodSignature = 0x38u;
    static constexpr ::std::size_t kField__uri = 0x40u;
    static constexpr ::std::size_t kField__genericArguments = 0x48u;
    static constexpr ::std::size_t kField_ExternalProperties = 0x50u;
    static constexpr ::std::size_t kField__callContext = 0x58u;
    static constexpr ::std::size_t kField_InternalProperties = 0x60u;
    static constexpr ::std::size_t kField__methodName = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2ADEE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2B6630u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E2ADEC0u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x1E2B6850u;
    static constexpr ::std::uintptr_t kRva_InitMethodProperty = 0x1E2AE620u;
    static constexpr int kSlot_InitMethodProperty = 19;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E2AEE40u;
    static constexpr int kSlot_GetObjectData = 20;
    static constexpr ::std::uintptr_t kRva_get_ArgCount = 0x1E2B6F70u;
    static constexpr int kSlot_get_ArgCount = 4;
    static constexpr ::std::uintptr_t kRva_get_Args = 0x1E2B6F90u;
    static constexpr int kSlot_get_Args = 5;
    static constexpr ::std::uintptr_t kRva_get_LogicalCallContext = 0x1E2B6FA0u;
    static constexpr int kSlot_get_LogicalCallContext = 6;
    static constexpr ::std::uintptr_t kRva_get_MethodBase = 0x1E2B6FD0u;
    static constexpr int kSlot_get_MethodBase = 7;
    static constexpr ::std::uintptr_t kRva_get_MethodName = 0x1E2B7700u;
    static constexpr int kSlot_get_MethodName = 8;
    static constexpr ::std::uintptr_t kRva_get_MethodSignature = 0x1E2B77A0u;
    static constexpr int kSlot_get_MethodSignature = 9;
    static constexpr ::std::uintptr_t kRva_get_Properties = 0x1E2AF710u;
    static constexpr int kSlot_get_Properties = 21;
    static constexpr ::std::uintptr_t kRva_InitDictionary = 0x1E2B79B0u;
    static constexpr int kSlot_InitDictionary = 22;
    static constexpr ::std::uintptr_t kRva_get_TypeName = 0x1E2B7AE0u;
    static constexpr int kSlot_get_TypeName = 10;
    static constexpr ::std::uintptr_t kRva_get_Uri = 0x1E2B7BF0u;
    static constexpr int kSlot_get_Uri = 11;
    static constexpr ::std::uintptr_t kRva_set_Uri = 0x1E2B7C00u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri = 0x1E2B7C10u;
    static constexpr int kSlot_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri = 17;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri = 0x1E2B7C20u;
    static constexpr int kSlot_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri = 18;
    static constexpr ::std::uintptr_t kRva_GetArg = 0x1E2B7C30u;
    static constexpr int kSlot_GetArg = 12;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E2B7C60u;
    static constexpr int kSlot_Init = 23;
    static constexpr ::std::uintptr_t kRva_ResolveMethod = 0x1E2B7000u;
    static constexpr ::std::uintptr_t kRva_CastTo = 0x1E2B7D10u;
    static constexpr ::std::uintptr_t kRva_GetTypeNameFromAssemblyQualifiedName = 0x1E2B8820u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity = 0x1E2B88E0u;
    static constexpr int kSlot_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity = 15;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity = 0x1E2B88F0u;
    static constexpr int kSlot_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity = 16;
    static constexpr ::std::uintptr_t kRva_get_GenericArguments = 0x1E2B8770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodCall_TypeDefinitionIndex = 1321u;
#pragma pack(push, 1)
class MethodCall : public ::Il2CppObject {
public:
    ::System::Runtime::Remoting::Messaging::ArgInfo* _inArgInfo; // 0x10
    ::System::Reflection::MethodBase* _methodBase; // 0x18
    ::System::Runtime::Remoting::Identity* _targetIdentity; // 0x20
    ::System::String* _typeName; // 0x28
    ::Il2CppArray<::Il2CppObject*>* _args; // 0x30
    ::Il2CppArray<::System::Type*>* _methodSignature; // 0x38
    ::System::String* _uri; // 0x40
    ::Il2CppArray<::System::Type*>* _genericArguments; // 0x48
    ::System::Collections::IDictionary* ExternalProperties; // 0x50
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* _callContext; // 0x58
    ::System::Collections::IDictionary* InternalProperties; // 0x60
    ::System::String* _methodName; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2ADEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::CADMethodCallMessage*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2B6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Remoting::Messaging::CADMethodCallMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::CADMethodCallMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E2ADEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_CTOR_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodMessage*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x1E2B6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::System::Runtime::Remoting::Messaging::IMethodMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitMethodProperty = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitMethodProperty { static constexpr ::std::uintptr_t rva = 0x1E2AE620u; static constexpr int slot = 19; static constexpr ::std::string_view name = "InitMethodProperty"; using Fn = Fn_InitMethodProperty; };
    ::System::Void InitMethodProperty(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_INITMETHODPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_INITMETHODPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InitMethodProperty(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E2AEE40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_get_ArgCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArgCount { static constexpr ::std::uintptr_t rva = 0x1E2B6F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ArgCount"; using Fn = Fn_get_ArgCount; };
    ::System::Int32 get_ArgCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_ARGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_ARGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ArgCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Args = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Args { static constexpr ::std::uintptr_t rva = 0x1E2B6F90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Args"; using Fn = Fn_get_Args; };
    ::Il2CppArray<::Il2CppObject*>* get_Args(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_ARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_ARGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_get_Args() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_LogicalCallContext = ::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicalCallContext { static constexpr ::std::uintptr_t rva = 0x1E2B6FA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_LogicalCallContext"; using Fn = Fn_get_LogicalCallContext; };
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* get_LogicalCallContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_LOGICALCALLCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_LOGICALCALLCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* CallVirtual_get_LogicalCallContext() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::LogicalCallContext*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_MethodBase = ::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodBase { static constexpr ::std::uintptr_t rva = 0x1E2B6FD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MethodBase"; using Fn = Fn_get_MethodBase; };
    ::System::Reflection::MethodBase* get_MethodBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_METHODBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_METHODBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodBase* CallVirtual_get_MethodBase() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodBase*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_MethodName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodName { static constexpr ::std::uintptr_t rva = 0x1E2B7700u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_MethodName"; using Fn = Fn_get_MethodName; };
    ::System::String* get_MethodName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_METHODNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_METHODNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MethodName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_MethodSignature = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodSignature { static constexpr ::std::uintptr_t rva = 0x1E2B77A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_MethodSignature"; using Fn = Fn_get_MethodSignature; };
    ::Il2CppObject* get_MethodSignature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_METHODSIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_METHODSIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MethodSignature() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Properties = ::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Properties { static constexpr ::std::uintptr_t rva = 0x1E2AF710u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Properties"; using Fn = Fn_get_Properties; };
    ::System::Collections::IDictionary* get_Properties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_PROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_PROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IDictionary* CallVirtual_get_Properties() {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionary*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_InitDictionary = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitDictionary { static constexpr ::std::uintptr_t rva = 0x1E2B79B0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "InitDictionary"; using Fn = Fn_InitDictionary; };
    ::System::Void InitDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_INITDICTIONARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_INITDICTIONARY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitDictionary() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_TypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeName { static constexpr ::std::uintptr_t rva = 0x1E2B7AE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_TypeName"; using Fn = Fn_get_TypeName; };
    ::System::String* get_TypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_TYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_TYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Uri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uri { static constexpr ::std::uintptr_t rva = 0x1E2B7BF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Uri"; using Fn = Fn_get_Uri; };
    ::System::String* get_Uri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_URI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_URI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Uri() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_Uri = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Uri { static constexpr ::std::uintptr_t rva = 0x1E2B7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Uri"; using Fn = Fn_set_Uri; };
    ::System::Void set_Uri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_SET_URI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_SET_URI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri { static constexpr ::std::uintptr_t rva = 0x1E2B7C10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "System.Runtime.Remoting.Messaging.IInternalMessage.get_Uri"; using Fn = Fn_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri; };
    ::System::String* System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_URI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_URI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri { static constexpr ::std::uintptr_t rva = 0x1E2B7C20u; static constexpr int slot = 18; static constexpr ::std::string_view name = "System.Runtime.Remoting.Messaging.IInternalMessage.set_Uri"; using Fn = Fn_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri; };
    ::System::Void System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_URI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_URI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_GetArg = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetArg { static constexpr ::std::uintptr_t rva = 0x1E2B7C30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetArg"; using Fn = Fn_GetArg; };
    ::Il2CppObject* GetArg(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GETARG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GETARG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetArg(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E2B7C60u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_ResolveMethod = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResolveMethod { static constexpr ::std::uintptr_t rva = 0x1E2B7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveMethod"; using Fn = Fn_ResolveMethod; };
    ::System::Void ResolveMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_RESOLVEMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_RESOLVEMETHOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CastTo = ::System::Type* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CastTo { static constexpr ::std::uintptr_t rva = 0x1E2B7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CastTo"; using Fn = Fn_CastTo; };
    ::System::Type* CastTo(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_CASTTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_CASTTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTypeNameFromAssemblyQualifiedName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetTypeNameFromAssemblyQualifiedName { static constexpr ::std::uintptr_t rva = 0x1E2B8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeNameFromAssemblyQualifiedName"; using Fn = Fn_GetTypeNameFromAssemblyQualifiedName; };
    static ::System::String* GetTypeNameFromAssemblyQualifiedName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GETTYPENAMEFROMASSEMBLYQUALIFIEDNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GETTYPENAMEFROMASSEMBLYQUALIFIEDNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity = ::System::Runtime::Remoting::Identity* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity { static constexpr ::std::uintptr_t rva = 0x1E2B88E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.Runtime.Remoting.Messaging.IInternalMessage.get_TargetIdentity"; using Fn = Fn_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity; };
    ::System::Runtime::Remoting::Identity* System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_TARGETIDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Identity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_TARGETIDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::Identity* CallVirtual_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Identity*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity = ::System::Void (*)(void*, ::System::Runtime::Remoting::Identity*, const ::MethodInfo*);
    struct Hook_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity { static constexpr ::std::uintptr_t rva = 0x1E2B88F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "System.Runtime.Remoting.Messaging.IInternalMessage.set_TargetIdentity"; using Fn = Fn_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity; };
    ::System::Void System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity(::System::Runtime::Remoting::Identity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_TARGETIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Identity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_TARGETIDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity(::System::Runtime::Remoting::Identity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_GenericArguments = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GenericArguments { static constexpr ::std::uintptr_t rva = 0x1E2B8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GenericArguments"; using Fn = Fn_get_GenericArguments; };
    ::Il2CppArray<::System::Type*>* get_GenericArguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_GENERICARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODCALL_GET_GENERICARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodCall) == 0x70, "MethodCall size mismatch");
static_assert(offsetof(MethodCall, _inArgInfo) == 0x10, "MethodCall._inArgInfo offset mismatch");
static_assert(offsetof(MethodCall, _methodBase) == 0x18, "MethodCall._methodBase offset mismatch");
static_assert(offsetof(MethodCall, _targetIdentity) == 0x20, "MethodCall._targetIdentity offset mismatch");
static_assert(offsetof(MethodCall, _typeName) == 0x28, "MethodCall._typeName offset mismatch");
static_assert(offsetof(MethodCall, _args) == 0x30, "MethodCall._args offset mismatch");
static_assert(offsetof(MethodCall, _methodSignature) == 0x38, "MethodCall._methodSignature offset mismatch");
static_assert(offsetof(MethodCall, _uri) == 0x40, "MethodCall._uri offset mismatch");
static_assert(offsetof(MethodCall, _genericArguments) == 0x48, "MethodCall._genericArguments offset mismatch");
static_assert(offsetof(MethodCall, ExternalProperties) == 0x50, "MethodCall.ExternalProperties offset mismatch");
static_assert(offsetof(MethodCall, _callContext) == 0x58, "MethodCall._callContext offset mismatch");
static_assert(offsetof(MethodCall, InternalProperties) == 0x60, "MethodCall.InternalProperties offset mismatch");
static_assert(offsetof(MethodCall, _methodName) == 0x68, "MethodCall._methodName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
