#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MOUSEINPUTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xECD0640)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_CCTOR_OFFSET UNITYSDK_OFFSET(0xECD18B0)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xECD0480)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_FORCESHOWCURSOR_OFFSET UNITYSDK_OFFSET(0xECD0980)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_FORCESHOWCURSORBYSDKUI_OFFSET UNITYSDK_OFFSET(0xECD0BA0)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_CLOSEFORCESHOWCURSOR_OFFSET UNITYSDK_OFFSET(0xECD0D90)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_OVERRIDECURSORLOCKMODEONHIDE_OFFSET UNITYSDK_OFFSET(0xECD0DD0)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_RESETCURSORLOCKMODEONHIDE_OFFSET UNITYSDK_OFFSET(0xECD0E30)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_SHOWCURSOR_OFFSET UNITYSDK_OFFSET(0xECD0E80)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_HIDECURSOR_OFFSET UNITYSDK_OFFSET(0xECD1030)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_SETCURSORSPRITE_OFFSET UNITYSDK_OFFSET(0xECD0650)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_SETLOCKSTATE_OFFSET UNITYSDK_OFFSET(0xECD12F0)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_SETMOUSESCREENPOSITION_OFFSET UNITYSDK_OFFSET(0xECD1370)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_SHOWCURSOR_OFFSET_2 UNITYSDK_OFFSET(0xECD0B40)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_GETMOUSEICONSHAREDASSET_OFFSET UNITYSDK_OFFSET(0xECD1280)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_GET_USECURSORMODE_OFFSET UNITYSDK_OFFSET(0xECD1760)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_SETCURSORPOS_OFFSET UNITYSDK_OFFSET(0xECD16D0)
#define RPG_CLIENT_MOUSEINPUTCONTROLLER_GETCURSORPOS_OFFSET UNITYSDK_OFFSET(0xECD1650)

