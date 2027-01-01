#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlMapping.h"

#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0x210B77B0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_TYPEFULLNAME_OFFSET UNITYSDK_OFFSET(0x210D52C0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_TYPEDATA_OFFSET UNITYSDK_OFFSET(0x210E66D0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_XMLTYPE_OFFSET UNITYSDK_OFFSET(0x210E66E0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_XMLTYPE_OFFSET UNITYSDK_OFFSET(0x210E66F0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_XMLTYPENAMESPACE_OFFSET UNITYSDK_OFFSET(0x210B7A20)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_XMLTYPENAMESPACE_OFFSET UNITYSDK_OFFSET(0x210E6700)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_HASXMLTYPENAMESPACE_OFFSET UNITYSDK_OFFSET(0x210BA080)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_DERIVEDTYPES_OFFSET UNITYSDK_OFFSET(0x210E6710)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_MULTIREFERENCETYPE_OFFSET UNITYSDK_OFFSET(0x210E6720)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_BASEMAP_OFFSET UNITYSDK_OFFSET(0x210E6730)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_BASEMAP_OFFSET UNITYSDK_OFFSET(0x210E6740)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_INCLUDEINSCHEMA_OFFSET UNITYSDK_OFFSET(0x210E6750)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x210E6760)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x210E6770)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_ISANY_OFFSET UNITYSDK_OFFSET(0x210E6780)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_ISANY_OFFSET UNITYSDK_OFFSET(0x210E6790)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GETREALTYPEMAP_OFFSET UNITYSDK_OFFSET(0x210DCC10)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GETREALELEMENTMAP_OFFSET UNITYSDK_OFFSET(0x210D1AB0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_UPDATEROOT_OFFSET UNITYSDK_OFFSET(0x210BE900)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlTypeMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2056u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_xmlType = 0x40u;
    static constexpr ::std::size_t kField_xmlTypeNamespace = 0x48u;
    static constexpr ::std::size_t kField_baseMap = 0x50u;
    static constexpr ::std::size_t kField__derivedTypes = 0x58u;
    static constexpr ::std::size_t kField_type = 0x60u;
    static constexpr ::std::size_t kField_multiReferenceType = 0x68u;
    static constexpr ::std::size_t kField_isNullable = 0x69u;
    static constexpr ::std::size_t kField_includeInSchema = 0x6Au;
    static constexpr ::std::size_t kField_isAny = 0x6Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210B77B0u;
    static constexpr ::std::uintptr_t kRva_get_TypeFullName = 0x210D52C0u;
    static constexpr ::std::uintptr_t kRva_get_TypeData = 0x210E66D0u;
    static constexpr ::std::uintptr_t kRva_get_XmlType = 0x210E66E0u;
    static constexpr ::std::uintptr_t kRva_set_XmlType = 0x210E66F0u;
    static constexpr ::std::uintptr_t kRva_get_XmlTypeNamespace = 0x210B7A20u;
    static constexpr ::std::uintptr_t kRva_set_XmlTypeNamespace = 0x210E6700u;
    static constexpr ::std::uintptr_t kRva_get_HasXmlTypeNamespace = 0x210BA080u;
    static constexpr ::std::uintptr_t kRva_get_DerivedTypes = 0x210E6710u;
    static constexpr ::std::uintptr_t kRva_get_MultiReferenceType = 0x210E6720u;
    static constexpr ::std::uintptr_t kRva_get_BaseMap = 0x210E6730u;
    static constexpr ::std::uintptr_t kRva_set_BaseMap = 0x210E6740u;
    static constexpr ::std::uintptr_t kRva_set_IncludeInSchema = 0x210E6750u;
    static constexpr ::std::uintptr_t kRva_get_IsNullable = 0x210E6760u;
    static constexpr ::std::uintptr_t kRva_set_IsNullable = 0x210E6770u;
    static constexpr ::std::uintptr_t kRva_get_IsAny = 0x210E6780u;
    static constexpr ::std::uintptr_t kRva_set_IsAny = 0x210E6790u;
    static constexpr ::std::uintptr_t kRva_GetRealTypeMap = 0x210DCC10u;
    static constexpr ::std::uintptr_t kRva_GetRealElementMap = 0x210D1AB0u;
    static constexpr ::std::uintptr_t kRva_UpdateRoot = 0x210BE900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTypeMapping_TypeDefinitionIndex = 2056u;
