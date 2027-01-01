#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ComposeItemFailedType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68879u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComposeItemFailedType : ::System::Int32 {
    OK = 0,
    LockedByLevel = 10,
    NeedCoin = 1,
    NeedResource = 2,
    InsufficientRemainComposeNum = 3,
};
static_assert(sizeof(ComposeItemFailedType) == 0x4, "ComposeItemFailedType enum size mismatch");
} // namespace RPG::Client
