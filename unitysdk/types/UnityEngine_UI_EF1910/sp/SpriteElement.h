#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace UnityEngine::UI {
namespace offsets {
struct SpriteElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6835u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_instanceID = 0x0u;
    static constexpr ::std::size_t kField_packed = 0x4u;
    static constexpr ::std::size_t kField_holdingRef = 0x5u;
    static constexpr ::std::size_t kField_size = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpriteElement_TypeDefinitionIndex = 6835u;
#pragma pack(push, 1)
struct SpriteElement {
    ::System::Int32 instanceID; // 0x0
    ::System::Boolean packed; // 0x4
    ::System::Boolean holdingRef; // 0x5
    ::std::uint8_t _pad_0x6[0x2];
    ::UnityEngine::Vector2 size; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpriteElement) == 0x10, "SpriteElement size mismatch");
static_assert(offsetof(SpriteElement, instanceID) == 0x0, "SpriteElement.instanceID offset mismatch");
static_assert(offsetof(SpriteElement, packed) == 0x4, "SpriteElement.packed offset mismatch");
static_assert(offsetof(SpriteElement, holdingRef) == 0x5, "SpriteElement.holdingRef offset mismatch");
static_assert(offsetof(SpriteElement, size) == 0x8, "SpriteElement.size offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
