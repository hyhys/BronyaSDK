#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare::CriMana {
namespace offsets {
struct AlphaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41839u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlphaType : ::System::Int32 {
    CompoOpaq = 0,
    CompoAlphaFull = 1,
    CompoAlpha3Step = 2,
    CompoAlpha32Bit = 3,
};
static_assert(sizeof(AlphaType) == 0x4, "AlphaType enum size mismatch");
} // namespace CriWare::CriMana
