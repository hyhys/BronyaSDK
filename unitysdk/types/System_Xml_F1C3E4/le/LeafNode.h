#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/sy/SyntaxTreeNode.h"

#define SYSTEM_XML_SCHEMA_LEAFNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x2106A4B0)
#define SYSTEM_XML_SCHEMA_LEAFNODE_GET_POS_OFFSET UNITYSDK_OFFSET(0x2106A4C0)
#define SYSTEM_XML_SCHEMA_LEAFNODE_SET_POS_OFFSET UNITYSDK_OFFSET(0x2106A4D0)
#define SYSTEM_XML_SCHEMA_LEAFNODE_EXPANDTREE_OFFSET UNITYSDK_OFFSET(0x2106A4E0)
#define SYSTEM_XML_SCHEMA_LEAFNODE_CONSTRUCTPOS_OFFSET UNITYSDK_OFFSET(0x2106A4F0)
#define SYSTEM_XML_SCHEMA_LEAFNODE_GET_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x2106A530)

namespace System::Xml::Schema {
namespace offsets {
struct LeafNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2069u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pos = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2106A4B0u;
    static constexpr ::std::uintptr_t kRva_get_Pos = 0x2106A4C0u;
    static constexpr ::std::uintptr_t kRva_set_Pos = 0x2106A4D0u;
    static constexpr ::std::uintptr_t kRva_ExpandTree = 0x2106A4E0u;
    static constexpr int kSlot_ExpandTree = 4;
    static constexpr ::std::uintptr_t kRva_ConstructPos = 0x2106A4F0u;
    static constexpr int kSlot_ConstructPos = 5;
    static constexpr ::std::uintptr_t kRva_get_IsNullable = 0x2106A530u;
    static constexpr int kSlot_get_IsNullable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LeafNode_TypeDefinitionIndex = 2069u;
#pragma pack(push, 1)
class LeafNode : public ::System::Xml::Schema::SyntaxTreeNode {
public:
    ::System::Int32 pos; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2106A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_LEAFNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_LEAFNODE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Pos = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pos { static constexpr ::std::uintptr_t rva = 0x2106A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pos"; using Fn = Fn_get_Pos; };
    ::System::Int32 get_Pos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_LEAFNODE_GET_POS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_LEAFNODE_GET_POS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Pos = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Pos { static constexpr ::std::uintptr_t rva = 0x2106A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Pos"; using Fn = Fn_set_Pos; };
    ::System::Void set_Pos(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_LEAFNODE_SET_POS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_LEAFNODE_SET_POS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExpandTree = ::System::Void (*)(void*, ::System::Xml::Schema::InteriorNode*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::Positions*, const ::MethodInfo*);
    struct Hook_ExpandTree { static constexpr ::std::uintptr_t rva = 0x2106A4E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ExpandTree"; using Fn = Fn_ExpandTree; };
    ::System::Void ExpandTree(::System::Xml::Schema::InteriorNode* a1, ::System::Xml::Schema::SymbolsDictionary* a2, ::System::Xml::Schema::Positions* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_LEAFNODE_EXPANDTREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::InteriorNode*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::Positions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_LEAFNODE_EXPANDTREE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ExpandTree(::System::Xml::Schema::InteriorNode* a1, ::System::Xml::Schema::SymbolsDictionary* a2, ::System::Xml::Schema::Positions* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_ConstructPos = ::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, const ::MethodInfo*);
    struct Hook_ConstructPos { static constexpr ::std::uintptr_t rva = 0x2106A4F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ConstructPos"; using Fn = Fn_ConstructPos; };
    ::System::Void ConstructPos(::System::Xml::Schema::BitSet* a1, ::System::Xml::Schema::BitSet* a2, ::Il2CppArray<::System::Xml::Schema::BitSet*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_LEAFNODE_CONSTRUCTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_LEAFNODE_CONSTRUCTPOS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ConstructPos(::System::Xml::Schema::BitSet* a1, ::System::Xml::Schema::BitSet* a2, ::Il2CppArray<::System::Xml::Schema::BitSet*>* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_get_IsNullable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNullable { static constexpr ::std::uintptr_t rva = 0x2106A530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsNullable"; using Fn = Fn_get_IsNullable; };
    ::System::Boolean get_IsNullable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_LEAFNODE_GET_ISNULLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_LEAFNODE_GET_ISNULLABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNullable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LeafNode) == 0x18, "LeafNode size mismatch");
static_assert(offsetof(LeafNode, pos) == 0x10, "LeafNode.pos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
