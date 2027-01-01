#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2D28E0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETSERIALIZABLEMEMBERS_OFFSET UNITYSDK_OFFSET(0x1E2D2A40)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_CHECKSERIALIZABLE_OFFSET UNITYSDK_OFFSET(0x1E2D2DC0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_INTERNALGETSERIALIZABLEMEMBERS_OFFSET UNITYSDK_OFFSET(0x1E2D2DE0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETPARENTTYPES_OFFSET UNITYSDK_OFFSET(0x1E2D3850)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETSERIALIZABLEMEMBERS_OFFSET_2 UNITYSDK_OFFSET(0x1E2D3B80)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETUNINITIALIZEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2D3D90)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_NATIVEGETUNINITIALIZEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2D3F90)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETENABLEUNSAFETYPEFORWARDERS_OFFSET UNITYSDK_OFFSET(0x1E2D4020)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_UNSAFETYPEFORWARDERSISENABLED_OFFSET UNITYSDK_OFFSET(0x1E2D4030)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_SERIALIZATIONSETVALUE_OFFSET UNITYSDK_OFFSET(0x1E2D40F0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_POPULATEOBJECTMEMBERS_OFFSET UNITYSDK_OFFSET(0x1E2D42C0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E2D45E0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETTYPEFROMASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E2D4970)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_LOADASSEMBLYFROMSTRING_OFFSET UNITYSDK_OFFSET(0x1E2D4A60)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_LOADASSEMBLYFROMSTRINGNOTHROW_OFFSET UNITYSDK_OFFSET(0x1E2D4AE0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETCLRASSEMBLYNAME_OFFSET UNITYSDK_OFFSET(0x1E2D4BF0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETCLRTYPEFULLNAME_OFFSET UNITYSDK_OFFSET(0x1E2D4E60)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETCLRTYPEFULLNAMEFORARRAY_OFFSET UNITYSDK_OFFSET(0x1E2D4F50)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETCLRTYPEFULLNAMEFORNONARRAYTYPES_OFFSET UNITYSDK_OFFSET(0x1E2D5260)

