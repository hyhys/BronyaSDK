#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_EXPSOURCEROW_CTOR_OFFSET UNITYSDK_OFFSET(0xE774D90)

namespace RPG::Client {
namespace offsets {
struct LightConeQuickGrowCalculator__ExpSourceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68839u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CoinCost = 0x10u;
    static constexpr ::std::size_t kField_ItemID = 0x14u;
    static constexpr ::std::size_t kField_IsConvertedFromLightCone = 0x18u;
    static constexpr ::std::size_t kField_ExpProvide = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE774D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeQuickGrowCalculator__ExpSourceRow_TypeDefinitionIndex = 68839u;
#pragma pack(push, 1)
class LightConeQuickGrowCalculator__ExpSourceRow : public ::Il2CppObject {
public:
    ::System::UInt32 CoinCost; // 0x10
    ::System::UInt32 ItemID; // 0x14
    ::System::Boolean IsConvertedFromLightCone; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 ExpProvide; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE774D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_EXPSOURCEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_EXPSOURCEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeQuickGrowCalculator__ExpSourceRow) == 0x20, "LightConeQuickGrowCalculator__ExpSourceRow size mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__ExpSourceRow, CoinCost) == 0x10, "LightConeQuickGrowCalculator__ExpSourceRow.CoinCost offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__ExpSourceRow, ItemID) == 0x14, "LightConeQuickGrowCalculator__ExpSourceRow.ItemID offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__ExpSourceRow, IsConvertedFromLightCone) == 0x18, "LightConeQuickGrowCalculator__ExpSourceRow.IsConvertedFromLightCone offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__ExpSourceRow, ExpProvide) == 0x1C, "LightConeQuickGrowCalculator__ExpSourceRow.ExpProvide offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
