#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x211AE3C0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_COMOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x211A4D20)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_INTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x211A4D50)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_METADATAVERSION_OFFSET UNITYSDK_OFFSET(0x211A4D80)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDPROVIDER_OFFSET UNITYSDK_OFFSET(0x211A4DB0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CHECKDEFAULTPROVIDER_OFFSET UNITYSDK_OFFSET(0x211A5FB0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x211A19B0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x211A1B60)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETATTRIBUTES_OFFSET_3 UNITYSDK_OFFSET(0x211A6960)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCACHE_OFFSET UNITYSDK_OFFSET(0x211AC830)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCONVERTER_OFFSET UNITYSDK_OFFSET(0x211AD8E0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x211A6850)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDESCRIPTOR_OFFSET_2 UNITYSDK_OFFSET(0x211A7180)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEXTENDEDDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x211A7340)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEXTENDERCOLLISIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x211ADAD0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETNODEFORBASETYPE_OFFSET UNITYSDK_OFFSET(0x211ADFD0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROVIDERRECURSIVE_OFFSET UNITYSDK_OFFSET(0x211AE0F0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETREFLECTIONTYPE_OFFSET UNITYSDK_OFFSET(0x21195590)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_OFFSET UNITYSDK_OFFSET(0x211ADA00)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_OFFSET_2 UNITYSDK_OFFSET(0x211A5040)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_OFFSET_3 UNITYSDK_OFFSET(0x211AD7C0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_OFFSET_4 UNITYSDK_OFFSET(0x211AE120)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEFILTER_OFFSET UNITYSDK_OFFSET(0x211A9B50)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEINITIALIZE_OFFSET UNITYSDK_OFFSET(0x211AC890)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEMERGE_OFFSET UNITYSDK_OFFSET(0x211A7440)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_RAISEREFRESH_OFFSET UNITYSDK_OFFSET(0x211AE310)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REFRESH_OFFSET UNITYSDK_OFFSET(0x211A5690)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_SORTDESCRIPTORARRAY_OFFSET UNITYSDK_OFFSET(0x211969B0)

