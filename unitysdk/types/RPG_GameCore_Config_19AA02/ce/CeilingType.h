#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CeilingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13791u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CeilingType : ::System::Int32 {
    Unknown = 0,
    Option = 1,
};
static_assert(sizeof(CeilingType) == 0x4, "CeilingType enum size mismatch");
} // namespace RPG::GameCore
