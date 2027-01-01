#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/me/MethodCall.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2ADE20)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2ADED0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_INITDICTIONARY_OFFSET UNITYSDK_OFFSET(0x1E2AE0A0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_ISCONTEXTOK_OFFSET UNITYSDK_OFFSET(0x1E2AE2D0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_SET_ISCONTEXTOK_OFFSET UNITYSDK_OFFSET(0x1E2AE2E0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_ACTIVATIONTYPE_OFFSET UNITYSDK_OFFSET(0x1E2AE2F0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_ACTIVATIONTYPENAME_OFFSET UNITYSDK_OFFSET(0x1E2AE340)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_ACTIVATOR_OFFSET UNITYSDK_OFFSET(0x1E2AE350)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_SET_ACTIVATOR_OFFSET UNITYSDK_OFFSET(0x1E2AE360)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_CALLSITEACTIVATIONATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E2AE370)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_SETACTIVATIONATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E2AE380)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_CONTEXTPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E2AE390)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_INITMETHODPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E2AE3F0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E2AEB40)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E2AF680)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_SOURCEPROXY_OFFSET UNITYSDK_OFFSET(0x1E2AF7A0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_SET_SOURCEPROXY_OFFSET UNITYSDK_OFFSET(0x1E2AF7B0)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct ConstructionCall_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1307u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__sourceProxy = 0x70u;
    static constexpr ::std::size_t kField__contextProperties = 0x78u;
    static constexpr ::std::size_t kField__activationTypeName = 0x80u;
    static constexpr ::std::size_t kField__activator = 0x88u;
    static constexpr ::std::size_t kField__activationType = 0x90u;
    static constexpr ::std::size_t kField__activationAttributes = 0x98u;
    static constexpr ::std::size_t kField__isContextOk = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2ADE20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2ADED0u;
    static constexpr ::std::uintptr_t kRva_InitDictionary = 0x1E2AE0A0u;
    static constexpr int kSlot_InitDictionary = 22;
    static constexpr ::std::uintptr_t kRva_get_IsContextOk = 0x1E2AE2D0u;
    static constexpr ::std::uintptr_t kRva_set_IsContextOk = 0x1E2AE2E0u;
    static constexpr ::std::uintptr_t kRva_get_ActivationType = 0x1E2AE2F0u;
    static constexpr int kSlot_get_ActivationType = 24;
    static constexpr ::std::uintptr_t kRva_get_ActivationTypeName = 0x1E2AE340u;
    static constexpr int kSlot_get_ActivationTypeName = 25;
    static constexpr ::std::uintptr_t kRva_get_Activator = 0x1E2AE350u;
    static constexpr int kSlot_get_Activator = 26;
    static constexpr ::std::uintptr_t kRva_set_Activator = 0x1E2AE360u;
    static constexpr int kSlot_set_Activator = 27;
    static constexpr ::std::uintptr_t kRva_get_CallSiteActivationAttributes = 0x1E2AE370u;
    static constexpr int kSlot_get_CallSiteActivationAttributes = 28;
    static constexpr ::std::uintptr_t kRva_SetActivationAttributes = 0x1E2AE380u;
    static constexpr ::std::uintptr_t kRva_get_ContextProperties = 0x1E2AE390u;
    static constexpr int kSlot_get_ContextProperties = 29;
    static constexpr ::std::uintptr_t kRva_InitMethodProperty = 0x1E2AE3F0u;
    static constexpr int kSlot_InitMethodProperty = 19;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E2AEB40u;
    static constexpr int kSlot_GetObjectData = 20;
    static constexpr ::std::uintptr_t kRva_get_Properties = 0x1E2AF680u;
    static constexpr int kSlot_get_Properties = 21;
    static constexpr ::std::uintptr_t kRva_get_SourceProxy = 0x1E2AF7A0u;
    static constexpr ::std::uintptr_t kRva_set_SourceProxy = 0x1E2AF7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstructionCall_TypeDefinitionIndex = 1307u;
