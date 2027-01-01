#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct BAParamRef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4806u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_graphIndex = 0x0u;
    static constexpr ::std::size_t kField_paramIndex = 0x2u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAParamRef_TypeDefinitionIndex = 4806u;
#pragma pack(push, 1)
struct BAParamRef {
    ::System::Int16 graphIndex; // 0x0
    ::System::Int16 paramIndex; // 0x2
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAParamRef) == 0x4, "BAParamRef size mismatch");
static_assert(offsetof(BAParamRef, graphIndex) == 0x0, "BAParamRef.graphIndex offset mismatch");
static_assert(offsetof(BAParamRef, paramIndex) == 0x2, "BAParamRef.paramIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
