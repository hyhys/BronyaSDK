#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct BeforeRenderHelper__OrderBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4098u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_order = 0x0u;
    static constexpr ::std::size_t kField_callback = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BeforeRenderHelper__OrderBlock_TypeDefinitionIndex = 4098u;
#pragma pack(push, 1)
struct BeforeRenderHelper__OrderBlock {
    ::System::Int32 order; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::Events::UnityAction* callback; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BeforeRenderHelper__OrderBlock) == 0x10, "BeforeRenderHelper__OrderBlock size mismatch");
static_assert(offsetof(BeforeRenderHelper__OrderBlock, order) == 0x0, "BeforeRenderHelper__OrderBlock.order offset mismatch");
static_assert(offsetof(BeforeRenderHelper__OrderBlock, callback) == 0x8, "BeforeRenderHelper__OrderBlock.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