#pragma pack(push, 1)
class XmlTypeMapping : public ::System::Xml::Serialization::XmlMapping {
public:
    ::System::String* xmlType; // 0x40
    ::System::String* xmlTypeNamespace; // 0x48
    ::System::Xml::Serialization::XmlTypeMapping* baseMap; // 0x50
    ::System::Collections::ArrayList* _derivedTypes; // 0x58
    ::System::Xml::Serialization::TypeData* type; // 0x60
    ::System::Boolean multiReferenceType; // 0x68
    ::System::Boolean isNullable; // 0x69
    ::System::Boolean includeInSchema; // 0x6A
    ::System::Boolean isAny; // 0x6B
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Xml::Serialization::TypeData*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210B77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Xml::Serialization::TypeData* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Xml::Serialization::TypeData*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_TypeFullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeFullName { static constexpr ::std::uintptr_t rva = 0x210D52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeFullName"; using Fn = Fn_get_TypeFullName; };
    ::System::String* get_TypeFullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_TYPEFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_TYPEFULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeData = ::System::Xml::Serialization::TypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeData { static constexpr ::std::uintptr_t rva = 0x210E66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeData"; using Fn = Fn_get_TypeData; };
    ::System::Xml::Serialization::TypeData* get_TypeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_TYPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::TypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_TYPEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlType { static constexpr ::std::uintptr_t rva = 0x210E66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlType"; using Fn = Fn_get_XmlType; };
    ::System::String* get_XmlType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_XMLTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_XMLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_XmlType = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_XmlType { static constexpr ::std::uintptr_t rva = 0x210E66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_XmlType"; using Fn = Fn_set_XmlType; };
    ::System::Void set_XmlType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_XMLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_XMLTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_XmlTypeNamespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlTypeNamespace { static constexpr ::std::uintptr_t rva = 0x210B7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlTypeNamespace"; using Fn = Fn_get_XmlTypeNamespace; };
    ::System::String* get_XmlTypeNamespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_XMLTYPENAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_XMLTYPENAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_XmlTypeNamespace = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_XmlTypeNamespace { static constexpr ::std::uintptr_t rva = 0x210E6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_XmlTypeNamespace"; using Fn = Fn_set_XmlTypeNamespace; };
    ::System::Void set_XmlTypeNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_XMLTYPENAMESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_XMLTYPENAMESPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasXmlTypeNamespace = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasXmlTypeNamespace { static constexpr ::std::uintptr_t rva = 0x210BA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasXmlTypeNamespace"; using Fn = Fn_get_HasXmlTypeNamespace; };
    ::System::Boolean get_HasXmlTypeNamespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_HASXMLTYPENAMESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_HASXMLTYPENAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DerivedTypes = ::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DerivedTypes { static constexpr ::std::uintptr_t rva = 0x210E6710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DerivedTypes"; using Fn = Fn_get_DerivedTypes; };
    ::System::Collections::ArrayList* get_DerivedTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_DERIVEDTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_DERIVEDTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MultiReferenceType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultiReferenceType { static constexpr ::std::uintptr_t rva = 0x210E6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultiReferenceType"; using Fn = Fn_get_MultiReferenceType; };
    ::System::Boolean get_MultiReferenceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_MULTIREFERENCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_MULTIREFERENCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseMap = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseMap { static constexpr ::std::uintptr_t rva = 0x210E6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseMap"; using Fn = Fn_get_BaseMap; };
    ::System::Xml::Serialization::XmlTypeMapping* get_BaseMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_BASEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_BASEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseMap = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*);
    struct Hook_set_BaseMap { static constexpr ::std::uintptr_t rva = 0x210E6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseMap"; using Fn = Fn_set_BaseMap; };
    ::System::Void set_BaseMap(::System::Xml::Serialization::XmlTypeMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_BASEMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_BASEMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_IncludeInSchema = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IncludeInSchema { static constexpr ::std::uintptr_t rva = 0x210E6750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncludeInSchema"; using Fn = Fn_set_IncludeInSchema; };
    ::System::Void set_IncludeInSchema(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_INCLUDEINSCHEMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_INCLUDEINSCHEMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNullable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNullable { static constexpr ::std::uintptr_t rva = 0x210E6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNullable"; using Fn = Fn_get_IsNullable; };
    ::System::Boolean get_IsNullable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_ISNULLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_ISNULLABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNullable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNullable { static constexpr ::std::uintptr_t rva = 0x210E6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNullable"; using Fn = Fn_set_IsNullable; };
    ::System::Void set_IsNullable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_ISNULLABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_ISNULLABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAny = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAny { static constexpr ::std::uintptr_t rva = 0x210E6780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAny"; using Fn = Fn_get_IsAny; };
    ::System::Boolean get_IsAny(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_ISANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GET_ISANY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAny = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAny { static constexpr ::std::uintptr_t rva = 0x210E6790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAny"; using Fn = Fn_set_IsAny; };
    ::System::Void set_IsAny(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_ISANY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_SET_ISANY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRealTypeMap = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetRealTypeMap { static constexpr ::std::uintptr_t rva = 0x210DCC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealTypeMap"; using Fn = Fn_GetRealTypeMap; };
    ::System::Xml::Serialization::XmlTypeMapping* GetRealTypeMap(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GETREALTYPEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GETREALTYPEMAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRealElementMap = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRealElementMap { static constexpr ::std::uintptr_t rva = 0x210D1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealElementMap"; using Fn = Fn_GetRealElementMap; };
    ::System::Xml::Serialization::XmlTypeMapping* GetRealElementMap(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GETREALELEMENTMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_GETREALELEMENTMAP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateRoot = ::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*);
    struct Hook_UpdateRoot { static constexpr ::std::uintptr_t rva = 0x210BE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRoot"; using Fn = Fn_UpdateRoot; };
    ::System::Void UpdateRoot(::System::Xml::XmlQualifiedName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_UPDATEROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPPING_UPDATEROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTypeMapping) == 0x70, "XmlTypeMapping size mismatch");
static_assert(offsetof(XmlTypeMapping, xmlType) == 0x40, "XmlTypeMapping.xmlType offset mismatch");
static_assert(offsetof(XmlTypeMapping, xmlTypeNamespace) == 0x48, "XmlTypeMapping.xmlTypeNamespace offset mismatch");
static_assert(offsetof(XmlTypeMapping, baseMap) == 0x50, "XmlTypeMapping.baseMap offset mismatch");
static_assert(offsetof(XmlTypeMapping, _derivedTypes) == 0x58, "XmlTypeMapping._derivedTypes offset mismatch");
static_assert(offsetof(XmlTypeMapping, type) == 0x60, "XmlTypeMapping.type offset mismatch");
static_assert(offsetof(XmlTypeMapping, multiReferenceType) == 0x68, "XmlTypeMapping.multiReferenceType offset mismatch");
static_assert(offsetof(XmlTypeMapping, isNullable) == 0x69, "XmlTypeMapping.isNullable offset mismatch");
static_assert(offsetof(XmlTypeMapping, includeInSchema) == 0x6A, "XmlTypeMapping.includeInSchema offset mismatch");
static_assert(offsetof(XmlTypeMapping, isAny) == 0x6B, "XmlTypeMapping.isAny offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
