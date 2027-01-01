#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_TIPSBAR_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB6870)
#define MIHOYO_SDK_TIPSBAR_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFB4BB0)
#define MIHOYO_SDK_TIPSBAR_START_OFFSET UNITYSDK_OFFSET(0x1DFB4E30)
#define MIHOYO_SDK_TIPSBAR_SHOWPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DFB4F90)
#define MIHOYO_SDK_TIPSBAR_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFB57E0)
#define MIHOYO_SDK_TIPSBAR_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFB5A40)
#define MIHOYO_SDK_TIPSBAR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DFB6640)
#define MIHOYO_SDK_TIPSBAR_DELAYHIDE_OFFSET UNITYSDK_OFFSET(0x1DFB6700)
#define MIHOYO_SDK_TIPSBAR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DFB67D0)

namespace MiHoYo::SDK {
namespace offsets {
struct TipsBar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8287u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_imageName = 0x58u;
    static constexpr ::std::size_t kField_content = 0x60u;
    static constexpr ::std::size_t kField_hideCoroutine = 0x68u;
    static constexpr ::std::size_t kField_image = 0x70u;
    static constexpr ::std::size_t kField_contentText = 0x78u;
    static constexpr ::std::uint32_t kStatic_manager = 0x12260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB6870u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFB4BB0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DFB4E30u;
    static constexpr ::std::uintptr_t kRva_ShowPluginUI = 0x1DFB4F90u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFB57E0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFB5A40u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DFB6640u;
    static constexpr ::std::uintptr_t kRva_DelayHide = 0x1DFB6700u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DFB67D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TipsBar_TypeDefinitionIndex = 8287u;
#pragma pack(push, 1)
class TipsBar : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass10_0 = ::MiHoYo::SDK::TipsBar__u_u_c_u_DisplayClass10_0;
    ::System::String* imageName; // 0x58
    ::System::String* content; // 0x60
    ::UnityEngine::Coroutine* hideCoroutine; // 0x68
    ::UnityEngine::UI::Image* image; // 0x70
    ::UnityEngine::UI::Text* contentText; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(TipsBar_TypeDefinitionIndex, 0x12260u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIPSBAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIPSBAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFB4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIPSBAR_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIPSBAR_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DFB4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIPSBAR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIPSBAR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPluginUI = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowPluginUI { static constexpr ::std::uintptr_t rva = 0x1DFB4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPluginUI"; using Fn = Fn_ShowPluginUI; };
    static ::System::Boolean ShowPluginUI(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIPSBAR_SHOWPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIPSBAR_SHOWPLUGINUI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFB57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIPSBAR_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIPSBAR_SHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFB5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIPSBAR_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIPSBAR_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DFB6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIPSBAR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIPSBAR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DelayHide = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DelayHide { static constexpr ::std::uintptr_t rva = 0x1DFB6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayHide"; using Fn = Fn_DelayHide; };
    ::System::Void DelayHide(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIPSBAR_DELAYHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIPSBAR_DELAYHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DFB67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TIPSBAR_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TIPSBAR_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TipsBar) == 0x80, "TipsBar size mismatch");
static_assert(offsetof(TipsBar, imageName) == 0x58, "TipsBar.imageName offset mismatch");
static_assert(offsetof(TipsBar, content) == 0x60, "TipsBar.content offset mismatch");
static_assert(offsetof(TipsBar, hideCoroutine) == 0x68, "TipsBar.hideCoroutine offset mismatch");
static_assert(offsetof(TipsBar, image) == 0x70, "TipsBar.image offset mismatch");
static_assert(offsetof(TipsBar, contentText) == 0x78, "TipsBar.contentText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
