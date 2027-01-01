#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsMessageSenderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14471u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsMessageSenderType : ::System::Int32 {
    None = 0,
    Limao = 1,
    PlayerOption = 2,
    PlayerAuto = 3,
    System_ = 4,
};
static_assert(sizeof(LimaoNewsMessageSenderType) == 0x4, "LimaoNewsMessageSenderType enum size mismatch");
} // namespace RPG::GameCore
