#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/sy/SyntaxTreeNode.h"

#define SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x2106B850)
#define SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_GETRESOLVEDSYMBOLS_OFFSET UNITYSDK_OFFSET(0x2106B860)
#define SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_EXPANDTREE_OFFSET UNITYSDK_OFFSET(0x2106B890)
#define SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_CONSTRUCTPOS_OFFSET UNITYSDK_OFFSET(0x2106C0A0)
#define SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_GET_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x2106C0F0)

namespace System::Xml::Schema {
namespace offsets {
struct NamespaceListNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2070u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_namespaceList = 0x10u;
    static constexpr ::std::size_t kField_particle = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2106B850u;
    static constexpr ::std::uintptr_t kRva_GetResolvedSymbols = 0x2106B860u;
    static constexpr int kSlot_GetResolvedSymbols = 8;
    static constexpr ::std::uintptr_t kRva_ExpandTree = 0x2106B890u;
    static constexpr int kSlot_ExpandTree = 4;
    static constexpr ::std::uintptr_t kRva_ConstructPos = 0x2106C0A0u;
    static constexpr int kSlot_ConstructPos = 5;
    static constexpr ::std::uintptr_t kRva_get_IsNullable = 0x2106C0F0u;
    static constexpr int kSlot_get_IsNullable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NamespaceListNode_TypeDefinitionIndex = 2070u;
#pragma pack(push, 1)
class NamespaceListNode : public ::System::Xml::Schema::SyntaxTreeNode {
public:
    ::System::Xml::Schema::NamespaceList* namespaceList; // 0x10
    ::Il2CppObject* particle; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Schema::NamespaceList*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2106B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Schema::NamespaceList* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::NamespaceList*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetResolvedSymbols = ::System::Collections::ICollection* (*)(void*, ::System::Xml::Schema::SymbolsDictionary*, const ::MethodInfo*);
    struct Hook_GetResolvedSymbols { static constexpr ::std::uintptr_t rva = 0x2106B860u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetResolvedSymbols"; using Fn = Fn_GetResolvedSymbols; };
    ::System::Collections::ICollection* GetResolvedSymbols(::System::Xml::Schema::SymbolsDictionary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_GETRESOLVEDSYMBOLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ICollection* (*)(void*, ::System::Xml::Schema::SymbolsDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_GETRESOLVEDSYMBOLS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Collections::ICollection* CallVirtual_GetResolvedSymbols(::System::Xml::Schema::SymbolsDictionary* a1) {
        return ::unitysdk::invoke_virtual<::System::Collections::ICollection*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ExpandTree = ::System::Void (*)(void*, ::System::Xml::Schema::InteriorNode*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::Positions*, const ::MethodInfo*);
    struct Hook_ExpandTree { static constexpr ::std::uintptr_t rva = 0x2106B890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ExpandTree"; using Fn = Fn_ExpandTree; };
    ::System::Void ExpandTree(::System::Xml::Schema::InteriorNode* a1, ::System::Xml::Schema::SymbolsDictionary* a2, ::System::Xml::Schema::Positions* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_EXPANDTREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::InteriorNode*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::Positions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_EXPANDTREE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ExpandTree(::System::Xml::Schema::InteriorNode* a1, ::System::Xml::Schema::SymbolsDictionary* a2, ::System::Xml::Schema::Positions* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_ConstructPos = ::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, const ::MethodInfo*);
    struct Hook_ConstructPos { static constexpr ::std::uintptr_t rva = 0x2106C0A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ConstructPos"; using Fn = Fn_ConstructPos; };
    ::System::Void ConstructPos(::System::Xml::Schema::BitSet* a1, ::System::Xml::Schema::BitSet* a2, ::Il2CppArray<::System::Xml::Schema::BitSet*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_CONSTRUCTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_CONSTRUCTPOS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ConstructPos(::System::Xml::Schema::BitSet* a1, ::System::Xml::Schema::BitSet* a2, ::Il2CppArray<::System::Xml::Schema::BitSet*>* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_get_IsNullable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNullable { static constexpr ::std::uintptr_t rva = 0x2106C0F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsNullable"; using Fn = Fn_get_IsNullable; };
    ::System::Boolean get_IsNullable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_GET_ISNULLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_GET_ISNULLABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNullable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NamespaceListNode) == 0x20, "NamespaceListNode size mismatch");
static_assert(offsetof(NamespaceListNode, namespaceList) == 0x10, "NamespaceListNode.namespaceList offset mismatch");
static_assert(offsetof(NamespaceListNode, particle) == 0x18, "NamespaceListNode.particle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
