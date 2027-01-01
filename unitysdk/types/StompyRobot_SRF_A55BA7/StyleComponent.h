#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviour.h"

#define SRF_UI_STYLECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20F2DB80)
#define SRF_UI_STYLECOMPONENT_GET_STYLEKEY_OFFSET UNITYSDK_OFFSET(0x20F2D190)
#define SRF_UI_STYLECOMPONENT_SET_STYLEKEY_OFFSET UNITYSDK_OFFSET(0x20F2D1A0)
#define SRF_UI_STYLECOMPONENT_START_OFFSET UNITYSDK_OFFSET(0x20F2D460)
#define SRF_UI_STYLECOMPONENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F2D480)
#define SRF_UI_STYLECOMPONENT_REFRESH_OFFSET UNITYSDK_OFFSET(0x20F2D1B0)
#define SRF_UI_STYLECOMPONENT_GETSTYLEROOT_OFFSET UNITYSDK_OFFSET(0x20F2D490)
#define SRF_UI_STYLECOMPONENT_APPLYSTYLE_OFFSET UNITYSDK_OFFSET(0x20F2D700)
#define SRF_UI_STYLECOMPONENT_SRSTYLEDIRTY_OFFSET UNITYSDK_OFFSET(0x20F2DB20)

namespace SRF::UI {
namespace offsets {
struct StyleComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37083u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__activeStyle = 0x48u;
    static constexpr ::std::size_t kField__cachedRoot = 0x50u;
    static constexpr ::std::size_t kField__graphic = 0x58u;
    static constexpr ::std::size_t kField__hasStarted = 0x60u;
    static constexpr ::std::size_t kField__image = 0x68u;
    static constexpr ::std::size_t kField__selectable = 0x70u;
    static constexpr ::std::size_t kField__styleKey = 0x78u;
    static constexpr ::std::size_t kField_IgnoreImage = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F2DB80u;
    static constexpr ::std::uintptr_t kRva_get_StyleKey = 0x20F2D190u;
    static constexpr ::std::uintptr_t kRva_set_StyleKey = 0x20F2D1A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F2D460u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F2D480u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x20F2D1B0u;
    static constexpr ::std::uintptr_t kRva_GetStyleRoot = 0x20F2D490u;
    static constexpr ::std::uintptr_t kRva_ApplyStyle = 0x20F2D700u;
    static constexpr ::std::uintptr_t kRva_SRStyleDirty = 0x20F2DB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StyleComponent_TypeDefinitionIndex = 37083u;
#pragma pack(push, 1)
class StyleComponent : public ::SRF::SRMonoBehaviour {
public:
    ::SRF::UI::Style* _activeStyle; // 0x48
    ::SRF::UI::StyleRoot* _cachedRoot; // 0x50
    ::UnityEngine::UI::Graphic* _graphic; // 0x58
    ::System::Boolean _hasStarted; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::UnityEngine::UI::Image* _image; // 0x68
    ::UnityEngine::UI::Selectable* _selectable; // 0x70
    ::System::String* _styleKey; // 0x78
    ::System::Boolean IgnoreImage; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F2DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StyleKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleKey { static constexpr ::std::uintptr_t rva = 0x20F2D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StyleKey"; using Fn = Fn_get_StyleKey; };
    ::System::String* get_StyleKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLECOMPONENT_GET_STYLEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLECOMPONENT_GET_STYLEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StyleKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_StyleKey { static constexpr ::std::uintptr_t rva = 0x20F2D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StyleKey"; using Fn = Fn_set_StyleKey; };
    ::System::Void set_StyleKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLECOMPONENT_SET_STYLEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLECOMPONENT_SET_STYLEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F2D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLECOMPONENT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLECOMPONENT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F2D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLECOMPONENT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLECOMPONENT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x20F2D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLECOMPONENT_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLECOMPONENT_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStyleRoot = ::SRF::UI::StyleRoot* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStyleRoot { static constexpr ::std::uintptr_t rva = 0x20F2D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStyleRoot"; using Fn = Fn_GetStyleRoot; };
    ::SRF::UI::StyleRoot* GetStyleRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLECOMPONENT_GETSTYLEROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRF::UI::StyleRoot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLECOMPONENT_GETSTYLEROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyStyle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyStyle { static constexpr ::std::uintptr_t rva = 0x20F2D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyStyle"; using Fn = Fn_ApplyStyle; };
    ::System::Void ApplyStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLECOMPONENT_APPLYSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLECOMPONENT_APPLYSTYLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SRStyleDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SRStyleDirty { static constexpr ::std::uintptr_t rva = 0x20F2DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SRStyleDirty"; using Fn = Fn_SRStyleDirty; };
    ::System::Void SRStyleDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLECOMPONENT_SRSTYLEDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLECOMPONENT_SRSTYLEDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StyleComponent) == 0x88, "StyleComponent size mismatch");
static_assert(offsetof(StyleComponent, _activeStyle) == 0x48, "StyleComponent._activeStyle offset mismatch");
static_assert(offsetof(StyleComponent, _cachedRoot) == 0x50, "StyleComponent._cachedRoot offset mismatch");
static_assert(offsetof(StyleComponent, _graphic) == 0x58, "StyleComponent._graphic offset mismatch");
static_assert(offsetof(StyleComponent, _hasStarted) == 0x60, "StyleComponent._hasStarted offset mismatch");
static_assert(offsetof(StyleComponent, _image) == 0x68, "StyleComponent._image offset mismatch");
static_assert(offsetof(StyleComponent, _selectable) == 0x70, "StyleComponent._selectable offset mismatch");
static_assert(offsetof(StyleComponent, _styleKey) == 0x78, "StyleComponent._styleKey offset mismatch");
static_assert(offsetof(StyleComponent, IgnoreImage) == 0x80, "StyleComponent.IgnoreImage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
