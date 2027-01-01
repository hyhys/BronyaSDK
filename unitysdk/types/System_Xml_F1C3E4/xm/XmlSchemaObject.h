#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x21091560)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ONADD_OFFSET UNITYSDK_OFFSET(0x21093BE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ONREMOVE_OFFSET UNITYSDK_OFFSET(0x21093BF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x21093C00)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2204u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21091560u;
    static constexpr ::std::uintptr_t kRva_OnAdd = 0x21093BE0u;
    static constexpr int kSlot_OnAdd = 4;
    static constexpr ::std::uintptr_t kRva_OnRemove = 0x21093BF0u;
    static constexpr int kSlot_OnRemove = 5;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x21093C00u;
    static constexpr int kSlot_OnClear = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaObject_TypeDefinitionIndex = 2204u;
#pragma pack(push, 1)
class XmlSchemaObject : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21091560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAdd = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnAdd { static constexpr ::std::uintptr_t rva = 0x21093BE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAdd"; using Fn = Fn_OnAdd; };
    ::System::Void OnAdd(::System::Xml::Schema::XmlSchemaObjectCollection* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ONADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ONADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAdd(::System::Xml::Schema::XmlSchemaObjectCollection* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_OnRemove = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnRemove { static constexpr ::std::uintptr_t rva = 0x21093BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRemove"; using Fn = Fn_OnRemove; };
    ::System::Void OnRemove(::System::Xml::Schema::XmlSchemaObjectCollection* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ONREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ONREMOVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRemove(::System::Xml::Schema::XmlSchemaObjectCollection* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_OnClear = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaObjectCollection*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x21093C00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(::System::Xml::Schema::XmlSchemaObjectCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaObjectCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ONCLEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear(::System::Xml::Schema::XmlSchemaObjectCollection* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaObject) == 0x10, "XmlSchemaObject size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
