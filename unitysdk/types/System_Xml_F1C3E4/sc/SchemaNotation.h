#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SCHEMA_SCHEMANOTATION_CTOR_OFFSET UNITYSDK_OFFSET(0x21073940)
#define SYSTEM_XML_SCHEMA_SCHEMANOTATION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x21073950)
#define SYSTEM_XML_SCHEMA_SCHEMANOTATION_GET_SYSTEMLITERAL_OFFSET UNITYSDK_OFFSET(0x21073960)
#define SYSTEM_XML_SCHEMA_SCHEMANOTATION_SET_SYSTEMLITERAL_OFFSET UNITYSDK_OFFSET(0x21073970)
#define SYSTEM_XML_SCHEMA_SCHEMANOTATION_GET_PUBID_OFFSET UNITYSDK_OFFSET(0x21073980)
#define SYSTEM_XML_SCHEMA_SCHEMANOTATION_SET_PUBID_OFFSET UNITYSDK_OFFSET(0x21073990)

namespace System::Xml::Schema {
namespace offsets {
struct SchemaNotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2176u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pubid = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_systemLiteral = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21073940u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x21073950u;
    static constexpr ::std::uintptr_t kRva_get_SystemLiteral = 0x21073960u;
    static constexpr ::std::uintptr_t kRva_set_SystemLiteral = 0x21073970u;
    static constexpr ::std::uintptr_t kRva_get_Pubid = 0x21073980u;
    static constexpr ::std::uintptr_t kRva_set_Pubid = 0x21073990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SchemaNotation_TypeDefinitionIndex = 2176u;
#pragma pack(push, 1)
class SchemaNotation : public ::Il2CppObject {
public:
    ::System::String* pubid; // 0x10
    ::System::Xml::XmlQualifiedName* name; // 0x18
    ::System::String* systemLiteral; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21073940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlQualifiedName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMANOTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMANOTATION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x21073950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::Xml::XmlQualifiedName* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMANOTATION_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMANOTATION_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SystemLiteral = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SystemLiteral { static constexpr ::std::uintptr_t rva = 0x21073960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SystemLiteral"; using Fn = Fn_get_SystemLiteral; };
    ::System::String* get_SystemLiteral(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMANOTATION_GET_SYSTEMLITERAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMANOTATION_GET_SYSTEMLITERAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SystemLiteral = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SystemLiteral { static constexpr ::std::uintptr_t rva = 0x21073970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SystemLiteral"; using Fn = Fn_set_SystemLiteral; };
    ::System::Void set_SystemLiteral(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMANOTATION_SET_SYSTEMLITERAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMANOTATION_SET_SYSTEMLITERAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Pubid = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pubid { static constexpr ::std::uintptr_t rva = 0x21073980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pubid"; using Fn = Fn_get_Pubid; };
    ::System::String* get_Pubid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMANOTATION_GET_PUBID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMANOTATION_GET_PUBID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Pubid = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Pubid { static constexpr ::std::uintptr_t rva = 0x21073990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Pubid"; using Fn = Fn_set_Pubid; };
    ::System::Void set_Pubid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMANOTATION_SET_PUBID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMANOTATION_SET_PUBID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SchemaNotation) == 0x28, "SchemaNotation size mismatch");
static_assert(offsetof(SchemaNotation, pubid) == 0x10, "SchemaNotation.pubid offset mismatch");
static_assert(offsetof(SchemaNotation, name) == 0x18, "SchemaNotation.name offset mismatch");
static_assert(offsetof(SchemaNotation, systemLiteral) == 0x20, "SchemaNotation.systemLiteral offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
