#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/au/AudioCodecType.h"

namespace CriWare::CriMana {
namespace offsets {
struct AudioInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41842u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_samplingRate = 0x0u;
    static constexpr ::std::size_t kField_numChannels = 0x4u;
    static constexpr ::std::size_t kField_totalSamples = 0x8u;
    static constexpr ::std::size_t kField_codecType = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioInfo_TypeDefinitionIndex = 41842u;
#pragma pack(push, 1)
struct AudioInfo {
    ::System::UInt32 samplingRate; // 0x0
    ::System::UInt32 numChannels; // 0x4
    ::System::UInt32 totalSamples; // 0x8
    ::CriWare::CriMana::AudioCodecType codecType; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioInfo) == 0x10, "AudioInfo size mismatch");
static_assert(offsetof(AudioInfo, samplingRate) == 0x0, "AudioInfo.samplingRate offset mismatch");
static_assert(offsetof(AudioInfo, numChannels) == 0x4, "AudioInfo.numChannels offset mismatch");
static_assert(offsetof(AudioInfo, totalSamples) == 0x8, "AudioInfo.totalSamples offset mismatch");
static_assert(offsetof(AudioInfo, codecType) == 0xC, "AudioInfo.codecType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare::CriMana
