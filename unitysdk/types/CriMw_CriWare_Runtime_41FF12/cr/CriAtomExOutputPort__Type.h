#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExOutputPort__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41683u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExOutputPort__Type : ::System::Int32 {
    Audio = 0,
    Vibration = 1,
};
static_assert(sizeof(CriAtomExOutputPort__Type) == 0x4, "CriAtomExOutputPort__Type enum size mismatch");
} // namespace CriWare
