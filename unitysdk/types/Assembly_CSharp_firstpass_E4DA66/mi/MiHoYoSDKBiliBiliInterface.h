#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_CTOR_OFFSET UNITYSDK_OFFSET(0xB965680)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_CCTOR_OFFSET UNITYSDK_OFFSET(0xB965690)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKINIT_OFFSET UNITYSDK_OFFSET(0xB964CF0)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKUNINIT_OFFSET UNITYSDK_OFFSET(0xB964DC0)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKLOGIN_OFFSET UNITYSDK_OFFSET(0xB964E40)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKPAY_OFFSET UNITYSDK_OFFSET(0xB964ED0)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKSTARTHEARTBEAT_OFFSET UNITYSDK_OFFSET(0xB964F80)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKLOGOUT_OFFSET UNITYSDK_OFFSET(0xB965010)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_ENUMWINDOWS_OFFSET UNITYSDK_OFFSET(0xB965090)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_GETPARENT_OFFSET UNITYSDK_OFFSET(0xB965160)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_GETWINDOWTHREADPROCESSID_OFFSET UNITYSDK_OFFSET(0xB965230)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SETLASTERROR_OFFSET UNITYSDK_OFFSET(0xB9652C0)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_ISWINDOWVISIBLE_OFFSET UNITYSDK_OFFSET(0xB965340)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_GETPROCESSWND_OFFSET UNITYSDK_OFFSET(0xB9653C0)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_WINDOWPROCCESS_OFFSET UNITYSDK_OFFSET(0xB9649B0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKBiliBiliInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48169u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ptrWnd = 0x154B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB965680u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB965690u;
    static constexpr ::std::uintptr_t kRva_SDKInit = 0xB964CF0u;
    static constexpr ::std::uintptr_t kRva_SDKUnInit = 0xB964DC0u;
    static constexpr ::std::uintptr_t kRva_SDKLogin = 0xB964E40u;
    static constexpr ::std::uintptr_t kRva_SDKPay = 0xB964ED0u;
    static constexpr ::std::uintptr_t kRva_SDKStartHeartbeat = 0xB964F80u;
    static constexpr ::std::uintptr_t kRva_SDKLogout = 0xB965010u;
    static constexpr ::std::uintptr_t kRva_EnumWindows = 0xB965090u;
    static constexpr ::std::uintptr_t kRva_GetParent = 0xB965160u;
    static constexpr ::std::uintptr_t kRva_GetWindowThreadProcessId = 0xB965230u;
    static constexpr ::std::uintptr_t kRva_SetLastError_ = 0xB9652C0u;
    static constexpr ::std::uintptr_t kRva_IsWindowVisible = 0xB965340u;
    static constexpr ::std::uintptr_t kRva_GetProcessWnd = 0xB9653C0u;
    static constexpr ::std::uintptr_t kRva_WindowProccess = 0xB9649B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKBiliBiliInterface_TypeDefinitionIndex = 48169u;
