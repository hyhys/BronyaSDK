#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGPRIVILEGETREENODE_CTOR_OFFSET UNITYSDK_OFFSET(0xDD2D2F0)
#define RPG_CLIENT_CHENLINGPRIVILEGETREENODE_ADDPARENT_OFFSET UNITYSDK_OFFSET(0xDD2D5D0)
#define RPG_CLIENT_CHENLINGPRIVILEGETREENODE_ADDCHILD_OFFSET UNITYSDK_OFFSET(0xDD2D370)

namespace RPG::Client {
namespace offsets {
struct ChenLingPrivilegeTreeNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64006u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Children = 0x10u;
    static constexpr ::std::size_t kField_Parents = 0x18u;
    static constexpr ::std::size_t kField_Config = 0x20u;
    static constexpr ::std::size_t kField_Height = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD2D2F0u;
    static constexpr ::std::uintptr_t kRva_AddParent = 0xDD2D5D0u;
    static constexpr ::std::uintptr_t kRva_AddChild = 0xDD2D370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingPrivilegeTreeNode_TypeDefinitionIndex = 64006u;
#pragma pack(push, 1)
class ChenLingPrivilegeTreeNode : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChenLingPrivilegeTreeNode__u_u_c;
    ::Il2CppList<::RPG::Client::ChenLingPrivilegeTreeNode*>* Children; // 0x10
    ::Il2CppList<::RPG::Client::ChenLingPrivilegeTreeNode*>* Parents; // 0x18
    ::RPG::Client::ChenLingPrivilege* Config; // 0x20
    ::System::UInt32 Height; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingPrivilege*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD2D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingPrivilege* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGETREENODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingPrivilege*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGETREENODE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddParent = ::System::Void (*)(void*, ::RPG::Client::ChenLingPrivilegeTreeNode*, const ::MethodInfo*);
    struct Hook_AddParent { static constexpr ::std::uintptr_t rva = 0xDD2D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddParent"; using Fn = Fn_AddParent; };
    ::System::Void AddParent(::RPG::Client::ChenLingPrivilegeTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGETREENODE_ADDPARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingPrivilegeTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGETREENODE_ADDPARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddChild = ::System::Void (*)(void*, ::RPG::Client::ChenLingPrivilegeTreeNode*, const ::MethodInfo*);
    struct Hook_AddChild { static constexpr ::std::uintptr_t rva = 0xDD2D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChild"; using Fn = Fn_AddChild; };
    ::System::Void AddChild(::RPG::Client::ChenLingPrivilegeTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGETREENODE_ADDCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingPrivilegeTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGETREENODE_ADDCHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingPrivilegeTreeNode) == 0x30, "ChenLingPrivilegeTreeNode size mismatch");
static_assert(offsetof(ChenLingPrivilegeTreeNode, Children) == 0x10, "ChenLingPrivilegeTreeNode.Children offset mismatch");
static_assert(offsetof(ChenLingPrivilegeTreeNode, Parents) == 0x18, "ChenLingPrivilegeTreeNode.Parents offset mismatch");
static_assert(offsetof(ChenLingPrivilegeTreeNode, Config) == 0x20, "ChenLingPrivilegeTreeNode.Config offset mismatch");
static_assert(offsetof(ChenLingPrivilegeTreeNode, Height) == 0x28, "ChenLingPrivilegeTreeNode.Height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
