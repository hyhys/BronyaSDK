#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLNAMESPACEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x21128170)
#define SYSTEM_XML_XMLNAMESPACEMANAGER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21121AC0)
#define SYSTEM_XML_XMLNAMESPACEMANAGER_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x211281A0)
#define SYSTEM_XML_XMLNAMESPACEMANAGER_GET_DEFAULTNAMESPACE_OFFSET UNITYSDK_OFFSET(0x211281B0)
#define SYSTEM_XML_XMLNAMESPACEMANAGER_PUSHSCOPE_OFFSET UNITYSDK_OFFSET(0x21128250)
#define SYSTEM_XML_XMLNAMESPACEMANAGER_POPSCOPE_OFFSET UNITYSDK_OFFSET(0x21128260)
#define SYSTEM_XML_XMLNAMESPACEMANAGER_ADDNAMESPACE_OFFSET UNITYSDK_OFFSET(0x21128350)
#define SYSTEM_XML_XMLNAMESPACEMANAGER_REMOVENAMESPACE_OFFSET UNITYSDK_OFFSET(0x211289C0)
#define SYSTEM_XML_XMLNAMESPACEMANAGER_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x21128B30)
#define SYSTEM_XML_XMLNAMESPACEMANAGER_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x21128DD0)
#define SYSTEM_XML_XMLNAMESPACEMANAGER_LOOKUPNAMESPACEDECL_OFFSET UNITYSDK_OFFSET(0x21128790)
#define SYSTEM_XML_XMLNAMESPACEMANAGER_LOOKUPPREFIX_OFFSET UNITYSDK_OFFSET(0x21128E20)

