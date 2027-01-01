#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/sc/SchemaTypes.h"

#define SYSTEM_XML_SERIALIZATION_TYPEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x210A5910)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x210A5930)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0x210A7A10)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_LOOKUPTYPECONVERTOR_OFFSET UNITYSDK_OFFSET(0x210A63B0)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_CONVERTFORASSIGNMENT_OFFSET UNITYSDK_OFFSET(0x210A6530)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x210A6650)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_XMLTYPE_OFFSET UNITYSDK_OFFSET(0x210A6660)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x210A6670)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_FULLTYPENAME_OFFSET UNITYSDK_OFFSET(0x210A6680)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_SCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x210A6690)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_ISLISTTYPE_OFFSET UNITYSDK_OFFSET(0x2109F6A0)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_ISCOMPLEXTYPE_OFFSET UNITYSDK_OFFSET(0x210A66A0)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_ISVALUETYPE_OFFSET UNITYSDK_OFFSET(0x210A66D0)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x210A6770)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_SET_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x210A6970)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_LISTITEMTYPEDATA_OFFSET UNITYSDK_OFFSET(0x210A61C0)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_LISTITEMTYPE_OFFSET UNITYSDK_OFFSET(0x210A6980)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_ISXSDTYPE_OFFSET UNITYSDK_OFFSET(0x210A66C0)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_HASPUBLICCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x210A7A00)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_GETINDEXERPROPERTY_OFFSET UNITYSDK_OFFSET(0x210A75C0)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_CREATEMISSINGADDMETHODEXCEPTION_OFFSET UNITYSDK_OFFSET(0x210A7800)
#define SYSTEM_XML_SERIALIZATION_TYPEDATA_GETGENERICLISTITEMTYPE_OFFSET UNITYSDK_OFFSET(0x210A7220)

