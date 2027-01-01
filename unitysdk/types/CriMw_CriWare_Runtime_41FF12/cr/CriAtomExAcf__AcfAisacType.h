#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAcf__AcfAisacType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41664u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExAcf__AcfAisacType : ::System::UInt32 {
    normal = 0u,
    autoModulation = 1u,
};
static_assert(sizeof(CriAtomExAcf__AcfAisacType) == 0x4, "CriAtomExAcf__AcfAisacType enum size mismatch");
} // namespace CriWare
