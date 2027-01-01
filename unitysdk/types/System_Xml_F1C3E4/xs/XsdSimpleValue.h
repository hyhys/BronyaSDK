#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SCHEMA_XSDSIMPLEVALUE_GET_XMLTYPE_OFFSET UNITYSDK_OFFSET(0x2109DE80)
#define SYSTEM_XML_SCHEMA_XSDSIMPLEVALUE_GET_TYPEDVALUE_OFFSET UNITYSDK_OFFSET(0x2109DE90)

namespace System::Xml::Schema {
namespace offsets {
struct XsdSimpleValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2085u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_typedValue = 0x10u;
    static constexpr ::std::size_t kField_xmlType = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_XmlType = 0x2109DE80u;
    static constexpr ::std::uintptr_t kRva_get_TypedValue = 0x2109DE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XsdSimpleValue_TypeDefinitionIndex = 2085u;
#pragma pack(push, 1)
class XsdSimpleValue : public ::Il2CppObject {
public:
    ::Il2CppObject* typedValue; // 0x10
    ::System::Xml::Schema::XmlSchemaSimpleType* xmlType; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_XmlType = ::System::Xml::Schema::XmlSchemaSimpleType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlType { static constexpr ::std::uintptr_t rva = 0x2109DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlType"; using Fn = Fn_get_XmlType; };
    ::System::Xml::Schema::XmlSchemaSimpleType* get_XmlType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDSIMPLEVALUE_GET_XMLTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDSIMPLEVALUE_GET_XMLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypedValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypedValue { static constexpr ::std::uintptr_t rva = 0x2109DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypedValue"; using Fn = Fn_get_TypedValue; };
    ::Il2CppObject* get_TypedValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDSIMPLEVALUE_GET_TYPEDVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDSIMPLEVALUE_GET_TYPEDVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XsdSimpleValue) == 0x20, "XsdSimpleValue size mismatch");
static_assert(offsetof(XsdSimpleValue, typedValue) == 0x10, "XsdSimpleValue.typedValue offset mismatch");
static_assert(offsetof(XsdSimpleValue, xmlType) == 0x18, "XsdSimpleValue.xmlType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
