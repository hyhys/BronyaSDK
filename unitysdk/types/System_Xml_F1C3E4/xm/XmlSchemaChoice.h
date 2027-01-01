#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaGroupBase.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMACHOICE_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0x21091740)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaChoice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2188u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_items = 0x38u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0x21091740u;
    static constexpr int kSlot_get_Items = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaChoice_TypeDefinitionIndex = 2188u;
#pragma pack(push, 1)
class XmlSchemaChoice : public ::System::Xml::Schema::XmlSchemaGroupBase {
public:
    ::System::Xml::Schema::XmlSchemaObjectCollection* items; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Items = ::System::Xml::Schema::XmlSchemaObjectCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0x21091740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::System::Xml::Schema::XmlSchemaObjectCollection* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMACHOICE_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaObjectCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMACHOICE_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaObjectCollection* CallVirtual_get_Items() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaObjectCollection*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaChoice) == 0x40, "XmlSchemaChoice size mismatch");
static_assert(offsetof(XmlSchemaChoice, items) == 0x38, "XmlSchemaChoice.items offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
