#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SilverWolfState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71114u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SilverWolfState : ::System::Int32 {
    SilverWolfStateLock = 0,
    SilverWolfStatePremission = 1,
    SilverWolfStateUnlock = 2,
};
static_assert(sizeof(SilverWolfState) == 0x4, "SilverWolfState enum size mismatch");
} // namespace RPG::Client
