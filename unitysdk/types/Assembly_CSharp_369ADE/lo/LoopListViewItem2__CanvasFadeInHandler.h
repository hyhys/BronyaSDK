#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0xFEBBC30)
#define SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_INIT_OFFSET UNITYSDK_OFFSET(0xFEBBC40)
#define SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_GET_ANIMATIONFADEVALID_OFFSET UNITYSDK_OFFSET(0xFEBD3F0)
#define SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xFEBC070)
#define SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_TICKFADEIN_OFFSET UNITYSDK_OFFSET(0xFEBB990)
#define SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xFEBC3B0)
#define SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_HIDE_OFFSET UNITYSDK_OFFSET(0xFEBBD30)
#define SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_SHOW_OFFSET UNITYSDK_OFFSET(0xFEBD460)
#define SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_CLEAR_OFFSET UNITYSDK_OFFSET(0xFEBC190)
#define SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_DESTROY_OFFSET UNITYSDK_OFFSET(0xFEBD350)

namespace SuperScrollView {
namespace offsets {
struct LoopListViewItem2__CanvasFadeInHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49549u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__animation = 0x10u;
    static constexpr ::std::size_t kField__animClip = 0x18u;
    static constexpr ::std::size_t kField__canvasGroup = 0x20u;
    static constexpr ::std::size_t kField_inAnim = 0x28u;
    static constexpr ::std::size_t kField__fadeInLength = 0x2Cu;
    static constexpr ::std::size_t kField__fadeInEndStamp = 0x30u;
    static constexpr ::std::size_t kField__fadeInBeginStamp = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEBBC30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFEBBC40u;
    static constexpr ::std::uintptr_t kRva_get_animationFadeValid = 0xFEBD3F0u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xFEBC070u;
    static constexpr ::std::uintptr_t kRva_TickFadeIn = 0xFEBB990u;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xFEBC3B0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xFEBBD30u;
    static constexpr ::std::uintptr_t kRva_Show = 0xFEBD460u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFEBC190u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xFEBD350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopListViewItem2__CanvasFadeInHandler_TypeDefinitionIndex = 49549u;
#pragma pack(push, 1)
class LoopListViewItem2__CanvasFadeInHandler : public ::Il2CppObject {
public:
    ::UnityEngine::Animation* _animation; // 0x10
    ::UnityEngine::AnimationClip* _animClip; // 0x18
    ::UnityEngine::CanvasGroup* _canvasGroup; // 0x20
    ::System::Boolean inAnim; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single _fadeInLength; // 0x2C
    ::System::Single _fadeInEndStamp; // 0x30
    ::System::Single _fadeInBeginStamp; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEBBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFEBBC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::CanvasGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_animationFadeValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_animationFadeValid { static constexpr ::std::uintptr_t rva = 0xFEBD3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_animationFadeValid"; using Fn = Fn_get_animationFadeValid; };
    ::System::Boolean get_animationFadeValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_GET_ANIMATIONFADEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_GET_ANIMATIONFADEVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::AnimationClip*, ::UnityEngine::Animation*, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xFEBC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(::System::Single a1, ::System::Single a2, ::UnityEngine::AnimationClip* a3, ::UnityEngine::Animation* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::AnimationClip*, ::UnityEngine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_PLAYFADEIN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TickFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickFadeIn { static constexpr ::std::uintptr_t rva = 0xFEBB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickFadeIn"; using Fn = Fn_TickFadeIn; };
    ::System::Void TickFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_TICKFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_TICKFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xFEBC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xFEBBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xFEBD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFEBC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xFEBD350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEWITEM2_CANVASFADEINHANDLER_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopListViewItem2__CanvasFadeInHandler) == 0x38, "LoopListViewItem2__CanvasFadeInHandler size mismatch");
static_assert(offsetof(LoopListViewItem2__CanvasFadeInHandler, _animation) == 0x10, "LoopListViewItem2__CanvasFadeInHandler._animation offset mismatch");
static_assert(offsetof(LoopListViewItem2__CanvasFadeInHandler, _animClip) == 0x18, "LoopListViewItem2__CanvasFadeInHandler._animClip offset mismatch");
static_assert(offsetof(LoopListViewItem2__CanvasFadeInHandler, _canvasGroup) == 0x20, "LoopListViewItem2__CanvasFadeInHandler._canvasGroup offset mismatch");
static_assert(offsetof(LoopListViewItem2__CanvasFadeInHandler, inAnim) == 0x28, "LoopListViewItem2__CanvasFadeInHandler.inAnim offset mismatch");
static_assert(offsetof(LoopListViewItem2__CanvasFadeInHandler, _fadeInLength) == 0x2C, "LoopListViewItem2__CanvasFadeInHandler._fadeInLength offset mismatch");
static_assert(offsetof(LoopListViewItem2__CanvasFadeInHandler, _fadeInEndStamp) == 0x30, "LoopListViewItem2__CanvasFadeInHandler._fadeInEndStamp offset mismatch");
static_assert(offsetof(LoopListViewItem2__CanvasFadeInHandler, _fadeInBeginStamp) == 0x34, "LoopListViewItem2__CanvasFadeInHandler._fadeInBeginStamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
