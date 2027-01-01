#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaObject.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMA_CCTOR_OFFSET UNITYSDK_OFFSET(0x21091540)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ID_OFFSET UNITYSDK_OFFSET(0x21091530)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchema_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2183u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::uint32_t kStatic_globalIdCounter = 0x9A10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21091540u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x21091530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchema_TypeDefinitionIndex = 2183u;
#pragma pack(push, 1)
class XmlSchema : public ::System::Xml::Schema::XmlSchemaObject {
public:
    ::System::String* id; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_globalIdCounter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XmlSchema_TypeDefinitionIndex, 0x9A10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21091540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Id = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x21091530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::String* get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchema) == 0x18, "XmlSchema size mismatch");
static_assert(offsetof(XmlSchema, id) == 0x10, "XmlSchema.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
