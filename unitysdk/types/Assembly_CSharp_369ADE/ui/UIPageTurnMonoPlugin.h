#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIPAGETURNMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF88D9A0)

namespace RPG::Client {
namespace offsets {
struct UIPageTurnMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74252u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BookPanel = 0x30u;
    static constexpr ::std::size_t kField_ClippingPlane = 0x38u;
    static constexpr ::std::size_t kField_Shadow = 0x40u;
    static constexpr ::std::size_t kField_LeftPageShadow = 0x48u;
    static constexpr ::std::size_t kField_RightPageShadow = 0x50u;
    static constexpr ::std::size_t kField_ShadowLTR = 0x58u;
    static constexpr ::std::size_t kField_LeftPageTransform = 0x60u;
    static constexpr ::std::size_t kField_RightPageTransform = 0x68u;
    static constexpr ::std::size_t kField_dynamicShadowWidth = 0x70u;
    static constexpr ::std::size_t kField_interactable = 0x74u;
    static constexpr ::std::size_t kField_enableShadowEffect = 0x75u;
    static constexpr ::std::size_t kField_hasTransparentPages = 0x76u;
    static constexpr ::std::size_t kField_currentPaper = 0x78u;
    static constexpr ::std::size_t kField_papers = 0x80u;
    static constexpr ::std::size_t kField_OnFlip = 0x88u;
    static constexpr ::std::size_t kField_OnFlipPrevious = 0x90u;
    static constexpr ::std::size_t kField_OnFlipNext = 0x98u;
    static constexpr ::std::size_t kField_StartFlippingPaper = 0xA0u;
    static constexpr ::std::size_t kField_endFlippingPaper = 0xA4u;
    static constexpr ::std::size_t kField_pages = 0xA8u;
    static constexpr ::std::size_t kField_usedIndices = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF88D9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPageTurnMonoPlugin_TypeDefinitionIndex = 74252u;
#pragma pack(push, 1)
class UIPageTurnMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::RectTransform* BookPanel; // 0x30
    ::UnityEngine::UI::Image* ClippingPlane; // 0x38
    ::UnityEngine::UI::Image* Shadow; // 0x40
    ::UnityEngine::UI::Image* LeftPageShadow; // 0x48
    ::UnityEngine::UI::Image* RightPageShadow; // 0x50
    ::UnityEngine::UI::Image* ShadowLTR; // 0x58
    ::UnityEngine::RectTransform* LeftPageTransform; // 0x60
    ::UnityEngine::RectTransform* RightPageTransform; // 0x68
    ::System::Int32 dynamicShadowWidth; // 0x70
    ::System::Boolean interactable; // 0x74
    ::System::Boolean enableShadowEffect; // 0x75
    ::System::Boolean hasTransparentPages; // 0x76
    ::std::uint8_t _pad_0x77[0x1];
    ::System::Int32 currentPaper; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppArray<::RPG::Client::Paper*>* papers; // 0x80
    ::UnityEngine::Events::UnityEvent* OnFlip; // 0x88
    ::UnityEngine::Events::UnityEvent* OnFlipPrevious; // 0x90
    ::UnityEngine::Events::UnityEvent* OnFlipNext; // 0x98
    ::System::Int32 StartFlippingPaper; // 0xA0
    ::System::Int32 endFlippingPaper; // 0xA4
    ::Il2CppArray<::UnityEngine::GameObject*>* pages; // 0xA8
    ::Il2CppArray<::System::Int32>* usedIndices; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF88D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPageTurnMonoPlugin) == 0xB8, "UIPageTurnMonoPlugin size mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, BookPanel) == 0x30, "UIPageTurnMonoPlugin.BookPanel offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, ClippingPlane) == 0x38, "UIPageTurnMonoPlugin.ClippingPlane offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, Shadow) == 0x40, "UIPageTurnMonoPlugin.Shadow offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, LeftPageShadow) == 0x48, "UIPageTurnMonoPlugin.LeftPageShadow offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, RightPageShadow) == 0x50, "UIPageTurnMonoPlugin.RightPageShadow offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, ShadowLTR) == 0x58, "UIPageTurnMonoPlugin.ShadowLTR offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, LeftPageTransform) == 0x60, "UIPageTurnMonoPlugin.LeftPageTransform offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, RightPageTransform) == 0x68, "UIPageTurnMonoPlugin.RightPageTransform offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, dynamicShadowWidth) == 0x70, "UIPageTurnMonoPlugin.dynamicShadowWidth offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, interactable) == 0x74, "UIPageTurnMonoPlugin.interactable offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, enableShadowEffect) == 0x75, "UIPageTurnMonoPlugin.enableShadowEffect offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, hasTransparentPages) == 0x76, "UIPageTurnMonoPlugin.hasTransparentPages offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, currentPaper) == 0x78, "UIPageTurnMonoPlugin.currentPaper offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, papers) == 0x80, "UIPageTurnMonoPlugin.papers offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, OnFlip) == 0x88, "UIPageTurnMonoPlugin.OnFlip offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, OnFlipPrevious) == 0x90, "UIPageTurnMonoPlugin.OnFlipPrevious offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, OnFlipNext) == 0x98, "UIPageTurnMonoPlugin.OnFlipNext offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, StartFlippingPaper) == 0xA0, "UIPageTurnMonoPlugin.StartFlippingPaper offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, endFlippingPaper) == 0xA4, "UIPageTurnMonoPlugin.endFlippingPaper offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, pages) == 0xA8, "UIPageTurnMonoPlugin.pages offset mismatch");
static_assert(offsetof(UIPageTurnMonoPlugin, usedIndices) == 0xB0, "UIPageTurnMonoPlugin.usedIndices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
