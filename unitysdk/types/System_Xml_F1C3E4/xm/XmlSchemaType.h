#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaAnnotated.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaContentType.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaDerivationMethod.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x21092820)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GETBUILTINSIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x210796D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_QUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x210819F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_BASEXMLSCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x21094AE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x21094AF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_ISMIXED_OFFSET UNITYSDK_OFFSET(0x21094B00)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_TYPECODE_OFFSET UNITYSDK_OFFSET(0x2107CE90)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_VALUECONVERTER_OFFSET UNITYSDK_OFFSET(0x2107D6C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x21092120)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETBASESCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x21094B10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETDERIVEDBY_OFFSET UNITYSDK_OFFSET(0x21094B20)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETDATATYPE_OFFSET UNITYSDK_OFFSET(0x21094B30)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_ELEMENTDECL_OFFSET UNITYSDK_OFFSET(0x21092150)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_ELEMENTDECL_OFFSET UNITYSDK_OFFSET(0x21092140)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x21094B40)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2216u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_qname = 0x10u;
    static constexpr ::std::size_t kField_datatype = 0x18u;
    static constexpr ::std::size_t kField_elementDecl = 0x20u;
    static constexpr ::std::size_t kField_baseSchemaType = 0x28u;
    static constexpr ::std::size_t kField_final_ = 0x30u;
    static constexpr ::std::size_t kField_derivedBy = 0x34u;
    static constexpr ::std::size_t kField_contentType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21092820u;
    static constexpr ::std::uintptr_t kRva_GetBuiltInSimpleType = 0x210796D0u;
    static constexpr ::std::uintptr_t kRva_get_QualifiedName = 0x210819F0u;
    static constexpr ::std::uintptr_t kRva_get_BaseXmlSchemaType = 0x21094AE0u;
    static constexpr ::std::uintptr_t kRva_get_Datatype = 0x21094AF0u;
    static constexpr ::std::uintptr_t kRva_set_IsMixed = 0x21094B00u;
    static constexpr int kSlot_set_IsMixed = 7;
    static constexpr ::std::uintptr_t kRva_get_TypeCode = 0x2107CE90u;
    static constexpr ::std::uintptr_t kRva_get_ValueConverter = 0x2107D6C0u;
    static constexpr ::std::uintptr_t kRva_SetQualifiedName = 0x21092120u;
    static constexpr ::std::uintptr_t kRva_SetBaseSchemaType = 0x21094B10u;
    static constexpr ::std::uintptr_t kRva_SetDerivedBy = 0x21094B20u;
    static constexpr ::std::uintptr_t kRva_SetDatatype = 0x21094B30u;
    static constexpr ::std::uintptr_t kRva_get_ElementDecl = 0x21092150u;
    static constexpr ::std::uintptr_t kRva_set_ElementDecl = 0x21092140u;
    static constexpr ::std::uintptr_t kRva_SetContentType = 0x21094B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaType_TypeDefinitionIndex = 2216u;
