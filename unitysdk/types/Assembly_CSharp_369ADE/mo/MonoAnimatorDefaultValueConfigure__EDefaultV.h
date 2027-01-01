#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoAnimatorDefaultValueConfigure__EDefaultValueFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71664u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoAnimatorDefaultValueConfigure__EDefaultValueFlag : ::System::Int32 {
    None = 0,
    Position = 1,
    Rotation = 2,
    Scale = 4,
};
static_assert(sizeof(MonoAnimatorDefaultValueConfigure__EDefaultValueFlag) == 0x4, "MonoAnimatorDefaultValueConfigure__EDefaultValueFlag enum size mismatch");
} // namespace RPG::Client
