#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EffectLayoutType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73196u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EffectLayoutType : ::System::Int32 {
    Default = 0,
    QingqueSkill = 1,
};
static_assert(sizeof(EffectLayoutType) == 0x4, "EffectLayoutType enum size mismatch");
} // namespace RPG::Client
