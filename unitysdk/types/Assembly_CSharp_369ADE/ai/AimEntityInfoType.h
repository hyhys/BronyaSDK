#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AimEntityInfoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63468u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AimEntityInfoType : ::System::Int32 {
    Entity = 0,
    Union = 1,
};
static_assert(sizeof(AimEntityInfoType) == 0x4, "AimEntityInfoType enum size mismatch");
} // namespace RPG::Client
