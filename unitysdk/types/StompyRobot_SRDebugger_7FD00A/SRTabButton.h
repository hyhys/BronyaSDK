#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_CONTROLS_SRTABBUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0A3D0)
#define SRDEBUGGER_UI_CONTROLS_SRTABBUTTON_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x20F0A2B0)
#define SRDEBUGGER_UI_CONTROLS_SRTABBUTTON_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x20F0A2D0)
#define SRDEBUGGER_UI_CONTROLS_SRTABBUTTON_GET_CACHERECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x20F0A300)

namespace SRDebugger::UI::Controls {
namespace offsets {
struct SRTabButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39628u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActiveToggle = 0x48u;
    static constexpr ::std::size_t kField_Button = 0x50u;
    static constexpr ::std::size_t kField_ExtraContentContainer = 0x58u;
    static constexpr ::std::size_t kField_IconStyleComponent = 0x60u;
    static constexpr ::std::size_t kField_TitleText = 0x68u;
    static constexpr ::std::size_t kField_m_CacheRectTransform = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0A3D0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0x20F0A2B0u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0x20F0A2D0u;
    static constexpr ::std::uintptr_t kRva_get_CacheRectTransform = 0x20F0A300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRTabButton_TypeDefinitionIndex = 39628u;
#pragma pack(push, 1)
class SRTabButton : public ::SRF::SRMonoBehaviourEx {
public:
    ::UnityEngine::Behaviour* ActiveToggle; // 0x48
    ::UnityEngine::UI::Button* Button; // 0x50
    ::UnityEngine::RectTransform* ExtraContentContainer; // 0x58
    ::SRF::UI::StyleComponent* IconStyleComponent; // 0x60
    ::UnityEngine::UI::Text* TitleText; // 0x68
    ::UnityEngine::RectTransform* m_CacheRectTransform; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_SRTABBUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_SRTABBUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0x20F0A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_SRTABBUTTON_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_SRTABBUTTON_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0x20F0A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_SRTABBUTTON_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_SRTABBUTTON_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheRectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheRectTransform { static constexpr ::std::uintptr_t rva = 0x20F0A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CacheRectTransform"; using Fn = Fn_get_CacheRectTransform; };
    ::UnityEngine::RectTransform* get_CacheRectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_SRTABBUTTON_GET_CACHERECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_SRTABBUTTON_GET_CACHERECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRTabButton) == 0x78, "SRTabButton size mismatch");
static_assert(offsetof(SRTabButton, ActiveToggle) == 0x48, "SRTabButton.ActiveToggle offset mismatch");
static_assert(offsetof(SRTabButton, Button) == 0x50, "SRTabButton.Button offset mismatch");
static_assert(offsetof(SRTabButton, ExtraContentContainer) == 0x58, "SRTabButton.ExtraContentContainer offset mismatch");
static_assert(offsetof(SRTabButton, IconStyleComponent) == 0x60, "SRTabButton.IconStyleComponent offset mismatch");
static_assert(offsetof(SRTabButton, TitleText) == 0x68, "SRTabButton.TitleText offset mismatch");
static_assert(offsetof(SRTabButton, m_CacheRectTransform) == 0x70, "SRTabButton.m_CacheRectTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls
