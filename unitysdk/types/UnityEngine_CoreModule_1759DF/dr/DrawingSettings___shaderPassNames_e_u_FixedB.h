#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DrawingSettings___shaderPassNames_e_u_FixedBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4758u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FixedElementField = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrawingSettings___shaderPassNames_e_u_FixedBuffer_TypeDefinitionIndex = 4758u;
#pragma pack(push, 1)
struct DrawingSettings___shaderPassNames_e_u_FixedBuffer {
    ::System::Int32 FixedElementField; // 0x0
    ::std::uint8_t _tail_pad_0x4[0x3C];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrawingSettings___shaderPassNames_e_u_FixedBuffer) == 0x40, "DrawingSettings___shaderPassNames_e_u_FixedBuffer size mismatch");
static_assert(offsetof(DrawingSettings___shaderPassNames_e_u_FixedBuffer, FixedElementField) == 0x0, "DrawingSettings___shaderPassNames_e_u_FixedBuffer.FixedElementField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
