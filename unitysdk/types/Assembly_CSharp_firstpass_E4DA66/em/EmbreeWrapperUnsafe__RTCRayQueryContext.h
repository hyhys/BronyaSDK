#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Embree {
namespace offsets {
struct EmbreeWrapperUnsafe__RTCRayQueryContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48903u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_instID_0 = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbreeWrapperUnsafe__RTCRayQueryContext_TypeDefinitionIndex = 48903u;
#pragma pack(push, 1)
struct EmbreeWrapperUnsafe__RTCRayQueryContext {
    ::System::UInt32 instID_0; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbreeWrapperUnsafe__RTCRayQueryContext) == 0x4, "EmbreeWrapperUnsafe__RTCRayQueryContext size mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RTCRayQueryContext, instID_0) == 0x0, "EmbreeWrapperUnsafe__RTCRayQueryContext.instID_0 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Embree
