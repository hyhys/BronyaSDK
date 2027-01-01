#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FPNCFGCJNJL__ProcessorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51017u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FPNCFGCJNJL__ProcessorType : ::System::Int32 {
    Default = 0,
    DynamicScale = 1,
    FogEmissionBakeVolume = 2,
    Count = 3,
};
static_assert(sizeof(FPNCFGCJNJL__ProcessorType) == 0x4, "FPNCFGCJNJL__ProcessorType enum size mismatch");
