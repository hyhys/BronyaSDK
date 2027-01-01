#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS116_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE64BA70)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS116_1_GETALLTRACKEDUNOWNEDROLES_B_1_OFFSET UNITYSDK_OFFSET(0xE64D340)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS116_1_GETALLTRACKEDUNOWNEDROLES_B_2_OFFSET UNITYSDK_OFFSET(0xE64D3E0)

namespace RPG::Client {
namespace offsets {
struct GridFightTeam__u_u_c_u_DisplayClass116_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68058u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gameRefRole = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE64BA70u;
    static constexpr ::std::uintptr_t kRva_m_GetAllTrackedUnownedRoles_b_u_1 = 0xE64D340u;
    static constexpr ::std::uintptr_t kRva_m_GetAllTrackedUnownedRoles_b_u_2 = 0xE64D3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTeam__u_u_c_u_DisplayClass116_1_TypeDefinitionIndex = 68058u;
#pragma pack(push, 1)
class GridFightTeam__u_u_c_u_DisplayClass116_1 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* gameRefRole; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE64BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS116_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS116_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllTrackedUnownedRoles_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetAllTrackedUnownedRoles_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE64D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllTrackedUnownedRoles>b__1"; using Fn = Fn_m_GetAllTrackedUnownedRoles_b_u_1; };
    ::System::Boolean m_GetAllTrackedUnownedRoles_b_u_1(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS116_1_GETALLTRACKEDUNOWNEDROLES_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS116_1_GETALLTRACKEDUNOWNEDROLES_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllTrackedUnownedRoles_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetAllTrackedUnownedRoles_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE64D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllTrackedUnownedRoles>b__2"; using Fn = Fn_m_GetAllTrackedUnownedRoles_b_u_2; };
    ::System::Boolean m_GetAllTrackedUnownedRoles_b_u_2(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS116_1_GETALLTRACKEDUNOWNEDROLES_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS116_1_GETALLTRACKEDUNOWNEDROLES_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTeam__u_u_c_u_DisplayClass116_1) == 0x18, "GridFightTeam__u_u_c_u_DisplayClass116_1 size mismatch");
static_assert(offsetof(GridFightTeam__u_u_c_u_DisplayClass116_1, gameRefRole) == 0x10, "GridFightTeam__u_u_c_u_DisplayClass116_1.gameRefRole offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
