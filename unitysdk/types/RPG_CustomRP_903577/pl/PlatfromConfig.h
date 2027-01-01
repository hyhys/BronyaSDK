#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsDeviceType.h"

namespace RPG::CustomRP {
namespace offsets {
struct PlatfromConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39240u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_multiDeviceName = 0x0u;
    static constexpr ::std::size_t kField_useReg = 0x1u;
    static constexpr ::std::size_t kField_graphicsDeviceName = 0x8u;
    static constexpr ::std::size_t kField_deviceType = 0x10u;
    static constexpr ::std::size_t kField_flag = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlatfromConfig_TypeDefinitionIndex = 39240u;
#pragma pack(push, 1)
struct PlatfromConfig {
    ::System::Boolean multiDeviceName; // 0x0
    ::System::Boolean useReg; // 0x1
    ::std::uint8_t _pad_0x2[0x6];
    ::System::String* graphicsDeviceName; // 0x8
    ::UnityEngine::Rendering::GraphicsDeviceType deviceType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::UInt64 flag; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlatfromConfig) == 0x20, "PlatfromConfig size mismatch");
static_assert(offsetof(PlatfromConfig, multiDeviceName) == 0x0, "PlatfromConfig.multiDeviceName offset mismatch");
static_assert(offsetof(PlatfromConfig, useReg) == 0x1, "PlatfromConfig.useReg offset mismatch");
static_assert(offsetof(PlatfromConfig, graphicsDeviceName) == 0x8, "PlatfromConfig.graphicsDeviceName offset mismatch");
static_assert(offsetof(PlatfromConfig, deviceType) == 0x10, "PlatfromConfig.deviceType offset mismatch");
static_assert(offsetof(PlatfromConfig, flag) == 0x18, "PlatfromConfig.flag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
