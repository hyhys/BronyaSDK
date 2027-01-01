#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FDDBAODJIHK__PEPFNPJNPAF__EState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62634u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FDDBAODJIHK__PEPFNPJNPAF__EState : ::System::Int32 {
    Moving = 0,
    ShortPause = 1,
    IdleShow = 2,
};
static_assert(sizeof(FDDBAODJIHK__PEPFNPJNPAF__EState) == 0x4, "FDDBAODJIHK__PEPFNPJNPAF__EState enum size mismatch");
