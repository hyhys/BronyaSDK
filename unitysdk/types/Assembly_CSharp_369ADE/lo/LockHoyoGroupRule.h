#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LockHoyoGroupRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64666u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LockHoyoGroupRule : ::System::Int32 {
    VisionRange = 0,
    Region = 1,
};
static_assert(sizeof(LockHoyoGroupRule) == 0x4, "LockHoyoGroupRule enum size mismatch");
} // namespace RPG::Client
