#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG {
namespace offsets {
struct ReferencePool__AutoReleaseReferenceObjectDatas_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5639u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AllocList = 0x0u;
    static constexpr ::std::size_t kField_Collection = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReferencePool__AutoReleaseReferenceObjectDatas_TypeDefinitionIndex = 5639u;
#pragma pack(push, 1)
struct ReferencePool__AutoReleaseReferenceObjectDatas {
    ::Il2CppList<::RPG::IAutoReleaseReferenceObject*>* AllocList; // 0x0
    ::RPG::ReferencePool__ReferenceCollection* Collection; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReferencePool__AutoReleaseReferenceObjectDatas) == 0x10, "ReferencePool__AutoReleaseReferenceObjectDatas size mismatch");
static_assert(offsetof(ReferencePool__AutoReleaseReferenceObjectDatas, AllocList) == 0x0, "ReferencePool__AutoReleaseReferenceObjectDatas.AllocList offset mismatch");
static_assert(offsetof(ReferencePool__AutoReleaseReferenceObjectDatas, Collection) == 0x8, "ReferencePool__AutoReleaseReferenceObjectDatas.Collection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
