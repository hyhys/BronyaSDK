#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct OffScreenUISettings__m_WorldSpace_e_u_FixedBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4850u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FixedElementField = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OffScreenUISettings__m_WorldSpace_e_u_FixedBuffer_TypeDefinitionIndex = 4850u;
#pragma pack(push, 1)
struct OffScreenUISettings__m_WorldSpace_e_u_FixedBuffer {
    ::System::Boolean FixedElementField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OffScreenUISettings__m_WorldSpace_e_u_FixedBuffer) == 0x1, "OffScreenUISettings__m_WorldSpace_e_u_FixedBuffer size mismatch");
static_assert(offsetof(OffScreenUISettings__m_WorldSpace_e_u_FixedBuffer, FixedElementField) == 0x0, "OffScreenUISettings__m_WorldSpace_e_u_FixedBuffer.FixedElementField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
