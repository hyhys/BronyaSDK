#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVROverlay__PollNextOverlayEventUnion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40792u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pPollNextOverlayEvent = 0x0u;
    static constexpr ::std::size_t kField_pPollNextOverlayEventPacked = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVROverlay__PollNextOverlayEventUnion_TypeDefinitionIndex = 40792u;
#pragma pack(push, 1)
struct CVROverlay__PollNextOverlayEventUnion {
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_PollNextOverlayEvent* pPollNextOverlayEvent; // 0x0
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::CVROverlay__m_PollNextOverlayEventPacked*& pPollNextOverlayEventPacked() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVROverlay__m_PollNextOverlayEventPacked**>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::CVROverlay__m_PollNextOverlayEventPacked* const& pPollNextOverlayEventPacked() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVROverlay__m_PollNextOverlayEventPacked* const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVROverlay__PollNextOverlayEventUnion) == 0x8, "CVROverlay__PollNextOverlayEventUnion size mismatch");
static_assert(offsetof(CVROverlay__PollNextOverlayEventUnion, pPollNextOverlayEvent) == 0x0, "CVROverlay__PollNextOverlayEventUnion.pPollNextOverlayEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
