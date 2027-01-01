#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/iv/IVRNotifications.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVRNOTIFICATIONS_CTOR_OFFSET UNITYSDK_OFFSET(0x2181B260)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRNOTIFICATIONS_CREATENOTIFICATION_OFFSET UNITYSDK_OFFSET(0x2181B330)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRNOTIFICATIONS_REMOVENOTIFICATION_OFFSET UNITYSDK_OFFSET(0x2181B3A0)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRNotifications_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40796u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FnTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2181B260u;
    static constexpr ::std::uintptr_t kRva_CreateNotification = 0x2181B330u;
    static constexpr ::std::uintptr_t kRva_RemoveNotification = 0x2181B3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRNotifications_TypeDefinitionIndex = 40796u;
#pragma pack(push, 1)
class CVRNotifications : public ::Il2CppObject {
public:
    ::ZenFulcrum::VR::OpenVRBinding::IVRNotifications FnTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2181B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRNOTIFICATIONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRNOTIFICATIONS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateNotification = ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError (*)(void*, ::System::UInt64, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_CreateNotification { static constexpr ::std::uintptr_t rva = 0x2181B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNotification"; using Fn = Fn_CreateNotification; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError CreateNotification(::System::UInt64 a1, ::System::UInt64 a2, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType a3, ::System::String* a4, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle a5, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t* a6, ::System::UInt32* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRNOTIFICATIONS_CREATENOTIFICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError (*)(void*, ::System::UInt64, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRNOTIFICATIONS_CREATENOTIFICATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_RemoveNotification = ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveNotification { static constexpr ::std::uintptr_t rva = 0x2181B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNotification"; using Fn = Fn_RemoveNotification; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError RemoveNotification(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRNOTIFICATIONS_REMOVENOTIFICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRNOTIFICATIONS_REMOVENOTIFICATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRNotifications) == 0x20, "CVRNotifications size mismatch");
static_assert(offsetof(CVRNotifications, FnTable) == 0x10, "CVRNotifications.FnTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
