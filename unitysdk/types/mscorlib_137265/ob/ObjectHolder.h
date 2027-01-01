#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2FA9B0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2FAB50)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E2FAA20)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_INCREMENTDESCENDENTFIXUPS_OFFSET UNITYSDK_OFFSET(0x1E2FB100)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_DECREMENTFIXUPSREMAINING_OFFSET UNITYSDK_OFFSET(0x1E2FB110)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_REMOVEDEPENDENCY_OFFSET UNITYSDK_OFFSET(0x1E2FB220)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_ADDFIXUP_OFFSET UNITYSDK_OFFSET(0x1E2FB2B0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_UPDATEDESCENDENTDEPENDENCYCHAIN_OFFSET UNITYSDK_OFFSET(0x1E2FB190)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_ADDDEPENDENCY_OFFSET UNITYSDK_OFFSET(0x1E2FB570)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x1E2FB610)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_MARKFORCOMPLETIONWHENAVAILABLE_OFFSET UNITYSDK_OFFSET(0x1E2FBA40)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SETFLAGS_OFFSET UNITYSDK_OFFSET(0x1E2FB050)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_ISINCOMPLETEOBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E2FBA50)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_ISINCOMPLETEOBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E2FBA60)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_REQUIRESDELAYEDFIXUP_OFFSET UNITYSDK_OFFSET(0x1E2FBA70)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_REQUIRESVALUETYPEFIXUP_OFFSET UNITYSDK_OFFSET(0x1E2FB180)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_VALUETYPEFIXUPPERFORMED_OFFSET UNITYSDK_OFFSET(0x1E2FBA80)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_VALUETYPEFIXUPPERFORMED_OFFSET UNITYSDK_OFFSET(0x1E2FBAB0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_HASISERIALIZABLE_OFFSET UNITYSDK_OFFSET(0x1E2FBAC0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_HASSURROGATE_OFFSET UNITYSDK_OFFSET(0x1E2FBAD0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_CANSURROGATEDOBJECTVALUECHANGE_OFFSET UNITYSDK_OFFSET(0x1E2FBAE0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_CANOBJECTVALUECHANGE_OFFSET UNITYSDK_OFFSET(0x1E2FBB40)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_DIRECTLYDEPENDENTOBJECTS_OFFSET UNITYSDK_OFFSET(0x1E2FBBB0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_TOTALDEPENDENTOBJECTS_OFFSET UNITYSDK_OFFSET(0x1E2FBBC0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_REACHABLE_OFFSET UNITYSDK_OFFSET(0x1E2FBBD0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_REACHABLE_OFFSET UNITYSDK_OFFSET(0x1E2FBBE0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_TYPELOADEXCEPTIONREACHABLE_OFFSET UNITYSDK_OFFSET(0x1E2FBBF0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_TYPELOADEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E2FBC00)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_TYPELOADEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E2FBC10)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_OBJECTVALUE_OFFSET UNITYSDK_OFFSET(0x1E2FBC20)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SETOBJECTVALUE_OFFSET UNITYSDK_OFFSET(0x1E2FB990)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_SERIALIZATIONINFO_OFFSET UNITYSDK_OFFSET(0x1E2FC4B0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_SERIALIZATIONINFO_OFFSET UNITYSDK_OFFSET(0x1E2FC4C0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_SURROGATE_OFFSET UNITYSDK_OFFSET(0x1E2FC4D0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_DEPENDENTOBJECTS_OFFSET UNITYSDK_OFFSET(0x1E2FC4E0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_DEPENDENTOBJECTS_OFFSET UNITYSDK_OFFSET(0x1E2FC4F0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_REQUIRESSERINFOFIXUP_OFFSET UNITYSDK_OFFSET(0x1E2FC500)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_REQUIRESSERINFOFIXUP_OFFSET UNITYSDK_OFFSET(0x1E2FC520)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_VALUEFIXUP_OFFSET UNITYSDK_OFFSET(0x1E2FC540)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_COMPLETELYFIXED_OFFSET UNITYSDK_OFFSET(0x1E2FC550)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_CONTAINERID_OFFSET UNITYSDK_OFFSET(0x1E2FB440)