#pragma pack(push, 1)
class MiHoYoSDKBiliBiliInterface : public ::Il2CppObject {
public:
    using WNDENUMPROC = ::MiHoYo::SDK::MiHoYoSDKBiliBiliInterface__WNDENUMPROC;
    using u_u_O = ::MiHoYo::SDK::MiHoYoSDKBiliBiliInterface__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IntPtr* StaticGet_ptrWnd() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKBiliBiliInterface_TypeDefinitionIndex, 0x154B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB965680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB965690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SDKInit = ::System::Int32 (*)(::System::String*, ::System::IntPtr, ::System::Boolean, ::System::Boolean, ::MiHoYo::SDK::BiliBiliDelegate__InitCallback*, const ::MethodInfo*);
    struct Hook_SDKInit { static constexpr ::std::uintptr_t rva = 0xB964CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKInit"; using Fn = Fn_SDKInit; };
    static ::System::Int32 SDKInit(::System::String* a1, ::System::IntPtr a2, ::System::Boolean a3, ::System::Boolean a4, ::MiHoYo::SDK::BiliBiliDelegate__InitCallback* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::IntPtr, ::System::Boolean, ::System::Boolean, ::MiHoYo::SDK::BiliBiliDelegate__InitCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKINIT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SDKUnInit = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_SDKUnInit { static constexpr ::std::uintptr_t rva = 0xB964DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKUnInit"; using Fn = Fn_SDKUnInit; };
    static ::System::Int32 SDKUnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKUNINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKUNINIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SDKLogin = ::System::Int32 (*)(::MiHoYo::SDK::BiliBiliDelegate__LoginCallback*, const ::MethodInfo*);
    struct Hook_SDKLogin { static constexpr ::std::uintptr_t rva = 0xB964E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKLogin"; using Fn = Fn_SDKLogin; };
    static ::System::Int32 SDKLogin(::MiHoYo::SDK::BiliBiliDelegate__LoginCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKLOGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::MiHoYo::SDK::BiliBiliDelegate__LoginCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKLOGIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SDKPay = ::System::Int32 (*)(::System::String*, ::MiHoYo::SDK::BiliBiliDelegate__PayCallback*, const ::MethodInfo*);
    struct Hook_SDKPay { static constexpr ::std::uintptr_t rva = 0xB964ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKPay"; using Fn = Fn_SDKPay; };
    static ::System::Int32 SDKPay(::System::String* a1, ::MiHoYo::SDK::BiliBiliDelegate__PayCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKPAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::MiHoYo::SDK::BiliBiliDelegate__PayCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKPAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SDKStartHeartbeat = ::System::Int32 (*)(::MiHoYo::SDK::BiliBiliDelegate__AntiAddictionCallback*, const ::MethodInfo*);
    struct Hook_SDKStartHeartbeat { static constexpr ::std::uintptr_t rva = 0xB964F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKStartHeartbeat"; using Fn = Fn_SDKStartHeartbeat; };
    static ::System::Int32 SDKStartHeartbeat(::MiHoYo::SDK::BiliBiliDelegate__AntiAddictionCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKSTARTHEARTBEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::MiHoYo::SDK::BiliBiliDelegate__AntiAddictionCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKSTARTHEARTBEAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SDKLogout = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_SDKLogout { static constexpr ::std::uintptr_t rva = 0xB965010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKLogout"; using Fn = Fn_SDKLogout; };
    static ::System::Int32 SDKLogout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKLOGOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKLOGOUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EnumWindows = ::System::Boolean (*)(::MiHoYo::SDK::MiHoYoSDKBiliBiliInterface__WNDENUMPROC*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EnumWindows { static constexpr ::std::uintptr_t rva = 0xB965090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumWindows"; using Fn = Fn_EnumWindows; };
    static ::System::Boolean EnumWindows(::MiHoYo::SDK::MiHoYoSDKBiliBiliInterface__WNDENUMPROC* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_ENUMWINDOWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::MiHoYoSDKBiliBiliInterface__WNDENUMPROC*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_ENUMWINDOWS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetParent = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetParent { static constexpr ::std::uintptr_t rva = 0xB965160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParent"; using Fn = Fn_GetParent; };
    static ::System::IntPtr GetParent(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_GETPARENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_GETPARENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWindowThreadProcessId = ::System::UInt32 (*)(::System::IntPtr, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetWindowThreadProcessId { static constexpr ::std::uintptr_t rva = 0xB965230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWindowThreadProcessId"; using Fn = Fn_GetWindowThreadProcessId; };
    static ::System::UInt32 GetWindowThreadProcessId(::System::IntPtr a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_GETWINDOWTHREADPROCESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_GETWINDOWTHREADPROCESSID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetLastError_ = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetLastError_ { static constexpr ::std::uintptr_t rva = 0xB9652C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLastError"; using Fn = Fn_SetLastError_; };
    static ::System::Void SetLastError_(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SETLASTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SETLASTERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWindowVisible = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_IsWindowVisible { static constexpr ::std::uintptr_t rva = 0xB965340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWindowVisible"; using Fn = Fn_IsWindowVisible; };
    static ::System::Boolean IsWindowVisible(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_ISWINDOWVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_ISWINDOWVISIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetProcessWnd = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_GetProcessWnd { static constexpr ::std::uintptr_t rva = 0xB9653C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessWnd"; using Fn = Fn_GetProcessWnd; };
    static ::System::IntPtr GetProcessWnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_GETPROCESSWND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_GETPROCESSWND_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_WindowProccess = ::System::Boolean (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WindowProccess { static constexpr ::std::uintptr_t rva = 0xB9649B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WindowProccess"; using Fn = Fn_WindowProccess; };
    static ::System::Boolean WindowProccess(::System::IntPtr a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_WINDOWPROCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_WINDOWPROCCESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKBiliBiliInterface) == 0x10, "MiHoYoSDKBiliBiliInterface size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
