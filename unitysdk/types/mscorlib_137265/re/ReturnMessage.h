#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2BBF40)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2BC180)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_ARGCOUNT_OFFSET UNITYSDK_OFFSET(0x1E2BC3A0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_ARGS_OFFSET UNITYSDK_OFFSET(0x1E2BC3C0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_LOGICALCALLCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2BC3D0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_METHODBASE_OFFSET UNITYSDK_OFFSET(0x1E2BC400)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_METHODNAME_OFFSET UNITYSDK_OFFSET(0x1E2BC410)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_METHODSIGNATURE_OFFSET UNITYSDK_OFFSET(0x1E2BC4A0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E2BC6B0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x1E2BC710)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_URI_OFFSET UNITYSDK_OFFSET(0x1E2BC820)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_SET_URI_OFFSET UNITYSDK_OFFSET(0x1E2BC830)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_URI_OFFSET UNITYSDK_OFFSET(0x1E2BC840)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_URI_OFFSET UNITYSDK_OFFSET(0x1E2BC850)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GETARG_OFFSET UNITYSDK_OFFSET(0x1E2BC860)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E2BC890)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_OUTARGS_OFFSET UNITYSDK_OFFSET(0x1E2BC8A0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_RETURNVALUE_OFFSET UNITYSDK_OFFSET(0x1E2BC940)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_TARGETIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2BC950)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_TARGETIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2BC960)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct ReturnMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1333u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__uri = 0x10u;
    static constexpr ::std::size_t kField__properties = 0x18u;
    static constexpr ::std::size_t kField__methodName = 0x20u;
    static constexpr ::std::size_t kField__targetIdentity = 0x28u;
    static constexpr ::std::size_t kField__callCtx = 0x30u;
    static constexpr ::std::size_t kField__outArgs = 0x38u;
    static constexpr ::std::size_t kField__methodBase = 0x40u;
    static constexpr ::std::size_t kField__args = 0x48u;
    static constexpr ::std::size_t kField__inArgInfo = 0x50u;
    static constexpr ::std::size_t kField__typeName = 0x58u;
    static constexpr ::std::size_t kField__methodSignature = 0x60u;
    static constexpr ::std::size_t kField__exception = 0x68u;
    static constexpr ::std::size_t kField__returnValue = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2BBF40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2BC180u;
    static constexpr ::std::uintptr_t kRva_get_ArgCount = 0x1E2BC3A0u;
    static constexpr int kSlot_get_ArgCount = 7;
    static constexpr ::std::uintptr_t kRva_get_Args = 0x1E2BC3C0u;
    static constexpr int kSlot_get_Args = 8;
    static constexpr ::std::uintptr_t kRva_get_LogicalCallContext = 0x1E2BC3D0u;
    static constexpr int kSlot_get_LogicalCallContext = 9;
    static constexpr ::std::uintptr_t kRva_get_MethodBase = 0x1E2BC400u;
    static constexpr int kSlot_get_MethodBase = 10;
    static constexpr ::std::uintptr_t kRva_get_MethodName = 0x1E2BC410u;
    static constexpr int kSlot_get_MethodName = 11;
    static constexpr ::std::uintptr_t kRva_get_MethodSignature = 0x1E2BC4A0u;
    static constexpr int kSlot_get_MethodSignature = 12;
    static constexpr ::std::uintptr_t kRva_get_Properties = 0x1E2BC6B0u;
    static constexpr int kSlot_get_Properties = 21;
    static constexpr ::std::uintptr_t kRva_get_TypeName = 0x1E2BC710u;
    static constexpr int kSlot_get_TypeName = 13;
    static constexpr ::std::uintptr_t kRva_get_Uri = 0x1E2BC820u;
    static constexpr int kSlot_get_Uri = 14;
    static constexpr ::std::uintptr_t kRva_set_Uri = 0x1E2BC830u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri = 0x1E2BC840u;
    static constexpr int kSlot_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri = 19;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri = 0x1E2BC850u;
    static constexpr int kSlot_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri = 20;
    static constexpr ::std::uintptr_t kRva_GetArg = 0x1E2BC860u;
    static constexpr int kSlot_GetArg = 15;
    static constexpr ::std::uintptr_t kRva_get_Exception = 0x1E2BC890u;
    static constexpr int kSlot_get_Exception = 4;
    static constexpr ::std::uintptr_t kRva_get_OutArgs = 0x1E2BC8A0u;
    static constexpr int kSlot_get_OutArgs = 5;
    static constexpr ::std::uintptr_t kRva_get_ReturnValue = 0x1E2BC940u;
    static constexpr int kSlot_get_ReturnValue = 22;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity = 0x1E2BC950u;
    static constexpr int kSlot_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity = 17;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity = 0x1E2BC960u;
    static constexpr int kSlot_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReturnMessage_TypeDefinitionIndex = 1333u;
