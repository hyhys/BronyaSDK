#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct PolishItemKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50845u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PolishItemKind : ::System::Int32 {
    Primitive = 0,
    FbxRef = 1,
};
static_assert(sizeof(PolishItemKind) == 0x4, "PolishItemKind enum size mismatch");
} // namespace RPGTools::LDWhiteBox
