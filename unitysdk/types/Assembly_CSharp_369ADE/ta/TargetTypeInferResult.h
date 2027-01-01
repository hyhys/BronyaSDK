#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TargetTypeInferResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62079u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetTypeInferResult : ::System::Int32 {
    None = 0,
    Self = 1,
    Owner = 2,
    Summon = 4,
    Enemy = 4,
    Unknown = 8,
};
static_assert(sizeof(TargetTypeInferResult) == 0x4, "TargetTypeInferResult enum size mismatch");
} // namespace RPG::Client
