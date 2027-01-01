#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/we/WeatherUIBaseConfig.h"

#define RPG_GAMECORE_TEMPERATUREWEATHERUICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD9460)
#define RPG_GAMECORE_TEMPERATUREWEATHERUICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD9410)
#define RPG_GAMECORE_TEMPERATUREWEATHERUICONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCD9470)

namespace RPG::GameCore {
namespace offsets {
struct TemperatureWeatherUIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23861u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x10u;
    static constexpr ::std::size_t kField_ExtraContent = 0x18u;
    static constexpr ::std::size_t kField_ExtraConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD9460u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD9410u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCD9470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TemperatureWeatherUIConfig_TypeDefinitionIndex = 23861u;
#pragma pack(push, 1)
class TemperatureWeatherUIConfig : public ::RPG::GameCore::WeatherUIBaseConfig {
public:
    ::RPG::GameCore::TemperatureWeatherItemConfig* Config; // 0x10
    ::System::String* ExtraContent; // 0x18
    ::RPG::GameCore::TemperatureWeatherItemConfig* ExtraConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEMPERATUREWEATHERUICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEMPERATUREWEATHERUICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TemperatureWeatherUIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TemperatureWeatherUIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEMPERATUREWEATHERUICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TemperatureWeatherUIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEMPERATUREWEATHERUICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TemperatureWeatherUIConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCD9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TemperatureWeatherUIConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEMPERATUREWEATHERUICONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TemperatureWeatherUIConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEMPERATUREWEATHERUICONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TemperatureWeatherUIConfig) == 0x28, "TemperatureWeatherUIConfig size mismatch");
static_assert(offsetof(TemperatureWeatherUIConfig, Config) == 0x10, "TemperatureWeatherUIConfig.Config offset mismatch");
static_assert(offsetof(TemperatureWeatherUIConfig, ExtraContent) == 0x18, "TemperatureWeatherUIConfig.ExtraContent offset mismatch");
static_assert(offsetof(TemperatureWeatherUIConfig, ExtraConfig) == 0x20, "TemperatureWeatherUIConfig.ExtraConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
