#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriDisposableObjectManager__ModuleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41830u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriDisposableObjectManager__ModuleType : ::System::Int32 {
    Atom = 0,
    AtomMic = 1,
    Fs = 2,
    FsWeb = 3,
    Mana = 4,
    Lips = 5,
    Vip = 6,
    Rtc = 7,
};
static_assert(sizeof(CriDisposableObjectManager__ModuleType) == 0x4, "CriDisposableObjectManager__ModuleType enum size mismatch");
} // namespace CriWare
