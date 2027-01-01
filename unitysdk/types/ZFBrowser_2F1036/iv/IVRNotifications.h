#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRNotifications_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40747u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CreateNotification = 0x0u;
    static constexpr ::std::size_t kField_RemoveNotification = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRNotifications_TypeDefinitionIndex = 40747u;
#pragma pack(push, 1)
struct IVRNotifications {
    using m_CreateNotification = ::ZenFulcrum::VR::OpenVRBinding::IVRNotifications__m_CreateNotification;
    using m_RemoveNotification = ::ZenFulcrum::VR::OpenVRBinding::IVRNotifications__m_RemoveNotification;
    ::ZenFulcrum::VR::OpenVRBinding::IVRNotifications__m_CreateNotification* CreateNotification; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::IVRNotifications__m_RemoveNotification* RemoveNotification; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRNotifications) == 0x10, "IVRNotifications size mismatch");
static_assert(offsetof(IVRNotifications, CreateNotification) == 0x0, "IVRNotifications.CreateNotification offset mismatch");
static_assert(offsetof(IVRNotifications, RemoveNotification) == 0x8, "IVRNotifications.RemoveNotification offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
