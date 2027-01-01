#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct TriState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1887u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TriState : ::System::Int32 {
    Unknown = -1,
    False = 0,
    True = 1,
};
static_assert(sizeof(TriState) == 0x4, "TriState enum size mismatch");
} // namespace System::Xml
