#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct ManifestEnvelope__ManifestFormats_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1710u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ManifestEnvelope__ManifestFormats : ::System::Byte {
    SimpleXmlFormat = 1u,
};
static_assert(sizeof(ManifestEnvelope__ManifestFormats) == 0x1, "ManifestEnvelope__ManifestFormats enum size mismatch");
} // namespace System::Diagnostics::Tracing
