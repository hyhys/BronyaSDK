#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAcf__CharacterEncoding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41668u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExAcf__CharacterEncoding : ::System::UInt32 {
    utf8 = 0u,
    sjis = 1u,
};
static_assert(sizeof(CriAtomExAcf__CharacterEncoding) == 0x4, "CriAtomExAcf__CharacterEncoding enum size mismatch");
} // namespace CriWare
