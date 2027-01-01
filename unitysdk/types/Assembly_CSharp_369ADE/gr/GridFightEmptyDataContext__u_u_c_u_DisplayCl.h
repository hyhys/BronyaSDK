#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE453340)
#define RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_U_U_C_U_DISPLAYCLASS42_0_GETROLESBYTRAIT_B_0_OFFSET UNITYSDK_OFFSET(0xE453550)

namespace RPG::Client {
namespace offsets {
struct GridFightEmptyDataContext__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67251u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_role = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE453340u;
    static constexpr ::std::uintptr_t kRva_m_GetRolesByTrait_b_u_0 = 0xE453550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEmptyDataContext__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 67251u;
#pragma pack(push, 1)
class GridFightEmptyDataContext__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* role; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE453340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRolesByTrait_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetRolesByTrait_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE453550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRolesByTrait>b__0"; using Fn = Fn_m_GetRolesByTrait_b_u_0; };
    ::System::Boolean m_GetRolesByTrait_b_u_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_U_U_C_U_DISPLAYCLASS42_0_GETROLESBYTRAIT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEMPTYDATACONTEXT_U_U_C_U_DISPLAYCLASS42_0_GETROLESBYTRAIT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEmptyDataContext__u_u_c_u_DisplayClass42_0) == 0x18, "GridFightEmptyDataContext__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(GridFightEmptyDataContext__u_u_c_u_DisplayClass42_0, role) == 0x10, "GridFightEmptyDataContext__u_u_c_u_DisplayClass42_0.role offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
