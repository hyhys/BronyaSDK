#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaGroupBase.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMASEQUENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x21092610)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASEQUENCE_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0x210940F0)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaSequence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2209u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_items = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21092610u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0x210940F0u;
    static constexpr int kSlot_get_Items = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaSequence_TypeDefinitionIndex = 2209u;
#pragma pack(push, 1)
class XmlSchemaSequence : public ::System::Xml::Schema::XmlSchemaGroupBase {
public:
    ::System::Xml::Schema::XmlSchemaObjectCollection* items; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21092610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASEQUENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASEQUENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Items = ::System::Xml::Schema::XmlSchemaObjectCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0x210940F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::System::Xml::Schema::XmlSchemaObjectCollection* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASEQUENCE_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaObjectCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASEQUENCE_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaObjectCollection* CallVirtual_get_Items() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaObjectCollection*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaSequence) == 0x40, "XmlSchemaSequence size mismatch");
static_assert(offsetof(XmlSchemaSequence, items) == 0x38, "XmlSchemaSequence.items offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
