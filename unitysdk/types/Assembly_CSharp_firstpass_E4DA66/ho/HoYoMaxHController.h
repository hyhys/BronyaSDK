#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_HOYOUI_HOYOMAXHCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xB94BC40)
#define MIHOYO_SDK_HOYOUI_HOYOMAXHCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB94BA90)
#define MIHOYO_SDK_HOYOUI_HOYOMAXHCONTROLLER_REFRESHLAYOUT_OFFSET UNITYSDK_OFFSET(0xB94BBB0)
#define MIHOYO_SDK_HOYOUI_HOYOMAXHCONTROLLER_REFRESHLAYOUTNEXTFRAME_OFFSET UNITYSDK_OFFSET(0xB94BB60)

namespace MiHoYo::SDK::HoYoUI {
namespace offsets {
struct HoYoMaxHController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48582u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maxHeight = 0x18u;
    static constexpr ::std::size_t kField_textContentRect = 0x20u;
    static constexpr ::std::size_t kField_layoutElement = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94BC40u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xB94BA90u;
    static constexpr ::std::uintptr_t kRva_RefreshLayout = 0xB94BBB0u;
    static constexpr int kSlot_RefreshLayout = 4;
    static constexpr ::std::uintptr_t kRva_RefreshLayoutNextFrame = 0xB94BB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoMaxHController_TypeDefinitionIndex = 48582u;
#pragma pack(push, 1)
class HoYoMaxHController : public ::UnityEngine::MonoBehaviour {
public:
    using m_RefreshLayoutNextFrame_d_u_5 = ::MiHoYo::SDK::HoYoUI::HoYoMaxHController__m_RefreshLayoutNextFrame_d_u_5;
    ::System::Single maxHeight; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::RectTransform* textContentRect; // 0x20
    ::UnityEngine::UI::LayoutElement* layoutElement; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOMAXHCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOMAXHCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xB94BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOMAXHCONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOMAXHCONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshLayout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshLayout { static constexpr ::std::uintptr_t rva = 0xB94BBB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RefreshLayout"; using Fn = Fn_RefreshLayout; };
    ::System::Void RefreshLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOMAXHCONTROLLER_REFRESHLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOMAXHCONTROLLER_REFRESHLAYOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshLayout() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RefreshLayoutNextFrame = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshLayoutNextFrame { static constexpr ::std::uintptr_t rva = 0xB94BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLayoutNextFrame"; using Fn = Fn_RefreshLayoutNextFrame; };
    ::System::Collections::IEnumerator* RefreshLayoutNextFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOMAXHCONTROLLER_REFRESHLAYOUTNEXTFRAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOMAXHCONTROLLER_REFRESHLAYOUTNEXTFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoMaxHController) == 0x30, "HoYoMaxHController size mismatch");
static_assert(offsetof(HoYoMaxHController, maxHeight) == 0x18, "HoYoMaxHController.maxHeight offset mismatch");
static_assert(offsetof(HoYoMaxHController, textContentRect) == 0x20, "HoYoMaxHController.textContentRect offset mismatch");
static_assert(offsetof(HoYoMaxHController, layoutElement) == 0x28, "HoYoMaxHController.layoutElement offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoUI
