#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/da/Datatype_anySimpleType.h"

#define SYSTEM_XML_SCHEMA_DATATYPE_ANYATOMICTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x2105B640)
#define SYSTEM_XML_SCHEMA_DATATYPE_ANYATOMICTYPE_CREATEVALUECONVERTER_OFFSET UNITYSDK_OFFSET(0x2105FFF0)
#define SYSTEM_XML_SCHEMA_DATATYPE_ANYATOMICTYPE_GET_BUILTINWHITESPACEFACET_OFFSET UNITYSDK_OFFSET(0x21060050)
#define SYSTEM_XML_SCHEMA_DATATYPE_ANYATOMICTYPE_GET_TYPECODE_OFFSET UNITYSDK_OFFSET(0x21060060)

namespace System::Xml::Schema {
namespace offsets {
struct Datatype_anyAtomicType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2094u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2105B640u;
    static constexpr ::std::uintptr_t kRva_CreateValueConverter = 0x2105FFF0u;
    static constexpr int kSlot_CreateValueConverter = 16;
    static constexpr ::std::uintptr_t kRva_get_BuiltInWhitespaceFacet = 0x21060050u;
    static constexpr int kSlot_get_BuiltInWhitespaceFacet = 14;
    static constexpr ::std::uintptr_t kRva_get_TypeCode = 0x21060060u;
    static constexpr int kSlot_get_TypeCode = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Datatype_anyAtomicType_TypeDefinitionIndex = 2094u;
#pragma pack(push, 1)
class Datatype_anyAtomicType : public ::System::Xml::Schema::Datatype_anySimpleType {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2105B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_ANYATOMICTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_ANYATOMICTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateValueConverter = ::System::Xml::Schema::XmlValueConverter* (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook_CreateValueConverter { static constexpr ::std::uintptr_t rva = 0x2105FFF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "CreateValueConverter"; using Fn = Fn_CreateValueConverter; };
    ::System::Xml::Schema::XmlValueConverter* CreateValueConverter(::System::Xml::Schema::XmlSchemaType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_ANYATOMICTYPE_CREATEVALUECONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlValueConverter* (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_ANYATOMICTYPE_CREATEVALUECONVERTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::Schema::XmlValueConverter* CallVirtual_CreateValueConverter(::System::Xml::Schema::XmlSchemaType* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlValueConverter*>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_BuiltInWhitespaceFacet = ::System::Xml::Schema::XmlSchemaWhiteSpace (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuiltInWhitespaceFacet { static constexpr ::std::uintptr_t rva = 0x21060050u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_BuiltInWhitespaceFacet"; using Fn = Fn_get_BuiltInWhitespaceFacet; };
    ::System::Xml::Schema::XmlSchemaWhiteSpace get_BuiltInWhitespaceFacet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_ANYATOMICTYPE_GET_BUILTINWHITESPACEFACET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaWhiteSpace (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_ANYATOMICTYPE_GET_BUILTINWHITESPACEFACET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaWhiteSpace CallVirtual_get_BuiltInWhitespaceFacet() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaWhiteSpace>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_TypeCode = ::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeCode { static constexpr ::std::uintptr_t rva = 0x21060060u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TypeCode"; using Fn = Fn_get_TypeCode; };
    ::System::Xml::Schema::XmlTypeCode get_TypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_ANYATOMICTYPE_GET_TYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_ANYATOMICTYPE_GET_TYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlTypeCode CallVirtual_get_TypeCode() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlTypeCode>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Datatype_anyAtomicType) == 0x38, "Datatype_anyAtomicType size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
