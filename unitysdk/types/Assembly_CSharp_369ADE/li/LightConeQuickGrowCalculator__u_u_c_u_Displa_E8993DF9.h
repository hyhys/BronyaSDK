#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7753B0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS50_0_CALCULATETOTALLIGHTCONECOUNT_B_0_OFFSET UNITYSDK_OFFSET(0xE775980)

namespace RPG::Client {
namespace offsets {
struct LightConeQuickGrowCalculator__u_u_c_u_DisplayClass50_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68848u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_rarityFilter = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7753B0u;
    static constexpr ::std::uintptr_t kRva_u_u_CalculateTotalLightConeCount_b_u_0 = 0xE775980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeQuickGrowCalculator__u_u_c_u_DisplayClass50_0_TypeDefinitionIndex = 68848u;
#pragma pack(push, 1)
class LightConeQuickGrowCalculator__u_u_c_u_DisplayClass50_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LightConeQuickGrowCalculator* u_u_4_u_this; // 0x10
    ::System::UInt32 rarityFilter; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7753B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CalculateTotalLightConeCount_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook_u_u_CalculateTotalLightConeCount_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE775980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalculateTotalLightConeCount>b__0"; using Fn = Fn_u_u_CalculateTotalLightConeCount_b_u_0; };
    ::System::Boolean u_u_CalculateTotalLightConeCount_b_u_0(::RPG::Client::EquipmentItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS50_0_CALCULATETOTALLIGHTCONECOUNT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS50_0_CALCULATETOTALLIGHTCONECOUNT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass50_0) == 0x20, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass50_0 size mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass50_0, u_u_4_u_this) == 0x10, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass50_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__u_u_c_u_DisplayClass50_0, rarityFilter) == 0x18, "LightConeQuickGrowCalculator__u_u_c_u_DisplayClass50_0.rarityFilter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
