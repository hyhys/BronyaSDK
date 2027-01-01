#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_B51RACING_B51RACINGQTEPERFORMANCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B5B30)
#define RPG_CLIENT_B51RACING_B51RACINGQTEPERFORMANCECONFIG_GET_LAUNCHQTEPRESSTOSTANDARDTIME_OFFSET UNITYSDK_OFFSET(0xD9B5A90)
#define RPG_CLIENT_B51RACING_B51RACINGQTEPERFORMANCECONFIG_GET_FALLINGQTEPRESSTOSTANDARDTIME_OFFSET UNITYSDK_OFFSET(0xD9B5AE0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingQTEPerformanceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87340u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__launchQtePressToStandardTime = 0x18u;
    static constexpr ::std::size_t kField__fallingQtePressToStandardTime = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B5B30u;
    static constexpr ::std::uintptr_t kRva_get_LaunchQtePressToStandardTime = 0xD9B5A90u;
    static constexpr ::std::uintptr_t kRva_get_FallingQtePressToStandardTime = 0xD9B5AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingQTEPerformanceConfig_TypeDefinitionIndex = 87340u;
#pragma pack(push, 1)
class B51RacingQTEPerformanceConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single _launchQtePressToStandardTime; // 0x18
    ::System::Single _fallingQtePressToStandardTime; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B5B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGQTEPERFORMANCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGQTEPERFORMANCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LaunchQtePressToStandardTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaunchQtePressToStandardTime { static constexpr ::std::uintptr_t rva = 0xD9B5A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaunchQtePressToStandardTime"; using Fn = Fn_get_LaunchQtePressToStandardTime; };
    ::System::Single get_LaunchQtePressToStandardTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGQTEPERFORMANCECONFIG_GET_LAUNCHQTEPRESSTOSTANDARDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGQTEPERFORMANCECONFIG_GET_LAUNCHQTEPRESSTOSTANDARDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FallingQtePressToStandardTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FallingQtePressToStandardTime { static constexpr ::std::uintptr_t rva = 0xD9B5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FallingQtePressToStandardTime"; using Fn = Fn_get_FallingQtePressToStandardTime; };
    ::System::Single get_FallingQtePressToStandardTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGQTEPERFORMANCECONFIG_GET_FALLINGQTEPRESSTOSTANDARDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGQTEPERFORMANCECONFIG_GET_FALLINGQTEPRESSTOSTANDARDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingQTEPerformanceConfig) == 0x20, "B51RacingQTEPerformanceConfig size mismatch");
static_assert(offsetof(B51RacingQTEPerformanceConfig, _launchQtePressToStandardTime) == 0x18, "B51RacingQTEPerformanceConfig._launchQtePressToStandardTime offset mismatch");
static_assert(offsetof(B51RacingQTEPerformanceConfig, _fallingQtePressToStandardTime) == 0x1C, "B51RacingQTEPerformanceConfig._fallingQtePressToStandardTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
