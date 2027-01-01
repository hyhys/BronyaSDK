#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExPlayerOutputAnalyzer__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41695u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExPlayerOutputAnalyzer__Type : ::System::Int32 {
    LevelMeter = 0,
    SpectrumAnalyzer = 1,
    PcmCapture = 2,
};
static_assert(sizeof(CriAtomExPlayerOutputAnalyzer__Type) == 0x4, "CriAtomExPlayerOutputAnalyzer__Type enum size mismatch");
} // namespace CriWare
