#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ST_EnchantTargetDistanceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25579u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ST_EnchantTargetDistanceType : ::System::Int32 {
    StartChase = 0,
    StopChase = 1,
};
static_assert(sizeof(ST_EnchantTargetDistanceType) == 0x4, "ST_EnchantTargetDistanceType enum size mismatch");
} // namespace RPG::GameCore
