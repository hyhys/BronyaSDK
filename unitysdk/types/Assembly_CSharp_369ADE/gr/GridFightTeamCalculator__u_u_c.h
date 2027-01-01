#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE656500)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE656540)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_U_U_C_CALCULATEEMBLEMSCORE_B_30_0_OFFSET UNITYSDK_OFFSET(0xE656550)

namespace RPG::Client {
namespace offsets {
struct GridFightTeamCalculator__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67557u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x1FE90u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1FE98u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE656500u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE656540u;
    static constexpr ::std::uintptr_t kRva_u_u_CalculateEmblemScore_b_u_30_0 = 0xE656550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTeamCalculator__u_u_c_TypeDefinitionIndex = 67557u;
#pragma pack(push, 1)
class GridFightTeamCalculator__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeamCalculator__u_u_c_TypeDefinitionIndex, 0x1FE90u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightTeamCalculator__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightTeamCalculator__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeamCalculator__u_u_c_TypeDefinitionIndex, 0x1FE98u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE656500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE656540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CalculateEmblemScore_b_u_30_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_u_u_CalculateEmblemScore_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xE656550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalculateEmblemScore>b__30_0"; using Fn = Fn_u_u_CalculateEmblemScore_b_u_30_0; };
    ::System::Boolean u_u_CalculateEmblemScore_b_u_30_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_U_U_C_CALCULATEEMBLEMSCORE_B_30_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_U_U_C_CALCULATEEMBLEMSCORE_B_30_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTeamCalculator__u_u_c) == 0x10, "GridFightTeamCalculator__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
