#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONOBJECTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3067C0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONOBJECTMANAGER_REGISTEROBJECT_OFFSET UNITYSDK_OFFSET(0x1E306880)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONOBJECTMANAGER_RAISEONSERIALIZEDEVENT_OFFSET UNITYSDK_OFFSET(0x1E306BC0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONOBJECTMANAGER_ADDONSERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E306B20)

namespace System::Runtime::Serialization {
namespace offsets {
struct SerializationObjectManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1133u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_objectSeenTable = 0x10u;
    static constexpr ::std::size_t kField_m_onSerializedHandler = 0x18u;
    static constexpr ::std::size_t kField_m_context = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3067C0u;
    static constexpr ::std::uintptr_t kRva_RegisterObject = 0x1E306880u;
    static constexpr ::std::uintptr_t kRva_RaiseOnSerializedEvent = 0x1E306BC0u;
    static constexpr ::std::uintptr_t kRva_AddOnSerialized = 0x1E306B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializationObjectManager_TypeDefinitionIndex = 1133u;
#pragma pack(push, 1)
class SerializationObjectManager : public ::Il2CppObject {
public:
    ::System::Collections::Hashtable* m_objectSeenTable; // 0x10
    ::System::Runtime::Serialization::SerializationEventHandler* m_onSerializedHandler; // 0x18
    ::System::Runtime::Serialization::StreamingContext m_context; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3067C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONOBJECTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONOBJECTMANAGER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterObject = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterObject { static constexpr ::std::uintptr_t rva = 0x1E306880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterObject"; using Fn = Fn_RegisterObject; };
    ::System::Void RegisterObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONOBJECTMANAGER_REGISTEROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONOBJECTMANAGER_REGISTEROBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RaiseOnSerializedEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RaiseOnSerializedEvent { static constexpr ::std::uintptr_t rva = 0x1E306BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaiseOnSerializedEvent"; using Fn = Fn_RaiseOnSerializedEvent; };
    ::System::Void RaiseOnSerializedEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONOBJECTMANAGER_RAISEONSERIALIZEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONOBJECTMANAGER_RAISEONSERIALIZEDEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddOnSerialized = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddOnSerialized { static constexpr ::std::uintptr_t rva = 0x1E306B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOnSerialized"; using Fn = Fn_AddOnSerialized; };
    ::System::Void AddOnSerialized(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONOBJECTMANAGER_ADDONSERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONOBJECTMANAGER_ADDONSERIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializationObjectManager) == 0x30, "SerializationObjectManager size mismatch");
static_assert(offsetof(SerializationObjectManager, m_objectSeenTable) == 0x10, "SerializationObjectManager.m_objectSeenTable offset mismatch");
static_assert(offsetof(SerializationObjectManager, m_onSerializedHandler) == 0x18, "SerializationObjectManager.m_onSerializedHandler offset mismatch");
static_assert(offsetof(SerializationObjectManager, m_context) == 0x20, "SerializationObjectManager.m_context offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
