#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DynamicPatternEmitterMonoPlugin__LayoutTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74092u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DynamicPatternEmitterMonoPlugin__LayoutTypes : ::System::Int32 {
    Direction = 0,
    BoundBox = 1,
};
static_assert(sizeof(DynamicPatternEmitterMonoPlugin__LayoutTypes) == 0x4, "DynamicPatternEmitterMonoPlugin__LayoutTypes enum size mismatch");
} // namespace RPG::Client
