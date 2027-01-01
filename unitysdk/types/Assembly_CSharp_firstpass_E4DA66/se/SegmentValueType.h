#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::HoudiniToUnity {
namespace offsets {
struct SegmentValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48805u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SegmentValueType : ::System::Int32 {
    Float = 0,
    Int = 1,
    String = 2,
};
static_assert(sizeof(SegmentValueType) == 0x4, "SegmentValueType enum size mismatch");
} // namespace RPGTools::HoudiniToUnity
