#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTTALENTNODE_CTOR_OFFSET UNITYSDK_OFFSET(0xE63C7B0)
#define RPG_CLIENT_GRIDFIGHTTALENTNODE_GET_ISOCEFFECTIVE_OFFSET UNITYSDK_OFFSET(0xE63C590)
#define RPG_CLIENT_GRIDFIGHTTALENTNODE_GET_NEXTNODES_OFFSET UNITYSDK_OFFSET(0xE63C5A0)
#define RPG_CLIENT_GRIDFIGHTTALENTNODE_SET_NEXTNODES_OFFSET UNITYSDK_OFFSET(0xE63C5B0)
#define RPG_CLIENT_GRIDFIGHTTALENTNODE_GET_PREVNODES_OFFSET UNITYSDK_OFFSET(0xE63C5C0)
#define RPG_CLIENT_GRIDFIGHTTALENTNODE_SET_PREVNODES_OFFSET UNITYSDK_OFFSET(0xE63C5D0)
#define RPG_CLIENT_GRIDFIGHTTALENTNODE_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE63C5E0)

namespace RPG::Client {
namespace offsets {
struct GridFightTalentNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68208u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrevNodes_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NextNodes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsOCEffective_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE63C7B0u;
    static constexpr ::std::uintptr_t kRva_get_IsOCEffective = 0xE63C590u;
    static constexpr int kSlot_get_IsOCEffective = 13;
    static constexpr ::std::uintptr_t kRva_get_NextNodes = 0xE63C5A0u;
    static constexpr ::std::uintptr_t kRva_set_NextNodes = 0xE63C5B0u;
    static constexpr ::std::uintptr_t kRva_get_PrevNodes = 0xE63C5C0u;
    static constexpr ::std::uintptr_t kRva_set_PrevNodes = 0xE63C5D0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xE63C5E0u;
    static constexpr int kSlot_get_IsUnlock = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTalentNode_TypeDefinitionIndex = 68208u;
#pragma pack(push, 1)
class GridFightTalentNode : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightTalentNode*>* m_PrevNodes_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::GridFightTalentNode*>* m_NextNodes_k_u_BackingField; // 0x18
    ::System::Boolean m_IsOCEffective_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE63C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOCEffective = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOCEffective { static constexpr ::std::uintptr_t rva = 0xE63C590u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsOCEffective"; using Fn = Fn_get_IsOCEffective; };
    ::System::Boolean get_IsOCEffective(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTNODE_GET_ISOCEFFECTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTNODE_GET_ISOCEFFECTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsOCEffective() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_NextNodes = ::Il2CppList<::RPG::Client::GridFightTalentNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextNodes { static constexpr ::std::uintptr_t rva = 0xE63C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextNodes"; using Fn = Fn_get_NextNodes; };
    ::Il2CppList<::RPG::Client::GridFightTalentNode*>* get_NextNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTNODE_GET_NEXTNODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTalentNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTNODE_GET_NEXTNODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextNodes = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightTalentNode*>*, const ::MethodInfo*);
    struct Hook_set_NextNodes { static constexpr ::std::uintptr_t rva = 0xE63C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextNodes"; using Fn = Fn_set_NextNodes; };
    ::System::Void set_NextNodes(::Il2CppList<::RPG::Client::GridFightTalentNode*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTNODE_SET_NEXTNODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightTalentNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTNODE_SET_NEXTNODES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrevNodes = ::Il2CppList<::RPG::Client::GridFightTalentNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevNodes { static constexpr ::std::uintptr_t rva = 0xE63C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevNodes"; using Fn = Fn_get_PrevNodes; };
    ::Il2CppList<::RPG::Client::GridFightTalentNode*>* get_PrevNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTNODE_GET_PREVNODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTalentNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTNODE_GET_PREVNODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrevNodes = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightTalentNode*>*, const ::MethodInfo*);
    struct Hook_set_PrevNodes { static constexpr ::std::uintptr_t rva = 0xE63C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrevNodes"; using Fn = Fn_set_PrevNodes; };
    ::System::Void set_PrevNodes(::Il2CppList<::RPG::Client::GridFightTalentNode*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTNODE_SET_PREVNODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightTalentNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTNODE_SET_PREVNODES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE63C5E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTNODE_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTNODE_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnlock() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTalentNode) == 0x28, "GridFightTalentNode size mismatch");
static_assert(offsetof(GridFightTalentNode, m_PrevNodes_k_u_BackingField) == 0x10, "GridFightTalentNode.m_PrevNodes_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTalentNode, m_NextNodes_k_u_BackingField) == 0x18, "GridFightTalentNode.m_NextNodes_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTalentNode, m_IsOCEffective_k_u_BackingField) == 0x20, "GridFightTalentNode.m_IsOCEffective_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
