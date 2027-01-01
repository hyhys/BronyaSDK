#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExOutputAnalyzer__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41680u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableLevelmeter = 0x0u;
    static constexpr ::std::size_t kField_enableSpectrumAnalyzer = 0x1u;
    static constexpr ::std::size_t kField_enablePcmCapture = 0x2u;
    static constexpr ::std::size_t kField_enablePcmCaptureCallback = 0x3u;
    static constexpr ::std::size_t kField_numSpectrumAnalyzerBands = 0x4u;
    static constexpr ::std::size_t kField_numCapturedPcmSamples = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExOutputAnalyzer__Config_TypeDefinitionIndex = 41680u;
#pragma pack(push, 1)
struct CriAtomExOutputAnalyzer__Config {
    ::System::Boolean enableLevelmeter; // 0x0
    ::System::Boolean enableSpectrumAnalyzer; // 0x1
    ::System::Boolean enablePcmCapture; // 0x2
    ::System::Boolean enablePcmCaptureCallback; // 0x3
    ::System::Int32 numSpectrumAnalyzerBands; // 0x4
    ::System::Int32 numCapturedPcmSamples; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExOutputAnalyzer__Config) == 0xC, "CriAtomExOutputAnalyzer__Config size mismatch");
static_assert(offsetof(CriAtomExOutputAnalyzer__Config, enableLevelmeter) == 0x0, "CriAtomExOutputAnalyzer__Config.enableLevelmeter offset mismatch");
static_assert(offsetof(CriAtomExOutputAnalyzer__Config, enableSpectrumAnalyzer) == 0x1, "CriAtomExOutputAnalyzer__Config.enableSpectrumAnalyzer offset mismatch");
static_assert(offsetof(CriAtomExOutputAnalyzer__Config, enablePcmCapture) == 0x2, "CriAtomExOutputAnalyzer__Config.enablePcmCapture offset mismatch");
static_assert(offsetof(CriAtomExOutputAnalyzer__Config, enablePcmCaptureCallback) == 0x3, "CriAtomExOutputAnalyzer__Config.enablePcmCaptureCallback offset mismatch");
static_assert(offsetof(CriAtomExOutputAnalyzer__Config, numSpectrumAnalyzerBands) == 0x4, "CriAtomExOutputAnalyzer__Config.numSpectrumAnalyzerBands offset mismatch");
static_assert(offsetof(CriAtomExOutputAnalyzer__Config, numCapturedPcmSamples) == 0x8, "CriAtomExOutputAnalyzer__Config.numCapturedPcmSamples offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
