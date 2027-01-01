#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xB943700)
#define MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xB903DD0)
#define MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_ONSHOWNATIVEUI_OFFSET UNITYSDK_OFFSET(0xB943740)
#define MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_ONHIDENATIVEUI_OFFSET UNITYSDK_OFFSET(0xB943C30)
#define MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_GETNATIVEUICOUNT_OFFSET UNITYSDK_OFFSET(0xB944220)
#define MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_ISINSTACKTOP_OFFSET UNITYSDK_OFFSET(0xB944240)
#define MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_NOTIFYNATIVEUISHOW_OFFSET UNITYSDK_OFFSET(0xB943BF0)
#define MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_NOTIFYNATIVEUIHIDE_OFFSET UNITYSDK_OFFSET(0xB9441E0)
#define MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_SENDNATIVEUINOTIFICATION_OFFSET UNITYSDK_OFFSET(0xB9443D0)
#define MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_DOLOGGER_OFFSET UNITYSDK_OFFSET(0xB943B20)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKNativeUIStackManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48119u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_lstNativeUI = 0x10u;
    static constexpr ::std::size_t kField_m_nLogIndex = 0x18u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x6A5E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB943700u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0xB903DD0u;
    static constexpr ::std::uintptr_t kRva_OnShowNativeUI = 0xB943740u;
    static constexpr ::std::uintptr_t kRva_OnHideNativeUI = 0xB943C30u;
    static constexpr ::std::uintptr_t kRva_GetNativeUICount = 0xB944220u;
    static constexpr ::std::uintptr_t kRva_IsInStackTop = 0xB944240u;
    static constexpr ::std::uintptr_t kRva_NotifyNativeUIShow = 0xB943BF0u;
    static constexpr ::std::uintptr_t kRva_NotifyNativeUIHide = 0xB9441E0u;
    static constexpr ::std::uintptr_t kRva_SendNativeUINotification = 0xB9443D0u;
    static constexpr ::std::uintptr_t kRva_DoLogger = 0xB943B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKNativeUIStackManager_TypeDefinitionIndex = 48119u;
#pragma pack(push, 1)
class HoYoSDKNativeUIStackManager : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* m_lstNativeUI; // 0x10
    ::System::UInt32 m_nLogIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::HoYoSDKNativeUIStackManager** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoSDKNativeUIStackManager**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKNativeUIStackManager_TypeDefinitionIndex, 0x6A5E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB943700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInstance = ::MiHoYo::SDK::HoYoSDKNativeUIStackManager* (*)(const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0xB903DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::MiHoYo::SDK::HoYoSDKNativeUIStackManager* GetInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoSDKNativeUIStackManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_GETINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnShowNativeUI = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnShowNativeUI { static constexpr ::std::uintptr_t rva = 0xB943740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnShowNativeUI"; using Fn = Fn_OnShowNativeUI; };
    ::System::Void OnShowNativeUI(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_ONSHOWNATIVEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_ONSHOWNATIVEUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnHideNativeUI = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHideNativeUI { static constexpr ::std::uintptr_t rva = 0xB943C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHideNativeUI"; using Fn = Fn_OnHideNativeUI; };
    ::System::Void OnHideNativeUI(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_ONHIDENATIVEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_ONHIDENATIVEUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNativeUICount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNativeUICount { static constexpr ::std::uintptr_t rva = 0xB944220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNativeUICount"; using Fn = Fn_GetNativeUICount; };
    ::System::Int32 GetNativeUICount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_GETNATIVEUICOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_GETNATIVEUICOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInStackTop = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsInStackTop { static constexpr ::std::uintptr_t rva = 0xB944240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInStackTop"; using Fn = Fn_IsInStackTop; };
    ::System::Boolean IsInStackTop(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_ISINSTACKTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_ISINSTACKTOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyNativeUIShow = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyNativeUIShow { static constexpr ::std::uintptr_t rva = 0xB943BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyNativeUIShow"; using Fn = Fn_NotifyNativeUIShow; };
    ::System::Void NotifyNativeUIShow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_NOTIFYNATIVEUISHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_NOTIFYNATIVEUISHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyNativeUIHide = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyNativeUIHide { static constexpr ::std::uintptr_t rva = 0xB9441E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyNativeUIHide"; using Fn = Fn_NotifyNativeUIHide; };
    ::System::Void NotifyNativeUIHide(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_NOTIFYNATIVEUIHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_NOTIFYNATIVEUIHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendNativeUINotification = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendNativeUINotification { static constexpr ::std::uintptr_t rva = 0xB9443D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendNativeUINotification"; using Fn = Fn_SendNativeUINotification; };
    ::System::Void SendNativeUINotification(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_SENDNATIVEUINOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_SENDNATIVEUINOTIFICATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoLogger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DoLogger { static constexpr ::std::uintptr_t rva = 0xB943B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoLogger"; using Fn = Fn_DoLogger; };
    ::System::Void DoLogger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_DOLOGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNATIVEUISTACKMANAGER_DOLOGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKNativeUIStackManager) == 0x20, "HoYoSDKNativeUIStackManager size mismatch");
static_assert(offsetof(HoYoSDKNativeUIStackManager, m_lstNativeUI) == 0x10, "HoYoSDKNativeUIStackManager.m_lstNativeUI offset mismatch");
static_assert(offsetof(HoYoSDKNativeUIStackManager, m_nLogIndex) == 0x18, "HoYoSDKNativeUIStackManager.m_nLogIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