namespace System::ComponentModel {
namespace offsets {
struct TypeDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2637u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__internalSyncObject = 0x3F750u;
    static constexpr ::std::uint32_t kStatic_TraceDescriptor = 0x3F758u;
    static constexpr ::std::uint32_t kStatic__pipelineInitializeKeys = 0x3F760u;
    static constexpr ::std::uint32_t kStatic__pipelineAttributeFilterKeys = 0x3F768u;
    static constexpr ::std::uint32_t kStatic__pipelineFilterKeys = 0x3F770u;
    static constexpr ::std::uint32_t kStatic__providerTypeTable = 0x3F778u;
    static constexpr ::std::uint32_t kStatic__providerTable = 0x3F780u;
    static constexpr ::std::uint32_t kStatic__pipelineMergeKeys = 0x3F788u;
    static constexpr ::std::uint32_t kStatic__defaultProviders = 0x3F790u;
    static constexpr ::std::uint32_t kStatic_Refreshed = 0x3F798u;
    static constexpr ::std::uint32_t kStatic__metadataVersion = 0xEB90u;
    static constexpr ::std::uint32_t kStatic__collisionIndex = 0xEB94u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211AE3C0u;
    static constexpr ::std::uintptr_t kRva_get_ComObjectType = 0x211A4D20u;
    static constexpr ::std::uintptr_t kRva_get_InterfaceType = 0x211A4D50u;
    static constexpr ::std::uintptr_t kRva_get_MetadataVersion = 0x211A4D80u;
    static constexpr ::std::uintptr_t kRva_AddProvider = 0x211A4DB0u;
    static constexpr ::std::uintptr_t kRva_CheckDefaultProvider = 0x211A5FB0u;
    static constexpr ::std::uintptr_t kRva_GetAttributes = 0x211A19B0u;
    static constexpr ::std::uintptr_t kRva_GetAttributes_2 = 0x211A1B60u;
    static constexpr ::std::uintptr_t kRva_GetAttributes_3 = 0x211A6960u;
    static constexpr ::std::uintptr_t kRva_GetCache = 0x211AC830u;
    static constexpr ::std::uintptr_t kRva_GetConverter = 0x211AD8E0u;
    static constexpr ::std::uintptr_t kRva_GetDescriptor = 0x211A6850u;
    static constexpr ::std::uintptr_t kRva_GetDescriptor_2 = 0x211A7180u;
    static constexpr ::std::uintptr_t kRva_GetExtendedDescriptor = 0x211A7340u;
    static constexpr ::std::uintptr_t kRva_GetExtenderCollisionSuffix = 0x211ADAD0u;
    static constexpr ::std::uintptr_t kRva_GetNodeForBaseType = 0x211ADFD0u;
    static constexpr ::std::uintptr_t kRva_GetProviderRecursive = 0x211AE0F0u;
    static constexpr ::std::uintptr_t kRva_GetReflectionType = 0x21195590u;
    static constexpr ::std::uintptr_t kRva_NodeFor = 0x211ADA00u;
    static constexpr ::std::uintptr_t kRva_NodeFor_2 = 0x211A5040u;
    static constexpr ::std::uintptr_t kRva_NodeFor_3 = 0x211AD7C0u;
    static constexpr ::std::uintptr_t kRva_NodeFor_4 = 0x211AE120u;
    static constexpr ::std::uintptr_t kRva_PipelineFilter = 0x211A9B50u;
    static constexpr ::std::uintptr_t kRva_PipelineInitialize = 0x211AC890u;
    static constexpr ::std::uintptr_t kRva_PipelineMerge = 0x211A7440u;
    static constexpr ::std::uintptr_t kRva_RaiseRefresh = 0x211AE310u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x211A5690u;
    static constexpr ::std::uintptr_t kRva_SortDescriptorArray = 0x211969B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeDescriptor_TypeDefinitionIndex = 2637u;
#pragma pack(push, 1)
class TypeDescriptor : public ::Il2CppObject {
public:
    using FilterCacheItem = ::System::ComponentModel::TypeDescriptor__FilterCacheItem;
    using IUnimplemented = ::System::ComponentModel::TypeDescriptor__IUnimplemented;
    using MemberDescriptorComparer = ::System::ComponentModel::TypeDescriptor__MemberDescriptorComparer;
    using MergedTypeDescriptor = ::System::ComponentModel::TypeDescriptor__MergedTypeDescriptor;
    using TypeDescriptionNode = ::System::ComponentModel::TypeDescriptor__TypeDescriptionNode;
    using TypeDescriptorComObject = ::System::ComponentModel::TypeDescriptor__TypeDescriptorComObject;
    using TypeDescriptorInterface = ::System::ComponentModel::TypeDescriptor__TypeDescriptorInterface;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__internalSyncObject() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TypeDescriptor_TypeDefinitionIndex, 0x3F750u));
    }
    [[nodiscard]] static ::System::Diagnostics::BooleanSwitch** StaticGet_TraceDescriptor() noexcept {
        return reinterpret_cast<::System::Diagnostics::BooleanSwitch**>(::Il2CppClass::GetStaticFieldFromIndex(TypeDescriptor_TypeDefinitionIndex, 0x3F758u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Guid>** StaticGet__pipelineInitializeKeys() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Guid>**>(::Il2CppClass::GetStaticFieldFromIndex(TypeDescriptor_TypeDefinitionIndex, 0x3F760u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Guid>** StaticGet__pipelineAttributeFilterKeys() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Guid>**>(::Il2CppClass::GetStaticFieldFromIndex(TypeDescriptor_TypeDefinitionIndex, 0x3F768u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Guid>** StaticGet__pipelineFilterKeys() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Guid>**>(::Il2CppClass::GetStaticFieldFromIndex(TypeDescriptor_TypeDefinitionIndex, 0x3F770u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet__providerTypeTable() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(TypeDescriptor_TypeDefinitionIndex, 0x3F778u));
    }
    [[nodiscard]] static ::System::ComponentModel::WeakHashtable** StaticGet__providerTable() noexcept {
        return reinterpret_cast<::System::ComponentModel::WeakHashtable**>(::Il2CppClass::GetStaticFieldFromIndex(TypeDescriptor_TypeDefinitionIndex, 0x3F780u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Guid>** StaticGet__pipelineMergeKeys() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Guid>**>(::Il2CppClass::GetStaticFieldFromIndex(TypeDescriptor_TypeDefinitionIndex, 0x3F788u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet__defaultProviders() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(TypeDescriptor_TypeDefinitionIndex, 0x3F790u));
    }
    [[nodiscard]] static ::System::ComponentModel::RefreshEventHandler** StaticGet_Refreshed() noexcept {
        return reinterpret_cast<::System::ComponentModel::RefreshEventHandler**>(::Il2CppClass::GetStaticFieldFromIndex(TypeDescriptor_TypeDefinitionIndex, 0x3F798u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__metadataVersion() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TypeDescriptor_TypeDefinitionIndex, 0xEB90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__collisionIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TypeDescriptor_TypeDefinitionIndex, 0xEB94u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211AE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ComObjectType = ::System::Type* (*)(const ::MethodInfo*);
    struct Hook_get_ComObjectType { static constexpr ::std::uintptr_t rva = 0x211A4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComObjectType"; using Fn = Fn_get_ComObjectType; };
    static ::System::Type* get_ComObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_COMOBJECTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_COMOBJECTTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_InterfaceType = ::System::Type* (*)(const ::MethodInfo*);
    struct Hook_get_InterfaceType { static constexpr ::std::uintptr_t rva = 0x211A4D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InterfaceType"; using Fn = Fn_get_InterfaceType; };
    static ::System::Type* get_InterfaceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_INTERFACETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_INTERFACETYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MetadataVersion = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_MetadataVersion { static constexpr ::std::uintptr_t rva = 0x211A4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MetadataVersion"; using Fn = Fn_get_MetadataVersion; };
    static ::System::Int32 get_MetadataVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_METADATAVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_METADATAVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddProvider = ::System::Void (*)(::System::ComponentModel::TypeDescriptionProvider*, ::System::Type*, const ::MethodInfo*);
    struct Hook_AddProvider { static constexpr ::std::uintptr_t rva = 0x211A4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddProvider"; using Fn = Fn_AddProvider; };
    static ::System::Void AddProvider(::System::ComponentModel::TypeDescriptionProvider* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::ComponentModel::TypeDescriptionProvider*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDPROVIDER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckDefaultProvider = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CheckDefaultProvider { static constexpr ::std::uintptr_t rva = 0x211A5FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDefaultProvider"; using Fn = Fn_CheckDefaultProvider; };
    static ::System::Void CheckDefaultProvider(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CHECKDEFAULTPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CHECKDEFAULTPROVIDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAttributes = ::System::ComponentModel::AttributeCollection* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetAttributes { static constexpr ::std::uintptr_t rva = 0x211A19B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributes"; using Fn = Fn_GetAttributes; };
    static ::System::ComponentModel::AttributeCollection* GetAttributes(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::AttributeCollection* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETATTRIBUTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAttributes_2 = ::System::ComponentModel::AttributeCollection* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAttributes_2 { static constexpr ::std::uintptr_t rva = 0x211A1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributes"; using Fn = Fn_GetAttributes_2; };
    static ::System::ComponentModel::AttributeCollection* GetAttributes_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::AttributeCollection* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETATTRIBUTES_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAttributes_3 = ::System::ComponentModel::AttributeCollection* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAttributes_3 { static constexpr ::std::uintptr_t rva = 0x211A6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributes"; using Fn = Fn_GetAttributes_3; };
    static ::System::ComponentModel::AttributeCollection* GetAttributes_3(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETATTRIBUTES_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::AttributeCollection* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETATTRIBUTES_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCache = ::System::Collections::IDictionary* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetCache { static constexpr ::std::uintptr_t rva = 0x211AC830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCache"; using Fn = Fn_GetCache; };
    static ::System::Collections::IDictionary* GetCache(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCACHE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetConverter = ::System::ComponentModel::TypeConverter* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetConverter { static constexpr ::std::uintptr_t rva = 0x211AD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConverter"; using Fn = Fn_GetConverter; };
    static ::System::ComponentModel::TypeConverter* GetConverter(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeConverter* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCONVERTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDescriptor = ::System::ComponentModel::ICustomTypeDescriptor* (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetDescriptor { static constexpr ::std::uintptr_t rva = 0x211A6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescriptor"; using Fn = Fn_GetDescriptor; };
    static ::System::ComponentModel::ICustomTypeDescriptor* GetDescriptor(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ICustomTypeDescriptor* (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDESCRIPTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDescriptor_2 = ::System::ComponentModel::ICustomTypeDescriptor* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetDescriptor_2 { static constexpr ::std::uintptr_t rva = 0x211A7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescriptor"; using Fn = Fn_GetDescriptor_2; };
    static ::System::ComponentModel::ICustomTypeDescriptor* GetDescriptor_2(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDESCRIPTOR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ICustomTypeDescriptor* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDESCRIPTOR_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetExtendedDescriptor = ::System::ComponentModel::ICustomTypeDescriptor* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetExtendedDescriptor { static constexpr ::std::uintptr_t rva = 0x211A7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtendedDescriptor"; using Fn = Fn_GetExtendedDescriptor; };
    static ::System::ComponentModel::ICustomTypeDescriptor* GetExtendedDescriptor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEXTENDEDDESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ICustomTypeDescriptor* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEXTENDEDDESCRIPTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetExtenderCollisionSuffix = ::System::String* (*)(::System::ComponentModel::MemberDescriptor*, const ::MethodInfo*);
    struct Hook_GetExtenderCollisionSuffix { static constexpr ::std::uintptr_t rva = 0x211ADAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtenderCollisionSuffix"; using Fn = Fn_GetExtenderCollisionSuffix; };
    static ::System::String* GetExtenderCollisionSuffix(::System::ComponentModel::MemberDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEXTENDERCOLLISIONSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::ComponentModel::MemberDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEXTENDERCOLLISIONSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNodeForBaseType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetNodeForBaseType { static constexpr ::std::uintptr_t rva = 0x211ADFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodeForBaseType"; using Fn = Fn_GetNodeForBaseType; };
    static ::System::Type* GetNodeForBaseType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETNODEFORBASETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETNODEFORBASETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetProviderRecursive = ::System::ComponentModel::TypeDescriptionProvider* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetProviderRecursive { static constexpr ::std::uintptr_t rva = 0x211AE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProviderRecursive"; using Fn = Fn_GetProviderRecursive; };
    static ::System::ComponentModel::TypeDescriptionProvider* GetProviderRecursive(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROVIDERRECURSIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeDescriptionProvider* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROVIDERRECURSIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetReflectionType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetReflectionType { static constexpr ::std::uintptr_t rva = 0x21195590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReflectionType"; using Fn = Fn_GetReflectionType; };
    static ::System::Type* GetReflectionType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETREFLECTIONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETREFLECTIONTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NodeFor = ::System::ComponentModel::TypeDescriptor__TypeDescriptionNode* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_NodeFor { static constexpr ::std::uintptr_t rva = 0x211ADA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NodeFor"; using Fn = Fn_NodeFor; };
    static ::System::ComponentModel::TypeDescriptor__TypeDescriptionNode* NodeFor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeDescriptor__TypeDescriptionNode* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NodeFor_2 = ::System::ComponentModel::TypeDescriptor__TypeDescriptionNode* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NodeFor_2 { static constexpr ::std::uintptr_t rva = 0x211A5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NodeFor"; using Fn = Fn_NodeFor_2; };
    static ::System::ComponentModel::TypeDescriptor__TypeDescriptionNode* NodeFor_2(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeDescriptor__TypeDescriptionNode* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NodeFor_3 = ::System::ComponentModel::TypeDescriptor__TypeDescriptionNode* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NodeFor_3 { static constexpr ::std::uintptr_t rva = 0x211AD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NodeFor"; using Fn = Fn_NodeFor_3; };
    static ::System::ComponentModel::TypeDescriptor__TypeDescriptionNode* NodeFor_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeDescriptor__TypeDescriptionNode* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NodeFor_4 = ::System::ComponentModel::TypeDescriptor__TypeDescriptionNode* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NodeFor_4 { static constexpr ::std::uintptr_t rva = 0x211AE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NodeFor"; using Fn = Fn_NodeFor_4; };
    static ::System::ComponentModel::TypeDescriptor__TypeDescriptionNode* NodeFor_4(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeDescriptor__TypeDescriptionNode* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PipelineFilter = ::System::Collections::ICollection* (*)(::System::Int32, ::System::Collections::ICollection*, ::Il2CppObject*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_PipelineFilter { static constexpr ::std::uintptr_t rva = 0x211A9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PipelineFilter"; using Fn = Fn_PipelineFilter; };
    static ::System::Collections::ICollection* PipelineFilter(::System::Int32 a1, ::System::Collections::ICollection* a2, ::Il2CppObject* a3, ::System::Collections::IDictionary* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ICollection* (*)(::System::Int32, ::System::Collections::ICollection*, ::Il2CppObject*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEFILTER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PipelineInitialize = ::System::Collections::ICollection* (*)(::System::Int32, ::System::Collections::ICollection*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_PipelineInitialize { static constexpr ::std::uintptr_t rva = 0x211AC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PipelineInitialize"; using Fn = Fn_PipelineInitialize; };
    static ::System::Collections::ICollection* PipelineInitialize(::System::Int32 a1, ::System::Collections::ICollection* a2, ::System::Collections::IDictionary* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEINITIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ICollection* (*)(::System::Int32, ::System::Collections::ICollection*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEINITIALIZE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PipelineMerge = ::System::Collections::ICollection* (*)(::System::Int32, ::System::Collections::ICollection*, ::System::Collections::ICollection*, ::Il2CppObject*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_PipelineMerge { static constexpr ::std::uintptr_t rva = 0x211A7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PipelineMerge"; using Fn = Fn_PipelineMerge; };
    static ::System::Collections::ICollection* PipelineMerge(::System::Int32 a1, ::System::Collections::ICollection* a2, ::System::Collections::ICollection* a3, ::Il2CppObject* a4, ::System::Collections::IDictionary* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEMERGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ICollection* (*)(::System::Int32, ::System::Collections::ICollection*, ::System::Collections::ICollection*, ::Il2CppObject*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEMERGE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RaiseRefresh = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_RaiseRefresh { static constexpr ::std::uintptr_t rva = 0x211AE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaiseRefresh"; using Fn = Fn_RaiseRefresh; };
    static ::System::Void RaiseRefresh(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_RAISEREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_RAISEREFRESH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x211A5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    static ::System::Void Refresh(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REFRESH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SortDescriptorArray = ::System::Void (*)(::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_SortDescriptorArray { static constexpr ::std::uintptr_t rva = 0x211969B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortDescriptorArray"; using Fn = Fn_SortDescriptorArray; };
    static ::System::Void SortDescriptorArray(::System::Collections::IList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_SORTDESCRIPTORARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_SORTDESCRIPTORARRAY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeDescriptor) == 0x10, "TypeDescriptor size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
