#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnergyBarType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ENERGYBARCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F714A10)
#define RPG_GAMECORE_ENERGYBARCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F714930)

namespace RPG::GameCore {
namespace offsets {
struct EnergyBarConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17149u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnergyBarType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F714A10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F714930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnergyBarConfig_TypeDefinitionIndex = 17149u;
#pragma pack(push, 1)
class EnergyBarConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::EnergyBarType EnergyBarType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F714A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENERGYBARCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENERGYBARCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnergyBarConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F714930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnergyBarConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENERGYBARCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnergyBarConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENERGYBARCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnergyBarConfig) == 0x18, "EnergyBarConfig size mismatch");
static_assert(offsetof(EnergyBarConfig, EnergyBarType) == 0x10, "EnergyBarConfig.EnergyBarType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
