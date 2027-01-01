#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/da/Datatype_token.h"

#define SYSTEM_XML_SCHEMA_DATATYPE_NMTOKEN_CTOR_OFFSET UNITYSDK_OFFSET(0x2105A780)
#define SYSTEM_XML_SCHEMA_DATATYPE_NMTOKEN_GET_TYPECODE_OFFSET UNITYSDK_OFFSET(0x2105F1F0)
#define SYSTEM_XML_SCHEMA_DATATYPE_NMTOKEN_GET_TOKENIZEDTYPE_OFFSET UNITYSDK_OFFSET(0x2105F200)

namespace System::Xml::Schema {
namespace offsets {
struct Datatype_NMTOKEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2126u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2105A780u;
    static constexpr ::std::uintptr_t kRva_get_TypeCode = 0x2105F1F0u;
    static constexpr int kSlot_get_TypeCode = 8;
    static constexpr ::std::uintptr_t kRva_get_TokenizedType = 0x2105F200u;
    static constexpr int kSlot_get_TokenizedType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Datatype_NMTOKEN_TypeDefinitionIndex = 2126u;
#pragma pack(push, 1)
class Datatype_NMTOKEN : public ::System::Xml::Schema::Datatype_token {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2105A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_NMTOKEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_NMTOKEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeCode = ::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeCode { static constexpr ::std::uintptr_t rva = 0x2105F1F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TypeCode"; using Fn = Fn_get_TypeCode; };
    ::System::Xml::Schema::XmlTypeCode get_TypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_NMTOKEN_GET_TYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_NMTOKEN_GET_TYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlTypeCode CallVirtual_get_TypeCode() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlTypeCode>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_TokenizedType = ::System::Xml::XmlTokenizedType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TokenizedType { static constexpr ::std::uintptr_t rva = 0x2105F200u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TokenizedType"; using Fn = Fn_get_TokenizedType; };
    ::System::Xml::XmlTokenizedType get_TokenizedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_NMTOKEN_GET_TOKENIZEDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlTokenizedType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_NMTOKEN_GET_TOKENIZEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlTokenizedType CallVirtual_get_TokenizedType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlTokenizedType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Datatype_NMTOKEN) == 0x38, "Datatype_NMTOKEN size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
