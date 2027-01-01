#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct DownsampleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39127u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DownsampleType : ::System::Int32 {
    _2xBilinear = 0,
    m_Fullres = 1,
    _4xBox = 2,
    _4xBilinear = 3,
};
static_assert(sizeof(DownsampleType) == 0x4, "DownsampleType enum size mismatch");
} // namespace RPG::CustomRP
