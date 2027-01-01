#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/bu/Button.h"

#define RPG_CLIENT_UILONGHOVERBUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0xF81E0F0)
#define RPG_CLIENT_UILONGHOVERBUTTON_GET_ONLONGHOVER_OFFSET UNITYSDK_OFFSET(0xF81DAB0)
#define RPG_CLIENT_UILONGHOVERBUTTON_SET_ONLONGHOVER_OFFSET UNITYSDK_OFFSET(0xF81DB00)
#define RPG_CLIENT_UILONGHOVERBUTTON_GET_ONLONGHOVEREXIT_OFFSET UNITYSDK_OFFSET(0xF81DB50)
#define RPG_CLIENT_UILONGHOVERBUTTON_SET_ONLONGHOVEREXIT_OFFSET UNITYSDK_OFFSET(0xF81DBA0)
#define RPG_CLIENT_UILONGHOVERBUTTON_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xF81DBF0)
#define RPG_CLIENT_UILONGHOVERBUTTON_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0xF81DCA0)
#define RPG_CLIENT_UILONGHOVERBUTTON_UPDATE_OFFSET UNITYSDK_OFFSET(0xF81DDB0)

namespace RPG::Client {
namespace offsets {
struct UILongHoverButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76047u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDAJGPLJNJI = 0x110u;
    static constexpr ::std::size_t kField_GOGOLNMIMIB = 0x118u;
    static constexpr ::std::size_t kField_MMCPGJGDHHB = 0x120u;
    static constexpr ::std::size_t kField_GOHOPHGPLFA = 0x128u;
    static constexpr ::std::size_t kField_BGFDMHAAOGL = 0x12Cu;
    static constexpr ::std::size_t kField_LongHoverDuration = 0x130u;
    static constexpr ::std::size_t kField_HoverCenterToleratePixel = 0x134u;
    static constexpr ::std::size_t kField_AAOLNCMAHDN = 0x138u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF81E0F0u;
    static constexpr ::std::uintptr_t kRva_get_onLongHover = 0xF81DAB0u;
    static constexpr ::std::uintptr_t kRva_set_onLongHover = 0xF81DB00u;
    static constexpr ::std::uintptr_t kRva_get_onLongHoverExit = 0xF81DB50u;
    static constexpr ::std::uintptr_t kRva_set_onLongHoverExit = 0xF81DBA0u;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0xF81DBF0u;
    static constexpr int kSlot_OnPointerExit = 36;
    static constexpr ::std::uintptr_t kRva_OnPointerEnter = 0xF81DCA0u;
    static constexpr int kSlot_OnPointerEnter = 35;
    static constexpr ::std::uintptr_t kRva_Update = 0xF81DDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UILongHoverButton_TypeDefinitionIndex = 76047u;
#pragma pack(push, 1)
class UILongHoverButton : public ::UnityEngine::UI::Button {
public:
    ::System::Boolean DDAJGPLJNJI; // 0x110
    ::std::uint8_t _pad_0x111[0x7];
    ::UnityEngine::UI::Button__ButtonClickedEvent* GOGOLNMIMIB; // 0x118
    ::UnityEngine::UI::Button__ButtonClickedEvent* MMCPGJGDHHB; // 0x120
    ::System::Boolean GOHOPHGPLFA; // 0x128
    ::std::uint8_t _pad_0x129[0x3];
    ::System::Single BGFDMHAAOGL; // 0x12C
    ::System::Single LongHoverDuration; // 0x130
    ::System::Single HoverCenterToleratePixel; // 0x134
    ::UnityEngine::Camera* AAOLNCMAHDN; // 0x138
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF81E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILONGHOVERBUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILONGHOVERBUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_onLongHover = ::UnityEngine::UI::Button__ButtonClickedEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onLongHover { static constexpr ::std::uintptr_t rva = 0xF81DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onLongHover"; using Fn = Fn_get_onLongHover; };
    ::UnityEngine::UI::Button__ButtonClickedEvent* get_onLongHover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILONGHOVERBUTTON_GET_ONLONGHOVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Button__ButtonClickedEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILONGHOVERBUTTON_GET_ONLONGHOVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onLongHover = ::System::Void (*)(void*, ::UnityEngine::UI::Button__ButtonClickedEvent*, const ::MethodInfo*);
    struct Hook_set_onLongHover { static constexpr ::std::uintptr_t rva = 0xF81DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onLongHover"; using Fn = Fn_set_onLongHover; };
    ::System::Void set_onLongHover(::UnityEngine::UI::Button__ButtonClickedEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILONGHOVERBUTTON_SET_ONLONGHOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Button__ButtonClickedEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILONGHOVERBUTTON_SET_ONLONGHOVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onLongHoverExit = ::UnityEngine::UI::Button__ButtonClickedEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onLongHoverExit { static constexpr ::std::uintptr_t rva = 0xF81DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onLongHoverExit"; using Fn = Fn_get_onLongHoverExit; };
    ::UnityEngine::UI::Button__ButtonClickedEvent* get_onLongHoverExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILONGHOVERBUTTON_GET_ONLONGHOVEREXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Button__ButtonClickedEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILONGHOVERBUTTON_GET_ONLONGHOVEREXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onLongHoverExit = ::System::Void (*)(void*, ::UnityEngine::UI::Button__ButtonClickedEvent*, const ::MethodInfo*);
    struct Hook_set_onLongHoverExit { static constexpr ::std::uintptr_t rva = 0xF81DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onLongHoverExit"; using Fn = Fn_set_onLongHoverExit; };
    ::System::Void set_onLongHoverExit(::UnityEngine::UI::Button__ButtonClickedEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILONGHOVERBUTTON_SET_ONLONGHOVEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Button__ButtonClickedEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILONGHOVERBUTTON_SET_ONLONGHOVEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0xF81DBF0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILONGHOVERBUTTON_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILONGHOVERBUTTON_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_OnPointerEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerEnter { static constexpr ::std::uintptr_t rva = 0xF81DCA0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnPointerEnter"; using Fn = Fn_OnPointerEnter; };
    ::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILONGHOVERBUTTON_ONPOINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILONGHOVERBUTTON_ONPOINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF81DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILONGHOVERBUTTON_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILONGHOVERBUTTON_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UILongHoverButton) == 0x140, "UILongHoverButton size mismatch");
static_assert(offsetof(UILongHoverButton, DDAJGPLJNJI) == 0x110, "UILongHoverButton.DDAJGPLJNJI offset mismatch");
static_assert(offsetof(UILongHoverButton, GOGOLNMIMIB) == 0x118, "UILongHoverButton.GOGOLNMIMIB offset mismatch");
static_assert(offsetof(UILongHoverButton, MMCPGJGDHHB) == 0x120, "UILongHoverButton.MMCPGJGDHHB offset mismatch");
static_assert(offsetof(UILongHoverButton, GOHOPHGPLFA) == 0x128, "UILongHoverButton.GOHOPHGPLFA offset mismatch");
static_assert(offsetof(UILongHoverButton, BGFDMHAAOGL) == 0x12C, "UILongHoverButton.BGFDMHAAOGL offset mismatch");
static_assert(offsetof(UILongHoverButton, LongHoverDuration) == 0x130, "UILongHoverButton.LongHoverDuration offset mismatch");
static_assert(offsetof(UILongHoverButton, HoverCenterToleratePixel) == 0x134, "UILongHoverButton.HoverCenterToleratePixel offset mismatch");
static_assert(offsetof(UILongHoverButton, AAOLNCMAHDN) == 0x138, "UILongHoverButton.AAOLNCMAHDN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
