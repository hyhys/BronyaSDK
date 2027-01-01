#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2FD280)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_CANCALLGETTYPE_OFFSET UNITYSDK_OFFSET(0x1E2FD2E0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_SET_TOPOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2FD2F0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GET_TOPOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2FD300)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GET_SPECIALFIXUPOBJECTS_OFFSET UNITYSDK_OFFSET(0x1E2FD310)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_FINDOBJECTHOLDER_OFFSET UNITYSDK_OFFSET(0x1E2FD3A0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_FINDORCREATEOBJECTHOLDER_OFFSET UNITYSDK_OFFSET(0x1E2FB460)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_ADDOBJECTHOLDER_OFFSET UNITYSDK_OFFSET(0x1E2FD400)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GETCOMPLETIONINFO_OFFSET UNITYSDK_OFFSET(0x1E2FD510)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_FIXUPSPECIALOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2FD970)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RESOLVEOBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E2FEB30)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_DOVALUETYPEFIXUP_OFFSET UNITYSDK_OFFSET(0x1E2FDF70)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_COMPLETEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2FBC30)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_DONEWLYREGISTEREDOBJECTFIXUPS_OFFSET UNITYSDK_OFFSET(0x1E2FE6F0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GETOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2FF090)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_REGISTERSTRING_OFFSET UNITYSDK_OFFSET(0x1E2FF1B0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_REGISTEROBJECT_OFFSET UNITYSDK_OFFSET(0x1E2FF2C0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_COMPLETEISERIALIZABLEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2FDD70)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GETCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E2FFE40)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_DOFIXUPS_OFFSET UNITYSDK_OFFSET(0x1E3001C0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_REGISTERFIXUP_OFFSET UNITYSDK_OFFSET(0x1E3006D0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RECORDFIXUP_OFFSET UNITYSDK_OFFSET(0x1E300840)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RECORDDELAYEDFIXUP_OFFSET UNITYSDK_OFFSET(0x1E300A30)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RECORDARRAYELEMENTFIXUP_OFFSET UNITYSDK_OFFSET(0x1E300B30)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RAISEDESERIALIZATIONEVENT_OFFSET UNITYSDK_OFFSET(0x1E300C30)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_ADDONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E300CB0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_ADDONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E300D10)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RAISEONDESERIALIZEDEVENT_OFFSET UNITYSDK_OFFSET(0x1E3014A0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RAISEONDESERIALIZINGEVENT_OFFSET UNITYSDK_OFFSET(0x1E301760)

