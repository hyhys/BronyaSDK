#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_Transform__RotateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73759u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_Transform__RotateType : ::System::Int32 {
    RotateAroundAxis = 0,
    Wobbly = 1,
    Swing = 2,
};
static_assert(sizeof(Effect_Transform__RotateType) == 0x4, "Effect_Transform__RotateType enum size mismatch");
} // namespace RPG::Client
