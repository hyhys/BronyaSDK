#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAcf__AcfDspBusLinkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41661u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExAcf__AcfDspBusLinkType : ::System::UInt32 {
    preVolume = 0u,
    postVolume = 1u,
    postPan = 2u,
};
static_assert(sizeof(CriAtomExAcf__AcfDspBusLinkType) == 0x4, "CriAtomExAcf__AcfDspBusLinkType enum size mismatch");
} // namespace CriWare