#pragma pack(push, 1)
class ReturnMessage : public ::Il2CppObject {
public:
    ::System::String* _uri; // 0x10
    ::System::Runtime::Remoting::Messaging::MethodReturnDictionary* _properties; // 0x18
    ::System::String* _methodName; // 0x20
    ::System::Runtime::Remoting::Identity* _targetIdentity; // 0x28
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* _callCtx; // 0x30
    ::Il2CppArray<::Il2CppObject*>* _outArgs; // 0x38
    ::System::Reflection::MethodBase* _methodBase; // 0x40
    ::Il2CppArray<::Il2CppObject*>* _args; // 0x48
    ::System::Runtime::Remoting::Messaging::ArgInfo* _inArgInfo; // 0x50
    ::System::String* _typeName; // 0x58
    ::Il2CppArray<::System::Type*>* _methodSignature; // 0x60
    ::System::Exception* _exception; // 0x68
    ::Il2CppObject* _returnValue; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::System::Int32, ::System::Runtime::Remoting::Messaging::LogicalCallContext*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2BBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2, ::System::Int32 a3, ::System::Runtime::Remoting::Messaging::LogicalCallContext* a4, ::System::Runtime::Remoting::Messaging::IMethodCallMessage* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::System::Int32, ::System::Runtime::Remoting::Messaging::LogicalCallContext*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Exception*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2BC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Exception* a1, ::System::Runtime::Remoting::Messaging::IMethodCallMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ArgCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArgCount { static constexpr ::std::uintptr_t rva = 0x1E2BC3A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ArgCount"; using Fn = Fn_get_ArgCount; };
    ::System::Int32 get_ArgCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_ARGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_ARGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ArgCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Args = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Args { static constexpr ::std::uintptr_t rva = 0x1E2BC3C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Args"; using Fn = Fn_get_Args; };
    ::Il2CppArray<::Il2CppObject*>* get_Args(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_ARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_ARGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_get_Args() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_LogicalCallContext = ::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicalCallContext { static constexpr ::std::uintptr_t rva = 0x1E2BC3D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_LogicalCallContext"; using Fn = Fn_get_LogicalCallContext; };
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* get_LogicalCallContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_LOGICALCALLCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_LOGICALCALLCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* CallVirtual_get_LogicalCallContext() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::LogicalCallContext*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_MethodBase = ::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodBase { static constexpr ::std::uintptr_t rva = 0x1E2BC400u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_MethodBase"; using Fn = Fn_get_MethodBase; };
    ::System::Reflection::MethodBase* get_MethodBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_METHODBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_METHODBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodBase* CallVirtual_get_MethodBase() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodBase*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_MethodName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodName { static constexpr ::std::uintptr_t rva = 0x1E2BC410u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MethodName"; using Fn = Fn_get_MethodName; };
    ::System::String* get_MethodName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_METHODNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_METHODNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MethodName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_MethodSignature = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodSignature { static constexpr ::std::uintptr_t rva = 0x1E2BC4A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MethodSignature"; using Fn = Fn_get_MethodSignature; };
    ::Il2CppObject* get_MethodSignature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_METHODSIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_METHODSIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MethodSignature() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_Properties = ::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Properties { static constexpr ::std::uintptr_t rva = 0x1E2BC6B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Properties"; using Fn = Fn_get_Properties; };
    ::System::Collections::IDictionary* get_Properties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_PROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_PROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IDictionary* CallVirtual_get_Properties() {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionary*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_TypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeName { static constexpr ::std::uintptr_t rva = 0x1E2BC710u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_TypeName"; using Fn = Fn_get_TypeName; };
    ::System::String* get_TypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_TYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_TYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Uri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uri { static constexpr ::std::uintptr_t rva = 0x1E2BC820u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Uri"; using Fn = Fn_get_Uri; };
    ::System::String* get_Uri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_URI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_URI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Uri() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_Uri = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Uri { static constexpr ::std::uintptr_t rva = 0x1E2BC830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Uri"; using Fn = Fn_set_Uri; };
    ::System::Void set_Uri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_SET_URI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_SET_URI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri { static constexpr ::std::uintptr_t rva = 0x1E2BC840u; static constexpr int slot = 19; static constexpr ::std::string_view name = "System.Runtime.Remoting.Messaging.IInternalMessage.get_Uri"; using Fn = Fn_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri; };
    ::System::String* System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_URI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_URI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri { static constexpr ::std::uintptr_t rva = 0x1E2BC850u; static constexpr int slot = 20; static constexpr ::std::string_view name = "System.Runtime.Remoting.Messaging.IInternalMessage.set_Uri"; using Fn = Fn_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri; };
    ::System::Void System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_URI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_URI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_GetArg = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetArg { static constexpr ::std::uintptr_t rva = 0x1E2BC860u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetArg"; using Fn = Fn_GetArg; };
    ::Il2CppObject* GetArg(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GETARG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GETARG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetArg(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_Exception = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exception { static constexpr ::std::uintptr_t rva = 0x1E2BC890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Exception"; using Fn = Fn_get_Exception; };
    ::System::Exception* get_Exception(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_EXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_EXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Exception* CallVirtual_get_Exception() {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_OutArgs = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutArgs { static constexpr ::std::uintptr_t rva = 0x1E2BC8A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_OutArgs"; using Fn = Fn_get_OutArgs; };
    ::Il2CppArray<::Il2CppObject*>* get_OutArgs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_OUTARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_OUTARGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_get_OutArgs() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ReturnValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnValue { static constexpr ::std::uintptr_t rva = 0x1E2BC940u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_ReturnValue"; using Fn = Fn_get_ReturnValue; };
    ::Il2CppObject* get_ReturnValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_RETURNVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_GET_RETURNVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ReturnValue() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity = ::System::Runtime::Remoting::Identity* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity { static constexpr ::std::uintptr_t rva = 0x1E2BC950u; static constexpr int slot = 17; static constexpr ::std::string_view name = "System.Runtime.Remoting.Messaging.IInternalMessage.get_TargetIdentity"; using Fn = Fn_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity; };
    ::System::Runtime::Remoting::Identity* System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_TARGETIDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Identity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_GET_TARGETIDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::Identity* CallVirtual_System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Identity*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity = ::System::Void (*)(void*, ::System::Runtime::Remoting::Identity*, const ::MethodInfo*);
    struct Hook_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity { static constexpr ::std::uintptr_t rva = 0x1E2BC960u; static constexpr int slot = 18; static constexpr ::std::string_view name = "System.Runtime.Remoting.Messaging.IInternalMessage.set_TargetIdentity"; using Fn = Fn_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity; };
    ::System::Void System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity(::System::Runtime::Remoting::Identity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_TARGETIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Identity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_RETURNMESSAGE_SYSTEM_RUNTIME_REMOTING_MESSAGING_IINTERNALMESSAGE_SET_TARGETIDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity(::System::Runtime::Remoting::Identity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReturnMessage) == 0x78, "ReturnMessage size mismatch");
static_assert(offsetof(ReturnMessage, _uri) == 0x10, "ReturnMessage._uri offset mismatch");
static_assert(offsetof(ReturnMessage, _properties) == 0x18, "ReturnMessage._properties offset mismatch");
static_assert(offsetof(ReturnMessage, _methodName) == 0x20, "ReturnMessage._methodName offset mismatch");
static_assert(offsetof(ReturnMessage, _targetIdentity) == 0x28, "ReturnMessage._targetIdentity offset mismatch");
static_assert(offsetof(ReturnMessage, _callCtx) == 0x30, "ReturnMessage._callCtx offset mismatch");
static_assert(offsetof(ReturnMessage, _outArgs) == 0x38, "ReturnMessage._outArgs offset mismatch");
static_assert(offsetof(ReturnMessage, _methodBase) == 0x40, "ReturnMessage._methodBase offset mismatch");
static_assert(offsetof(ReturnMessage, _args) == 0x48, "ReturnMessage._args offset mismatch");
static_assert(offsetof(ReturnMessage, _inArgInfo) == 0x50, "ReturnMessage._inArgInfo offset mismatch");
static_assert(offsetof(ReturnMessage, _typeName) == 0x58, "ReturnMessage._typeName offset mismatch");
static_assert(offsetof(ReturnMessage, _methodSignature) == 0x60, "ReturnMessage._methodSignature offset mismatch");
static_assert(offsetof(ReturnMessage, _exception) == 0x68, "ReturnMessage._exception offset mismatch");
static_assert(offsetof(ReturnMessage, _returnValue) == 0x70, "ReturnMessage._returnValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
