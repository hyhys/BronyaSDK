#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS_M_CREATENOTIFICATION_CTOR_OFFSET UNITYSDK_OFFSET(0x218262A0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS_M_CREATENOTIFICATION_INVOKE_OFFSET UNITYSDK_OFFSET(0x21826310)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS_M_CREATENOTIFICATION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x21826360)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS_M_CREATENOTIFICATION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x21826490)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRNotifications__m_CreateNotification_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40748u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x218262A0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x21826310u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x21826360u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x21826490u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRNotifications__m_CreateNotification_TypeDefinitionIndex = 40748u;
#pragma pack(push, 1)
class IVRNotifications__m_CreateNotification : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x218262A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS_M_CREATENOTIFICATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS_M_CREATENOTIFICATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError (*)(void*, ::System::UInt64, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x21826310u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError Invoke(::System::UInt64 a1, ::System::UInt64 a2, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType a3, ::System::String* a4, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle a5, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t* a6, ::System::UInt32* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS_M_CREATENOTIFICATION_INVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError (*)(void*, ::System::UInt64, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS_M_CREATENOTIFICATION_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError CallVirtual_Invoke(::System::UInt64 a1, ::System::UInt64 a2, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType a3, ::System::String* a4, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle a5, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t* a6, ::System::UInt32* a7) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::System::UInt64, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t*, ::System::UInt32*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x21826360u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::System::UInt64 a1, ::System::UInt64 a2, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType a3, ::System::String* a4, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle a5, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t* a6, ::System::UInt32* a7, ::System::AsyncCallback* a8, ::Il2CppObject* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS_M_CREATENOTIFICATION_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::UInt64, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t*, ::System::UInt32*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS_M_CREATENOTIFICATION_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::System::UInt64 a1, ::System::UInt64 a2, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType a3, ::System::String* a4, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle a5, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t* a6, ::System::UInt32* a7, ::System::AsyncCallback* a8, ::Il2CppObject* a9) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    }
    using Fn_EndInvoke = ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t*, ::System::UInt32*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x21826490u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError EndInvoke(::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t* a1, ::System::UInt32* a2, ::System::IAsyncResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS_M_CREATENOTIFICATION_ENDINVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t*, ::System::UInt32*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS_M_CREATENOTIFICATION_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError CallVirtual_EndInvoke(::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t* a1, ::System::UInt32* a2, ::System::IAsyncResult* a3) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRNotifications__m_CreateNotification) == 0x70, "IVRNotifications__m_CreateNotification size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