namespace System::Xml {
namespace offsets {
struct XmlNamespaceManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1964u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameTable = 0x10u;
    static constexpr ::std::size_t kField_xmlNs = 0x18u;
    static constexpr ::std::size_t kField_hashTable = 0x20u;
    static constexpr ::std::size_t kField_xml = 0x28u;
    static constexpr ::std::size_t kField_nsdecls = 0x30u;
    static constexpr ::std::size_t kField_scopeId = 0x38u;
    static constexpr ::std::size_t kField_lastDecl = 0x3Cu;
    static constexpr ::std::size_t kField_useHashtable = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21128170u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21121AC0u;
    static constexpr ::std::uintptr_t kRva_get_NameTable = 0x211281A0u;
    static constexpr int kSlot_get_NameTable = 7;
    static constexpr ::std::uintptr_t kRva_get_DefaultNamespace = 0x211281B0u;
    static constexpr int kSlot_get_DefaultNamespace = 8;
    static constexpr ::std::uintptr_t kRva_PushScope = 0x21128250u;
    static constexpr int kSlot_PushScope = 9;
    static constexpr ::std::uintptr_t kRva_PopScope = 0x21128260u;
    static constexpr int kSlot_PopScope = 10;
    static constexpr ::std::uintptr_t kRva_AddNamespace = 0x21128350u;
    static constexpr int kSlot_AddNamespace = 11;
    static constexpr ::std::uintptr_t kRva_RemoveNamespace = 0x211289C0u;
    static constexpr int kSlot_RemoveNamespace = 12;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x21128B30u;
    static constexpr int kSlot_GetEnumerator = 13;
    static constexpr ::std::uintptr_t kRva_LookupNamespace = 0x21128DD0u;
    static constexpr int kSlot_LookupNamespace = 14;
    static constexpr ::std::uintptr_t kRva_LookupNamespaceDecl = 0x21128790u;
    static constexpr ::std::uintptr_t kRva_LookupPrefix = 0x21128E20u;
    static constexpr int kSlot_LookupPrefix = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlNamespaceManager_TypeDefinitionIndex = 1964u;
#pragma pack(push, 1)
class XmlNamespaceManager : public ::Il2CppObject {
public:
    using NamespaceDeclaration = ::System::Xml::XmlNamespaceManager__NamespaceDeclaration;
    ::System::Xml::XmlNameTable* nameTable; // 0x10
    ::System::String* xmlNs; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::Int32>* hashTable; // 0x20
    ::System::String* xml; // 0x28
    ::Il2CppArray<::System::Xml::XmlNamespaceManager__NamespaceDeclaration>* nsdecls; // 0x30
    ::System::Int32 scopeId; // 0x38
    ::System::Int32 lastDecl; // 0x3C
    ::System::Boolean useHashtable; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21128170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMESPACEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMESPACEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21121AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::XmlNameTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMESPACEMANAGER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMESPACEMANAGER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NameTable = ::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTable { static constexpr ::std::uintptr_t rva = 0x211281A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_NameTable"; using Fn = Fn_get_NameTable; };
    ::System::Xml::XmlNameTable* get_NameTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMESPACEMANAGER_GET_NAMETABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMESPACEMANAGER_GET_NAMETABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNameTable* CallVirtual_get_NameTable() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNameTable*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_DefaultNamespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultNamespace { static constexpr ::std::uintptr_t rva = 0x211281B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_DefaultNamespace"; using Fn = Fn_get_DefaultNamespace; };
    ::System::String* get_DefaultNamespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMESPACEMANAGER_GET_DEFAULTNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMESPACEMANAGER_GET_DEFAULTNAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DefaultNamespace() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PushScope = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PushScope { static constexpr ::std::uintptr_t rva = 0x21128250u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PushScope"; using Fn = Fn_PushScope; };
    ::System::Void PushScope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMESPACEMANAGER_PUSHSCOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMESPACEMANAGER_PUSHSCOPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PushScope() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PopScope = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PopScope { static constexpr ::std::uintptr_t rva = 0x21128260u; static constexpr int slot = 10; static constexpr ::std::string_view name = "PopScope"; using Fn = Fn_PopScope; };
    ::System::Boolean PopScope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMESPACEMANAGER_POPSCOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMESPACEMANAGER_POPSCOPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PopScope() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AddNamespace = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddNamespace { static constexpr ::std::uintptr_t rva = 0x21128350u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AddNamespace"; using Fn = Fn_AddNamespace; };
    ::System::Void AddNamespace(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMESPACEMANAGER_ADDNAMESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMESPACEMANAGER_ADDNAMESPACE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AddNamespace(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_RemoveNamespace = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveNamespace { static constexpr ::std::uintptr_t rva = 0x211289C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RemoveNamespace"; using Fn = Fn_RemoveNamespace; };
    ::System::Void RemoveNamespace(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMESPACEMANAGER_REMOVENAMESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMESPACEMANAGER_REMOVENAMESPACE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveNamespace(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x21128B30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMESPACEMANAGER_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMESPACEMANAGER_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LookupNamespace = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupNamespace { static constexpr ::std::uintptr_t rva = 0x21128DD0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LookupNamespace"; using Fn = Fn_LookupNamespace; };
    ::System::String* LookupNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMESPACEMANAGER_LOOKUPNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMESPACEMANAGER_LOOKUPNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_LookupNamespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_LookupNamespaceDecl = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupNamespaceDecl { static constexpr ::std::uintptr_t rva = 0x21128790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupNamespaceDecl"; using Fn = Fn_LookupNamespaceDecl; };
    ::System::Int32 LookupNamespaceDecl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMESPACEMANAGER_LOOKUPNAMESPACEDECL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMESPACEMANAGER_LOOKUPNAMESPACEDECL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LookupPrefix = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupPrefix { static constexpr ::std::uintptr_t rva = 0x21128E20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "LookupPrefix"; using Fn = Fn_LookupPrefix; };
    ::System::String* LookupPrefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMESPACEMANAGER_LOOKUPPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMESPACEMANAGER_LOOKUPPREFIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_LookupPrefix(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlNamespaceManager) == 0x48, "XmlNamespaceManager size mismatch");
static_assert(offsetof(XmlNamespaceManager, nameTable) == 0x10, "XmlNamespaceManager.nameTable offset mismatch");
static_assert(offsetof(XmlNamespaceManager, xmlNs) == 0x18, "XmlNamespaceManager.xmlNs offset mismatch");
static_assert(offsetof(XmlNamespaceManager, hashTable) == 0x20, "XmlNamespaceManager.hashTable offset mismatch");
static_assert(offsetof(XmlNamespaceManager, xml) == 0x28, "XmlNamespaceManager.xml offset mismatch");
static_assert(offsetof(XmlNamespaceManager, nsdecls) == 0x30, "XmlNamespaceManager.nsdecls offset mismatch");
static_assert(offsetof(XmlNamespaceManager, scopeId) == 0x38, "XmlNamespaceManager.scopeId offset mismatch");
static_assert(offsetof(XmlNamespaceManager, lastDecl) == 0x3C, "XmlNamespaceManager.lastDecl offset mismatch");
static_assert(offsetof(XmlNamespaceManager, useHashtable) == 0x40, "XmlNamespaceManager.useHashtable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