namespace System::Xml::Serialization {
namespace offsets {
struct TypeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1993u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_facet = 0x10u;
    static constexpr ::std::size_t kField_typeName = 0x18u;
    static constexpr ::std::size_t kField_fullTypeName = 0x20u;
    static constexpr ::std::size_t kField_type = 0x28u;
    static constexpr ::std::size_t kField_mappedType = 0x30u;
    static constexpr ::std::size_t kField_typeConvertor = 0x38u;
    static constexpr ::std::size_t kField_listItemTypeData = 0x40u;
    static constexpr ::std::size_t kField_elementName = 0x48u;
    static constexpr ::std::size_t kField_listItemType = 0x50u;
    static constexpr ::std::size_t kField_hasPublicConstructor = 0x58u;
    static constexpr ::std::size_t kField_nullableOverride = 0x59u;
    static constexpr ::std::size_t kField_sType = 0x5Cu;
    static constexpr ::std::uint32_t kStatic_keywords = 0x31B50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210A5910u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x210A5930u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x210A7A10u;
    static constexpr ::std::uintptr_t kRva_LookupTypeConvertor = 0x210A63B0u;
    static constexpr ::std::uintptr_t kRva_ConvertForAssignment = 0x210A6530u;
    static constexpr ::std::uintptr_t kRva_get_TypeName = 0x210A6650u;
    static constexpr ::std::uintptr_t kRva_get_XmlType = 0x210A6660u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x210A6670u;
    static constexpr ::std::uintptr_t kRva_get_FullTypeName = 0x210A6680u;
    static constexpr ::std::uintptr_t kRva_get_SchemaType = 0x210A6690u;
    static constexpr ::std::uintptr_t kRva_get_IsListType = 0x2109F6A0u;
    static constexpr ::std::uintptr_t kRva_get_IsComplexType = 0x210A66A0u;
    static constexpr ::std::uintptr_t kRva_get_IsValueType = 0x210A66D0u;
    static constexpr ::std::uintptr_t kRva_get_IsNullable = 0x210A6770u;
    static constexpr ::std::uintptr_t kRva_set_IsNullable = 0x210A6970u;
    static constexpr ::std::uintptr_t kRva_get_ListItemTypeData = 0x210A61C0u;
    static constexpr ::std::uintptr_t kRva_get_ListItemType = 0x210A6980u;
    static constexpr ::std::uintptr_t kRva_get_IsXsdType = 0x210A66C0u;
    static constexpr ::std::uintptr_t kRva_get_HasPublicConstructor = 0x210A7A00u;
    static constexpr ::std::uintptr_t kRva_GetIndexerProperty = 0x210A75C0u;
    static constexpr ::std::uintptr_t kRva_CreateMissingAddMethodException = 0x210A7800u;
    static constexpr ::std::uintptr_t kRva_GetGenericListItemType = 0x210A7220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeData_TypeDefinitionIndex = 1993u;
#pragma pack(push, 1)
class TypeData : public ::Il2CppObject {
public:
    ::System::Xml::Schema::XmlSchemaPatternFacet* facet; // 0x10
    ::System::String* typeName; // 0x18
    ::System::String* fullTypeName; // 0x20
    ::System::Type* type; // 0x28
    ::System::Xml::Serialization::TypeData* mappedType; // 0x30
    ::System::Reflection::MethodInfo_* typeConvertor; // 0x38
    ::System::Xml::Serialization::TypeData* listItemTypeData; // 0x40
    ::System::String* elementName; // 0x48
    ::System::Type* listItemType; // 0x50
    ::System::Boolean hasPublicConstructor; // 0x58
    ::System::Boolean nullableOverride; // 0x59
    ::std::uint8_t _pad_0x5A[0x2];
    ::System::Xml::Serialization::SchemaTypes sType; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_keywords() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(TypeData_TypeDefinitionIndex, 0x31B50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210A5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Type*, ::System::String*, ::System::Boolean, ::System::Xml::Serialization::TypeData*, ::System::Xml::Schema::XmlSchemaPatternFacet*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x210A5930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Type* a1, ::System::String* a2, ::System::Boolean a3, ::System::Xml::Serialization::TypeData* a4, ::System::Xml::Schema::XmlSchemaPatternFacet* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, ::System::Boolean, ::System::Xml::Serialization::TypeData*, ::System::Xml::Schema::XmlSchemaPatternFacet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x210A7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LookupTypeConvertor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LookupTypeConvertor { static constexpr ::std::uintptr_t rva = 0x210A63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupTypeConvertor"; using Fn = Fn_LookupTypeConvertor; };
    ::System::Void LookupTypeConvertor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_LOOKUPTYPECONVERTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_LOOKUPTYPECONVERTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConvertForAssignment = ::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_ConvertForAssignment { static constexpr ::std::uintptr_t rva = 0x210A6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertForAssignment"; using Fn = Fn_ConvertForAssignment; };
    ::System::Void ConvertForAssignment(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_CONVERTFORASSIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_CONVERTFORASSIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeName { static constexpr ::std::uintptr_t rva = 0x210A6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeName"; using Fn = Fn_get_TypeName; };
    ::System::String* get_TypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_TYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_TYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlType { static constexpr ::std::uintptr_t rva = 0x210A6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlType"; using Fn = Fn_get_XmlType; };
    ::System::String* get_XmlType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_XMLTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_XMLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x210A6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FullTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullTypeName { static constexpr ::std::uintptr_t rva = 0x210A6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullTypeName"; using Fn = Fn_get_FullTypeName; };
    ::System::String* get_FullTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_FULLTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_FULLTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SchemaType = ::System::Xml::Serialization::SchemaTypes (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchemaType { static constexpr ::std::uintptr_t rva = 0x210A6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SchemaType"; using Fn = Fn_get_SchemaType; };
    ::System::Xml::Serialization::SchemaTypes get_SchemaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_SCHEMATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::SchemaTypes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_SCHEMATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsListType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsListType { static constexpr ::std::uintptr_t rva = 0x2109F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsListType"; using Fn = Fn_get_IsListType; };
    ::System::Boolean get_IsListType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_ISLISTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_ISLISTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsComplexType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplexType { static constexpr ::std::uintptr_t rva = 0x210A66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComplexType"; using Fn = Fn_get_IsComplexType; };
    ::System::Boolean get_IsComplexType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_ISCOMPLEXTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_ISCOMPLEXTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValueType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValueType { static constexpr ::std::uintptr_t rva = 0x210A66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValueType"; using Fn = Fn_get_IsValueType; };
    ::System::Boolean get_IsValueType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_ISVALUETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_ISVALUETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNullable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNullable { static constexpr ::std::uintptr_t rva = 0x210A6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNullable"; using Fn = Fn_get_IsNullable; };
    ::System::Boolean get_IsNullable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_ISNULLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_ISNULLABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNullable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNullable { static constexpr ::std::uintptr_t rva = 0x210A6970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNullable"; using Fn = Fn_set_IsNullable; };
    ::System::Void set_IsNullable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_SET_ISNULLABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_SET_ISNULLABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ListItemTypeData = ::System::Xml::Serialization::TypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListItemTypeData { static constexpr ::std::uintptr_t rva = 0x210A61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListItemTypeData"; using Fn = Fn_get_ListItemTypeData; };
    ::System::Xml::Serialization::TypeData* get_ListItemTypeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_LISTITEMTYPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::TypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_LISTITEMTYPEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListItemType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListItemType { static constexpr ::std::uintptr_t rva = 0x210A6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListItemType"; using Fn = Fn_get_ListItemType; };
    ::System::Type* get_ListItemType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_LISTITEMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_LISTITEMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsXsdType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsXsdType { static constexpr ::std::uintptr_t rva = 0x210A66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsXsdType"; using Fn = Fn_get_IsXsdType; };
    ::System::Boolean get_IsXsdType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_ISXSDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_ISXSDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPublicConstructor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPublicConstructor { static constexpr ::std::uintptr_t rva = 0x210A7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPublicConstructor"; using Fn = Fn_get_HasPublicConstructor; };
    ::System::Boolean get_HasPublicConstructor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_HASPUBLICCONSTRUCTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_GET_HASPUBLICCONSTRUCTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIndexerProperty = ::System::Reflection::PropertyInfo* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetIndexerProperty { static constexpr ::std::uintptr_t rva = 0x210A75C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexerProperty"; using Fn = Fn_GetIndexerProperty; };
    static ::System::Reflection::PropertyInfo* GetIndexerProperty(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_GETINDEXERPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_GETINDEXERPROPERTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateMissingAddMethodException = ::System::InvalidOperationException* (*)(::System::Type*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateMissingAddMethodException { static constexpr ::std::uintptr_t rva = 0x210A7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMissingAddMethodException"; using Fn = Fn_CreateMissingAddMethodException; };
    static ::System::InvalidOperationException* CreateMissingAddMethodException(::System::Type* a1, ::System::String* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_CREATEMISSINGADDMETHODEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::InvalidOperationException* (*)(::System::Type*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_CREATEMISSINGADDMETHODEXCEPTION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetGenericListItemType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetGenericListItemType { static constexpr ::std::uintptr_t rva = 0x210A7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenericListItemType"; using Fn = Fn_GetGenericListItemType; };
    static ::System::Type* GetGenericListItemType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPEDATA_GETGENERICLISTITEMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPEDATA_GETGENERICLISTITEMTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeData) == 0x60, "TypeData size mismatch");
static_assert(offsetof(TypeData, facet) == 0x10, "TypeData.facet offset mismatch");
static_assert(offsetof(TypeData, typeName) == 0x18, "TypeData.typeName offset mismatch");
static_assert(offsetof(TypeData, fullTypeName) == 0x20, "TypeData.fullTypeName offset mismatch");
static_assert(offsetof(TypeData, type) == 0x28, "TypeData.type offset mismatch");
static_assert(offsetof(TypeData, mappedType) == 0x30, "TypeData.mappedType offset mismatch");
static_assert(offsetof(TypeData, typeConvertor) == 0x38, "TypeData.typeConvertor offset mismatch");
static_assert(offsetof(TypeData, listItemTypeData) == 0x40, "TypeData.listItemTypeData offset mismatch");
static_assert(offsetof(TypeData, elementName) == 0x48, "TypeData.elementName offset mismatch");
static_assert(offsetof(TypeData, listItemType) == 0x50, "TypeData.listItemType offset mismatch");
static_assert(offsetof(TypeData, hasPublicConstructor) == 0x58, "TypeData.hasPublicConstructor offset mismatch");
static_assert(offsetof(TypeData, nullableOverride) == 0x59, "TypeData.nullableOverride offset mismatch");
static_assert(offsetof(TypeData, sType) == 0x5C, "TypeData.sType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
