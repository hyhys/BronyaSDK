#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DamageTextType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25806u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DamageTextType : ::System::Int32 {
    Invalid = 0,
    Critical = 1,
};
static_assert(sizeof(DamageTextType) == 0x4, "DamageTextType enum size mismatch");
} // namespace RPG::GameCore