#pragma pack(push, 1)
class XmlSchemaType : public ::System::Xml::Schema::XmlSchemaAnnotated {
public:
    ::System::Xml::XmlQualifiedName* qname; // 0x10
    ::System::Xml::Schema::XmlSchemaDatatype* datatype; // 0x18
    ::System::Xml::Schema::SchemaElementDecl* elementDecl; // 0x20
    ::System::Xml::Schema::XmlSchemaType* baseSchemaType; // 0x28
    ::System::Xml::Schema::XmlSchemaDerivationMethod final_; // 0x30
    ::System::Xml::Schema::XmlSchemaDerivationMethod derivedBy; // 0x34
    ::System::Xml::Schema::XmlSchemaContentType contentType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21092820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBuiltInSimpleType = ::System::Xml::Schema::XmlSchemaSimpleType* (*)(::System::Xml::Schema::XmlTypeCode, const ::MethodInfo*);
    struct Hook_GetBuiltInSimpleType { static constexpr ::std::uintptr_t rva = 0x210796D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuiltInSimpleType"; using Fn = Fn_GetBuiltInSimpleType; };
    static ::System::Xml::Schema::XmlSchemaSimpleType* GetBuiltInSimpleType(::System::Xml::Schema::XmlTypeCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GETBUILTINSIMPLETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleType* (*)(::System::Xml::Schema::XmlTypeCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GETBUILTINSIMPLETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_QualifiedName = ::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QualifiedName { static constexpr ::std::uintptr_t rva = 0x210819F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QualifiedName"; using Fn = Fn_get_QualifiedName; };
    ::System::Xml::XmlQualifiedName* get_QualifiedName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_QUALIFIEDNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_QUALIFIEDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseXmlSchemaType = ::System::Xml::Schema::XmlSchemaType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseXmlSchemaType { static constexpr ::std::uintptr_t rva = 0x21094AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseXmlSchemaType"; using Fn = Fn_get_BaseXmlSchemaType; };
    ::System::Xml::Schema::XmlSchemaType* get_BaseXmlSchemaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_BASEXMLSCHEMATYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_BASEXMLSCHEMATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Datatype = ::System::Xml::Schema::XmlSchemaDatatype* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Datatype { static constexpr ::std::uintptr_t rva = 0x21094AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Datatype"; using Fn = Fn_get_Datatype; };
    ::System::Xml::Schema::XmlSchemaDatatype* get_Datatype(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_DATATYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaDatatype* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_DATATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMixed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMixed { static constexpr ::std::uintptr_t rva = 0x21094B00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_IsMixed"; using Fn = Fn_set_IsMixed; };
    ::System::Void set_IsMixed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_ISMIXED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_ISMIXED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsMixed(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_TypeCode = ::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeCode { static constexpr ::std::uintptr_t rva = 0x2107CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeCode"; using Fn = Fn_get_TypeCode; };
    ::System::Xml::Schema::XmlTypeCode get_TypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_TYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_TYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueConverter = ::System::Xml::Schema::XmlValueConverter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueConverter { static constexpr ::std::uintptr_t rva = 0x2107D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueConverter"; using Fn = Fn_get_ValueConverter; };
    ::System::Xml::Schema::XmlValueConverter* get_ValueConverter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_VALUECONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlValueConverter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_VALUECONVERTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetQualifiedName = ::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*);
    struct Hook_SetQualifiedName { static constexpr ::std::uintptr_t rva = 0x21092120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetQualifiedName"; using Fn = Fn_SetQualifiedName; };
    ::System::Void SetQualifiedName(::System::Xml::XmlQualifiedName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETQUALIFIEDNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETQUALIFIEDNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBaseSchemaType = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook_SetBaseSchemaType { static constexpr ::std::uintptr_t rva = 0x21094B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBaseSchemaType"; using Fn = Fn_SetBaseSchemaType; };
    ::System::Void SetBaseSchemaType(::System::Xml::Schema::XmlSchemaType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETBASESCHEMATYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETBASESCHEMATYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDerivedBy = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaDerivationMethod, const ::MethodInfo*);
    struct Hook_SetDerivedBy { static constexpr ::std::uintptr_t rva = 0x21094B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDerivedBy"; using Fn = Fn_SetDerivedBy; };
    ::System::Void SetDerivedBy(::System::Xml::Schema::XmlSchemaDerivationMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETDERIVEDBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaDerivationMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETDERIVEDBY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDatatype = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_SetDatatype { static constexpr ::std::uintptr_t rva = 0x21094B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDatatype"; using Fn = Fn_SetDatatype; };
    ::System::Void SetDatatype(::System::Xml::Schema::XmlSchemaDatatype* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETDATATYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETDATATYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ElementDecl = ::System::Xml::Schema::SchemaElementDecl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElementDecl { static constexpr ::std::uintptr_t rva = 0x21092150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElementDecl"; using Fn = Fn_get_ElementDecl; };
    ::System::Xml::Schema::SchemaElementDecl* get_ElementDecl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_ELEMENTDECL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::SchemaElementDecl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_ELEMENTDECL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ElementDecl = ::System::Void (*)(void*, ::System::Xml::Schema::SchemaElementDecl*, const ::MethodInfo*);
    struct Hook_set_ElementDecl { static constexpr ::std::uintptr_t rva = 0x21092140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ElementDecl"; using Fn = Fn_set_ElementDecl; };
    ::System::Void set_ElementDecl(::System::Xml::Schema::SchemaElementDecl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_ELEMENTDECL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::SchemaElementDecl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_ELEMENTDECL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetContentType = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaContentType, const ::MethodInfo*);
    struct Hook_SetContentType { static constexpr ::std::uintptr_t rva = 0x21094B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContentType"; using Fn = Fn_SetContentType; };
    ::System::Void SetContentType(::System::Xml::Schema::XmlSchemaContentType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETCONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaContentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETCONTENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaType) == 0x40, "XmlSchemaType size mismatch");
static_assert(offsetof(XmlSchemaType, qname) == 0x10, "XmlSchemaType.qname offset mismatch");
static_assert(offsetof(XmlSchemaType, datatype) == 0x18, "XmlSchemaType.datatype offset mismatch");
static_assert(offsetof(XmlSchemaType, elementDecl) == 0x20, "XmlSchemaType.elementDecl offset mismatch");
static_assert(offsetof(XmlSchemaType, baseSchemaType) == 0x28, "XmlSchemaType.baseSchemaType offset mismatch");
static_assert(offsetof(XmlSchemaType, final_) == 0x30, "XmlSchemaType.final_ offset mismatch");
static_assert(offsetof(XmlSchemaType, derivedBy) == 0x34, "XmlSchemaType.derivedBy offset mismatch");
static_assert(offsetof(XmlSchemaType, contentType) == 0x38, "XmlSchemaType.contentType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
