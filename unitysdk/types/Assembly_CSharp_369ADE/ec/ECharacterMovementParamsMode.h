#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ECharacterMovementParamsMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71533u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECharacterMovementParamsMode : ::System::Int32 {
    Default = 0,
    Mini = 1,
};
static_assert(sizeof(ECharacterMovementParamsMode) == 0x4, "ECharacterMovementParamsMode enum size mismatch");
} // namespace RPG::Client
