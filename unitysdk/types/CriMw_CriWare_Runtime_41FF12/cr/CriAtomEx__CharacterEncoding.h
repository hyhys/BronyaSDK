#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__CharacterEncoding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41582u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__CharacterEncoding : ::System::Int32 {
    Utf8 = 0,
    Sjis = 1,
};
static_assert(sizeof(CriAtomEx__CharacterEncoding) == 0x4, "CriAtomEx__CharacterEncoding enum size mismatch");
} // namespace CriWare