namespace System::Runtime::Serialization {
namespace offsets {
struct ObjectManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1109u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_selector = 0x10u;
    static constexpr ::std::size_t kField_m_onDeserializedHandler = 0x18u;
    static constexpr ::std::size_t kField_m_context = 0x20u;
    static constexpr ::std::size_t kField_m_objects = 0x30u;
    static constexpr ::std::size_t kField_m_topObject = 0x38u;
    static constexpr ::std::size_t kField_m_onDeserializationHandler = 0x40u;
    static constexpr ::std::size_t kField_m_specialFixupObjects = 0x48u;
    static constexpr ::std::size_t kField_m_fixupCount = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2FD280u;
    static constexpr ::std::uintptr_t kRva_CanCallGetType = 0x1E2FD2E0u;
    static constexpr ::std::uintptr_t kRva_set_TopObject = 0x1E2FD2F0u;
    static constexpr ::std::uintptr_t kRva_get_TopObject = 0x1E2FD300u;
    static constexpr ::std::uintptr_t kRva_get_SpecialFixupObjects = 0x1E2FD310u;
    static constexpr ::std::uintptr_t kRva_FindObjectHolder = 0x1E2FD3A0u;
    static constexpr ::std::uintptr_t kRva_FindOrCreateObjectHolder = 0x1E2FB460u;
    static constexpr ::std::uintptr_t kRva_AddObjectHolder = 0x1E2FD400u;
    static constexpr ::std::uintptr_t kRva_GetCompletionInfo = 0x1E2FD510u;
    static constexpr ::std::uintptr_t kRva_FixupSpecialObject = 0x1E2FD970u;
    static constexpr ::std::uintptr_t kRva_ResolveObjectReference = 0x1E2FEB30u;
    static constexpr ::std::uintptr_t kRva_DoValueTypeFixup = 0x1E2FDF70u;
    static constexpr ::std::uintptr_t kRva_CompleteObject = 0x1E2FBC30u;
    static constexpr ::std::uintptr_t kRva_DoNewlyRegisteredObjectFixups = 0x1E2FE6F0u;
    static constexpr ::std::uintptr_t kRva_GetObject_ = 0x1E2FF090u;
    static constexpr int kSlot_GetObject_ = 4;
    static constexpr ::std::uintptr_t kRva_RegisterString = 0x1E2FF1B0u;
    static constexpr ::std::uintptr_t kRva_RegisterObject = 0x1E2FF2C0u;
    static constexpr ::std::uintptr_t kRva_CompleteISerializableObject = 0x1E2FDD70u;
    static constexpr ::std::uintptr_t kRva_GetConstructor = 0x1E2FFE40u;
    static constexpr ::std::uintptr_t kRva_DoFixups = 0x1E3001C0u;
    static constexpr int kSlot_DoFixups = 5;
    static constexpr ::std::uintptr_t kRva_RegisterFixup = 0x1E3006D0u;
    static constexpr ::std::uintptr_t kRva_RecordFixup = 0x1E300840u;
    static constexpr int kSlot_RecordFixup = 6;
    static constexpr ::std::uintptr_t kRva_RecordDelayedFixup = 0x1E300A30u;
    static constexpr int kSlot_RecordDelayedFixup = 7;
    static constexpr ::std::uintptr_t kRva_RecordArrayElementFixup = 0x1E300B30u;
    static constexpr int kSlot_RecordArrayElementFixup = 8;
    static constexpr ::std::uintptr_t kRva_RaiseDeserializationEvent = 0x1E300C30u;
    static constexpr int kSlot_RaiseDeserializationEvent = 9;
    static constexpr ::std::uintptr_t kRva_AddOnDeserialization = 0x1E300CB0u;
    static constexpr int kSlot_AddOnDeserialization = 10;
    static constexpr ::std::uintptr_t kRva_AddOnDeserialized = 0x1E300D10u;
    static constexpr int kSlot_AddOnDeserialized = 11;
    static constexpr ::std::uintptr_t kRva_RaiseOnDeserializedEvent = 0x1E3014A0u;
    static constexpr int kSlot_RaiseOnDeserializedEvent = 12;
    static constexpr ::std::uintptr_t kRva_RaiseOnDeserializingEvent = 0x1E301760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectManager_TypeDefinitionIndex = 1109u;
#pragma pack(push, 1)
class ObjectManager : public ::Il2CppObject {
public:
    ::System::Runtime::Serialization::ISurrogateSelector* m_selector; // 0x10
    ::System::Runtime::Serialization::SerializationEventHandler* m_onDeserializedHandler; // 0x18
    ::System::Runtime::Serialization::StreamingContext m_context; // 0x20
    ::Il2CppArray<::System::Runtime::Serialization::ObjectHolder*>* m_objects; // 0x30
    ::Il2CppObject* m_topObject; // 0x38
    ::System::Runtime::Serialization::DeserializationEventHandler* m_onDeserializationHandler; // 0x40
    ::System::Runtime::Serialization::ObjectHolderList* m_specialFixupObjects; // 0x48
    ::System::Int64 m_fixupCount; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2FD280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::ISurrogateSelector* a1, ::System::Runtime::Serialization::StreamingContext a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CanCallGetType = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CanCallGetType { static constexpr ::std::uintptr_t rva = 0x1E2FD2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCallGetType"; using Fn = Fn_CanCallGetType; };
    ::System::Boolean CanCallGetType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_CANCALLGETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_CANCALLGETTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_TopObject = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TopObject { static constexpr ::std::uintptr_t rva = 0x1E2FD2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TopObject"; using Fn = Fn_set_TopObject; };
    ::System::Void set_TopObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_SET_TOPOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_SET_TOPOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TopObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopObject { static constexpr ::std::uintptr_t rva = 0x1E2FD300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopObject"; using Fn = Fn_get_TopObject; };
    ::Il2CppObject* get_TopObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GET_TOPOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GET_TOPOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialFixupObjects = ::System::Runtime::Serialization::ObjectHolderList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialFixupObjects { static constexpr ::std::uintptr_t rva = 0x1E2FD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialFixupObjects"; using Fn = Fn_get_SpecialFixupObjects; };
    ::System::Runtime::Serialization::ObjectHolderList* get_SpecialFixupObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GET_SPECIALFIXUPOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::ObjectHolderList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GET_SPECIALFIXUPOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindObjectHolder = ::System::Runtime::Serialization::ObjectHolder* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_FindObjectHolder { static constexpr ::std::uintptr_t rva = 0x1E2FD3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindObjectHolder"; using Fn = Fn_FindObjectHolder; };
    ::System::Runtime::Serialization::ObjectHolder* FindObjectHolder(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_FINDOBJECTHOLDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::ObjectHolder* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_FINDOBJECTHOLDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindOrCreateObjectHolder = ::System::Runtime::Serialization::ObjectHolder* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_FindOrCreateObjectHolder { static constexpr ::std::uintptr_t rva = 0x1E2FB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindOrCreateObjectHolder"; using Fn = Fn_FindOrCreateObjectHolder; };
    ::System::Runtime::Serialization::ObjectHolder* FindOrCreateObjectHolder(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_FINDORCREATEOBJECTHOLDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::ObjectHolder* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_FINDORCREATEOBJECTHOLDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddObjectHolder = ::System::Void (*)(void*, ::System::Runtime::Serialization::ObjectHolder*, const ::MethodInfo*);
    struct Hook_AddObjectHolder { static constexpr ::std::uintptr_t rva = 0x1E2FD400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddObjectHolder"; using Fn = Fn_AddObjectHolder; };
    ::System::Void AddObjectHolder(::System::Runtime::Serialization::ObjectHolder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_ADDOBJECTHOLDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::ObjectHolder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_ADDOBJECTHOLDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCompletionInfo = ::System::Boolean (*)(void*, ::System::Runtime::Serialization::FixupHolder*, ::System::Runtime::Serialization::ObjectHolder**, ::Il2CppObject**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCompletionInfo { static constexpr ::std::uintptr_t rva = 0x1E2FD510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCompletionInfo"; using Fn = Fn_GetCompletionInfo; };
    ::System::Boolean GetCompletionInfo(::System::Runtime::Serialization::FixupHolder* a1, ::System::Runtime::Serialization::ObjectHolder** a2, ::Il2CppObject** a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GETCOMPLETIONINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Runtime::Serialization::FixupHolder*, ::System::Runtime::Serialization::ObjectHolder**, ::Il2CppObject**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GETCOMPLETIONINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FixupSpecialObject = ::System::Void (*)(void*, ::System::Runtime::Serialization::ObjectHolder*, const ::MethodInfo*);
    struct Hook_FixupSpecialObject { static constexpr ::std::uintptr_t rva = 0x1E2FD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixupSpecialObject"; using Fn = Fn_FixupSpecialObject; };
    ::System::Void FixupSpecialObject(::System::Runtime::Serialization::ObjectHolder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_FIXUPSPECIALOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::ObjectHolder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_FIXUPSPECIALOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResolveObjectReference = ::System::Boolean (*)(void*, ::System::Runtime::Serialization::ObjectHolder*, const ::MethodInfo*);
    struct Hook_ResolveObjectReference { static constexpr ::std::uintptr_t rva = 0x1E2FEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveObjectReference"; using Fn = Fn_ResolveObjectReference; };
    ::System::Boolean ResolveObjectReference(::System::Runtime::Serialization::ObjectHolder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RESOLVEOBJECTREFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Runtime::Serialization::ObjectHolder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RESOLVEOBJECTREFERENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoValueTypeFixup = ::System::Boolean (*)(void*, ::System::Reflection::FieldInfo*, ::System::Runtime::Serialization::ObjectHolder*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DoValueTypeFixup { static constexpr ::std::uintptr_t rva = 0x1E2FDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoValueTypeFixup"; using Fn = Fn_DoValueTypeFixup; };
    ::System::Boolean DoValueTypeFixup(::System::Reflection::FieldInfo* a1, ::System::Runtime::Serialization::ObjectHolder* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_DOVALUETYPEFIXUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::FieldInfo*, ::System::Runtime::Serialization::ObjectHolder*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_DOVALUETYPEFIXUP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CompleteObject = ::System::Void (*)(void*, ::System::Runtime::Serialization::ObjectHolder*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CompleteObject { static constexpr ::std::uintptr_t rva = 0x1E2FBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompleteObject"; using Fn = Fn_CompleteObject; };
    ::System::Void CompleteObject(::System::Runtime::Serialization::ObjectHolder* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_COMPLETEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::ObjectHolder*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_COMPLETEOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoNewlyRegisteredObjectFixups = ::System::Void (*)(void*, ::System::Runtime::Serialization::ObjectHolder*, const ::MethodInfo*);
    struct Hook_DoNewlyRegisteredObjectFixups { static constexpr ::std::uintptr_t rva = 0x1E2FE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoNewlyRegisteredObjectFixups"; using Fn = Fn_DoNewlyRegisteredObjectFixups; };
    ::System::Void DoNewlyRegisteredObjectFixups(::System::Runtime::Serialization::ObjectHolder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_DONEWLYREGISTEREDOBJECTFIXUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::ObjectHolder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_DONEWLYREGISTEREDOBJECTFIXUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetObject_ = ::Il2CppObject* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_GetObject_ { static constexpr ::std::uintptr_t rva = 0x1E2FF090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetObject"; using Fn = Fn_GetObject_; };
    ::Il2CppObject* GetObject_(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GETOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GETOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetObject_(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_RegisterString = ::System::Void (*)(void*, ::System::String*, ::System::Int64, ::System::Runtime::Serialization::SerializationInfo*, ::System::Int64, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_RegisterString { static constexpr ::std::uintptr_t rva = 0x1E2FF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterString"; using Fn = Fn_RegisterString; };
    ::System::Void RegisterString(::System::String* a1, ::System::Int64 a2, ::System::Runtime::Serialization::SerializationInfo* a3, ::System::Int64 a4, ::System::Reflection::MemberInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_REGISTERSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int64, ::System::Runtime::Serialization::SerializationInfo*, ::System::Int64, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_REGISTERSTRING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RegisterObject = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int64, ::System::Runtime::Serialization::SerializationInfo*, ::System::Int64, ::System::Reflection::MemberInfo*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_RegisterObject { static constexpr ::std::uintptr_t rva = 0x1E2FF2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterObject"; using Fn = Fn_RegisterObject; };
    ::System::Void RegisterObject(::Il2CppObject* a1, ::System::Int64 a2, ::System::Runtime::Serialization::SerializationInfo* a3, ::System::Int64 a4, ::System::Reflection::MemberInfo* a5, ::Il2CppArray<::System::Int32>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_REGISTEROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int64, ::System::Runtime::Serialization::SerializationInfo*, ::System::Int64, ::System::Reflection::MemberInfo*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_REGISTEROBJECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CompleteISerializableObject = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_CompleteISerializableObject { static constexpr ::std::uintptr_t rva = 0x1E2FDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompleteISerializableObject"; using Fn = Fn_CompleteISerializableObject; };
    ::System::Void CompleteISerializableObject(::Il2CppObject* a1, ::System::Runtime::Serialization::SerializationInfo* a2, ::System::Runtime::Serialization::StreamingContext a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_COMPLETEISERIALIZABLEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_COMPLETEISERIALIZABLEOBJECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetConstructor = ::System::Reflection::RuntimeConstructorInfo* (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetConstructor { static constexpr ::std::uintptr_t rva = 0x1E2FFE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstructor"; using Fn = Fn_GetConstructor; };
    static ::System::Reflection::RuntimeConstructorInfo* GetConstructor(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GETCONSTRUCTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeConstructorInfo* (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GETCONSTRUCTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoFixups = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoFixups { static constexpr ::std::uintptr_t rva = 0x1E3001C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DoFixups"; using Fn = Fn_DoFixups; };
    ::System::Void DoFixups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_DOFIXUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_DOFIXUPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DoFixups() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RegisterFixup = ::System::Void (*)(void*, ::System::Runtime::Serialization::FixupHolder*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_RegisterFixup { static constexpr ::std::uintptr_t rva = 0x1E3006D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFixup"; using Fn = Fn_RegisterFixup; };
    ::System::Void RegisterFixup(::System::Runtime::Serialization::FixupHolder* a1, ::System::Int64 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_REGISTERFIXUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::FixupHolder*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_REGISTERFIXUP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RecordFixup = ::System::Void (*)(void*, ::System::Int64, ::System::Reflection::MemberInfo*, ::System::Int64, const ::MethodInfo*);
    struct Hook_RecordFixup { static constexpr ::std::uintptr_t rva = 0x1E300840u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RecordFixup"; using Fn = Fn_RecordFixup; };
    ::System::Void RecordFixup(::System::Int64 a1, ::System::Reflection::MemberInfo* a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RECORDFIXUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Reflection::MemberInfo*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RECORDFIXUP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_RecordFixup(::System::Int64 a1, ::System::Reflection::MemberInfo* a2, ::System::Int64 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_RecordDelayedFixup = ::System::Void (*)(void*, ::System::Int64, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_RecordDelayedFixup { static constexpr ::std::uintptr_t rva = 0x1E300A30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RecordDelayedFixup"; using Fn = Fn_RecordDelayedFixup; };
    ::System::Void RecordDelayedFixup(::System::Int64 a1, ::System::String* a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RECORDDELAYEDFIXUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RECORDDELAYEDFIXUP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_RecordDelayedFixup(::System::Int64 a1, ::System::String* a2, ::System::Int64 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_RecordArrayElementFixup = ::System::Void (*)(void*, ::System::Int64, ::Il2CppArray<::System::Int32>*, ::System::Int64, const ::MethodInfo*);
    struct Hook_RecordArrayElementFixup { static constexpr ::std::uintptr_t rva = 0x1E300B30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RecordArrayElementFixup"; using Fn = Fn_RecordArrayElementFixup; };
    ::System::Void RecordArrayElementFixup(::System::Int64 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RECORDARRAYELEMENTFIXUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::Il2CppArray<::System::Int32>*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RECORDARRAYELEMENTFIXUP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_RecordArrayElementFixup(::System::Int64 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int64 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_RaiseDeserializationEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RaiseDeserializationEvent { static constexpr ::std::uintptr_t rva = 0x1E300C30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RaiseDeserializationEvent"; using Fn = Fn_RaiseDeserializationEvent; };
    ::System::Void RaiseDeserializationEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RAISEDESERIALIZATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RAISEDESERIALIZATIONEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RaiseDeserializationEvent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AddOnDeserialization = ::System::Void (*)(void*, ::System::Runtime::Serialization::DeserializationEventHandler*, const ::MethodInfo*);
    struct Hook_AddOnDeserialization { static constexpr ::std::uintptr_t rva = 0x1E300CB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AddOnDeserialization"; using Fn = Fn_AddOnDeserialization; };
    ::System::Void AddOnDeserialization(::System::Runtime::Serialization::DeserializationEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_ADDONDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::DeserializationEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_ADDONDESERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddOnDeserialization(::System::Runtime::Serialization::DeserializationEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_AddOnDeserialized = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddOnDeserialized { static constexpr ::std::uintptr_t rva = 0x1E300D10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AddOnDeserialized"; using Fn = Fn_AddOnDeserialized; };
    ::System::Void AddOnDeserialized(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_ADDONDESERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_ADDONDESERIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddOnDeserialized(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_RaiseOnDeserializedEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RaiseOnDeserializedEvent { static constexpr ::std::uintptr_t rva = 0x1E3014A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RaiseOnDeserializedEvent"; using Fn = Fn_RaiseOnDeserializedEvent; };
    ::System::Void RaiseOnDeserializedEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RAISEONDESERIALIZEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RAISEONDESERIALIZEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RaiseOnDeserializedEvent(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_RaiseOnDeserializingEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RaiseOnDeserializingEvent { static constexpr ::std::uintptr_t rva = 0x1E301760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaiseOnDeserializingEvent"; using Fn = Fn_RaiseOnDeserializingEvent; };
    ::System::Void RaiseOnDeserializingEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RAISEONDESERIALIZINGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RAISEONDESERIALIZINGEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectManager) == 0x58, "ObjectManager size mismatch");
static_assert(offsetof(ObjectManager, m_selector) == 0x10, "ObjectManager.m_selector offset mismatch");
static_assert(offsetof(ObjectManager, m_onDeserializedHandler) == 0x18, "ObjectManager.m_onDeserializedHandler offset mismatch");
static_assert(offsetof(ObjectManager, m_context) == 0x20, "ObjectManager.m_context offset mismatch");
static_assert(offsetof(ObjectManager, m_objects) == 0x30, "ObjectManager.m_objects offset mismatch");
static_assert(offsetof(ObjectManager, m_topObject) == 0x38, "ObjectManager.m_topObject offset mismatch");
static_assert(offsetof(ObjectManager, m_onDeserializationHandler) == 0x40, "ObjectManager.m_onDeserializationHandler offset mismatch");
static_assert(offsetof(ObjectManager, m_specialFixupObjects) == 0x48, "ObjectManager.m_specialFixupObjects offset mismatch");
static_assert(offsetof(ObjectManager, m_fixupCount) == 0x50, "ObjectManager.m_fixupCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
