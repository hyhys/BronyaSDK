#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EWolfBroGunPlayTargetActionFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71843u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EWolfBroGunPlayTargetActionFlag : ::System::Int32 {
    None = 0,
    MirrorRoad = 1,
};
static_assert(sizeof(EWolfBroGunPlayTargetActionFlag) == 0x4, "EWolfBroGunPlayTargetActionFlag enum size mismatch");
} // namespace RPG::Client
