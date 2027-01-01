#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExCategory__ReactDuckerTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41617u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExCategory__ReactDuckerTargetType : ::System::Int32 {
    Volume = 0,
    AisacControlValue = 1,
};
static_assert(sizeof(CriAtomExCategory__ReactDuckerTargetType) == 0x4, "CriAtomExCategory__ReactDuckerTargetType enum size mismatch");
} // namespace CriWare
