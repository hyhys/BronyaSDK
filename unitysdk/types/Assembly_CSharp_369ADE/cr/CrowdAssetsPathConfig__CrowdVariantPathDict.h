#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CrowdAnimator {
namespace offsets {
struct CrowdAssetsPathConfig__CrowdVariantPathDict_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77071u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x0u;
    static constexpr ::std::size_t kField_Path = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CrowdAssetsPathConfig__CrowdVariantPathDict_TypeDefinitionIndex = 77071u;
#pragma pack(push, 1)
struct CrowdAssetsPathConfig__CrowdVariantPathDict {
    ::System::String* Name; // 0x0
    ::System::String* Path; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CrowdAssetsPathConfig__CrowdVariantPathDict) == 0x10, "CrowdAssetsPathConfig__CrowdVariantPathDict size mismatch");
static_assert(offsetof(CrowdAssetsPathConfig__CrowdVariantPathDict, Name) == 0x0, "CrowdAssetsPathConfig__CrowdVariantPathDict.Name offset mismatch");
static_assert(offsetof(CrowdAssetsPathConfig__CrowdVariantPathDict, Path) == 0x8, "CrowdAssetsPathConfig__CrowdVariantPathDict.Path offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CrowdAnimator
