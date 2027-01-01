#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriFsWebInstaller__Status_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41753u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriFsWebInstaller__Status : ::System::Int32 {
    Stop = 0,
    Busy = 1,
    Complete = 2,
    Error = 3,
};
static_assert(sizeof(CriFsWebInstaller__Status) == 0x4, "CriFsWebInstaller__Status enum size mismatch");
} // namespace CriWare
