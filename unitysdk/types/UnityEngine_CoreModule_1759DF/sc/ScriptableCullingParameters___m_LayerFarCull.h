#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ScriptableCullingParameters___m_LayerFarCullDistances_e_u_FixedBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4752u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FixedElementField = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScriptableCullingParameters___m_LayerFarCullDistances_e_u_FixedBuffer_TypeDefinitionIndex = 4752u;
#pragma pack(push, 1)
struct ScriptableCullingParameters___m_LayerFarCullDistances_e_u_FixedBuffer {
    ::System::Single FixedElementField; // 0x0
    ::std::uint8_t _tail_pad_0x4[0x7C];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScriptableCullingParameters___m_LayerFarCullDistances_e_u_FixedBuffer) == 0x80, "ScriptableCullingParameters___m_LayerFarCullDistances_e_u_FixedBuffer size mismatch");
static_assert(offsetof(ScriptableCullingParameters___m_LayerFarCullDistances_e_u_FixedBuffer, FixedElementField) == 0x0, "ScriptableCullingParameters___m_LayerFarCullDistances_e_u_FixedBuffer.FixedElementField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
