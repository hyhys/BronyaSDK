#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE6564E0)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_U_U_C_U_DISPLAYCLASS30_0_CALCULATEEMBLEMSCORE_B_1_OFFSET UNITYSDK_OFFSET(0xE656620)

namespace RPG::Client {
namespace offsets {
struct GridFightTeamCalculator__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67559u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_traitID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6564E0u;
    static constexpr ::std::uintptr_t kRva_u_u_CalculateEmblemScore_b_u_1 = 0xE656620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTeamCalculator__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 67559u;
#pragma pack(push, 1)
class GridFightTeamCalculator__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::System::UInt32 traitID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6564E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CalculateEmblemScore_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_u_u_CalculateEmblemScore_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE656620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalculateEmblemScore>b__1"; using Fn = Fn_u_u_CalculateEmblemScore_b_u_1; };
    ::System::Boolean u_u_CalculateEmblemScore_b_u_1(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_U_U_C_U_DISPLAYCLASS30_0_CALCULATEEMBLEMSCORE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_U_U_C_U_DISPLAYCLASS30_0_CALCULATEEMBLEMSCORE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTeamCalculator__u_u_c_u_DisplayClass30_0) == 0x18, "GridFightTeamCalculator__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(GridFightTeamCalculator__u_u_c_u_DisplayClass30_0, traitID) == 0x10, "GridFightTeamCalculator__u_u_c_u_DisplayClass30_0.traitID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
