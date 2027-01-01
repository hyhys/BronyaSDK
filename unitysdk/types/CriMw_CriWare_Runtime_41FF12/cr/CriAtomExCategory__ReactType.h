#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExCategory__ReactType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41616u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExCategory__ReactType : ::System::Int32 {
    Ducker = 0,
    AisacModulationTrigger = 1,
};
static_assert(sizeof(CriAtomExCategory__ReactType) == 0x4, "CriAtomExCategory__ReactType enum size mismatch");
} // namespace CriWare
