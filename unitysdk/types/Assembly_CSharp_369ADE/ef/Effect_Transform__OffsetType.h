#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_Transform__OffsetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73760u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_Transform__OffsetType : ::System::Int32 {
    SinWave = 0,
    Wobbly = 1,
};
static_assert(sizeof(Effect_Transform__OffsetType) == 0x4, "Effect_Transform__OffsetType enum size mismatch");
} // namespace RPG::Client
