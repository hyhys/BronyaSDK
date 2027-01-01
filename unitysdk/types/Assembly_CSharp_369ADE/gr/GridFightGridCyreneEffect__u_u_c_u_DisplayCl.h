#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4E9C80)
#define RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_U_U_C_U_DISPLAYCLASS5_0_CANCASTER_B_1_OFFSET UNITYSDK_OFFSET(0xE4E9DE0)

namespace RPG::Client {
namespace offsets {
struct GridFightGridCyreneEffect__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67573u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_grid = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4E9C80u;
    static constexpr ::std::uintptr_t kRva_m_CanCaster_b_u_1 = 0xE4E9DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGridCyreneEffect__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 67573u;
#pragma pack(push, 1)
class GridFightGridCyreneEffect__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightGridData* grid; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4E9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanCaster_b_u_1 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CanCaster_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE4E9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CanCaster>b__1"; using Fn = Fn_m_CanCaster_b_u_1; };
    ::System::Boolean m_CanCaster_b_u_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_U_U_C_U_DISPLAYCLASS5_0_CANCASTER_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_U_U_C_U_DISPLAYCLASS5_0_CANCASTER_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGridCyreneEffect__u_u_c_u_DisplayClass5_0) == 0x18, "GridFightGridCyreneEffect__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(GridFightGridCyreneEffect__u_u_c_u_DisplayClass5_0, grid) == 0x10, "GridFightGridCyreneEffect__u_u_c_u_DisplayClass5_0.grid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
