#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::DiskService {
namespace offsets {
struct MiHoYoSDKDiskService__DEVICE_SEEK_PENALTY_DESCRIPTOR_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48546u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Version = 0x0u;
    static constexpr ::std::size_t kField_Size = 0x4u;
    static constexpr ::std::size_t kField_IncursSeekPenalty = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKDiskService__DEVICE_SEEK_PENALTY_DESCRIPTOR_TypeDefinitionIndex = 48546u;
#pragma pack(push, 1)
struct MiHoYoSDKDiskService__DEVICE_SEEK_PENALTY_DESCRIPTOR {
    ::System::UInt32 Version; // 0x0
    ::System::UInt32 Size; // 0x4
    ::System::Boolean IncursSeekPenalty; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKDiskService__DEVICE_SEEK_PENALTY_DESCRIPTOR) == 0xC, "MiHoYoSDKDiskService__DEVICE_SEEK_PENALTY_DESCRIPTOR size mismatch");
static_assert(offsetof(MiHoYoSDKDiskService__DEVICE_SEEK_PENALTY_DESCRIPTOR, Version) == 0x0, "MiHoYoSDKDiskService__DEVICE_SEEK_PENALTY_DESCRIPTOR.Version offset mismatch");
static_assert(offsetof(MiHoYoSDKDiskService__DEVICE_SEEK_PENALTY_DESCRIPTOR, Size) == 0x4, "MiHoYoSDKDiskService__DEVICE_SEEK_PENALTY_DESCRIPTOR.Size offset mismatch");
static_assert(offsetof(MiHoYoSDKDiskService__DEVICE_SEEK_PENALTY_DESCRIPTOR, IncursSeekPenalty) == 0x8, "MiHoYoSDKDiskService__DEVICE_SEEK_PENALTY_DESCRIPTOR.IncursSeekPenalty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::DiskService
