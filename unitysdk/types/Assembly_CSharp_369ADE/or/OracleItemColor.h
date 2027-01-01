#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct OracleItemColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83369u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OracleItemColor : ::System::Int32 {
    Black = 0,
    White = 1,
};
static_assert(sizeof(OracleItemColor) == 0x4, "OracleItemColor enum size mismatch");
} // namespace RPG::Client::Prop
