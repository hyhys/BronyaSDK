#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AstraFXResource__BufferInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4089u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_count = 0x0u;
    static constexpr ::std::size_t kField_stride = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFXResource__BufferInfo_TypeDefinitionIndex = 4089u;
#pragma pack(push, 1)
struct AstraFXResource__BufferInfo {
    ::System::Int32 count; // 0x0
    ::System::Int32 stride; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFXResource__BufferInfo) == 0x8, "AstraFXResource__BufferInfo size mismatch");
static_assert(offsetof(AstraFXResource__BufferInfo, count) == 0x0, "AstraFXResource__BufferInfo.count offset mismatch");
static_assert(offsetof(AstraFXResource__BufferInfo, stride) == 0x4, "AstraFXResource__BufferInfo.stride offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
