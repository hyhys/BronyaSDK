#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE773860)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS24_0_RESOLVEFARMDEMAND_B_0_OFFSET UNITYSDK_OFFSET(0xE7755F0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS24_0_RESOLVEFARMDEMAND_B_1_OFFSET UNITYSDK_OFFSET(0xE775650)

namespace RPG::Client {
namespace offsets {
struct LightConeQuickGrowCalculator__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68844u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_promotionCosts = 0x18u;
    static constexpr ::std::size_t kField_nonPileCosts = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE773860u;
    static constexpr ::std::uintptr_t kRva_u_u_ResolveFarmDemand_b_u_0 = 0xE7755F0u;
    static constexpr ::std::uintptr_t kRva_u_u_ResolveFarmDemand_b_u_1 = 0xE775650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeQuickGrowCalculator__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 68844u;
#pragma pack(push, 1)
class LightConeQuickGrowCalculator__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LightConeQuickGrowCalculator* u_u_4_u_this; // 0x10
    ::NAIEKONLHAL* promotionCosts; // 0x18
    ::NAIEKONLHAL* nonPileCosts; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE773860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ResolveFarmDemand_b_u_0 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ResolveFarmDemand_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7755F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ResolveFarmDemand>b__0"; using Fn = Fn_u_u_ResolveFarmDemand_b_u_0; };
    ::System::Void u_u_ResolveFarmDemand_b_u_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS24_0_RESOLVEFARMDEMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS24_0_RESOLVEFARMDEMAND_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ResolveFarmDemand_b_u_1 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ResolveFarmDemand_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE775650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ResolveFarmDemand>b__1"; using Fn = Fn_u_u_ResolveFarmDemand_b_u_1; };
    ::System::Void u_u_ResolveFarmDemand_b_u_1(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS24_0_RESOLVEFARMDEMAND_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS24_0_RESOLVEFARMDEMAND_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass24_0) == 0x28, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x10, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass24_0, promotionCosts) == 0x18, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass24_0.promotionCosts offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass24_0, nonPileCosts) == 0x20, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass24_0.nonPileCosts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
