#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2A0C70)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_GET_HASPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E2A0320)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_REGISTERDYNAMICPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E2A0650)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_UNREGISTERDYNAMICPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E2A0AB0)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_NOTIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E2A0E80)
#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_FINDPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E2A32D0)

namespace System::Runtime::Remoting::Contexts {
namespace offsets {
struct DynamicPropertyCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1247u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__properties = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2A0C70u;
    static constexpr ::std::uintptr_t kRva_get_HasProperties = 0x1E2A0320u;
    static constexpr ::std::uintptr_t kRva_RegisterDynamicProperty = 0x1E2A0650u;
    static constexpr ::std::uintptr_t kRva_UnregisterDynamicProperty = 0x1E2A0AB0u;
    static constexpr ::std::uintptr_t kRva_NotifyMessage = 0x1E2A0E80u;
    static constexpr ::std::uintptr_t kRva_FindProperty = 0x1E2A32D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicPropertyCollection_TypeDefinitionIndex = 1247u;
#pragma pack(push, 1)
class DynamicPropertyCollection : public ::Il2CppObject {
public:
    using DynamicPropertyReg = ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection__DynamicPropertyReg;
    ::System::Collections::ArrayList* _properties; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2A0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasProperties = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasProperties { static constexpr ::std::uintptr_t rva = 0x1E2A0320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasProperties"; using Fn = Fn_get_HasProperties; };
    ::System::Boolean get_HasProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_GET_HASPROPERTIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_GET_HASPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterDynamicProperty = ::System::Boolean (*)(void*, ::System::Runtime::Remoting::Contexts::IDynamicProperty*, const ::MethodInfo*);
    struct Hook_RegisterDynamicProperty { static constexpr ::std::uintptr_t rva = 0x1E2A0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDynamicProperty"; using Fn = Fn_RegisterDynamicProperty; };
    ::System::Boolean RegisterDynamicProperty(::System::Runtime::Remoting::Contexts::IDynamicProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_REGISTERDYNAMICPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Runtime::Remoting::Contexts::IDynamicProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_REGISTERDYNAMICPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterDynamicProperty = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UnregisterDynamicProperty { static constexpr ::std::uintptr_t rva = 0x1E2A0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterDynamicProperty"; using Fn = Fn_UnregisterDynamicProperty; };
    ::System::Boolean UnregisterDynamicProperty(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_UNREGISTERDYNAMICPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_UNREGISTERDYNAMICPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyMessage = ::System::Void (*)(void*, ::System::Boolean, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NotifyMessage { static constexpr ::std::uintptr_t rva = 0x1E2A0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyMessage"; using Fn = Fn_NotifyMessage; };
    ::System::Void NotifyMessage(::System::Boolean a1, ::System::Runtime::Remoting::Messaging::IMessage* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_NOTIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_NOTIFYMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FindProperty = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindProperty { static constexpr ::std::uintptr_t rva = 0x1E2A32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindProperty"; using Fn = Fn_FindProperty; };
    ::System::Int32 FindProperty(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_FINDPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_FINDPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicPropertyCollection) == 0x18, "DynamicPropertyCollection size mismatch");
static_assert(offsetof(DynamicPropertyCollection, _properties) == 0x10, "DynamicPropertyCollection._properties offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Contexts
