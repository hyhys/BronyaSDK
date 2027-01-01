#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE647700)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS68_0_GETROLEBYIDANDSTAR_B_0_OFFSET UNITYSDK_OFFSET(0xE64D650)

namespace RPG::Client {
namespace offsets {
struct GridFightTeam__u_u_c_u_DisplayClass68_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68061u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_star = 0x10u;
    static constexpr ::std::size_t kField_id = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE647700u;
    static constexpr ::std::uintptr_t kRva_m_GetRoleByIDAndStar_b_u_0 = 0xE64D650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTeam__u_u_c_u_DisplayClass68_0_TypeDefinitionIndex = 68061u;
#pragma pack(push, 1)
class GridFightTeam__u_u_c_u_DisplayClass68_0 : public ::Il2CppObject {
public:
    ::System::UInt32 star; // 0x10
    ::System::UInt32 id; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE647700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRoleByIDAndStar_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetRoleByIDAndStar_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE64D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRoleByIDAndStar>b__0"; using Fn = Fn_m_GetRoleByIDAndStar_b_u_0; };
    ::System::Boolean m_GetRoleByIDAndStar_b_u_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS68_0_GETROLEBYIDANDSTAR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS68_0_GETROLEBYIDANDSTAR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTeam__u_u_c_u_DisplayClass68_0) == 0x18, "GridFightTeam__u_u_c_u_DisplayClass68_0 size mismatch");
static_assert(offsetof(GridFightTeam__u_u_c_u_DisplayClass68_0, star) == 0x10, "GridFightTeam__u_u_c_u_DisplayClass68_0.star offset mismatch");
static_assert(offsetof(GridFightTeam__u_u_c_u_DisplayClass68_0, id) == 0x14, "GridFightTeam__u_u_c_u_DisplayClass68_0.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
