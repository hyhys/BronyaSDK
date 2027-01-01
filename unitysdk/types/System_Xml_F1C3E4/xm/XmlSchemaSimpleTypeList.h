#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaSimpleTypeContent.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPELIST_CTOR_OFFSET UNITYSDK_OFFSET(0x21094910)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPELIST_SET_ITEMTYPE_OFFSET UNITYSDK_OFFSET(0x210948E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPELIST_GET_BASEITEMTYPE_OFFSET UNITYSDK_OFFSET(0x210948F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPELIST_SET_BASEITEMTYPE_OFFSET UNITYSDK_OFFSET(0x21094900)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaSimpleTypeList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2213u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemType = 0x10u;
    static constexpr ::std::size_t kField_baseItemType = 0x18u;
    static constexpr ::std::size_t kField_itemTypeName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21094910u;
    static constexpr ::std::uintptr_t kRva_set_ItemType = 0x210948E0u;
    static constexpr ::std::uintptr_t kRva_get_BaseItemType = 0x210948F0u;
    static constexpr ::std::uintptr_t kRva_set_BaseItemType = 0x21094900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaSimpleTypeList_TypeDefinitionIndex = 2213u;
#pragma pack(push, 1)
class XmlSchemaSimpleTypeList : public ::System::Xml::Schema::XmlSchemaSimpleTypeContent {
public:
    ::System::Xml::Schema::XmlSchemaSimpleType* itemType; // 0x10
    ::System::Xml::Schema::XmlSchemaSimpleType* baseItemType; // 0x18
    ::System::Xml::XmlQualifiedName* itemTypeName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21094910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPELIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPELIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemType = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaSimpleType*, const ::MethodInfo*);
    struct Hook_set_ItemType { static constexpr ::std::uintptr_t rva = 0x210948E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemType"; using Fn = Fn_set_ItemType; };
    ::System::Void set_ItemType(::System::Xml::Schema::XmlSchemaSimpleType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPELIST_SET_ITEMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaSimpleType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPELIST_SET_ITEMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseItemType = ::System::Xml::Schema::XmlSchemaSimpleType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseItemType { static constexpr ::std::uintptr_t rva = 0x210948F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseItemType"; using Fn = Fn_get_BaseItemType; };
    ::System::Xml::Schema::XmlSchemaSimpleType* get_BaseItemType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPELIST_GET_BASEITEMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPELIST_GET_BASEITEMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseItemType = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaSimpleType*, const ::MethodInfo*);
    struct Hook_set_BaseItemType { static constexpr ::std::uintptr_t rva = 0x21094900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseItemType"; using Fn = Fn_set_BaseItemType; };
    ::System::Void set_BaseItemType(::System::Xml::Schema::XmlSchemaSimpleType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPELIST_SET_BASEITEMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaSimpleType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPELIST_SET_BASEITEMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaSimpleTypeList) == 0x28, "XmlSchemaSimpleTypeList size mismatch");
static_assert(offsetof(XmlSchemaSimpleTypeList, itemType) == 0x10, "XmlSchemaSimpleTypeList.itemType offset mismatch");
static_assert(offsetof(XmlSchemaSimpleTypeList, baseItemType) == 0x18, "XmlSchemaSimpleTypeList.baseItemType offset mismatch");
static_assert(offsetof(XmlSchemaSimpleTypeList, itemTypeName) == 0x20, "XmlSchemaSimpleTypeList.itemTypeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
