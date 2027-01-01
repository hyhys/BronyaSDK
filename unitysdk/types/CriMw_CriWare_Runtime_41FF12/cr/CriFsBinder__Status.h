#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriFsBinder__Status_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41736u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriFsBinder__Status : ::System::Int32 {
    None = 0,
    Analyze = 1,
    Complete = 2,
    Unbind = 3,
    Removed = 4,
    Invalid = 5,
    Error = 6,
};
static_assert(sizeof(CriFsBinder__Status) == 0x4, "CriFsBinder__Status enum size mismatch");
} // namespace CriWare
