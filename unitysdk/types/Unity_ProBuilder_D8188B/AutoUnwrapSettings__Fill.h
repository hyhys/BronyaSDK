#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct AutoUnwrapSettings__Fill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46237u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AutoUnwrapSettings__Fill : ::System::Int32 {
    Fit = 0,
    Tile = 1,
    Stretch = 2,
};
static_assert(sizeof(AutoUnwrapSettings__Fill) == 0x4, "AutoUnwrapSettings__Fill enum size mismatch");
} // namespace UnityEngine::ProBuilder
