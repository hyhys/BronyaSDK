#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Textmap::Parameter {
namespace offsets {
struct MetricNumberFormatMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76736u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MetricNumberFormatMode : ::System::Int32 {
    CJK = 0,
    Western = 1,
};
static_assert(sizeof(MetricNumberFormatMode) == 0x4, "MetricNumberFormatMode enum size mismatch");
} // namespace RPG::Client::Textmap::Parameter