namespace RPG::Client {
namespace offsets {
struct MouseInputController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63874u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MouseOperatingActionName = 0x10u;
    static constexpr ::std::size_t kField_m_UseCursorMode = 0x18u;
    static constexpr ::std::size_t kField_m_ForceShowCursor = 0x19u;
    static constexpr ::std::size_t kField_m_OverrideCursorLockMode = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_m_MouseIconSharedAsset = 0xCE30u;
    static constexpr ::std::uint32_t kStatic_m_Mouse64IconSharedAsset = 0xCE38u;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0xCE40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECD0640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xECD18B0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xECD0480u;
    static constexpr ::std::uintptr_t kRva_ForceShowCursor = 0xECD0980u;
    static constexpr ::std::uintptr_t kRva_ForceShowCursorBySDKUI = 0xECD0BA0u;
    static constexpr ::std::uintptr_t kRva_CloseForceShowCursor = 0xECD0D90u;
    static constexpr ::std::uintptr_t kRva_OverrideCursorLockModeOnHide = 0xECD0DD0u;
    static constexpr ::std::uintptr_t kRva_ResetCursorLockModeOnHide = 0xECD0E30u;
    static constexpr ::std::uintptr_t kRva_ShowCursor = 0xECD0E80u;
    static constexpr ::std::uintptr_t kRva_HideCursor = 0xECD1030u;
    static constexpr ::std::uintptr_t kRva_SetCursorSprite = 0xECD0650u;
    static constexpr ::std::uintptr_t kRva_SetLockState = 0xECD12F0u;
    static constexpr ::std::uintptr_t kRva_SetMouseScreenPosition = 0xECD1370u;
    static constexpr ::std::uintptr_t kRva_m_ShowCursor = 0xECD0B40u;
    static constexpr ::std::uintptr_t kRva_m_GetMouseIconSharedAsset = 0xECD1280u;
    static constexpr ::std::uintptr_t kRva_get_UseCursorMode = 0xECD1760u;
    static constexpr ::std::uintptr_t kRva_m_SetCursorPos = 0xECD16D0u;
    static constexpr ::std::uintptr_t kRva_m_GetCursorPos = 0xECD1650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MouseInputController_TypeDefinitionIndex = 63874u;
#pragma pack(push, 1)
class MouseInputController : public ::Il2CppObject {
public:
    using m_POINT = ::RPG::Client::MouseInputController__m_POINT;
    ::System::String* m_MouseOperatingActionName; // 0x10
    ::System::Boolean m_UseCursorMode; // 0x18
    ::System::Boolean m_ForceShowCursor; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::std::uint8_t m_OverrideCursorLockMode[0x8]; // 0x1C (opaque: System.Nullable<UnityEngine.CursorLockMode>)
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_MouseIconSharedAsset() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MouseInputController_TypeDefinitionIndex, 0xCE30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_Mouse64IconSharedAsset() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MouseInputController_TypeDefinitionIndex, 0xCE38u));
    }
    [[nodiscard]] static ::RPG::Client::MouseInputController** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::RPG::Client::MouseInputController**>(::Il2CppClass::GetStaticFieldFromIndex(MouseInputController_TypeDefinitionIndex, 0xCE40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECD0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xECD18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::MouseInputController* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xECD0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::MouseInputController* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MouseInputController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ForceShowCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceShowCursor { static constexpr ::std::uintptr_t rva = 0xECD0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceShowCursor"; using Fn = Fn_ForceShowCursor; };
    ::System::Void ForceShowCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_FORCESHOWCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_FORCESHOWCURSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceShowCursorBySDKUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceShowCursorBySDKUI { static constexpr ::std::uintptr_t rva = 0xECD0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceShowCursorBySDKUI"; using Fn = Fn_ForceShowCursorBySDKUI; };
    ::System::Void ForceShowCursorBySDKUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_FORCESHOWCURSORBYSDKUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_FORCESHOWCURSORBYSDKUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseForceShowCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseForceShowCursor { static constexpr ::std::uintptr_t rva = 0xECD0D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseForceShowCursor"; using Fn = Fn_CloseForceShowCursor; };
    ::System::Void CloseForceShowCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_CLOSEFORCESHOWCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_CLOSEFORCESHOWCURSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideCursorLockModeOnHide = ::System::Void (*)(void*, ::UnityEngine::CursorLockMode, const ::MethodInfo*);
    struct Hook_OverrideCursorLockModeOnHide { static constexpr ::std::uintptr_t rva = 0xECD0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideCursorLockModeOnHide"; using Fn = Fn_OverrideCursorLockModeOnHide; };
    ::System::Void OverrideCursorLockModeOnHide(::UnityEngine::CursorLockMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_OVERRIDECURSORLOCKMODEONHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CursorLockMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_OVERRIDECURSORLOCKMODEONHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetCursorLockModeOnHide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCursorLockModeOnHide { static constexpr ::std::uintptr_t rva = 0xECD0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCursorLockModeOnHide"; using Fn = Fn_ResetCursorLockModeOnHide; };
    ::System::Void ResetCursorLockModeOnHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_RESETCURSORLOCKMODEONHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_RESETCURSORLOCKMODEONHIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowCursor { static constexpr ::std::uintptr_t rva = 0xECD0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCursor"; using Fn = Fn_ShowCursor; };
    ::System::Void ShowCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_SHOWCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_SHOWCURSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideCursor { static constexpr ::std::uintptr_t rva = 0xECD1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideCursor"; using Fn = Fn_HideCursor; };
    ::System::Void HideCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_HIDECURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_HIDECURSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCursorSprite = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCursorSprite { static constexpr ::std::uintptr_t rva = 0xECD0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCursorSprite"; using Fn = Fn_SetCursorSprite; };
    ::System::Void SetCursorSprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_SETCURSORSPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_SETCURSORSPRITE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLockState = ::System::Void (*)(void*, ::UnityEngine::CursorLockMode, const ::MethodInfo*);
    struct Hook_SetLockState { static constexpr ::std::uintptr_t rva = 0xECD12F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLockState"; using Fn = Fn_SetLockState; };
    ::System::Void SetLockState(::UnityEngine::CursorLockMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_SETLOCKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CursorLockMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_SETLOCKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMouseScreenPosition = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMouseScreenPosition { static constexpr ::std::uintptr_t rva = 0xECD1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMouseScreenPosition"; using Fn = Fn_SetMouseScreenPosition; };
    ::System::Void SetMouseScreenPosition(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_SETMOUSESCREENPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_SETMOUSESCREENPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowCursor { static constexpr ::std::uintptr_t rva = 0xECD0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowCursor"; using Fn = Fn_m_ShowCursor; };
    ::System::Void m_ShowCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_SHOWCURSOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_SHOWCURSOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMouseIconSharedAsset = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMouseIconSharedAsset { static constexpr ::std::uintptr_t rva = 0xECD1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMouseIconSharedAsset"; using Fn = Fn_m_GetMouseIconSharedAsset; };
    ::Il2CppObject* m_GetMouseIconSharedAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_GETMOUSEICONSHAREDASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_GETMOUSEICONSHAREDASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseCursorMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCursorMode { static constexpr ::std::uintptr_t rva = 0xECD1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCursorMode"; using Fn = Fn_get_UseCursorMode; };
    ::System::Boolean get_UseCursorMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_GET_USECURSORMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_GET_USECURSORMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCursorPos = ::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetCursorPos { static constexpr ::std::uintptr_t rva = 0xECD16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCursorPos"; using Fn = Fn_m_SetCursorPos; };
    static ::System::Boolean m_SetCursorPos(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_SETCURSORPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_SETCURSORPOS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetCursorPos = ::System::Boolean (*)(::RPG::Client::MouseInputController__m_POINT*, const ::MethodInfo*);
    struct Hook_m_GetCursorPos { static constexpr ::std::uintptr_t rva = 0xECD1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCursorPos"; using Fn = Fn_m_GetCursorPos; };
    static ::System::Boolean m_GetCursorPos(::RPG::Client::MouseInputController__m_POINT* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOUSEINPUTCONTROLLER_GETCURSORPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MouseInputController__m_POINT*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOUSEINPUTCONTROLLER_GETCURSORPOS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MouseInputController) == 0x28, "MouseInputController size mismatch");
static_assert(offsetof(MouseInputController, m_MouseOperatingActionName) == 0x10, "MouseInputController.m_MouseOperatingActionName offset mismatch");
static_assert(offsetof(MouseInputController, m_UseCursorMode) == 0x18, "MouseInputController.m_UseCursorMode offset mismatch");
static_assert(offsetof(MouseInputController, m_ForceShowCursor) == 0x19, "MouseInputController.m_ForceShowCursor offset mismatch");
static_assert(offsetof(MouseInputController, m_OverrideCursorLockMode) == 0x1C, "MouseInputController.m_OverrideCursorLockMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
