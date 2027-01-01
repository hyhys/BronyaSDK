#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/vr/VREvent_Reserved_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_Data_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40851u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reserved = 0x0u;
    static constexpr ::std::size_t kField_controller = 0x0u;
    static constexpr ::std::size_t kField_mouse = 0x0u;
    static constexpr ::std::size_t kField_scroll = 0x0u;
    static constexpr ::std::size_t kField_process = 0x0u;
    static constexpr ::std::size_t kField_notification = 0x0u;
    static constexpr ::std::size_t kField_overlay = 0x0u;
    static constexpr ::std::size_t kField_status = 0x0u;
    static constexpr ::std::size_t kField_ipd = 0x0u;
    static constexpr ::std::size_t kField_chaperone = 0x0u;
    static constexpr ::std::size_t kField_performanceTest = 0x0u;
    static constexpr ::std::size_t kField_touchPadMove = 0x0u;
    static constexpr ::std::size_t kField_seatedZeroPoseReset = 0x0u;
    static constexpr ::std::size_t kField_screenshot = 0x0u;
    static constexpr ::std::size_t kField_screenshotProgress = 0x0u;
    static constexpr ::std::size_t kField_applicationLaunch = 0x0u;
    static constexpr ::std::size_t kField_cameraSurface = 0x0u;
    static constexpr ::std::size_t kField_messageOverlay = 0x0u;
    static constexpr ::std::size_t kField_keyboard = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_Data_t_TypeDefinitionIndex = 40851u;
#pragma pack(push, 1)
struct VREvent_Data_t {
    ::ZenFulcrum::VR::OpenVRBinding::VREvent_Reserved_t reserved; // 0x0
    ::std::uint8_t _tail_pad_0x10[0x8];
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Controller_t& controller() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Controller_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Controller_t const& controller() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Controller_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Mouse_t& mouse() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Mouse_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Mouse_t const& mouse() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Mouse_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Scroll_t& scroll() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Scroll_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Scroll_t const& scroll() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Scroll_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Process_t& process() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Process_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Process_t const& process() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Process_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Notification_t& notification() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Notification_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Notification_t const& notification() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Notification_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Overlay_t& overlay() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Overlay_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Overlay_t const& overlay() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Overlay_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Status_t& status() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Status_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Status_t const& status() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Status_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Ipd_t& ipd() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Ipd_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Ipd_t const& ipd() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Ipd_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Chaperone_t& chaperone() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Chaperone_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Chaperone_t const& chaperone() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Chaperone_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_PerformanceTest_t& performanceTest() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_PerformanceTest_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_PerformanceTest_t const& performanceTest() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_PerformanceTest_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_TouchPadMove_t& touchPadMove() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_TouchPadMove_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_TouchPadMove_t const& touchPadMove() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_TouchPadMove_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_SeatedZeroPoseReset_t& seatedZeroPoseReset() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_SeatedZeroPoseReset_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_SeatedZeroPoseReset_t const& seatedZeroPoseReset() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_SeatedZeroPoseReset_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Screenshot_t& screenshot() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Screenshot_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Screenshot_t const& screenshot() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Screenshot_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_ScreenshotProgress_t& screenshotProgress() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_ScreenshotProgress_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_ScreenshotProgress_t const& screenshotProgress() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_ScreenshotProgress_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_ApplicationLaunch_t& applicationLaunch() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_ApplicationLaunch_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_ApplicationLaunch_t const& applicationLaunch() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_ApplicationLaunch_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_EditingCameraSurface_t& cameraSurface() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_EditingCameraSurface_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_EditingCameraSurface_t const& cameraSurface() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_EditingCameraSurface_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_MessageOverlay_t& messageOverlay() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_MessageOverlay_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_MessageOverlay_t const& messageOverlay() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_MessageOverlay_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Keyboard_t& keyboard() noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Keyboard_t*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::ZenFulcrum::VR::OpenVRBinding::VREvent_Keyboard_t const& keyboard() const noexcept { return *reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VREvent_Keyboard_t const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_Data_t) == 0x18, "VREvent_Data_t size mismatch");
static_assert(offsetof(VREvent_Data_t, reserved) == 0x0, "VREvent_Data_t.reserved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
