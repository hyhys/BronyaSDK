#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct NotificationBitmap_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40913u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_pImageData = 0x0u;
    static constexpr ::std::size_t kField_m_nWidth = 0x8u;
    static constexpr ::std::size_t kField_m_nHeight = 0xCu;
    static constexpr ::std::size_t kField_m_nBytesPerPixel = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NotificationBitmap_t_TypeDefinitionIndex = 40913u;
#pragma pack(push, 1)
struct NotificationBitmap_t {
    ::System::IntPtr m_pImageData; // 0x0
    ::System::Int32 m_nWidth; // 0x8
    ::System::Int32 m_nHeight; // 0xC
    ::System::Int32 m_nBytesPerPixel; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NotificationBitmap_t) == 0x18, "NotificationBitmap_t size mismatch");
static_assert(offsetof(NotificationBitmap_t, m_pImageData) == 0x0, "NotificationBitmap_t.m_pImageData offset mismatch");
static_assert(offsetof(NotificationBitmap_t, m_nWidth) == 0x8, "NotificationBitmap_t.m_nWidth offset mismatch");
static_assert(offsetof(NotificationBitmap_t, m_nHeight) == 0xC, "NotificationBitmap_t.m_nHeight offset mismatch");
static_assert(offsetof(NotificationBitmap_t, m_nBytesPerPixel) == 0x10, "NotificationBitmap_t.m_nBytesPerPixel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
