#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ma/ManifestEnvelope__ManifestFormats.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct ManifestEnvelope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1709u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Format = 0x0u;
    static constexpr ::std::size_t kField_MajorVersion = 0x1u;
    static constexpr ::std::size_t kField_MinorVersion = 0x2u;
    static constexpr ::std::size_t kField_Magic = 0x3u;
    static constexpr ::std::size_t kField_TotalChunks = 0x4u;
    static constexpr ::std::size_t kField_ChunkNumber = 0x6u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManifestEnvelope_TypeDefinitionIndex = 1709u;
#pragma pack(push, 1)
struct ManifestEnvelope {
    using ManifestFormats = ::System::Diagnostics::Tracing::ManifestEnvelope__ManifestFormats;
    ::System::Diagnostics::Tracing::ManifestEnvelope__ManifestFormats Format; // 0x0
    ::System::Byte MajorVersion; // 0x1
    ::System::Byte MinorVersion; // 0x2
    ::System::Byte Magic; // 0x3
    ::System::UInt16 TotalChunks; // 0x4
    ::System::UInt16 ChunkNumber; // 0x6
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManifestEnvelope) == 0x8, "ManifestEnvelope size mismatch");
static_assert(offsetof(ManifestEnvelope, Format) == 0x0, "ManifestEnvelope.Format offset mismatch");
static_assert(offsetof(ManifestEnvelope, MajorVersion) == 0x1, "ManifestEnvelope.MajorVersion offset mismatch");
static_assert(offsetof(ManifestEnvelope, MinorVersion) == 0x2, "ManifestEnvelope.MinorVersion offset mismatch");
static_assert(offsetof(ManifestEnvelope, Magic) == 0x3, "ManifestEnvelope.Magic offset mismatch");
static_assert(offsetof(ManifestEnvelope, TotalChunks) == 0x4, "ManifestEnvelope.TotalChunks offset mismatch");
static_assert(offsetof(ManifestEnvelope, ChunkNumber) == 0x6, "ManifestEnvelope.ChunkNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