namespace System::Runtime::Serialization {
namespace offsets {
struct FormatterServices_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1097u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_binder = 0x1DFC0u;
    static constexpr ::std::uint32_t kStatic_advancedTypes = 0x1DFC8u;
    static constexpr ::std::uint32_t kStatic_m_MemberInfoTable = 0x1DFD0u;
    static constexpr ::std::uint32_t kStatic_unsafeTypeForwardersIsEnabledInitialized = 0x77A0u;
    static constexpr ::std::uint32_t kStatic_unsafeTypeForwardersIsEnabled = 0x77A1u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2D28E0u;
    static constexpr ::std::uintptr_t kRva_GetSerializableMembers = 0x1E2D2A40u;
    static constexpr ::std::uintptr_t kRva_CheckSerializable = 0x1E2D2DC0u;
    static constexpr ::std::uintptr_t kRva_InternalGetSerializableMembers = 0x1E2D2DE0u;
    static constexpr ::std::uintptr_t kRva_GetParentTypes = 0x1E2D3850u;
    static constexpr ::std::uintptr_t kRva_GetSerializableMembers_2 = 0x1E2D3B80u;
    static constexpr ::std::uintptr_t kRva_GetUninitializedObject = 0x1E2D3D90u;
    static constexpr ::std::uintptr_t kRva_nativeGetUninitializedObject = 0x1E2D3F90u;
    static constexpr ::std::uintptr_t kRva_GetEnableUnsafeTypeForwarders = 0x1E2D4020u;
    static constexpr ::std::uintptr_t kRva_UnsafeTypeForwardersIsEnabled = 0x1E2D4030u;
    static constexpr ::std::uintptr_t kRva_SerializationSetValue = 0x1E2D40F0u;
    static constexpr ::std::uintptr_t kRva_PopulateObjectMembers = 0x1E2D42C0u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E2D45E0u;
    static constexpr ::std::uintptr_t kRva_GetTypeFromAssembly = 0x1E2D4970u;
    static constexpr ::std::uintptr_t kRva_LoadAssemblyFromString = 0x1E2D4A60u;
    static constexpr ::std::uintptr_t kRva_LoadAssemblyFromStringNoThrow = 0x1E2D4AE0u;
    static constexpr ::std::uintptr_t kRva_GetClrAssemblyName = 0x1E2D4BF0u;
    static constexpr ::std::uintptr_t kRva_GetClrTypeFullName = 0x1E2D4E60u;
    static constexpr ::std::uintptr_t kRva_GetClrTypeFullNameForArray = 0x1E2D4F50u;
    static constexpr ::std::uintptr_t kRva_GetClrTypeFullNameForNonArrayTypes = 0x1E2D5260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FormatterServices_TypeDefinitionIndex = 1097u;
#pragma pack(push, 1)
class FormatterServices : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::System::Runtime::Serialization::FormatterServices__u_u_c_u_DisplayClass9_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::Binder** StaticGet_s_binder() noexcept {
        return reinterpret_cast<::System::Reflection::Binder**>(::Il2CppClass::GetStaticFieldFromIndex(FormatterServices_TypeDefinitionIndex, 0x1DFC0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_advancedTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(FormatterServices_TypeDefinitionIndex, 0x1DFC8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_MemberInfoTable() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FormatterServices_TypeDefinitionIndex, 0x1DFD0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_unsafeTypeForwardersIsEnabledInitialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(FormatterServices_TypeDefinitionIndex, 0x77A0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_unsafeTypeForwardersIsEnabled() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(FormatterServices_TypeDefinitionIndex, 0x77A1u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2D28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetSerializableMembers = ::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetSerializableMembers { static constexpr ::std::uintptr_t rva = 0x1E2D2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSerializableMembers"; using Fn = Fn_GetSerializableMembers; };
    static ::Il2CppArray<::System::Reflection::MemberInfo*>* GetSerializableMembers(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETSERIALIZABLEMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETSERIALIZABLEMEMBERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckSerializable = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_CheckSerializable { static constexpr ::std::uintptr_t rva = 0x1E2D2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSerializable"; using Fn = Fn_CheckSerializable; };
    static ::System::Boolean CheckSerializable(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_CHECKSERIALIZABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_CHECKSERIALIZABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalGetSerializableMembers = ::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_InternalGetSerializableMembers { static constexpr ::std::uintptr_t rva = 0x1E2D2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetSerializableMembers"; using Fn = Fn_InternalGetSerializableMembers; };
    static ::Il2CppArray<::System::Reflection::MemberInfo*>* InternalGetSerializableMembers(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_INTERNALGETSERIALIZABLEMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_INTERNALGETSERIALIZABLEMEMBERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetParentTypes = ::System::Boolean (*)(::System::RuntimeType*, ::Il2CppArray<::System::RuntimeType*>**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetParentTypes { static constexpr ::std::uintptr_t rva = 0x1E2D3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParentTypes"; using Fn = Fn_GetParentTypes; };
    static ::System::Boolean GetParentTypes(::System::RuntimeType* a1, ::Il2CppArray<::System::RuntimeType*>** a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETPARENTTYPES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, ::Il2CppArray<::System::RuntimeType*>**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETPARENTTYPES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSerializableMembers_2 = ::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(::System::Type*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetSerializableMembers_2 { static constexpr ::std::uintptr_t rva = 0x1E2D3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSerializableMembers"; using Fn = Fn_GetSerializableMembers_2; };
    static ::Il2CppArray<::System::Reflection::MemberInfo*>* GetSerializableMembers_2(::System::Type* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETSERIALIZABLEMEMBERS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(::System::Type*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETSERIALIZABLEMEMBERS_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetUninitializedObject = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetUninitializedObject { static constexpr ::std::uintptr_t rva = 0x1E2D3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUninitializedObject"; using Fn = Fn_GetUninitializedObject; };
    static ::Il2CppObject* GetUninitializedObject(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETUNINITIALIZEDOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETUNINITIALIZEDOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_nativeGetUninitializedObject = ::Il2CppObject* (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_nativeGetUninitializedObject { static constexpr ::std::uintptr_t rva = 0x1E2D3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "nativeGetUninitializedObject"; using Fn = Fn_nativeGetUninitializedObject; };
    static ::Il2CppObject* nativeGetUninitializedObject(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_NATIVEGETUNINITIALIZEDOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_NATIVEGETUNINITIALIZEDOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnableUnsafeTypeForwarders = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetEnableUnsafeTypeForwarders { static constexpr ::std::uintptr_t rva = 0x1E2D4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnableUnsafeTypeForwarders"; using Fn = Fn_GetEnableUnsafeTypeForwarders; };
    static ::System::Boolean GetEnableUnsafeTypeForwarders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETENABLEUNSAFETYPEFORWARDERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETENABLEUNSAFETYPEFORWARDERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UnsafeTypeForwardersIsEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_UnsafeTypeForwardersIsEnabled { static constexpr ::std::uintptr_t rva = 0x1E2D4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsafeTypeForwardersIsEnabled"; using Fn = Fn_UnsafeTypeForwardersIsEnabled; };
    static ::System::Boolean UnsafeTypeForwardersIsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_UNSAFETYPEFORWARDERSISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_UNSAFETYPEFORWARDERSISENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SerializationSetValue = ::System::Void (*)(::System::Reflection::MemberInfo*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SerializationSetValue { static constexpr ::std::uintptr_t rva = 0x1E2D40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializationSetValue"; using Fn = Fn_SerializationSetValue; };
    static ::System::Void SerializationSetValue(::System::Reflection::MemberInfo* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_SERIALIZATIONSETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::MemberInfo*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_SERIALIZATIONSETVALUE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PopulateObjectMembers = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppArray<::System::Reflection::MemberInfo*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_PopulateObjectMembers { static constexpr ::std::uintptr_t rva = 0x1E2D42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateObjectMembers"; using Fn = Fn_PopulateObjectMembers; };
    static ::Il2CppObject* PopulateObjectMembers(::Il2CppObject* a1, ::Il2CppArray<::System::Reflection::MemberInfo*>* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_POPULATEOBJECTMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppArray<::System::Reflection::MemberInfo*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_POPULATEOBJECTMEMBERS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetObjectData = ::Il2CppArray<::Il2CppObject*>* (*)(::Il2CppObject*, ::Il2CppArray<::System::Reflection::MemberInfo*>*, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E2D45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    static ::Il2CppArray<::Il2CppObject*>* GetObjectData(::Il2CppObject* a1, ::Il2CppArray<::System::Reflection::MemberInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETOBJECTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(::Il2CppObject*, ::Il2CppArray<::System::Reflection::MemberInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETOBJECTDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTypeFromAssembly = ::System::Type* (*)(::System::Reflection::Assembly*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTypeFromAssembly { static constexpr ::std::uintptr_t rva = 0x1E2D4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFromAssembly"; using Fn = Fn_GetTypeFromAssembly; };
    static ::System::Type* GetTypeFromAssembly(::System::Reflection::Assembly* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETTYPEFROMASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Reflection::Assembly*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETTYPEFROMASSEMBLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadAssemblyFromString = ::System::Reflection::Assembly* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadAssemblyFromString { static constexpr ::std::uintptr_t rva = 0x1E2D4A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssemblyFromString"; using Fn = Fn_LoadAssemblyFromString; };
    static ::System::Reflection::Assembly* LoadAssemblyFromString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_LOADASSEMBLYFROMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_LOADASSEMBLYFROMSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadAssemblyFromStringNoThrow = ::System::Reflection::Assembly* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadAssemblyFromStringNoThrow { static constexpr ::std::uintptr_t rva = 0x1E2D4AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssemblyFromStringNoThrow"; using Fn = Fn_LoadAssemblyFromStringNoThrow; };
    static ::System::Reflection::Assembly* LoadAssemblyFromStringNoThrow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_LOADASSEMBLYFROMSTRINGNOTHROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_LOADASSEMBLYFROMSTRINGNOTHROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetClrAssemblyName = ::System::String* (*)(::System::Type*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetClrAssemblyName { static constexpr ::std::uintptr_t rva = 0x1E2D4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClrAssemblyName"; using Fn = Fn_GetClrAssemblyName; };
    static ::System::String* GetClrAssemblyName(::System::Type* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETCLRASSEMBLYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETCLRASSEMBLYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetClrTypeFullName = ::System::String* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetClrTypeFullName { static constexpr ::std::uintptr_t rva = 0x1E2D4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClrTypeFullName"; using Fn = Fn_GetClrTypeFullName; };
    static ::System::String* GetClrTypeFullName(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETCLRTYPEFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETCLRTYPEFULLNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetClrTypeFullNameForArray = ::System::String* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetClrTypeFullNameForArray { static constexpr ::std::uintptr_t rva = 0x1E2D4F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClrTypeFullNameForArray"; using Fn = Fn_GetClrTypeFullNameForArray; };
    static ::System::String* GetClrTypeFullNameForArray(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETCLRTYPEFULLNAMEFORARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETCLRTYPEFULLNAMEFORARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetClrTypeFullNameForNonArrayTypes = ::System::String* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetClrTypeFullNameForNonArrayTypes { static constexpr ::std::uintptr_t rva = 0x1E2D5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClrTypeFullNameForNonArrayTypes"; using Fn = Fn_GetClrTypeFullNameForNonArrayTypes; };
    static ::System::String* GetClrTypeFullNameForNonArrayTypes(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETCLRTYPEFULLNAMEFORNONARRAYTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERSERVICES_GETCLRTYPEFULLNAMEFORNONARRAYTYPES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FormatterServices) == 0x10, "FormatterServices size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