#pragma pack(push, 1)
class ConstructionCall : public ::System::Runtime::Remoting::Messaging::MethodCall {
public:
    ::System::Runtime::Remoting::Proxies::RemotingProxy* _sourceProxy; // 0x70
    ::System::Collections::IList* _contextProperties; // 0x78
    ::System::String* _activationTypeName; // 0x80
    ::System::Runtime::Remoting::Activation::IActivator* _activator; // 0x88
    ::System::Type* _activationType; // 0x90
    ::Il2CppArray<::Il2CppObject*>* _activationAttributes; // 0x98
    ::System::Boolean _isContextOk; // 0xA0
    ::std::uint8_t _tail_pad_0xA1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2ADE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2ADED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitDictionary = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitDictionary { static constexpr ::std::uintptr_t rva = 0x1E2AE0A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "InitDictionary"; using Fn = Fn_InitDictionary; };
    ::System::Void InitDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_INITDICTIONARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_INITDICTIONARY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitDictionary() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_IsContextOk = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsContextOk { static constexpr ::std::uintptr_t rva = 0x1E2AE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsContextOk"; using Fn = Fn_get_IsContextOk; };
    ::System::Boolean get_IsContextOk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_ISCONTEXTOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_ISCONTEXTOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsContextOk = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsContextOk { static constexpr ::std::uintptr_t rva = 0x1E2AE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsContextOk"; using Fn = Fn_set_IsContextOk; };
    ::System::Void set_IsContextOk(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_SET_ISCONTEXTOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_SET_ISCONTEXTOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivationType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivationType { static constexpr ::std::uintptr_t rva = 0x1E2AE2F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_ActivationType"; using Fn = Fn_get_ActivationType; };
    ::System::Type* get_ActivationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_ACTIVATIONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_ACTIVATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ActivationType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_ActivationTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivationTypeName { static constexpr ::std::uintptr_t rva = 0x1E2AE340u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_ActivationTypeName"; using Fn = Fn_get_ActivationTypeName; };
    ::System::String* get_ActivationTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_ACTIVATIONTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_ACTIVATIONTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ActivationTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_Activator = ::System::Runtime::Remoting::Activation::IActivator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Activator { static constexpr ::std::uintptr_t rva = 0x1E2AE350u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_Activator"; using Fn = Fn_get_Activator; };
    ::System::Runtime::Remoting::Activation::IActivator* get_Activator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_ACTIVATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Activation::IActivator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_ACTIVATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::Activation::IActivator* CallVirtual_get_Activator() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Activation::IActivator*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_set_Activator = ::System::Void (*)(void*, ::System::Runtime::Remoting::Activation::IActivator*, const ::MethodInfo*);
    struct Hook_set_Activator { static constexpr ::std::uintptr_t rva = 0x1E2AE360u; static constexpr int slot = 27; static constexpr ::std::string_view name = "set_Activator"; using Fn = Fn_set_Activator; };
    ::System::Void set_Activator(::System::Runtime::Remoting::Activation::IActivator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_SET_ACTIVATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Activation::IActivator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_SET_ACTIVATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Activator(::System::Runtime::Remoting::Activation::IActivator* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_get_CallSiteActivationAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CallSiteActivationAttributes { static constexpr ::std::uintptr_t rva = 0x1E2AE370u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_CallSiteActivationAttributes"; using Fn = Fn_get_CallSiteActivationAttributes; };
    ::Il2CppArray<::Il2CppObject*>* get_CallSiteActivationAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_CALLSITEACTIVATIONATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_CALLSITEACTIVATIONATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_get_CallSiteActivationAttributes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_SetActivationAttributes = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SetActivationAttributes { static constexpr ::std::uintptr_t rva = 0x1E2AE380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActivationAttributes"; using Fn = Fn_SetActivationAttributes; };
    ::System::Void SetActivationAttributes(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_SETACTIVATIONATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_SETACTIVATIONATTRIBUTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContextProperties = ::System::Collections::IList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContextProperties { static constexpr ::std::uintptr_t rva = 0x1E2AE390u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_ContextProperties"; using Fn = Fn_get_ContextProperties; };
    ::System::Collections::IList* get_ContextProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_CONTEXTPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_CONTEXTPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IList* CallVirtual_get_ContextProperties() {
        return ::unitysdk::invoke_virtual<::System::Collections::IList*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_InitMethodProperty = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitMethodProperty { static constexpr ::std::uintptr_t rva = 0x1E2AE3F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "InitMethodProperty"; using Fn = Fn_InitMethodProperty; };
    ::System::Void InitMethodProperty(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_INITMETHODPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_INITMETHODPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InitMethodProperty(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E2AEB40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_get_Properties = ::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Properties { static constexpr ::std::uintptr_t rva = 0x1E2AF680u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Properties"; using Fn = Fn_get_Properties; };
    ::System::Collections::IDictionary* get_Properties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_PROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_PROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IDictionary* CallVirtual_get_Properties() {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionary*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_SourceProxy = ::System::Runtime::Remoting::Proxies::RemotingProxy* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceProxy { static constexpr ::std::uintptr_t rva = 0x1E2AF7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceProxy"; using Fn = Fn_get_SourceProxy; };
    ::System::Runtime::Remoting::Proxies::RemotingProxy* get_SourceProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_SOURCEPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Proxies::RemotingProxy* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_GET_SOURCEPROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceProxy = ::System::Void (*)(void*, ::System::Runtime::Remoting::Proxies::RemotingProxy*, const ::MethodInfo*);
    struct Hook_set_SourceProxy { static constexpr ::std::uintptr_t rva = 0x1E2AF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceProxy"; using Fn = Fn_set_SourceProxy; };
    ::System::Void set_SourceProxy(::System::Runtime::Remoting::Proxies::RemotingProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_SET_SOURCEPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Proxies::RemotingProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CONSTRUCTIONCALL_SET_SOURCEPROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstructionCall) == 0xA8, "ConstructionCall size mismatch");
static_assert(offsetof(ConstructionCall, _sourceProxy) == 0x70, "ConstructionCall._sourceProxy offset mismatch");
static_assert(offsetof(ConstructionCall, _contextProperties) == 0x78, "ConstructionCall._contextProperties offset mismatch");
static_assert(offsetof(ConstructionCall, _activationTypeName) == 0x80, "ConstructionCall._activationTypeName offset mismatch");
static_assert(offsetof(ConstructionCall, _activator) == 0x88, "ConstructionCall._activator offset mismatch");
static_assert(offsetof(ConstructionCall, _activationType) == 0x90, "ConstructionCall._activationType offset mismatch");
static_assert(offsetof(ConstructionCall, _activationAttributes) == 0x98, "ConstructionCall._activationAttributes offset mismatch");
static_assert(offsetof(ConstructionCall, _isContextOk) == 0xA0, "ConstructionCall._isContextOk offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
