#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriFsWebInstaller__Error_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41754u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriFsWebInstaller__Error : ::System::Int32 {
    None = 0,
    Timeout = 1,
    Memory = 2,
    LocalFs = 3,
    DNS = 4,
    Connection = 5,
    SSL = 6,
    HTTP = 7,
    Internal = 8,
};
static_assert(sizeof(CriFsWebInstaller__Error) == 0x4, "CriFsWebInstaller__Error enum size mismatch");
} // namespace CriWare
