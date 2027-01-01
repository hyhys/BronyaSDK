#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x20F2D080)
#define SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_START_OFFSET UNITYSDK_OFFSET(0x20F2CCC0)
#define SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F2CF60)
#define SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_TRIGGER_OFFSET UNITYSDK_OFFSET(0x20F2CF70)
#define SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_ONSCROLLRECTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x20F2CFC0)
#define SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_REFRESH_OFFSET UNITYSDK_OFFSET(0x20F2CE70)
#define SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0x20F2CFD0)

namespace SRF::UI {
namespace offsets {
struct ScrollToBottomBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37082u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__scrollRect = 0x18u;
    static constexpr ::std::size_t kField__canvasGroup = 0x20u;
    static constexpr ::std::size_t kField__scrollToTop = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F2D080u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F2CCC0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F2CF60u;
    static constexpr ::std::uintptr_t kRva_Trigger = 0x20F2CF70u;
    static constexpr ::std::uintptr_t kRva_OnScrollRectValueChanged = 0x20F2CFC0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x20F2CE70u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0x20F2CFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScrollToBottomBehaviour_TypeDefinitionIndex = 37082u;
#pragma pack(push, 1)
class ScrollToBottomBehaviour : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::ScrollRect* _scrollRect; // 0x18
    ::UnityEngine::CanvasGroup* _canvasGroup; // 0x20
    ::System::Boolean _scrollToTop; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F2D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F2CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F2CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Trigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0x20F2CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::System::Void Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_TRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnScrollRectValueChanged = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OnScrollRectValueChanged { static constexpr ::std::uintptr_t rva = 0x20F2CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnScrollRectValueChanged"; using Fn = Fn_OnScrollRectValueChanged; };
    ::System::Void OnScrollRectValueChanged(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_ONSCROLLRECTVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_ONSCROLLRECTVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x20F2CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0x20F2CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SCROLLTOBOTTOMBEHAVIOUR_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScrollToBottomBehaviour) == 0x30, "ScrollToBottomBehaviour size mismatch");
static_assert(offsetof(ScrollToBottomBehaviour, _scrollRect) == 0x18, "ScrollToBottomBehaviour._scrollRect offset mismatch");
static_assert(offsetof(ScrollToBottomBehaviour, _canvasGroup) == 0x20, "ScrollToBottomBehaviour._canvasGroup offset mismatch");
static_assert(offsetof(ScrollToBottomBehaviour, _scrollToTop) == 0x28, "ScrollToBottomBehaviour._scrollToTop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
