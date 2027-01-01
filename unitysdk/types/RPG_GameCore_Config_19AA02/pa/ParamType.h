#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10785u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParamType : ::System::Int32 {
    Unknown = 0,
    NoPara = 1,
    Equal = 2,
    Greater = 3,
    GreaterEqual = 4,
    Less = 5,
    LessEqual = 6,
    NotEqual = 7,
};
static_assert(sizeof(ParamType) == 0x4, "ParamType enum size mismatch");
} // namespace RPG::GameCore
