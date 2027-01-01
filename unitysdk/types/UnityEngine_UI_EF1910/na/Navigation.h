#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/na/Navigation__Mode.h"

#define UNITYENGINE_UI_NAVIGATION_GET_MODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_UI_NAVIGATION_SET_MODE_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_UI_NAVIGATION_GET_SELECTONUP_OFFSET UNITYSDK_OFFSET(0x1D40)
#define UNITYENGINE_UI_NAVIGATION_SET_SELECTONUP_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define UNITYENGINE_UI_NAVIGATION_GET_SELECTONDOWN_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define UNITYENGINE_UI_NAVIGATION_SET_SELECTONDOWN_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define UNITYENGINE_UI_NAVIGATION_GET_SELECTONLEFT_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define UNITYENGINE_UI_NAVIGATION_SET_SELECTONLEFT_OFFSET UNITYSDK_OFFSET(0x9B00)
#define UNITYENGINE_UI_NAVIGATION_GET_SELECTONRIGHT_OFFSET UNITYSDK_OFFSET(0xB300)
#define UNITYENGINE_UI_NAVIGATION_SET_SELECTONRIGHT_OFFSET UNITYSDK_OFFSET(0xB310)
#define UNITYENGINE_UI_NAVIGATION_GET_DEFAULTNAVIGATION_OFFSET UNITYSDK_OFFSET(0x216D3420)
#define UNITYENGINE_UI_NAVIGATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F26C30)

namespace UnityEngine::UI {
namespace offsets {
struct Navigation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6823u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mode = 0x0u;
    static constexpr ::std::size_t kField_m_SelectOnUp = 0x8u;
    static constexpr ::std::size_t kField_m_SelectOnDown = 0x10u;
    static constexpr ::std::size_t kField_m_SelectOnLeft = 0x18u;
    static constexpr ::std::size_t kField_m_SelectOnRight = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_mode = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_mode = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_selectOnUp = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_selectOnUp = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_selectOnDown = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_selectOnDown = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_selectOnLeft = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_selectOnLeft = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_get_selectOnRight = 0xB300u;
    static constexpr ::std::uintptr_t kRva_set_selectOnRight = 0xB310u;
    static constexpr ::std::uintptr_t kRva_get_defaultNavigation = 0x216D3420u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F26C30u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Navigation_TypeDefinitionIndex = 6823u;
#pragma pack(push, 1)
struct Navigation {
    using Mode = ::UnityEngine::UI::Navigation__Mode;
    ::UnityEngine::UI::Navigation__Mode m_Mode; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::UI::Selectable* m_SelectOnUp; // 0x8
    ::UnityEngine::UI::Selectable* m_SelectOnDown; // 0x10
    ::UnityEngine::UI::Selectable* m_SelectOnLeft; // 0x18
    ::UnityEngine::UI::Selectable* m_SelectOnRight; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_mode = ::UnityEngine::UI::Navigation__Mode (*)(void*, const ::MethodInfo*);
    struct Hook_get_mode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mode"; using Fn = Fn_get_mode; };
    ::UnityEngine::UI::Navigation__Mode get_mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_NAVIGATION_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Navigation__Mode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_NAVIGATION_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mode = ::System::Void (*)(void*, ::UnityEngine::UI::Navigation__Mode, const ::MethodInfo*);
    struct Hook_set_mode { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mode"; using Fn = Fn_set_mode; };
    ::System::Void set_mode(::UnityEngine::UI::Navigation__Mode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_NAVIGATION_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Navigation__Mode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_NAVIGATION_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectOnUp = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectOnUp { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectOnUp"; using Fn = Fn_get_selectOnUp; };
    ::UnityEngine::UI::Selectable* get_selectOnUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_NAVIGATION_GET_SELECTONUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_NAVIGATION_GET_SELECTONUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectOnUp = ::System::Void (*)(void*, ::UnityEngine::UI::Selectable*, const ::MethodInfo*);
    struct Hook_set_selectOnUp { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectOnUp"; using Fn = Fn_set_selectOnUp; };
    ::System::Void set_selectOnUp(::UnityEngine::UI::Selectable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_NAVIGATION_SET_SELECTONUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Selectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_NAVIGATION_SET_SELECTONUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectOnDown = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectOnDown { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectOnDown"; using Fn = Fn_get_selectOnDown; };
    ::UnityEngine::UI::Selectable* get_selectOnDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_NAVIGATION_GET_SELECTONDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_NAVIGATION_GET_SELECTONDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectOnDown = ::System::Void (*)(void*, ::UnityEngine::UI::Selectable*, const ::MethodInfo*);
    struct Hook_set_selectOnDown { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectOnDown"; using Fn = Fn_set_selectOnDown; };
    ::System::Void set_selectOnDown(::UnityEngine::UI::Selectable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_NAVIGATION_SET_SELECTONDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Selectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_NAVIGATION_SET_SELECTONDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectOnLeft = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectOnLeft { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectOnLeft"; using Fn = Fn_get_selectOnLeft; };
    ::UnityEngine::UI::Selectable* get_selectOnLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_NAVIGATION_GET_SELECTONLEFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_NAVIGATION_GET_SELECTONLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectOnLeft = ::System::Void (*)(void*, ::UnityEngine::UI::Selectable*, const ::MethodInfo*);
    struct Hook_set_selectOnLeft { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectOnLeft"; using Fn = Fn_set_selectOnLeft; };
    ::System::Void set_selectOnLeft(::UnityEngine::UI::Selectable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_NAVIGATION_SET_SELECTONLEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Selectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_NAVIGATION_SET_SELECTONLEFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectOnRight = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectOnRight { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectOnRight"; using Fn = Fn_get_selectOnRight; };
    ::UnityEngine::UI::Selectable* get_selectOnRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_NAVIGATION_GET_SELECTONRIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_NAVIGATION_GET_SELECTONRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectOnRight = ::System::Void (*)(void*, ::UnityEngine::UI::Selectable*, const ::MethodInfo*);
    struct Hook_set_selectOnRight { static constexpr ::std::uintptr_t rva = 0xB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectOnRight"; using Fn = Fn_set_selectOnRight; };
    ::System::Void set_selectOnRight(::UnityEngine::UI::Selectable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_NAVIGATION_SET_SELECTONRIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Selectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_NAVIGATION_SET_SELECTONRIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_defaultNavigation = ::UnityEngine::UI::Navigation (*)(const ::MethodInfo*);
    struct Hook_get_defaultNavigation { static constexpr ::std::uintptr_t rva = 0x216D3420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultNavigation"; using Fn = Fn_get_defaultNavigation; };
    static ::UnityEngine::UI::Navigation get_defaultNavigation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_NAVIGATION_GET_DEFAULTNAVIGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Navigation (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_NAVIGATION_GET_DEFAULTNAVIGATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::UI::Navigation, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F26C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::UI::Navigation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_NAVIGATION_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::Navigation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_NAVIGATION_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::UI::Navigation a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Navigation) == 0x28, "Navigation size mismatch");
static_assert(offsetof(Navigation, m_Mode) == 0x0, "Navigation.m_Mode offset mismatch");
static_assert(offsetof(Navigation, m_SelectOnUp) == 0x8, "Navigation.m_SelectOnUp offset mismatch");
static_assert(offsetof(Navigation, m_SelectOnDown) == 0x10, "Navigation.m_SelectOnDown offset mismatch");
static_assert(offsetof(Navigation, m_SelectOnLeft) == 0x18, "Navigation.m_SelectOnLeft offset mismatch");
static_assert(offsetof(Navigation, m_SelectOnRight) == 0x20, "Navigation.m_SelectOnRight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
