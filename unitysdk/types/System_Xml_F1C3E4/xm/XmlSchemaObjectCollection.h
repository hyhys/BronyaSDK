#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/CollectionBase.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x21093C10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x21092710)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_ONINSERT_OFFSET UNITYSDK_OFFSET(0x21093C60)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_ONSET_OFFSET UNITYSDK_OFFSET(0x21093D10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x21093E40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_ONREMOVE_OFFSET UNITYSDK_OFFSET(0x21093EE0)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaObjectCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2205u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21093C10u;
    static constexpr ::std::uintptr_t kRva_Add = 0x21092710u;
    static constexpr ::std::uintptr_t kRva_OnInsert = 0x21093C60u;
    static constexpr int kSlot_OnInsert = 21;
    static constexpr ::std::uintptr_t kRva_OnSet = 0x21093D10u;
    static constexpr int kSlot_OnSet = 20;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x21093E40u;
    static constexpr int kSlot_OnClear = 22;
    static constexpr ::std::uintptr_t kRva_OnRemove = 0x21093EE0u;
    static constexpr int kSlot_OnRemove = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaObjectCollection_TypeDefinitionIndex = 2205u;
#pragma pack(push, 1)
class XmlSchemaObjectCollection : public ::System::Collections::CollectionBase {
public:
    ::System::Xml::Schema::XmlSchemaObject* parent; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21093C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Int32 (*)(void*, ::System::Xml::Schema::XmlSchemaObject*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x21092710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Int32 Add(::System::Xml::Schema::XmlSchemaObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Xml::Schema::XmlSchemaObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnInsert = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnInsert { static constexpr ::std::uintptr_t rva = 0x21093C60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnInsert"; using Fn = Fn_OnInsert; };
    ::System::Void OnInsert(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_ONINSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_ONINSERT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInsert(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_OnSet = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnSet { static constexpr ::std::uintptr_t rva = 0x21093D10u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnSet"; using Fn = Fn_OnSet; };
    ::System::Void OnSet(::System::Int32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_ONSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_ONSET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSet(::System::Int32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x21093E40u; static constexpr int slot = 22; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_OnRemove = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnRemove { static constexpr ::std::uintptr_t rva = 0x21093EE0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnRemove"; using Fn = Fn_OnRemove; };
    ::System::Void OnRemove(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_ONREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTCOLLECTION_ONREMOVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRemove(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaObjectCollection) == 0x20, "XmlSchemaObjectCollection size mismatch");
static_assert(offsetof(XmlSchemaObjectCollection, parent) == 0x18, "XmlSchemaObjectCollection.parent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
