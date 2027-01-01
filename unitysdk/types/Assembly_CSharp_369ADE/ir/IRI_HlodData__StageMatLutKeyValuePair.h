#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IRI_HlodData__StageMatLutKeyValuePair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49051u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stageRootName = 0x0u;
    static constexpr ::std::size_t kField_matLutPath = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI_HlodData__StageMatLutKeyValuePair_TypeDefinitionIndex = 49051u;
#pragma pack(push, 1)
struct IRI_HlodData__StageMatLutKeyValuePair {
    ::System::String* stageRootName; // 0x0
    ::System::String* matLutPath; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI_HlodData__StageMatLutKeyValuePair) == 0x10, "IRI_HlodData__StageMatLutKeyValuePair size mismatch");
static_assert(offsetof(IRI_HlodData__StageMatLutKeyValuePair, stageRootName) == 0x0, "IRI_HlodData__StageMatLutKeyValuePair.stageRootName offset mismatch");
static_assert(offsetof(IRI_HlodData__StageMatLutKeyValuePair, matLutPath) == 0x8, "IRI_HlodData__StageMatLutKeyValuePair.matLutPath offset mismatch");
UNITYSDK_DIAG_POP
