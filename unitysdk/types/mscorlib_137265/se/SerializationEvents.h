#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E303A40)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_GETMETHODSWITHATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E3035B0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_GET_HASONSERIALIZINGEVENTS_OFFSET UNITYSDK_OFFSET(0x1E303B20)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONSERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E303B40)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONDESERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E301800)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E301540)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_ADDONSERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E303D60)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_ADDONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E3012B0)

namespace System::Runtime::Serialization {
namespace offsets {
struct SerializationEvents_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1126u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnSerializedMethods = 0x10u;
    static constexpr ::std::size_t kField_m_OnDeserializedMethods = 0x18u;
    static constexpr ::std::size_t kField_m_OnDeserializingMethods = 0x20u;
    static constexpr ::std::size_t kField_m_OnSerializingMethods = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E303A40u;
    static constexpr ::std::uintptr_t kRva_GetMethodsWithAttribute = 0x1E3035B0u;
    static constexpr ::std::uintptr_t kRva_get_HasOnSerializingEvents = 0x1E303B20u;
    static constexpr ::std::uintptr_t kRva_InvokeOnSerializing = 0x1E303B40u;
    static constexpr ::std::uintptr_t kRva_InvokeOnDeserializing = 0x1E301800u;
    static constexpr ::std::uintptr_t kRva_InvokeOnDeserialized = 0x1E301540u;
    static constexpr ::std::uintptr_t kRva_AddOnSerialized = 0x1E303D60u;
    static constexpr ::std::uintptr_t kRva_AddOnDeserialized = 0x1E3012B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializationEvents_TypeDefinitionIndex = 1126u;
#pragma pack(push, 1)
class SerializationEvents : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Reflection::MethodInfo_*>* m_OnSerializedMethods; // 0x10
    ::Il2CppList<::System::Reflection::MethodInfo_*>* m_OnDeserializedMethods; // 0x18
    ::Il2CppList<::System::Reflection::MethodInfo_*>* m_OnDeserializingMethods; // 0x20
    ::Il2CppList<::System::Reflection::MethodInfo_*>* m_OnSerializingMethods; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E303A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMethodsWithAttribute = ::Il2CppList<::System::Reflection::MethodInfo_*>* (*)(void*, ::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetMethodsWithAttribute { static constexpr ::std::uintptr_t rva = 0x1E3035B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodsWithAttribute"; using Fn = Fn_GetMethodsWithAttribute; };
    ::Il2CppList<::System::Reflection::MethodInfo_*>* GetMethodsWithAttribute(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_GETMETHODSWITHATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Reflection::MethodInfo_*>* (*)(void*, ::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_GETMETHODSWITHATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_HasOnSerializingEvents = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOnSerializingEvents { static constexpr ::std::uintptr_t rva = 0x1E303B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOnSerializingEvents"; using Fn = Fn_get_HasOnSerializingEvents; };
    ::System::Boolean get_HasOnSerializingEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_GET_HASONSERIALIZINGEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_GET_HASONSERIALIZINGEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InvokeOnSerializing = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_InvokeOnSerializing { static constexpr ::std::uintptr_t rva = 0x1E303B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeOnSerializing"; using Fn = Fn_InvokeOnSerializing; };
    ::System::Void InvokeOnSerializing(::Il2CppObject* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONSERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONSERIALIZING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InvokeOnDeserializing = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_InvokeOnDeserializing { static constexpr ::std::uintptr_t rva = 0x1E301800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeOnDeserializing"; using Fn = Fn_InvokeOnDeserializing; };
    ::System::Void InvokeOnDeserializing(::Il2CppObject* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONDESERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONDESERIALIZING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InvokeOnDeserialized = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_InvokeOnDeserialized { static constexpr ::std::uintptr_t rva = 0x1E301540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeOnDeserialized"; using Fn = Fn_InvokeOnDeserialized; };
    ::System::Void InvokeOnDeserialized(::Il2CppObject* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONDESERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_INVOKEONDESERIALIZED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddOnSerialized = ::System::Runtime::Serialization::SerializationEventHandler* (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationEventHandler*, const ::MethodInfo*);
    struct Hook_AddOnSerialized { static constexpr ::std::uintptr_t rva = 0x1E303D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOnSerialized"; using Fn = Fn_AddOnSerialized; };
    ::System::Runtime::Serialization::SerializationEventHandler* AddOnSerialized(::Il2CppObject* a1, ::System::Runtime::Serialization::SerializationEventHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_ADDONSERIALIZED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::SerializationEventHandler* (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_ADDONSERIALIZED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddOnDeserialized = ::System::Runtime::Serialization::SerializationEventHandler* (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationEventHandler*, const ::MethodInfo*);
    struct Hook_AddOnDeserialized { static constexpr ::std::uintptr_t rva = 0x1E3012B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOnDeserialized"; using Fn = Fn_AddOnDeserialized; };
    ::System::Runtime::Serialization::SerializationEventHandler* AddOnDeserialized(::Il2CppObject* a1, ::System::Runtime::Serialization::SerializationEventHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_ADDONDESERIALIZED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::SerializationEventHandler* (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONEVENTS_ADDONDESERIALIZED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializationEvents) == 0x30, "SerializationEvents size mismatch");
static_assert(offsetof(SerializationEvents, m_OnSerializedMethods) == 0x10, "SerializationEvents.m_OnSerializedMethods offset mismatch");
static_assert(offsetof(SerializationEvents, m_OnDeserializedMethods) == 0x18, "SerializationEvents.m_OnDeserializedMethods offset mismatch");
static_assert(offsetof(SerializationEvents, m_OnDeserializingMethods) == 0x20, "SerializationEvents.m_OnDeserializingMethods offset mismatch");
static_assert(offsetof(SerializationEvents, m_OnSerializingMethods) == 0x28, "SerializationEvents.m_OnSerializingMethods offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
