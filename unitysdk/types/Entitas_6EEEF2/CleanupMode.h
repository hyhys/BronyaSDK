#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas::CodeGeneration::Attributes {
namespace offsets {
struct CleanupMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10207u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CleanupMode : ::System::Int32 {
    RemoveComponent = 0,
    DestroyEntity = 1,
};
static_assert(sizeof(CleanupMode) == 0x4, "CleanupMode enum size mismatch");
} // namespace Entitas::CodeGeneration::Attributes
