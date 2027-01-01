#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct SampleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76953u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SampleType : ::System::Int32 {
    Surface = 0,
    Volume = 1,
};
static_assert(sizeof(SampleType) == 0x4, "SampleType enum size mismatch");
} // namespace RPG::Client::ElectricChainV2
