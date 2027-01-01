#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/sy/SyntaxTreeNode.h"

#define SYSTEM_XML_SCHEMA_INTERIORNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x21053B20)
#define SYSTEM_XML_SCHEMA_INTERIORNODE_GET_LEFTCHILD_OFFSET UNITYSDK_OFFSET(0x2106A340)
#define SYSTEM_XML_SCHEMA_INTERIORNODE_SET_LEFTCHILD_OFFSET UNITYSDK_OFFSET(0x2106A350)
#define SYSTEM_XML_SCHEMA_INTERIORNODE_GET_RIGHTCHILD_OFFSET UNITYSDK_OFFSET(0x2106A360)
#define SYSTEM_XML_SCHEMA_INTERIORNODE_SET_RIGHTCHILD_OFFSET UNITYSDK_OFFSET(0x2106A370)
#define SYSTEM_XML_SCHEMA_INTERIORNODE_EXPANDTREENORECURSIVE_OFFSET UNITYSDK_OFFSET(0x21053880)
#define SYSTEM_XML_SCHEMA_INTERIORNODE_EXPANDTREE_OFFSET UNITYSDK_OFFSET(0x2106A380)

namespace System::Xml::Schema {
namespace offsets {
struct InteriorNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2071u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rightChild = 0x10u;
    static constexpr ::std::size_t kField_leftChild = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21053B20u;
    static constexpr ::std::uintptr_t kRva_get_LeftChild = 0x2106A340u;
    static constexpr ::std::uintptr_t kRva_set_LeftChild = 0x2106A350u;
    static constexpr ::std::uintptr_t kRva_get_RightChild = 0x2106A360u;
    static constexpr ::std::uintptr_t kRva_set_RightChild = 0x2106A370u;
    static constexpr ::std::uintptr_t kRva_ExpandTreeNoRecursive = 0x21053880u;
    static constexpr ::std::uintptr_t kRva_ExpandTree = 0x2106A380u;
    static constexpr int kSlot_ExpandTree = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InteriorNode_TypeDefinitionIndex = 2071u;
#pragma pack(push, 1)
class InteriorNode : public ::System::Xml::Schema::SyntaxTreeNode {
public:
    ::System::Xml::Schema::SyntaxTreeNode* rightChild; // 0x10
    ::System::Xml::Schema::SyntaxTreeNode* leftChild; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21053B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_INTERIORNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_INTERIORNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftChild = ::System::Xml::Schema::SyntaxTreeNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftChild { static constexpr ::std::uintptr_t rva = 0x2106A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftChild"; using Fn = Fn_get_LeftChild; };
    ::System::Xml::Schema::SyntaxTreeNode* get_LeftChild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_INTERIORNODE_GET_LEFTCHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::SyntaxTreeNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_INTERIORNODE_GET_LEFTCHILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftChild = ::System::Void (*)(void*, ::System::Xml::Schema::SyntaxTreeNode*, const ::MethodInfo*);
    struct Hook_set_LeftChild { static constexpr ::std::uintptr_t rva = 0x2106A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftChild"; using Fn = Fn_set_LeftChild; };
    ::System::Void set_LeftChild(::System::Xml::Schema::SyntaxTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_INTERIORNODE_SET_LEFTCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::SyntaxTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_INTERIORNODE_SET_LEFTCHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RightChild = ::System::Xml::Schema::SyntaxTreeNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightChild { static constexpr ::std::uintptr_t rva = 0x2106A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightChild"; using Fn = Fn_get_RightChild; };
    ::System::Xml::Schema::SyntaxTreeNode* get_RightChild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_INTERIORNODE_GET_RIGHTCHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::SyntaxTreeNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_INTERIORNODE_GET_RIGHTCHILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RightChild = ::System::Void (*)(void*, ::System::Xml::Schema::SyntaxTreeNode*, const ::MethodInfo*);
    struct Hook_set_RightChild { static constexpr ::std::uintptr_t rva = 0x2106A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RightChild"; using Fn = Fn_set_RightChild; };
    ::System::Void set_RightChild(::System::Xml::Schema::SyntaxTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_INTERIORNODE_SET_RIGHTCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::SyntaxTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_INTERIORNODE_SET_RIGHTCHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExpandTreeNoRecursive = ::System::Void (*)(void*, ::System::Xml::Schema::InteriorNode*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::Positions*, const ::MethodInfo*);
    struct Hook_ExpandTreeNoRecursive { static constexpr ::std::uintptr_t rva = 0x21053880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandTreeNoRecursive"; using Fn = Fn_ExpandTreeNoRecursive; };
    ::System::Void ExpandTreeNoRecursive(::System::Xml::Schema::InteriorNode* a1, ::System::Xml::Schema::SymbolsDictionary* a2, ::System::Xml::Schema::Positions* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_INTERIORNODE_EXPANDTREENORECURSIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::InteriorNode*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::Positions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_INTERIORNODE_EXPANDTREENORECURSIVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ExpandTree = ::System::Void (*)(void*, ::System::Xml::Schema::InteriorNode*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::Positions*, const ::MethodInfo*);
    struct Hook_ExpandTree { static constexpr ::std::uintptr_t rva = 0x2106A380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ExpandTree"; using Fn = Fn_ExpandTree; };
    ::System::Void ExpandTree(::System::Xml::Schema::InteriorNode* a1, ::System::Xml::Schema::SymbolsDictionary* a2, ::System::Xml::Schema::Positions* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_INTERIORNODE_EXPANDTREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::InteriorNode*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::Positions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_INTERIORNODE_EXPANDTREE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ExpandTree(::System::Xml::Schema::InteriorNode* a1, ::System::Xml::Schema::SymbolsDictionary* a2, ::System::Xml::Schema::Positions* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InteriorNode) == 0x20, "InteriorNode size mismatch");
static_assert(offsetof(InteriorNode, rightChild) == 0x10, "InteriorNode.rightChild offset mismatch");
static_assert(offsetof(InteriorNode, leftChild) == 0x18, "InteriorNode.leftChild offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