namespace System::Runtime::Serialization {
namespace offsets {
struct ObjectHolder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1110u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_object = 0x10u;
    static constexpr ::std::size_t kField_m_surrogate = 0x18u;
    static constexpr ::std::size_t kField_m_next = 0x20u;
    static constexpr ::std::size_t kField_m_dependentObjects = 0x28u;
    static constexpr ::std::size_t kField_m_valueFixup = 0x30u;
    static constexpr ::std::size_t kField_m_typeLoad = 0x38u;
    static constexpr ::std::size_t kField_m_missingElements = 0x40u;
    static constexpr ::std::size_t kField_m_serInfo = 0x48u;
    static constexpr ::std::size_t kField_m_flags = 0x50u;
    static constexpr ::std::size_t kField_m_missingDecendents = 0x54u;
    static constexpr ::std::size_t kField_m_id = 0x58u;
    static constexpr ::std::size_t kField_m_missingElementsRemaining = 0x60u;
    static constexpr ::std::size_t kField_m_reachable = 0x64u;
    static constexpr ::std::size_t kField_m_markForFixupWhenAvailable = 0x65u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2FA9B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2FAB50u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E2FAA20u;
    static constexpr ::std::uintptr_t kRva_IncrementDescendentFixups = 0x1E2FB100u;
    static constexpr ::std::uintptr_t kRva_DecrementFixupsRemaining = 0x1E2FB110u;
    static constexpr ::std::uintptr_t kRva_RemoveDependency = 0x1E2FB220u;
    static constexpr ::std::uintptr_t kRva_AddFixup = 0x1E2FB2B0u;
    static constexpr ::std::uintptr_t kRva_UpdateDescendentDependencyChain = 0x1E2FB190u;
    static constexpr ::std::uintptr_t kRva_AddDependency = 0x1E2FB570u;
    static constexpr ::std::uintptr_t kRva_UpdateData = 0x1E2FB610u;
    static constexpr ::std::uintptr_t kRva_MarkForCompletionWhenAvailable = 0x1E2FBA40u;
    static constexpr ::std::uintptr_t kRva_SetFlags = 0x1E2FB050u;
    static constexpr ::std::uintptr_t kRva_get_IsIncompleteObjectReference = 0x1E2FBA50u;
    static constexpr ::std::uintptr_t kRva_set_IsIncompleteObjectReference = 0x1E2FBA60u;
    static constexpr ::std::uintptr_t kRva_get_RequiresDelayedFixup = 0x1E2FBA70u;
    static constexpr ::std::uintptr_t kRva_get_RequiresValueTypeFixup = 0x1E2FB180u;
    static constexpr ::std::uintptr_t kRva_get_ValueTypeFixupPerformed = 0x1E2FBA80u;
    static constexpr ::std::uintptr_t kRva_set_ValueTypeFixupPerformed = 0x1E2FBAB0u;
    static constexpr ::std::uintptr_t kRva_get_HasISerializable = 0x1E2FBAC0u;
    static constexpr ::std::uintptr_t kRva_get_HasSurrogate = 0x1E2FBAD0u;
    static constexpr ::std::uintptr_t kRva_get_CanSurrogatedObjectValueChange = 0x1E2FBAE0u;
    static constexpr ::std::uintptr_t kRva_get_CanObjectValueChange = 0x1E2FBB40u;
    static constexpr ::std::uintptr_t kRva_get_DirectlyDependentObjects = 0x1E2FBBB0u;
    static constexpr ::std::uintptr_t kRva_get_TotalDependentObjects = 0x1E2FBBC0u;
    static constexpr ::std::uintptr_t kRva_get_Reachable = 0x1E2FBBD0u;
    static constexpr ::std::uintptr_t kRva_set_Reachable = 0x1E2FBBE0u;
    static constexpr ::std::uintptr_t kRva_get_TypeLoadExceptionReachable = 0x1E2FBBF0u;
    static constexpr ::std::uintptr_t kRva_get_TypeLoadException = 0x1E2FBC00u;
    static constexpr ::std::uintptr_t kRva_set_TypeLoadException = 0x1E2FBC10u;
    static constexpr ::std::uintptr_t kRva_get_ObjectValue = 0x1E2FBC20u;
    static constexpr ::std::uintptr_t kRva_SetObjectValue = 0x1E2FB990u;
    static constexpr ::std::uintptr_t kRva_get_SerializationInfo = 0x1E2FC4B0u;
    static constexpr ::std::uintptr_t kRva_set_SerializationInfo = 0x1E2FC4C0u;
    static constexpr ::std::uintptr_t kRva_get_Surrogate = 0x1E2FC4D0u;
    static constexpr ::std::uintptr_t kRva_get_DependentObjects = 0x1E2FC4E0u;
    static constexpr ::std::uintptr_t kRva_set_DependentObjects = 0x1E2FC4F0u;
    static constexpr ::std::uintptr_t kRva_get_RequiresSerInfoFixup = 0x1E2FC500u;
    static constexpr ::std::uintptr_t kRva_set_RequiresSerInfoFixup = 0x1E2FC520u;
    static constexpr ::std::uintptr_t kRva_get_ValueFixup = 0x1E2FC540u;
    static constexpr ::std::uintptr_t kRva_get_CompletelyFixed = 0x1E2FC550u;
    static constexpr ::std::uintptr_t kRva_get_ContainerID = 0x1E2FB440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectHolder_TypeDefinitionIndex = 1110u;
#pragma pack(push, 1)
class ObjectHolder : public ::Il2CppObject {
public:
    ::Il2CppObject* m_object; // 0x10
    ::System::Runtime::Serialization::ISerializationSurrogate* m_surrogate; // 0x18
    ::System::Runtime::Serialization::ObjectHolder* m_next; // 0x20
    ::System::Runtime::Serialization::LongList* m_dependentObjects; // 0x28
    ::System::Runtime::Serialization::ValueTypeFixupInfo* m_valueFixup; // 0x30
    ::System::Runtime::Serialization::TypeLoadExceptionHolder* m_typeLoad; // 0x38
    ::System::Runtime::Serialization::FixupHolderList* m_missingElements; // 0x40
    ::System::Runtime::Serialization::SerializationInfo* m_serInfo; // 0x48
    ::System::Int32 m_flags; // 0x50
    ::System::Int32 m_missingDecendents; // 0x54
    ::System::Int64 m_id; // 0x58
    ::System::Int32 m_missingElementsRemaining; // 0x60
    ::System::Boolean m_reachable; // 0x64
    ::System::Boolean m_markForFixupWhenAvailable; // 0x65
    ::std::uint8_t _tail_pad_0x66[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2FA9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int64, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::ISerializationSurrogate*, ::System::Int64, ::System::Reflection::FieldInfo*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2FAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, ::System::Int64 a2, ::System::Runtime::Serialization::SerializationInfo* a3, ::System::Runtime::Serialization::ISerializationSurrogate* a4, ::System::Int64 a5, ::System::Reflection::FieldInfo* a6, ::Il2CppArray<::System::Int32>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int64, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::ISerializationSurrogate*, ::System::Int64, ::System::Reflection::FieldInfo*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::Int64, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::ISerializationSurrogate*, ::System::Int64, ::System::Reflection::FieldInfo*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E2FAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::Int64 a2, ::System::Runtime::Serialization::SerializationInfo* a3, ::System::Runtime::Serialization::ISerializationSurrogate* a4, ::System::Int64 a5, ::System::Reflection::FieldInfo* a6, ::Il2CppArray<::System::Int32>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int64, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::ISerializationSurrogate*, ::System::Int64, ::System::Reflection::FieldInfo*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_IncrementDescendentFixups = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IncrementDescendentFixups { static constexpr ::std::uintptr_t rva = 0x1E2FB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncrementDescendentFixups"; using Fn = Fn_IncrementDescendentFixups; };
    ::System::Void IncrementDescendentFixups(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_INCREMENTDESCENDENTFIXUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_INCREMENTDESCENDENTFIXUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DecrementFixupsRemaining = ::System::Void (*)(void*, ::System::Runtime::Serialization::ObjectManager*, const ::MethodInfo*);
    struct Hook_DecrementFixupsRemaining { static constexpr ::std::uintptr_t rva = 0x1E2FB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecrementFixupsRemaining"; using Fn = Fn_DecrementFixupsRemaining; };
    ::System::Void DecrementFixupsRemaining(::System::Runtime::Serialization::ObjectManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_DECREMENTFIXUPSREMAINING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::ObjectManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_DECREMENTFIXUPSREMAINING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveDependency = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_RemoveDependency { static constexpr ::std::uintptr_t rva = 0x1E2FB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDependency"; using Fn = Fn_RemoveDependency; };
    ::System::Void RemoveDependency(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_REMOVEDEPENDENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_REMOVEDEPENDENCY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFixup = ::System::Void (*)(void*, ::System::Runtime::Serialization::FixupHolder*, ::System::Runtime::Serialization::ObjectManager*, const ::MethodInfo*);
    struct Hook_AddFixup { static constexpr ::std::uintptr_t rva = 0x1E2FB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFixup"; using Fn = Fn_AddFixup; };
    ::System::Void AddFixup(::System::Runtime::Serialization::FixupHolder* a1, ::System::Runtime::Serialization::ObjectManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_ADDFIXUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::FixupHolder*, ::System::Runtime::Serialization::ObjectManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_ADDFIXUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateDescendentDependencyChain = ::System::Void (*)(void*, ::System::Int32, ::System::Runtime::Serialization::ObjectManager*, const ::MethodInfo*);
    struct Hook_UpdateDescendentDependencyChain { static constexpr ::std::uintptr_t rva = 0x1E2FB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDescendentDependencyChain"; using Fn = Fn_UpdateDescendentDependencyChain; };
    ::System::Void UpdateDescendentDependencyChain(::System::Int32 a1, ::System::Runtime::Serialization::ObjectManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_UPDATEDESCENDENTDEPENDENCYCHAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Runtime::Serialization::ObjectManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_UPDATEDESCENDENTDEPENDENCYCHAIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddDependency = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_AddDependency { static constexpr ::std::uintptr_t rva = 0x1E2FB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDependency"; using Fn = Fn_AddDependency; };
    ::System::Void AddDependency(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_ADDDEPENDENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_ADDDEPENDENCY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateData = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::ISerializationSurrogate*, ::System::Int64, ::System::Reflection::FieldInfo*, ::Il2CppArray<::System::Int32>*, ::System::Runtime::Serialization::ObjectManager*, const ::MethodInfo*);
    struct Hook_UpdateData { static constexpr ::std::uintptr_t rva = 0x1E2FB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateData"; using Fn = Fn_UpdateData; };
    ::System::Void UpdateData(::Il2CppObject* a1, ::System::Runtime::Serialization::SerializationInfo* a2, ::System::Runtime::Serialization::ISerializationSurrogate* a3, ::System::Int64 a4, ::System::Reflection::FieldInfo* a5, ::Il2CppArray<::System::Int32>* a6, ::System::Runtime::Serialization::ObjectManager* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_UPDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::ISerializationSurrogate*, ::System::Int64, ::System::Reflection::FieldInfo*, ::Il2CppArray<::System::Int32>*, ::System::Runtime::Serialization::ObjectManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_UPDATEDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_MarkForCompletionWhenAvailable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkForCompletionWhenAvailable { static constexpr ::std::uintptr_t rva = 0x1E2FBA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkForCompletionWhenAvailable"; using Fn = Fn_MarkForCompletionWhenAvailable; };
    ::System::Void MarkForCompletionWhenAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_MARKFORCOMPLETIONWHENAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_MARKFORCOMPLETIONWHENAVAILABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFlags = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFlags { static constexpr ::std::uintptr_t rva = 0x1E2FB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlags"; using Fn = Fn_SetFlags; };
    ::System::Void SetFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SETFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SETFLAGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsIncompleteObjectReference = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIncompleteObjectReference { static constexpr ::std::uintptr_t rva = 0x1E2FBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIncompleteObjectReference"; using Fn = Fn_get_IsIncompleteObjectReference; };
    ::System::Boolean get_IsIncompleteObjectReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_ISINCOMPLETEOBJECTREFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_ISINCOMPLETEOBJECTREFERENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsIncompleteObjectReference = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsIncompleteObjectReference { static constexpr ::std::uintptr_t rva = 0x1E2FBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsIncompleteObjectReference"; using Fn = Fn_set_IsIncompleteObjectReference; };
    ::System::Void set_IsIncompleteObjectReference(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_ISINCOMPLETEOBJECTREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_ISINCOMPLETEOBJECTREFERENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequiresDelayedFixup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiresDelayedFixup { static constexpr ::std::uintptr_t rva = 0x1E2FBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiresDelayedFixup"; using Fn = Fn_get_RequiresDelayedFixup; };
    ::System::Boolean get_RequiresDelayedFixup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_REQUIRESDELAYEDFIXUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_REQUIRESDELAYEDFIXUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiresValueTypeFixup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiresValueTypeFixup { static constexpr ::std::uintptr_t rva = 0x1E2FB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiresValueTypeFixup"; using Fn = Fn_get_RequiresValueTypeFixup; };
    ::System::Boolean get_RequiresValueTypeFixup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_REQUIRESVALUETYPEFIXUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_REQUIRESVALUETYPEFIXUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueTypeFixupPerformed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueTypeFixupPerformed { static constexpr ::std::uintptr_t rva = 0x1E2FBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueTypeFixupPerformed"; using Fn = Fn_get_ValueTypeFixupPerformed; };
    ::System::Boolean get_ValueTypeFixupPerformed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_VALUETYPEFIXUPPERFORMED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_VALUETYPEFIXUPPERFORMED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ValueTypeFixupPerformed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ValueTypeFixupPerformed { static constexpr ::std::uintptr_t rva = 0x1E2FBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ValueTypeFixupPerformed"; using Fn = Fn_set_ValueTypeFixupPerformed; };
    ::System::Void set_ValueTypeFixupPerformed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_VALUETYPEFIXUPPERFORMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_VALUETYPEFIXUPPERFORMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasISerializable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasISerializable { static constexpr ::std::uintptr_t rva = 0x1E2FBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasISerializable"; using Fn = Fn_get_HasISerializable; };
    ::System::Boolean get_HasISerializable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_HASISERIALIZABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_HASISERIALIZABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSurrogate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSurrogate { static constexpr ::std::uintptr_t rva = 0x1E2FBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSurrogate"; using Fn = Fn_get_HasSurrogate; };
    ::System::Boolean get_HasSurrogate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_HASSURROGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_HASSURROGATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanSurrogatedObjectValueChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSurrogatedObjectValueChange { static constexpr ::std::uintptr_t rva = 0x1E2FBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanSurrogatedObjectValueChange"; using Fn = Fn_get_CanSurrogatedObjectValueChange; };
    ::System::Boolean get_CanSurrogatedObjectValueChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_CANSURROGATEDOBJECTVALUECHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_CANSURROGATEDOBJECTVALUECHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanObjectValueChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanObjectValueChange { static constexpr ::std::uintptr_t rva = 0x1E2FBB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanObjectValueChange"; using Fn = Fn_get_CanObjectValueChange; };
    ::System::Boolean get_CanObjectValueChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_CANOBJECTVALUECHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_CANOBJECTVALUECHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DirectlyDependentObjects = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DirectlyDependentObjects { static constexpr ::std::uintptr_t rva = 0x1E2FBBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirectlyDependentObjects"; using Fn = Fn_get_DirectlyDependentObjects; };
    ::System::Int32 get_DirectlyDependentObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_DIRECTLYDEPENDENTOBJECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_DIRECTLYDEPENDENTOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalDependentObjects = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalDependentObjects { static constexpr ::std::uintptr_t rva = 0x1E2FBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalDependentObjects"; using Fn = Fn_get_TotalDependentObjects; };
    ::System::Int32 get_TotalDependentObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_TOTALDEPENDENTOBJECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_TOTALDEPENDENTOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Reachable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reachable { static constexpr ::std::uintptr_t rva = 0x1E2FBBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reachable"; using Fn = Fn_get_Reachable; };
    ::System::Boolean get_Reachable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_REACHABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_REACHABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reachable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Reachable { static constexpr ::std::uintptr_t rva = 0x1E2FBBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reachable"; using Fn = Fn_set_Reachable; };
    ::System::Void set_Reachable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_REACHABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_REACHABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypeLoadExceptionReachable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeLoadExceptionReachable { static constexpr ::std::uintptr_t rva = 0x1E2FBBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeLoadExceptionReachable"; using Fn = Fn_get_TypeLoadExceptionReachable; };
    ::System::Boolean get_TypeLoadExceptionReachable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_TYPELOADEXCEPTIONREACHABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_TYPELOADEXCEPTIONREACHABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeLoadException = ::System::Runtime::Serialization::TypeLoadExceptionHolder* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeLoadException { static constexpr ::std::uintptr_t rva = 0x1E2FBC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeLoadException"; using Fn = Fn_get_TypeLoadException; };
    ::System::Runtime::Serialization::TypeLoadExceptionHolder* get_TypeLoadException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_TYPELOADEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::TypeLoadExceptionHolder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_TYPELOADEXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypeLoadException = ::System::Void (*)(void*, ::System::Runtime::Serialization::TypeLoadExceptionHolder*, const ::MethodInfo*);
    struct Hook_set_TypeLoadException { static constexpr ::std::uintptr_t rva = 0x1E2FBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypeLoadException"; using Fn = Fn_set_TypeLoadException; };
    ::System::Void set_TypeLoadException(::System::Runtime::Serialization::TypeLoadExceptionHolder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_TYPELOADEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::TypeLoadExceptionHolder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_TYPELOADEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ObjectValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectValue { static constexpr ::std::uintptr_t rva = 0x1E2FBC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectValue"; using Fn = Fn_get_ObjectValue; };
    ::Il2CppObject* get_ObjectValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_OBJECTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_OBJECTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetObjectValue = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::ObjectManager*, const ::MethodInfo*);
    struct Hook_SetObjectValue { static constexpr ::std::uintptr_t rva = 0x1E2FB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetObjectValue"; using Fn = Fn_SetObjectValue; };
    ::System::Void SetObjectValue(::Il2CppObject* a1, ::System::Runtime::Serialization::ObjectManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SETOBJECTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::ObjectManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SETOBJECTVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SerializationInfo = ::System::Runtime::Serialization::SerializationInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SerializationInfo { static constexpr ::std::uintptr_t rva = 0x1E2FC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SerializationInfo"; using Fn = Fn_get_SerializationInfo; };
    ::System::Runtime::Serialization::SerializationInfo* get_SerializationInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_SERIALIZATIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::SerializationInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_SERIALIZATIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SerializationInfo = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, const ::MethodInfo*);
    struct Hook_set_SerializationInfo { static constexpr ::std::uintptr_t rva = 0x1E2FC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SerializationInfo"; using Fn = Fn_set_SerializationInfo; };
    ::System::Void set_SerializationInfo(::System::Runtime::Serialization::SerializationInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_SERIALIZATIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_SERIALIZATIONINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Surrogate = ::System::Runtime::Serialization::ISerializationSurrogate* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Surrogate { static constexpr ::std::uintptr_t rva = 0x1E2FC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Surrogate"; using Fn = Fn_get_Surrogate; };
    ::System::Runtime::Serialization::ISerializationSurrogate* get_Surrogate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_SURROGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::ISerializationSurrogate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_SURROGATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DependentObjects = ::System::Runtime::Serialization::LongList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DependentObjects { static constexpr ::std::uintptr_t rva = 0x1E2FC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DependentObjects"; using Fn = Fn_get_DependentObjects; };
    ::System::Runtime::Serialization::LongList* get_DependentObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_DEPENDENTOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::LongList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_DEPENDENTOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DependentObjects = ::System::Void (*)(void*, ::System::Runtime::Serialization::LongList*, const ::MethodInfo*);
    struct Hook_set_DependentObjects { static constexpr ::std::uintptr_t rva = 0x1E2FC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DependentObjects"; using Fn = Fn_set_DependentObjects; };
    ::System::Void set_DependentObjects(::System::Runtime::Serialization::LongList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_DEPENDENTOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::LongList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_DEPENDENTOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequiresSerInfoFixup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiresSerInfoFixup { static constexpr ::std::uintptr_t rva = 0x1E2FC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiresSerInfoFixup"; using Fn = Fn_get_RequiresSerInfoFixup; };
    ::System::Boolean get_RequiresSerInfoFixup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_REQUIRESSERINFOFIXUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_REQUIRESSERINFOFIXUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiresSerInfoFixup = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RequiresSerInfoFixup { static constexpr ::std::uintptr_t rva = 0x1E2FC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiresSerInfoFixup"; using Fn = Fn_set_RequiresSerInfoFixup; };
    ::System::Void set_RequiresSerInfoFixup(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_REQUIRESSERINFOFIXUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_SET_REQUIRESSERINFOFIXUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ValueFixup = ::System::Runtime::Serialization::ValueTypeFixupInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueFixup { static constexpr ::std::uintptr_t rva = 0x1E2FC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueFixup"; using Fn = Fn_get_ValueFixup; };
    ::System::Runtime::Serialization::ValueTypeFixupInfo* get_ValueFixup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_VALUEFIXUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::ValueTypeFixupInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_VALUEFIXUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CompletelyFixed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletelyFixed { static constexpr ::std::uintptr_t rva = 0x1E2FC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompletelyFixed"; using Fn = Fn_get_CompletelyFixed; };
    ::System::Boolean get_CompletelyFixed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_COMPLETELYFIXED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_COMPLETELYFIXED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContainerID = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerID { static constexpr ::std::uintptr_t rva = 0x1E2FB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerID"; using Fn = Fn_get_ContainerID; };
    ::System::Int64 get_ContainerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_CONTAINERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDER_GET_CONTAINERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectHolder) == 0x68, "ObjectHolder size mismatch");
static_assert(offsetof(ObjectHolder, m_object) == 0x10, "ObjectHolder.m_object offset mismatch");
static_assert(offsetof(ObjectHolder, m_surrogate) == 0x18, "ObjectHolder.m_surrogate offset mismatch");
static_assert(offsetof(ObjectHolder, m_next) == 0x20, "ObjectHolder.m_next offset mismatch");
static_assert(offsetof(ObjectHolder, m_dependentObjects) == 0x28, "ObjectHolder.m_dependentObjects offset mismatch");
static_assert(offsetof(ObjectHolder, m_valueFixup) == 0x30, "ObjectHolder.m_valueFixup offset mismatch");
static_assert(offsetof(ObjectHolder, m_typeLoad) == 0x38, "ObjectHolder.m_typeLoad offset mismatch");
static_assert(offsetof(ObjectHolder, m_missingElements) == 0x40, "ObjectHolder.m_missingElements offset mismatch");
static_assert(offsetof(ObjectHolder, m_serInfo) == 0x48, "ObjectHolder.m_serInfo offset mismatch");
static_assert(offsetof(ObjectHolder, m_flags) == 0x50, "ObjectHolder.m_flags offset mismatch");
static_assert(offsetof(ObjectHolder, m_missingDecendents) == 0x54, "ObjectHolder.m_missingDecendents offset mismatch");
static_assert(offsetof(ObjectHolder, m_id) == 0x58, "ObjectHolder.m_id offset mismatch");
static_assert(offsetof(ObjectHolder, m_missingElementsRemaining) == 0x60, "ObjectHolder.m_missingElementsRemaining offset mismatch");
static_assert(offsetof(ObjectHolder, m_reachable) == 0x64, "ObjectHolder.m_reachable offset mismatch");
static_assert(offsetof(ObjectHolder, m_markForFixupWhenAvailable) == 0x65, "ObjectHolder.m_markForFixupWhenAvailable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
