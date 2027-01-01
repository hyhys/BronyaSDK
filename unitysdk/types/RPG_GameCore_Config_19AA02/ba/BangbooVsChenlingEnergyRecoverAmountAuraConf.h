#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAuraConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERAMOUNTAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F7210)
#define RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERAMOUNTAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FBF70)
#define RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERAMOUNTAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F7220)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingEnergyRecoverAmountAuraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17220u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Percent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F7210u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FBF70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4F7220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingEnergyRecoverAmountAuraConfig_TypeDefinitionIndex = 17220u;
#pragma pack(push, 1)
class BangbooVsChenlingEnergyRecoverAmountAuraConfig : public ::RPG::GameCore::BangbooVsChenlingAuraConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Percent; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERAMOUNTAURACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERAMOUNTAURACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEnergyRecoverAmountAuraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEnergyRecoverAmountAuraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERAMOUNTAURACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEnergyRecoverAmountAuraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERAMOUNTAURACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEnergyRecoverAmountAuraConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4F7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEnergyRecoverAmountAuraConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERAMOUNTAURACONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEnergyRecoverAmountAuraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGENERGYRECOVERAMOUNTAURACONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingEnergyRecoverAmountAuraConfig) == 0x20, "BangbooVsChenlingEnergyRecoverAmountAuraConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingEnergyRecoverAmountAuraConfig, Percent) == 0x18, "BangbooVsChenlingEnergyRecoverAmountAuraConfig.Percent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
