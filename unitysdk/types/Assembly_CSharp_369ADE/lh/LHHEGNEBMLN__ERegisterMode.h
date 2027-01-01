#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LHHEGNEBMLN__ERegisterMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58354u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LHHEGNEBMLN__ERegisterMode : ::System::Int32 {
    OnInitialize = 0,
    OnMazeBuffBinding = 1,
};
static_assert(sizeof(LHHEGNEBMLN__ERegisterMode) == 0x4, "LHHEGNEBMLN__ERegisterMode enum size mismatch");
