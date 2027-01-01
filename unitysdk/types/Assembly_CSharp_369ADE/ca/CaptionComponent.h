#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CAPTIONCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD7240)
#define RPG_CLIENT_CAPTIONCOMPONENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xDBD64B0)
#define RPG_CLIENT_CAPTIONCOMPONENT_TICKCAPTION_OFFSET UNITYSDK_OFFSET(0xDBD6500)
#define RPG_CLIENT_CAPTIONCOMPONENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDBD7070)
#define RPG_CLIENT_CAPTIONCOMPONENT_SHOWCAPTION_OFFSET UNITYSDK_OFFSET(0xDBD6F00)
#define RPG_CLIENT_CAPTIONCOMPONENT_CLOSECAPTION_OFFSET UNITYSDK_OFFSET(0xDBD6FB0)
#define RPG_CLIENT_CAPTIONCOMPONENT_SETCAPTIONALPHA_OFFSET UNITYSDK_OFFSET(0xDBD7000)
#define RPG_CLIENT_CAPTIONCOMPONENT_SETCAPTIONPARAM_OFFSET UNITYSDK_OFFSET(0xDBD70C0)
#define RPG_CLIENT_CAPTIONCOMPONENT_SETCAPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xDBD7110)
#define RPG_CLIENT_CAPTIONCOMPONENT_BIND_OFFSET UNITYSDK_OFFSET(0xDBD7160)
#define RPG_CLIENT_CAPTIONCOMPONENT_REFRESHCAPTION_OFFSET UNITYSDK_OFFSET(0xDBD71D0)
#define RPG_CLIENT_CAPTIONCOMPONENT_GET_MOVIECONTROLLERFORUI_OFFSET UNITYSDK_OFFSET(0xDBD6E80)
#define RPG_CLIENT_CAPTIONCOMPONENT_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xDBD6C90)

