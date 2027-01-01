#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveGiftSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12220u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveGiftSourceType : ::System::Int32 {
    Unlock = 1,
    FinalAct = 2,
    Question = 3,
};
static_assert(sizeof(IdleLiveGiftSourceType) == 0x4, "IdleLiveGiftSourceType enum size mismatch");
} // namespace RPG::GameCore
