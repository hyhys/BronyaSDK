#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS61_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4CAB00)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS61_0_GETROLESBYTRAIT_B_0_OFFSET UNITYSDK_OFFSET(0xE4CBE10)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS61_0_GETROLESBYTRAIT_B_2_OFFSET UNITYSDK_OFFSET(0xE4CBEB0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS61_0_GETROLESBYTRAIT_B_3_OFFSET UNITYSDK_OFFSET(0xE4CBF80)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefTeam__u_u_c_u_DisplayClass61_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67544u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_role = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4CAB00u;
    static constexpr ::std::uintptr_t kRva_m_GetRolesByTrait_b_u_0 = 0xE4CBE10u;
    static constexpr ::std::uintptr_t kRva_m_GetRolesByTrait_b_u_2 = 0xE4CBEB0u;
    static constexpr ::std::uintptr_t kRva_m_GetRolesByTrait_b_u_3 = 0xE4CBF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefTeam__u_u_c_u_DisplayClass61_0_TypeDefinitionIndex = 67544u;
#pragma pack(push, 1)
class GridFightGameRefTeam__u_u_c_u_DisplayClass61_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* role; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4CAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS61_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS61_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRolesByTrait_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetRolesByTrait_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4CBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRolesByTrait>b__0"; using Fn = Fn_m_GetRolesByTrait_b_u_0; };
    ::System::Boolean m_GetRolesByTrait_b_u_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS61_0_GETROLESBYTRAIT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS61_0_GETROLESBYTRAIT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRolesByTrait_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetRolesByTrait_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE4CBEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRolesByTrait>b__2"; using Fn = Fn_m_GetRolesByTrait_b_u_2; };
    ::System::Boolean m_GetRolesByTrait_b_u_2(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS61_0_GETROLESBYTRAIT_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS61_0_GETROLESBYTRAIT_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRolesByTrait_b_u_3 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetRolesByTrait_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE4CBF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRolesByTrait>b__3"; using Fn = Fn_m_GetRolesByTrait_b_u_3; };
    ::System::Boolean m_GetRolesByTrait_b_u_3(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS61_0_GETROLESBYTRAIT_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_U_U_C_U_DISPLAYCLASS61_0_GETROLESBYTRAIT_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefTeam__u_u_c_u_DisplayClass61_0) == 0x18, "GridFightGameRefTeam__u_u_c_u_DisplayClass61_0 size mismatch");
static_assert(offsetof(GridFightGameRefTeam__u_u_c_u_DisplayClass61_0, role) == 0x10, "GridFightGameRefTeam__u_u_c_u_DisplayClass61_0.role offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
