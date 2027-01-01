#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/da/Datatype_anySimpleType.h"

#define SYSTEM_XML_SCHEMA_DATATYPE_STRING_CTOR_OFFSET UNITYSDK_OFFSET(0x2105ABC0)
#define SYSTEM_XML_SCHEMA_DATATYPE_STRING_CREATEVALUECONVERTER_OFFSET UNITYSDK_OFFSET(0x21066870)
#define SYSTEM_XML_SCHEMA_DATATYPE_STRING_GET_BUILTINWHITESPACEFACET_OFFSET UNITYSDK_OFFSET(0x210668C0)
#define SYSTEM_XML_SCHEMA_DATATYPE_STRING_GET_FACETSCHECKER_OFFSET UNITYSDK_OFFSET(0x210668D0)
#define SYSTEM_XML_SCHEMA_DATATYPE_STRING_GET_TYPECODE_OFFSET UNITYSDK_OFFSET(0x21066930)
#define SYSTEM_XML_SCHEMA_DATATYPE_STRING_GET_TOKENIZEDTYPE_OFFSET UNITYSDK_OFFSET(0x21066940)
#define SYSTEM_XML_SCHEMA_DATATYPE_STRING_TRYPARSEVALUE_OFFSET UNITYSDK_OFFSET(0x21066950)

namespace System::Xml::Schema {
namespace offsets {
struct Datatype_string_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2096u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2105ABC0u;
    static constexpr ::std::uintptr_t kRva_CreateValueConverter = 0x21066870u;
    static constexpr int kSlot_CreateValueConverter = 16;
    static constexpr ::std::uintptr_t kRva_get_BuiltInWhitespaceFacet = 0x210668C0u;
    static constexpr int kSlot_get_BuiltInWhitespaceFacet = 14;
    static constexpr ::std::uintptr_t kRva_get_FacetsChecker = 0x210668D0u;
    static constexpr int kSlot_get_FacetsChecker = 13;
    static constexpr ::std::uintptr_t kRva_get_TypeCode = 0x21066930u;
    static constexpr int kSlot_get_TypeCode = 8;
    static constexpr ::std::uintptr_t kRva_get_TokenizedType = 0x21066940u;
    static constexpr int kSlot_get_TokenizedType = 5;
    static constexpr ::std::uintptr_t kRva_TryParseValue = 0x21066950u;
    static constexpr int kSlot_TryParseValue = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Datatype_string_TypeDefinitionIndex = 2096u;
#pragma pack(push, 1)
class Datatype_string : public ::System::Xml::Schema::Datatype_anySimpleType {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2105ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_STRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_STRING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateValueConverter = ::System::Xml::Schema::XmlValueConverter* (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook_CreateValueConverter { static constexpr ::std::uintptr_t rva = 0x21066870u; static constexpr int slot = 16; static constexpr ::std::string_view name = "CreateValueConverter"; using Fn = Fn_CreateValueConverter; };
    ::System::Xml::Schema::XmlValueConverter* CreateValueConverter(::System::Xml::Schema::XmlSchemaType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_STRING_CREATEVALUECONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlValueConverter* (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_STRING_CREATEVALUECONVERTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::Schema::XmlValueConverter* CallVirtual_CreateValueConverter(::System::Xml::Schema::XmlSchemaType* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlValueConverter*>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_BuiltInWhitespaceFacet = ::System::Xml::Schema::XmlSchemaWhiteSpace (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuiltInWhitespaceFacet { static constexpr ::std::uintptr_t rva = 0x210668C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_BuiltInWhitespaceFacet"; using Fn = Fn_get_BuiltInWhitespaceFacet; };
    ::System::Xml::Schema::XmlSchemaWhiteSpace get_BuiltInWhitespaceFacet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_STRING_GET_BUILTINWHITESPACEFACET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaWhiteSpace (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_STRING_GET_BUILTINWHITESPACEFACET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaWhiteSpace CallVirtual_get_BuiltInWhitespaceFacet() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaWhiteSpace>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_FacetsChecker = ::System::Xml::Schema::FacetsChecker* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FacetsChecker { static constexpr ::std::uintptr_t rva = 0x210668D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_FacetsChecker"; using Fn = Fn_get_FacetsChecker; };
    ::System::Xml::Schema::FacetsChecker* get_FacetsChecker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_STRING_GET_FACETSCHECKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::FacetsChecker* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_STRING_GET_FACETSCHECKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::FacetsChecker* CallVirtual_get_FacetsChecker() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::FacetsChecker*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_TypeCode = ::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeCode { static constexpr ::std::uintptr_t rva = 0x21066930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TypeCode"; using Fn = Fn_get_TypeCode; };
    ::System::Xml::Schema::XmlTypeCode get_TypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_STRING_GET_TYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_STRING_GET_TYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlTypeCode CallVirtual_get_TypeCode() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlTypeCode>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_TokenizedType = ::System::Xml::XmlTokenizedType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TokenizedType { static constexpr ::std::uintptr_t rva = 0x21066940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TokenizedType"; using Fn = Fn_get_TokenizedType; };
    ::System::Xml::XmlTokenizedType get_TokenizedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_STRING_GET_TOKENIZEDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlTokenizedType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_STRING_GET_TOKENIZEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlTokenizedType CallVirtual_get_TokenizedType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlTokenizedType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TryParseValue = ::System::Exception* (*)(void*, ::System::String*, ::System::Xml::XmlNameTable*, ::System::Xml::IXmlNamespaceResolver*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_TryParseValue { static constexpr ::std::uintptr_t rva = 0x21066950u; static constexpr int slot = 12; static constexpr ::std::string_view name = "TryParseValue"; using Fn = Fn_TryParseValue; };
    ::System::Exception* TryParseValue(::System::String* a1, ::System::Xml::XmlNameTable* a2, ::System::Xml::IXmlNamespaceResolver* a3, ::Il2CppObject** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_STRING_TRYPARSEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::String*, ::System::Xml::XmlNameTable*, ::System::Xml::IXmlNamespaceResolver*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_STRING_TRYPARSEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Exception* CallVirtual_TryParseValue(::System::String* a1, ::System::Xml::XmlNameTable* a2, ::System::Xml::IXmlNamespaceResolver* a3, ::Il2CppObject** a4) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Datatype_string) == 0x38, "Datatype_string size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
