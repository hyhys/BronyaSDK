#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_DOMNAMETABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x2103EF60)
#define SYSTEM_XML_DOMNAMETABLE_GETNAME_OFFSET UNITYSDK_OFFSET(0x2103EFE0)
#define SYSTEM_XML_DOMNAMETABLE_ADDNAME_OFFSET UNITYSDK_OFFSET(0x2103F230)
#define SYSTEM_XML_DOMNAMETABLE_GROW_OFFSET UNITYSDK_OFFSET(0x2103F7F0)

namespace System::Xml {
namespace offsets {
struct DomNameTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1890u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ownerDocument = 0x10u;
    static constexpr ::std::size_t kField_nameTable = 0x18u;
    static constexpr ::std::size_t kField_entries = 0x20u;
    static constexpr ::std::size_t kField_mask = 0x28u;
    static constexpr ::std::size_t kField_count = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2103EF60u;
    static constexpr ::std::uintptr_t kRva_GetName = 0x2103EFE0u;
    static constexpr ::std::uintptr_t kRva_AddName = 0x2103F230u;
    static constexpr ::std::uintptr_t kRva_Grow = 0x2103F7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DomNameTable_TypeDefinitionIndex = 1890u;
#pragma pack(push, 1)
class DomNameTable : public ::Il2CppObject {
public:
    ::System::Xml::XmlDocument* ownerDocument; // 0x10
    ::System::Xml::XmlNameTable* nameTable; // 0x18
    ::Il2CppArray<::System::Xml::XmlName*>* entries; // 0x20
    ::System::Int32 mask; // 0x28
    ::System::Int32 count; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2103EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlDocument* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DOMNAMETABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DOMNAMETABLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetName = ::System::Xml::XmlName* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0x2103EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::System::Xml::XmlName* GetName(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Xml::Schema::IXmlSchemaInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DOMNAMETABLE_GETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlName* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DOMNAMETABLE_GETNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddName = ::System::Xml::XmlName* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*);
    struct Hook_AddName { static constexpr ::std::uintptr_t rva = 0x2103F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddName"; using Fn = Fn_AddName; };
    ::System::Xml::XmlName* AddName(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Xml::Schema::IXmlSchemaInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DOMNAMETABLE_ADDNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlName* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DOMNAMETABLE_ADDNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Grow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Grow { static constexpr ::std::uintptr_t rva = 0x2103F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Grow"; using Fn = Fn_Grow; };
    ::System::Void Grow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_DOMNAMETABLE_GROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_DOMNAMETABLE_GROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DomNameTable) == 0x30, "DomNameTable size mismatch");
static_assert(offsetof(DomNameTable, ownerDocument) == 0x10, "DomNameTable.ownerDocument offset mismatch");
static_assert(offsetof(DomNameTable, nameTable) == 0x18, "DomNameTable.nameTable offset mismatch");
static_assert(offsetof(DomNameTable, entries) == 0x20, "DomNameTable.entries offset mismatch");
static_assert(offsetof(DomNameTable, mask) == 0x28, "DomNameTable.mask offset mismatch");
static_assert(offsetof(DomNameTable, count) == 0x2C, "DomNameTable.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
