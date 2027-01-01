#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExTween__ParameterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41700u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExTween__ParameterType : ::System::Int32 {
    Basic = 0,
    Aisac = 1,
};
static_assert(sizeof(CriAtomExTween__ParameterType) == 0x4, "CriAtomExTween__ParameterType enum size mismatch");
} // namespace CriWare
