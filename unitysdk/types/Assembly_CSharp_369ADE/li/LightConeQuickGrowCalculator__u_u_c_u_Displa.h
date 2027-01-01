#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE773340)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS22_0_FILLREQCOSTLISTS_B_0_OFFSET UNITYSDK_OFFSET(0xE7754B0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS22_0_FILLREQCOSTLISTS_B_1_OFFSET UNITYSDK_OFFSET(0xE775520)

namespace RPG::Client {
namespace offsets {
struct LightConeQuickGrowCalculator__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68842u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_actualTotal = 0x10u;
    static constexpr ::std::size_t kField_actualPromotion = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_nonPileCosts = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE773340u;
    static constexpr ::std::uintptr_t kRva_u_u_FillReqCostLists_b_u_0 = 0xE7754B0u;
    static constexpr ::std::uintptr_t kRva_u_u_FillReqCostLists_b_u_1 = 0xE775520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeQuickGrowCalculator__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 68842u;
#pragma pack(push, 1)
class LightConeQuickGrowCalculator__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::NAIEKONLHAL* actualTotal; // 0x10
    ::NAIEKONLHAL* actualPromotion; // 0x18
    ::RPG::Client::LightConeQuickGrowCalculator* u_u_4_u_this; // 0x20
    ::NAIEKONLHAL* nonPileCosts; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE773340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FillReqCostLists_b_u_0 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_FillReqCostLists_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7754B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillReqCostLists>b__0"; using Fn = Fn_u_u_FillReqCostLists_b_u_0; };
    ::System::Void u_u_FillReqCostLists_b_u_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS22_0_FILLREQCOSTLISTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS22_0_FILLREQCOSTLISTS_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_FillReqCostLists_b_u_1 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_FillReqCostLists_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE775520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillReqCostLists>b__1"; using Fn = Fn_u_u_FillReqCostLists_b_u_1; };
    ::System::Void u_u_FillReqCostLists_b_u_1(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS22_0_FILLREQCOSTLISTS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS22_0_FILLREQCOSTLISTS_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass22_0) == 0x30, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass22_0, actualTotal) == 0x10, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass22_0.actualTotal offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass22_0, actualPromotion) == 0x18, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass22_0.actualPromotion offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass22_0, u_u_4_u_this) == 0x20, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass22_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass22_0, nonPileCosts) == 0x28, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass22_0.nonPileCosts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
