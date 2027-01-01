#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RenderBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4120u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RenderTextureInstanceID = 0x0u;
    static constexpr ::std::size_t kField_m_BufferPtr = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderBuffer_TypeDefinitionIndex = 4120u;
#pragma pack(push, 1)
struct RenderBuffer {
    ::System::Int32 m_RenderTextureInstanceID; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::IntPtr m_BufferPtr; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderBuffer) == 0x10, "RenderBuffer size mismatch");
static_assert(offsetof(RenderBuffer, m_RenderTextureInstanceID) == 0x0, "RenderBuffer.m_RenderTextureInstanceID offset mismatch");
static_assert(offsetof(RenderBuffer, m_BufferPtr) == 0x8, "RenderBuffer.m_BufferPtr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
