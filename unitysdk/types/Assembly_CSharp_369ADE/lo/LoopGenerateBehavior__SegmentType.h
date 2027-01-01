#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LoopGenerateBehavior__SegmentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74106u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoopGenerateBehavior__SegmentType : ::System::Int32 {
    Middle = 0,
    Endpoint = 1,
};
static_assert(sizeof(LoopGenerateBehavior__SegmentType) == 0x4, "LoopGenerateBehavior__SegmentType enum size mismatch");
} // namespace RPG::Client
