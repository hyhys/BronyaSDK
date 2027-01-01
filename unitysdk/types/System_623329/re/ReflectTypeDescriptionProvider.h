#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ty/TypeDescriptionProvider.h"

#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x2119CBF0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x211A16C0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GET_INTRINSICTYPECONVERTERS_OFFSET UNITYSDK_OFFSET(0x2119CC10)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x2119E140)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x2119E290)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETCACHE_OFFSET UNITYSDK_OFFSET(0x2119F120)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETCONVERTER_OFFSET UNITYSDK_OFFSET(0x2119F720)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x2119FD90)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDCONVERTER_OFFSET UNITYSDK_OFFSET(0x2119FDC0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDTYPEDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2119FE10)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETREFLECTIONTYPE_OFFSET UNITYSDK_OFFSET(0x2119FE20)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETTYPEDATA_OFFSET UNITYSDK_OFFSET(0x2119E2C0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2119FE40)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_ISPOPULATED_OFFSET UNITYSDK_OFFSET(0x2119FE50)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTGETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x2119FE90)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFRESH_OFFSET UNITYSDK_OFFSET(0x211A0580)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_SEARCHINTRINSICTABLE_OFFSET UNITYSDK_OFFSET(0x211A05D0)

namespace System::ComponentModel {
namespace offsets {
struct ReflectTypeDescriptionProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2621u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__typeData = 0x20u;
    static constexpr ::std::uint32_t kStatic__typeConstructor = 0x3F3B0u;
    static constexpr ::std::uint32_t kStatic__intrinsicTypeConverters = 0x3F3B8u;
    static constexpr ::std::uint32_t kStatic__intrinsicNullableKey = 0x3F3C0u;
    static constexpr ::std::uint32_t kStatic__skipInterfaceAttributeList = 0x3F3C8u;
    static constexpr ::std::uint32_t kStatic__intrinsicReferenceKey = 0x3F3D0u;
    static constexpr ::std::uint32_t kStatic__dictionaryKey = 0x3F3D8u;
    static constexpr ::std::uint32_t kStatic__attributeCache = 0x3F3E0u;
    static constexpr ::std::uint32_t kStatic__internalSyncObject = 0x3F3E8u;
    static constexpr ::std::uint32_t kStatic__extenderProviderPropertiesKey = 0xEA80u;
    static constexpr ::std::uint32_t kStatic__extenderPropertiesKey = 0xEA90u;
    static constexpr ::std::uint32_t kStatic__extenderProviderKey = 0xEAA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2119CBF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211A16C0u;
    static constexpr ::std::uintptr_t kRva_get_IntrinsicTypeConverters = 0x2119CC10u;
    static constexpr ::std::uintptr_t kRva_CreateInstance = 0x2119E140u;
    static constexpr ::std::uintptr_t kRva_GetAttributes = 0x2119E290u;
    static constexpr ::std::uintptr_t kRva_GetCache = 0x2119F120u;
    static constexpr int kSlot_GetCache = 4;
    static constexpr ::std::uintptr_t kRva_GetConverter = 0x2119F720u;
    static constexpr ::std::uintptr_t kRva_GetExtendedAttributes = 0x2119FD90u;
    static constexpr ::std::uintptr_t kRva_GetExtendedConverter = 0x2119FDC0u;
    static constexpr ::std::uintptr_t kRva_GetExtendedTypeDescriptor = 0x2119FE10u;
    static constexpr int kSlot_GetExtendedTypeDescriptor = 5;
    static constexpr ::std::uintptr_t kRva_GetReflectionType = 0x2119FE20u;
    static constexpr int kSlot_GetReflectionType = 6;
    static constexpr ::std::uintptr_t kRva_GetTypeData = 0x2119E2C0u;
    static constexpr ::std::uintptr_t kRva_GetTypeDescriptor = 0x2119FE40u;
    static constexpr int kSlot_GetTypeDescriptor = 7;
    static constexpr ::std::uintptr_t kRva_IsPopulated = 0x2119FE50u;
    static constexpr ::std::uintptr_t kRva_ReflectGetAttributes = 0x2119FE90u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x211A0580u;
    static constexpr ::std::uintptr_t kRva_SearchIntrinsicTable = 0x211A05D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectTypeDescriptionProvider_TypeDefinitionIndex = 2621u;
#pragma pack(push, 1)
class ReflectTypeDescriptionProvider : public ::System::ComponentModel::TypeDescriptionProvider {
public:
    using ReflectedTypeData = ::System::ComponentModel::ReflectTypeDescriptionProvider__ReflectedTypeData;
    ::System::Collections::Hashtable* _typeData; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet__typeConstructor() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex, 0x3F3B0u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet__intrinsicTypeConverters() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex, 0x3F3B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__intrinsicNullableKey() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex, 0x3F3C0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet__skipInterfaceAttributeList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex, 0x3F3C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__intrinsicReferenceKey() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex, 0x3F3D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__dictionaryKey() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex, 0x3F3D8u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet__attributeCache() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex, 0x3F3E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__internalSyncObject() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex, 0x3F3E8u));
    }
    [[nodiscard]] static ::System::Guid* StaticGet__extenderProviderPropertiesKey() noexcept {
        return reinterpret_cast<::System::Guid*>(::Il2CppClass::GetStaticFieldFromIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex, 0xEA80u));
    }
    [[nodiscard]] static ::System::Guid* StaticGet__extenderPropertiesKey() noexcept {
        return reinterpret_cast<::System::Guid*>(::Il2CppClass::GetStaticFieldFromIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex, 0xEA90u));
    }
    [[nodiscard]] static ::System::Guid* StaticGet__extenderProviderKey() noexcept {
        return reinterpret_cast<::System::Guid*>(::Il2CppClass::GetStaticFieldFromIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex, 0xEAA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2119CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211A16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IntrinsicTypeConverters = ::System::Collections::Hashtable* (*)(const ::MethodInfo*);
    struct Hook_get_IntrinsicTypeConverters { static constexpr ::std::uintptr_t rva = 0x2119CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntrinsicTypeConverters"; using Fn = Fn_get_IntrinsicTypeConverters; };
    static ::System::Collections::Hashtable* get_IntrinsicTypeConverters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GET_INTRINSICTYPECONVERTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Hashtable* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GET_INTRINSICTYPECONVERTERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateInstance = ::Il2CppObject* (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateInstance { static constexpr ::std::uintptr_t rva = 0x2119E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance; };
    static ::Il2CppObject* CreateInstance(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_CREATEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_CREATEINSTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAttributes = ::System::ComponentModel::AttributeCollection* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetAttributes { static constexpr ::std::uintptr_t rva = 0x2119E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributes"; using Fn = Fn_GetAttributes; };
    ::System::ComponentModel::AttributeCollection* GetAttributes(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::AttributeCollection* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCache = ::System::Collections::IDictionary* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetCache { static constexpr ::std::uintptr_t rva = 0x2119F120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetCache"; using Fn = Fn_GetCache; };
    ::System::Collections::IDictionary* GetCache(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETCACHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Collections::IDictionary* CallVirtual_GetCache(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionary*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetConverter = ::System::ComponentModel::TypeConverter* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetConverter { static constexpr ::std::uintptr_t rva = 0x2119F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConverter"; using Fn = Fn_GetConverter; };
    ::System::ComponentModel::TypeConverter* GetConverter(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETCONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeConverter* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETCONVERTER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetExtendedAttributes = ::System::ComponentModel::AttributeCollection* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetExtendedAttributes { static constexpr ::std::uintptr_t rva = 0x2119FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtendedAttributes"; using Fn = Fn_GetExtendedAttributes; };
    ::System::ComponentModel::AttributeCollection* GetExtendedAttributes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::AttributeCollection* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExtendedConverter = ::System::ComponentModel::TypeConverter* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetExtendedConverter { static constexpr ::std::uintptr_t rva = 0x2119FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtendedConverter"; using Fn = Fn_GetExtendedConverter; };
    ::System::ComponentModel::TypeConverter* GetExtendedConverter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDCONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeConverter* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDCONVERTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExtendedTypeDescriptor = ::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetExtendedTypeDescriptor { static constexpr ::std::uintptr_t rva = 0x2119FE10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetExtendedTypeDescriptor"; using Fn = Fn_GetExtendedTypeDescriptor; };
    ::System::ComponentModel::ICustomTypeDescriptor* GetExtendedTypeDescriptor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDTYPEDESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDTYPEDESCRIPTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::ComponentModel::ICustomTypeDescriptor* CallVirtual_GetExtendedTypeDescriptor(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::ICustomTypeDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetReflectionType = ::System::Type* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetReflectionType { static constexpr ::std::uintptr_t rva = 0x2119FE20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetReflectionType"; using Fn = Fn_GetReflectionType; };
    ::System::Type* GetReflectionType(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETREFLECTIONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETREFLECTIONTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetReflectionType(::System::Type* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetTypeData = ::System::ComponentModel::ReflectTypeDescriptionProvider__ReflectedTypeData* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTypeData { static constexpr ::std::uintptr_t rva = 0x2119E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeData"; using Fn = Fn_GetTypeData; };
    ::System::ComponentModel::ReflectTypeDescriptionProvider__ReflectedTypeData* GetTypeData(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETTYPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ReflectTypeDescriptionProvider__ReflectedTypeData* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETTYPEDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTypeDescriptor = ::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTypeDescriptor { static constexpr ::std::uintptr_t rva = 0x2119FE40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetTypeDescriptor"; using Fn = Fn_GetTypeDescriptor; };
    ::System::ComponentModel::ICustomTypeDescriptor* GetTypeDescriptor(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::ComponentModel::ICustomTypeDescriptor* CallVirtual_GetTypeDescriptor(::System::Type* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::ICustomTypeDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_IsPopulated = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsPopulated { static constexpr ::std::uintptr_t rva = 0x2119FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPopulated"; using Fn = Fn_IsPopulated; };
    ::System::Boolean IsPopulated(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_ISPOPULATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_ISPOPULATED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReflectGetAttributes = ::Il2CppArray<::System::Attribute*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_ReflectGetAttributes { static constexpr ::std::uintptr_t rva = 0x2119FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReflectGetAttributes"; using Fn = Fn_ReflectGetAttributes; };
    static ::Il2CppArray<::System::Attribute*>* ReflectGetAttributes(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTGETATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTGETATTRIBUTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x211A0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SearchIntrinsicTable = ::Il2CppObject* (*)(::System::Collections::Hashtable*, ::System::Type*, const ::MethodInfo*);
    struct Hook_SearchIntrinsicTable { static constexpr ::std::uintptr_t rva = 0x211A05D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchIntrinsicTable"; using Fn = Fn_SearchIntrinsicTable; };
    static ::Il2CppObject* SearchIntrinsicTable(::System::Collections::Hashtable* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_SEARCHINTRINSICTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Collections::Hashtable*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_SEARCHINTRINSICTABLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectTypeDescriptionProvider) == 0x28, "ReflectTypeDescriptionProvider size mismatch");
static_assert(offsetof(ReflectTypeDescriptionProvider, _typeData) == 0x20, "ReflectTypeDescriptionProvider._typeData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
