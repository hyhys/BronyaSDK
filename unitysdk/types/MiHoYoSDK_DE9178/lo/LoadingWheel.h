#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_LOADINGWHEEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE584E0)
#define MIHOYO_SDK_LOADINGWHEEL_SHOWPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DE58180)
#define MIHOYO_SDK_LOADINGWHEEL_SHOW_OFFSET UNITYSDK_OFFSET(0x1DE58280)
#define MIHOYO_SDK_LOADINGWHEEL_HIDEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DE583E0)
#define MIHOYO_SDK_LOADINGWHEEL_HIDE_OFFSET UNITYSDK_OFFSET(0x1DE583A0)

namespace MiHoYo::SDK {
namespace offsets {
struct LoadingWheel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8303u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_manager = 0x4AAD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE584E0u;
    static constexpr ::std::uintptr_t kRva_ShowPluginUI = 0x1DE58180u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DE58280u;
    static constexpr ::std::uintptr_t kRva_HidePluginUI = 0x1DE583E0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DE583A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadingWheel_TypeDefinitionIndex = 8303u;
#pragma pack(push, 1)
class LoadingWheel : public ::MiHoYo::SDK::UIElement {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(LoadingWheel_TypeDefinitionIndex, 0x4AAD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE584E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGWHEEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGWHEEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPluginUI = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ShowPluginUI { static constexpr ::std::uintptr_t rva = 0x1DE58180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPluginUI"; using Fn = Fn_ShowPluginUI; };
    static ::System::Boolean ShowPluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGWHEEL_SHOWPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGWHEEL_SHOWPLUGINUI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DE58280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGWHEEL_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGWHEEL_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HidePluginUI = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HidePluginUI { static constexpr ::std::uintptr_t rva = 0x1DE583E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePluginUI"; using Fn = Fn_HidePluginUI; };
    static ::System::Boolean HidePluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGWHEEL_HIDEPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGWHEEL_HIDEPLUGINUI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DE583A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGWHEEL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGWHEEL_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadingWheel) == 0x58, "LoadingWheel size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
