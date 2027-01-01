#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGPRIVILEGETREENODE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDD2DE70)
#define RPG_CLIENT_CHENLINGPRIVILEGETREENODE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDD2DEB0)
#define RPG_CLIENT_CHENLINGPRIVILEGETREENODE_U_U_C_ADDPARENT_B_1_0_OFFSET UNITYSDK_OFFSET(0xDD2DEC0)
#define RPG_CLIENT_CHENLINGPRIVILEGETREENODE_U_U_C_ADDCHILD_B_2_0_OFFSET UNITYSDK_OFFSET(0xDD2DF10)

namespace RPG::Client {
namespace offsets {
struct ChenLingPrivilegeTreeNode__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64007u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x10000u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x10008u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x10010u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDD2DE70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD2DEB0u;
    static constexpr ::std::uintptr_t kRva_m_AddParent_b_u_1_0 = 0xDD2DEC0u;
    static constexpr ::std::uintptr_t kRva_m_AddChild_b_u_2_0 = 0xDD2DF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingPrivilegeTreeNode__u_u_c_TypeDefinitionIndex = 64007u;
#pragma pack(push, 1)
class ChenLingPrivilegeTreeNode__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ChenLingPrivilegeTreeNode__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChenLingPrivilegeTreeNode__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingPrivilegeTreeNode__u_u_c_TypeDefinitionIndex, 0x10000u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingPrivilegeTreeNode__u_u_c_TypeDefinitionIndex, 0x10008u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingPrivilegeTreeNode__u_u_c_TypeDefinitionIndex, 0x10010u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDD2DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGETREENODE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGETREENODE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD2DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGETREENODE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGETREENODE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddParent_b_u_1_0 = ::System::Int32 (*)(void*, ::RPG::Client::ChenLingPrivilegeTreeNode*, ::RPG::Client::ChenLingPrivilegeTreeNode*, const ::MethodInfo*);
    struct Hook_m_AddParent_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xDD2DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddParent>b__1_0"; using Fn = Fn_m_AddParent_b_u_1_0; };
    ::System::Int32 m_AddParent_b_u_1_0(::RPG::Client::ChenLingPrivilegeTreeNode* a1, ::RPG::Client::ChenLingPrivilegeTreeNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGETREENODE_U_U_C_ADDPARENT_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChenLingPrivilegeTreeNode*, ::RPG::Client::ChenLingPrivilegeTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGETREENODE_U_U_C_ADDPARENT_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddChild_b_u_2_0 = ::System::Int32 (*)(void*, ::RPG::Client::ChenLingPrivilegeTreeNode*, ::RPG::Client::ChenLingPrivilegeTreeNode*, const ::MethodInfo*);
    struct Hook_m_AddChild_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xDD2DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddChild>b__2_0"; using Fn = Fn_m_AddChild_b_u_2_0; };
    ::System::Int32 m_AddChild_b_u_2_0(::RPG::Client::ChenLingPrivilegeTreeNode* a1, ::RPG::Client::ChenLingPrivilegeTreeNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGETREENODE_U_U_C_ADDCHILD_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChenLingPrivilegeTreeNode*, ::RPG::Client::ChenLingPrivilegeTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGETREENODE_U_U_C_ADDCHILD_B_2_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingPrivilegeTreeNode__u_u_c) == 0x10, "ChenLingPrivilegeTreeNode__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
