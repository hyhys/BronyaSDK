#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DFIFIHGHDFG__DownloadMetadata_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49287u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_version = 0x0u;
    static constexpr ::std::size_t kField_platform = 0x8u;
    static constexpr ::std::size_t kField_resourceBranch = 0x10u;
    static constexpr ::std::size_t kField_api = 0x18u;
    static constexpr ::std::size_t kField_minimalReportCount = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFIFIHGHDFG__DownloadMetadata_TypeDefinitionIndex = 49287u;
#pragma pack(push, 1)
struct DFIFIHGHDFG__DownloadMetadata {
    ::System::UInt32 version; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* platform; // 0x8
    ::Il2CppArray<::System::String*>* resourceBranch; // 0x10
    ::System::String* api; // 0x18
    ::System::Int32 minimalReportCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFIFIHGHDFG__DownloadMetadata) == 0x28, "DFIFIHGHDFG__DownloadMetadata size mismatch");
static_assert(offsetof(DFIFIHGHDFG__DownloadMetadata, version) == 0x0, "DFIFIHGHDFG__DownloadMetadata.version offset mismatch");
static_assert(offsetof(DFIFIHGHDFG__DownloadMetadata, platform) == 0x8, "DFIFIHGHDFG__DownloadMetadata.platform offset mismatch");
static_assert(offsetof(DFIFIHGHDFG__DownloadMetadata, resourceBranch) == 0x10, "DFIFIHGHDFG__DownloadMetadata.resourceBranch offset mismatch");
static_assert(offsetof(DFIFIHGHDFG__DownloadMetadata, api) == 0x18, "DFIFIHGHDFG__DownloadMetadata.api offset mismatch");
static_assert(offsetof(DFIFIHGHDFG__DownloadMetadata, minimalReportCount) == 0x20, "DFIFIHGHDFG__DownloadMetadata.minimalReportCount offset mismatch");
UNITYSDK_DIAG_POP
