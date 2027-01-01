#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExMic__DeviceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41675u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_deviceId = 0x0u;
    static constexpr ::std::size_t kField_deviceName = 0x8u;
    static constexpr ::std::size_t kField_deviceFlags = 0x10u;
    static constexpr ::std::size_t kField_maxChannels = 0x14u;
    static constexpr ::std::size_t kField_maxSamplingRate = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExMic__DeviceInfo_TypeDefinitionIndex = 41675u;
#pragma pack(push, 1)
struct CriAtomExMic__DeviceInfo {
    ::System::String* deviceId; // 0x0
    ::System::String* deviceName; // 0x8
    ::System::UInt32 deviceFlags; // 0x10
    ::System::Int32 maxChannels; // 0x14
    ::System::Int32 maxSamplingRate; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExMic__DeviceInfo) == 0x20, "CriAtomExMic__DeviceInfo size mismatch");
static_assert(offsetof(CriAtomExMic__DeviceInfo, deviceId) == 0x0, "CriAtomExMic__DeviceInfo.deviceId offset mismatch");
static_assert(offsetof(CriAtomExMic__DeviceInfo, deviceName) == 0x8, "CriAtomExMic__DeviceInfo.deviceName offset mismatch");
static_assert(offsetof(CriAtomExMic__DeviceInfo, deviceFlags) == 0x10, "CriAtomExMic__DeviceInfo.deviceFlags offset mismatch");
static_assert(offsetof(CriAtomExMic__DeviceInfo, maxChannels) == 0x14, "CriAtomExMic__DeviceInfo.maxChannels offset mismatch");
static_assert(offsetof(CriAtomExMic__DeviceInfo, maxSamplingRate) == 0x18, "CriAtomExMic__DeviceInfo.maxSamplingRate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
