#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__Format.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__FormatInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41597u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_format = 0x0u;
    static constexpr ::std::size_t kField_samplingRate = 0x4u;
    static constexpr ::std::size_t kField_numSamples = 0x8u;
    static constexpr ::std::size_t kField_loopOffset = 0x10u;
    static constexpr ::std::size_t kField_loopLength = 0x18u;
    static constexpr ::std::size_t kField_numChannels = 0x20u;
    static constexpr ::std::size_t kField_reserved = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx__FormatInfo_TypeDefinitionIndex = 41597u;
#pragma pack(push, 1)
struct CriAtomEx__FormatInfo {
    ::CriWare::CriAtomEx__Format format; // 0x0
    ::System::Int32 samplingRate; // 0x4
    ::System::Int64 numSamples; // 0x8
    ::System::Int64 loopOffset; // 0x10
    ::System::Int64 loopLength; // 0x18
    ::System::Int32 numChannels; // 0x20
    ::System::UInt32 reserved; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx__FormatInfo) == 0x28, "CriAtomEx__FormatInfo size mismatch");
static_assert(offsetof(CriAtomEx__FormatInfo, format) == 0x0, "CriAtomEx__FormatInfo.format offset mismatch");
static_assert(offsetof(CriAtomEx__FormatInfo, samplingRate) == 0x4, "CriAtomEx__FormatInfo.samplingRate offset mismatch");
static_assert(offsetof(CriAtomEx__FormatInfo, numSamples) == 0x8, "CriAtomEx__FormatInfo.numSamples offset mismatch");
static_assert(offsetof(CriAtomEx__FormatInfo, loopOffset) == 0x10, "CriAtomEx__FormatInfo.loopOffset offset mismatch");
static_assert(offsetof(CriAtomEx__FormatInfo, loopLength) == 0x18, "CriAtomEx__FormatInfo.loopLength offset mismatch");
static_assert(offsetof(CriAtomEx__FormatInfo, numChannels) == 0x20, "CriAtomEx__FormatInfo.numChannels offset mismatch");
static_assert(offsetof(CriAtomEx__FormatInfo, reserved) == 0x24, "CriAtomEx__FormatInfo.reserved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
