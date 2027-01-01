#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE63E350)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS11_0_GETPROJBYID_B_0_OFFSET UNITYSDK_OFFSET(0xE64D480)

namespace RPG::Client {
namespace offsets {
struct GridFightTeam__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68059u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_projID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE63E350u;
    static constexpr ::std::uintptr_t kRva_m_GetProjByID_b_u_0 = 0xE64D480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTeam__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 68059u;
#pragma pack(push, 1)
class GridFightTeam__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::System::UInt32 projID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE63E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetProjByID_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightProjection*, const ::MethodInfo*);
    struct Hook_m_GetProjByID_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE64D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetProjByID>b__0"; using Fn = Fn_m_GetProjByID_b_u_0; };
    ::System::Boolean m_GetProjByID_b_u_0(::RPG::Client::GridFightProjection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS11_0_GETPROJBYID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightProjection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_U_DISPLAYCLASS11_0_GETPROJBYID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTeam__u_u_c_u_DisplayClass11_0) == 0x18, "GridFightTeam__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(GridFightTeam__u_u_c_u_DisplayClass11_0, projID) == 0x10, "GridFightTeam__u_u_c_u_DisplayClass11_0.projID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
