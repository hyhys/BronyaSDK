#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x21092EB0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_GET_VARIETY_OFFSET UNITYSDK_OFFSET(0x21092930)
#define SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_GET_TYPECODE_OFFSET UNITYSDK_OFFSET(0x21092940)
#define SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_GET_TYPECODESTRING_OFFSET UNITYSDK_OFFSET(0x21092950)
#define SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_TYPECODETOSTRING_OFFSET UNITYSDK_OFFSET(0x21092AE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_FROMXMLTOKENIZEDTYPE_OFFSET UNITYSDK_OFFSET(0x21071990)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaDatatype_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2193u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21092EB0u;
    static constexpr ::std::uintptr_t kRva_get_Variety = 0x21092930u;
    static constexpr int kSlot_get_Variety = 7;
    static constexpr ::std::uintptr_t kRva_get_TypeCode = 0x21092940u;
    static constexpr int kSlot_get_TypeCode = 8;
    static constexpr ::std::uintptr_t kRva_get_TypeCodeString = 0x21092950u;
    static constexpr ::std::uintptr_t kRva_TypeCodeToString = 0x21092AE0u;
    static constexpr ::std::uintptr_t kRva_FromXmlTokenizedType = 0x21071990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaDatatype_TypeDefinitionIndex = 2193u;
#pragma pack(push, 1)
class XmlSchemaDatatype : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21092EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Variety = ::System::Xml::Schema::XmlSchemaDatatypeVariety (*)(void*, const ::MethodInfo*);
    struct Hook_get_Variety { static constexpr ::std::uintptr_t rva = 0x21092930u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Variety"; using Fn = Fn_get_Variety; };
    ::System::Xml::Schema::XmlSchemaDatatypeVariety get_Variety(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_GET_VARIETY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaDatatypeVariety (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_GET_VARIETY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaDatatypeVariety CallVirtual_get_Variety() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaDatatypeVariety>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_TypeCode = ::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeCode { static constexpr ::std::uintptr_t rva = 0x21092940u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TypeCode"; using Fn = Fn_get_TypeCode; };
    ::System::Xml::Schema::XmlTypeCode get_TypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_GET_TYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_GET_TYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlTypeCode CallVirtual_get_TypeCode() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlTypeCode>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_TypeCodeString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeCodeString { static constexpr ::std::uintptr_t rva = 0x21092950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeCodeString"; using Fn = Fn_get_TypeCodeString; };
    ::System::String* get_TypeCodeString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_GET_TYPECODESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_GET_TYPECODESTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TypeCodeToString = ::System::String* (*)(void*, ::System::Xml::Schema::XmlTypeCode, const ::MethodInfo*);
    struct Hook_TypeCodeToString { static constexpr ::std::uintptr_t rva = 0x21092AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TypeCodeToString"; using Fn = Fn_TypeCodeToString; };
    ::System::String* TypeCodeToString(::System::Xml::Schema::XmlTypeCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_TYPECODETOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Xml::Schema::XmlTypeCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_TYPECODETOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FromXmlTokenizedType = ::System::Xml::Schema::XmlSchemaDatatype* (*)(::System::Xml::XmlTokenizedType, const ::MethodInfo*);
    struct Hook_FromXmlTokenizedType { static constexpr ::std::uintptr_t rva = 0x21071990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromXmlTokenizedType"; using Fn = Fn_FromXmlTokenizedType; };
    static ::System::Xml::Schema::XmlSchemaDatatype* FromXmlTokenizedType(::System::Xml::XmlTokenizedType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_FROMXMLTOKENIZEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaDatatype* (*)(::System::Xml::XmlTokenizedType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMADATATYPE_FROMXMLTOKENIZEDTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaDatatype) == 0x10, "XmlSchemaDatatype size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
