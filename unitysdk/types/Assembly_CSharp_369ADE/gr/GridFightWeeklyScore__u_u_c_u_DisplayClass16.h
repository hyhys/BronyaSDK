#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE6AF0E0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_U_DISPLAYCLASS16_0_GETREWARDDISPLAYDATABYRANKS_B_0_OFFSET UNITYSDK_OFFSET(0xE6AF630)

namespace RPG::Client {
namespace offsets {
struct GridFightWeeklyScore__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68635u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ranks = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6AF0E0u;
    static constexpr ::std::uintptr_t kRva_m_GetRewardDisplayDataByRanks_b_u_0 = 0xE6AF630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightWeeklyScore__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 68635u;
#pragma pack(push, 1)
class GridFightWeeklyScore__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* ranks; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6AF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRewardDisplayDataByRanks_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetRewardDisplayDataByRanks_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE6AF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRewardDisplayDataByRanks>b__0"; using Fn = Fn_m_GetRewardDisplayDataByRanks_b_u_0; };
    ::System::Boolean m_GetRewardDisplayDataByRanks_b_u_0(::RPG::GameCore::GridFightScoreRewardConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_U_DISPLAYCLASS16_0_GETREWARDDISPLAYDATABYRANKS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_U_DISPLAYCLASS16_0_GETREWARDDISPLAYDATABYRANKS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightWeeklyScore__u_u_c_u_DisplayClass16_0) == 0x18, "GridFightWeeklyScore__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(GridFightWeeklyScore__u_u_c_u_DisplayClass16_0, ranks) == 0x10, "GridFightWeeklyScore__u_u_c_u_DisplayClass16_0.ranks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
