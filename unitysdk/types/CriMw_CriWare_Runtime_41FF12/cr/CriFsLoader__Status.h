#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriFsLoader__Status_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41731u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriFsLoader__Status : ::System::Int32 {
    Stop = 0,
    Loading = 1,
    Complete = 2,
    Error = 3,
};
static_assert(sizeof(CriFsLoader__Status) == 0x4, "CriFsLoader__Status enum size mismatch");
} // namespace CriWare
