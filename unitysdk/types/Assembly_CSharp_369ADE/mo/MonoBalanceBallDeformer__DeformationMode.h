#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoBalanceBallDeformer__DeformationMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71798u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoBalanceBallDeformer__DeformationMode : ::System::Int32 {
    Gameplay3C = 0,
    Performance = 1,
};
static_assert(sizeof(MonoBalanceBallDeformer__DeformationMode) == 0x4, "MonoBalanceBallDeformer__DeformationMode enum size mismatch");
} // namespace RPG::Client