namespace RPG::Client {
namespace offsets {
struct CaptionComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75804u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableFadeIn = 0x18u;
    static constexpr ::std::size_t kField_fadeInTime = 0x1Cu;
    static constexpr ::std::size_t kField_m_LastVideoTime = 0x20u;
    static constexpr ::std::size_t kField_m_ActiveCaptionConfig = 0x28u;
    static constexpr ::std::size_t kField_m_ManaVideoPlayer = 0x30u;
    static constexpr ::std::size_t kField_m_VideoCaptionConfig = 0x38u;
    static constexpr ::std::size_t kField_m_TextCaption = 0x40u;
    static constexpr ::std::size_t kField_m_CaptionCanvasGroup = 0x48u;
    static constexpr ::std::size_t kField_m_CaptionRoot = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD7240u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDBD64B0u;
    static constexpr ::std::uintptr_t kRva_TickCaption = 0xDBD6500u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDBD7070u;
    static constexpr ::std::uintptr_t kRva_m_ShowCaption = 0xDBD6F00u;
    static constexpr ::std::uintptr_t kRva_m_CloseCaption = 0xDBD6FB0u;
    static constexpr ::std::uintptr_t kRva_m_SetCaptionAlpha = 0xDBD7000u;
    static constexpr ::std::uintptr_t kRva_SetCaptionParam = 0xDBD70C0u;
    static constexpr ::std::uintptr_t kRva_SetCaptionConfig = 0xDBD7110u;
    static constexpr ::std::uintptr_t kRva_Bind = 0xDBD7160u;
    static constexpr ::std::uintptr_t kRva_RefreshCaption = 0xDBD71D0u;
    static constexpr ::std::uintptr_t kRva_get_u_MovieControllerForUI = 0xDBD6E80u;
    static constexpr ::std::uintptr_t kRva_get_currentState = 0xDBD6C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaptionComponent_TypeDefinitionIndex = 75804u;
#pragma pack(push, 1)
class CaptionComponent : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean enableFadeIn; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single fadeInTime; // 0x1C
    ::System::Single m_LastVideoTime; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::VideoCaption* m_ActiveCaptionConfig; // 0x28
    ::RPG::Client::ManaVideoPlayer* m_ManaVideoPlayer; // 0x30
    ::RPG::GameCore::VideoCaptionConfig* m_VideoCaptionConfig; // 0x38
    ::UnityEngine::UI::Text* m_TextCaption; // 0x40
    ::UnityEngine::CanvasGroup* m_CaptionCanvasGroup; // 0x48
    ::UnityEngine::Transform* m_CaptionRoot; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD7240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAPTIONCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAPTIONCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDBD64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAPTIONCOMPONENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAPTIONCOMPONENT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickCaption = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickCaption { static constexpr ::std::uintptr_t rva = 0xDBD6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickCaption"; using Fn = Fn_TickCaption; };
    ::System::Void TickCaption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAPTIONCOMPONENT_TICKCAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAPTIONCOMPONENT_TICKCAPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDBD7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAPTIONCOMPONENT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAPTIONCOMPONENT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowCaption = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_m_ShowCaption { static constexpr ::std::uintptr_t rva = 0xDBD6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowCaption"; using Fn = Fn_m_ShowCaption; };
    ::System::Void m_ShowCaption(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAPTIONCOMPONENT_SHOWCAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAPTIONCOMPONENT_SHOWCAPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CloseCaption = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CloseCaption { static constexpr ::std::uintptr_t rva = 0xDBD6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CloseCaption"; using Fn = Fn_m_CloseCaption; };
    ::System::Void m_CloseCaption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAPTIONCOMPONENT_CLOSECAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAPTIONCOMPONENT_CLOSECAPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCaptionAlpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetCaptionAlpha { static constexpr ::std::uintptr_t rva = 0xDBD7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCaptionAlpha"; using Fn = Fn_m_SetCaptionAlpha; };
    ::System::Void m_SetCaptionAlpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAPTIONCOMPONENT_SETCAPTIONALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAPTIONCOMPONENT_SETCAPTIONALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCaptionParam = ::System::Void (*)(void*, ::RPG::Client::ManaVideoPlayer*, const ::MethodInfo*);
    struct Hook_SetCaptionParam { static constexpr ::std::uintptr_t rva = 0xDBD70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCaptionParam"; using Fn = Fn_SetCaptionParam; };
    ::System::Void SetCaptionParam(::RPG::Client::ManaVideoPlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAPTIONCOMPONENT_SETCAPTIONPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ManaVideoPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAPTIONCOMPONENT_SETCAPTIONPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCaptionConfig = ::System::Void (*)(void*, ::RPG::GameCore::VideoCaptionConfig*, const ::MethodInfo*);
    struct Hook_SetCaptionConfig { static constexpr ::std::uintptr_t rva = 0xDBD7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCaptionConfig"; using Fn = Fn_SetCaptionConfig; };
    ::System::Void SetCaptionConfig(::RPG::GameCore::VideoCaptionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAPTIONCOMPONENT_SETCAPTIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::VideoCaptionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAPTIONCOMPONENT_SETCAPTIONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::UnityEngine::UI::Text*, ::UnityEngine::CanvasGroup*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0xDBD7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::UnityEngine::UI::Text* a1, ::UnityEngine::CanvasGroup* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAPTIONCOMPONENT_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Text*, ::UnityEngine::CanvasGroup*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAPTIONCOMPONENT_BIND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RefreshCaption = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCaption { static constexpr ::std::uintptr_t rva = 0xDBD71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCaption"; using Fn = Fn_RefreshCaption; };
    ::System::Void RefreshCaption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAPTIONCOMPONENT_REFRESHCAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAPTIONCOMPONENT_REFRESHCAPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MovieControllerForUI = ::CriWare::CriManaMovieControllerForUI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MovieControllerForUI { static constexpr ::std::uintptr_t rva = 0xDBD6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MovieControllerForUI"; using Fn = Fn_get_u_MovieControllerForUI; };
    ::CriWare::CriManaMovieControllerForUI* get_u_MovieControllerForUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAPTIONCOMPONENT_GET_MOVIECONTROLLERFORUI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriManaMovieControllerForUI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAPTIONCOMPONENT_GET_MOVIECONTROLLERFORUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_currentState = ::CriWare::CriMana::Player__Status (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentState { static constexpr ::std::uintptr_t rva = 0xDBD6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentState"; using Fn = Fn_get_currentState; };
    ::CriWare::CriMana::Player__Status get_currentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAPTIONCOMPONENT_GET_CURRENTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriMana::Player__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAPTIONCOMPONENT_GET_CURRENTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaptionComponent) == 0x58, "CaptionComponent size mismatch");
static_assert(offsetof(CaptionComponent, enableFadeIn) == 0x18, "CaptionComponent.enableFadeIn offset mismatch");
static_assert(offsetof(CaptionComponent, fadeInTime) == 0x1C, "CaptionComponent.fadeInTime offset mismatch");
static_assert(offsetof(CaptionComponent, m_LastVideoTime) == 0x20, "CaptionComponent.m_LastVideoTime offset mismatch");
static_assert(offsetof(CaptionComponent, m_ActiveCaptionConfig) == 0x28, "CaptionComponent.m_ActiveCaptionConfig offset mismatch");
static_assert(offsetof(CaptionComponent, m_ManaVideoPlayer) == 0x30, "CaptionComponent.m_ManaVideoPlayer offset mismatch");
static_assert(offsetof(CaptionComponent, m_VideoCaptionConfig) == 0x38, "CaptionComponent.m_VideoCaptionConfig offset mismatch");
static_assert(offsetof(CaptionComponent, m_TextCaption) == 0x40, "CaptionComponent.m_TextCaption offset mismatch");
static_assert(offsetof(CaptionComponent, m_CaptionCanvasGroup) == 0x48, "CaptionComponent.m_CaptionCanvasGroup offset mismatch");
static_assert(offsetof(CaptionComponent, m_CaptionRoot) == 0x50, "CaptionComponent.m_CaptionRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
