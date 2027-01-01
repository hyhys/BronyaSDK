#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PKFBNIHNLGG__m_PropertyRawValues_e_u_FixedBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61416u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FixedElementField = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKFBNIHNLGG__m_PropertyRawValues_e_u_FixedBuffer_TypeDefinitionIndex = 61416u;
#pragma pack(push, 1)
struct PKFBNIHNLGG__m_PropertyRawValues_e_u_FixedBuffer {
    ::System::Int64 FixedElementField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKFBNIHNLGG__m_PropertyRawValues_e_u_FixedBuffer) == 0x8, "PKFBNIHNLGG__m_PropertyRawValues_e_u_FixedBuffer size mismatch");
static_assert(offsetof(PKFBNIHNLGG__m_PropertyRawValues_e_u_FixedBuffer, FixedElementField) == 0x0, "PKFBNIHNLGG__m_PropertyRawValues_e_u_FixedBuffer.FixedElementField offset mismatch");
UNITYSDK_DIAG_POP
