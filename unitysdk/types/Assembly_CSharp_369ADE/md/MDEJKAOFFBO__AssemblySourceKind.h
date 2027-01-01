#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MDEJKAOFFBO__AssemblySourceKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81463u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MDEJKAOFFBO__AssemblySourceKind : ::System::Int32 {
    Inventory = 0,
    Taiyaki = 1,
};
static_assert(sizeof(MDEJKAOFFBO__AssemblySourceKind) == 0x4, "MDEJKAOFFBO__AssemblySourceKind enum size mismatch");
