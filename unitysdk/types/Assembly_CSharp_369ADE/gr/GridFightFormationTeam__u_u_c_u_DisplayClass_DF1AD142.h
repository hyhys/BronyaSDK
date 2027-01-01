#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4892A0)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS74_0_GETROLESBYTRAIT_B_0_OFFSET UNITYSDK_OFFSET(0xE48ACD0)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS74_0_GETROLESBYTRAIT_B_2_OFFSET UNITYSDK_OFFSET(0xE48AD70)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS74_0_GETROLESBYTRAIT_B_3_OFFSET UNITYSDK_OFFSET(0xE48AE40)

namespace RPG::Client {
namespace offsets {
struct GridFightFormationTeam__u_u_c_u_DisplayClass74_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67402u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_role = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4892A0u;
    static constexpr ::std::uintptr_t kRva_m_GetRolesByTrait_b_u_0 = 0xE48ACD0u;
    static constexpr ::std::uintptr_t kRva_m_GetRolesByTrait_b_u_2 = 0xE48AD70u;
    static constexpr ::std::uintptr_t kRva_m_GetRolesByTrait_b_u_3 = 0xE48AE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFormationTeam__u_u_c_u_DisplayClass74_0_TypeDefinitionIndex = 67402u;
#pragma pack(push, 1)
class GridFightFormationTeam__u_u_c_u_DisplayClass74_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* role; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4892A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRolesByTrait_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetRolesByTrait_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE48ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRolesByTrait>b__0"; using Fn = Fn_m_GetRolesByTrait_b_u_0; };
    ::System::Boolean m_GetRolesByTrait_b_u_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS74_0_GETROLESBYTRAIT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS74_0_GETROLESBYTRAIT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRolesByTrait_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetRolesByTrait_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE48AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRolesByTrait>b__2"; using Fn = Fn_m_GetRolesByTrait_b_u_2; };
    ::System::Boolean m_GetRolesByTrait_b_u_2(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS74_0_GETROLESBYTRAIT_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS74_0_GETROLESBYTRAIT_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRolesByTrait_b_u_3 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetRolesByTrait_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE48AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRolesByTrait>b__3"; using Fn = Fn_m_GetRolesByTrait_b_u_3; };
    ::System::Boolean m_GetRolesByTrait_b_u_3(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS74_0_GETROLESBYTRAIT_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS74_0_GETROLESBYTRAIT_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFormationTeam__u_u_c_u_DisplayClass74_0) == 0x18, "GridFightFormationTeam__u_u_c_u_DisplayClass74_0 size mismatch");
static_assert(offsetof(GridFightFormationTeam__u_u_c_u_DisplayClass74_0, role) == 0x10, "GridFightFormationTeam__u_u_c_u_DisplayClass74_0.role offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
