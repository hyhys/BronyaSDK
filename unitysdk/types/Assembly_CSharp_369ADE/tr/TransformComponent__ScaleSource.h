#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TransformComponent__ScaleSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60087u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TransformComponent__ScaleSource : ::System::Int32 {
    Self = 0,
    Attach = 1,
    Multiply = 2,
};
static_assert(sizeof(TransformComponent__ScaleSource) == 0x4, "TransformComponent__ScaleSource enum size mismatch");
} // namespace RPG::GameCore
