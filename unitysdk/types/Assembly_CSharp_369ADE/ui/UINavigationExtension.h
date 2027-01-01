#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_UINAVIGATION_UINAVIGATIONEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0xFD2EC80)
#define RPG_UINAVIGATION_UINAVIGATIONEXTENSION_GET_NAVIGATIONAREA_OFFSET UNITYSDK_OFFSET(0xFD2D340)
#define RPG_UINAVIGATION_UINAVIGATIONEXTENSION_POSTONNAVIGATION_OFFSET UNITYSDK_OFFSET(0xFD2F340)
#define RPG_UINAVIGATION_UINAVIGATIONEXTENSION_POSTONCHILDSELECTED_OFFSET UNITYSDK_OFFSET(0xFD2F390)
#define RPG_UINAVIGATION_UINAVIGATIONEXTENSION_POSTONCHILDDESELECTED_OFFSET UNITYSDK_OFFSET(0xFD2F3E0)
#define RPG_UINAVIGATION_UINAVIGATIONEXTENSION_GETFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD2F430)
#define RPG_UINAVIGATION_UINAVIGATIONEXTENSION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD2CFA0)
#define RPG_UINAVIGATION_UINAVIGATIONEXTENSION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD2D120)
#define RPG_UINAVIGATION_UINAVIGATIONEXTENSION_GNMGBIODCBE_OFFSET UNITYSDK_OFFSET(0xFD2F620)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53913u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIGJIOJMHMB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD2EC80u;
    static constexpr ::std::uintptr_t kRva_get_NavigationArea = 0xFD2D340u;
    static constexpr ::std::uintptr_t kRva_PostOnNavigation = 0xFD2F340u;
    static constexpr int kSlot_PostOnNavigation = 4;
    static constexpr ::std::uintptr_t kRva_PostOnChildSelected = 0xFD2F390u;
    static constexpr int kSlot_PostOnChildSelected = 5;
    static constexpr ::std::uintptr_t kRva_PostOnChildDeselected = 0xFD2F3E0u;
    static constexpr int kSlot_PostOnChildDeselected = 6;
    static constexpr ::std::uintptr_t kRva_GetFirstSelectable = 0xFD2F430u;
    static constexpr int kSlot_GetFirstSelectable = 7;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD2CFA0u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFD2D120u;
    static constexpr int kSlot_OnDisable = 9;
    static constexpr ::std::uintptr_t kRva_GNMGBIODCBE = 0xFD2F620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationExtension_TypeDefinitionIndex = 53913u;
#pragma pack(push, 1)
class UINavigationExtension : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::UINavigation::UINavigationArea* AIGJIOJMHMB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD2EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NavigationArea = ::RPG::UINavigation::UINavigationArea* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavigationArea { static constexpr ::std::uintptr_t rva = 0xFD2D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NavigationArea"; using Fn = Fn_get_NavigationArea; };
    ::RPG::UINavigation::UINavigationArea* get_NavigationArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONEXTENSION_GET_NAVIGATIONAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationArea* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONEXTENSION_GET_NAVIGATIONAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PostOnNavigation = ::System::Void (*)(void*, ::FHENBGFPCCB*, ::EJOHEMFHNAH*, const ::MethodInfo*);
    struct Hook_PostOnNavigation { static constexpr ::std::uintptr_t rva = 0xFD2F340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PostOnNavigation"; using Fn = Fn_PostOnNavigation; };
    ::System::Void PostOnNavigation(::FHENBGFPCCB* a1, ::EJOHEMFHNAH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONEXTENSION_POSTONNAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHENBGFPCCB*, ::EJOHEMFHNAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONEXTENSION_POSTONNAVIGATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PostOnNavigation(::FHENBGFPCCB* a1, ::EJOHEMFHNAH* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_PostOnChildSelected = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_PostOnChildSelected { static constexpr ::std::uintptr_t rva = 0xFD2F390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PostOnChildSelected"; using Fn = Fn_PostOnChildSelected; };
    ::System::Void PostOnChildSelected(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONEXTENSION_POSTONCHILDSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONEXTENSION_POSTONCHILDSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostOnChildSelected(::RPG::UINavigation::UINavigation* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PostOnChildDeselected = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_PostOnChildDeselected { static constexpr ::std::uintptr_t rva = 0xFD2F3E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PostOnChildDeselected"; using Fn = Fn_PostOnChildDeselected; };
    ::System::Void PostOnChildDeselected(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONEXTENSION_POSTONCHILDDESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONEXTENSION_POSTONCHILDDESELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostOnChildDeselected(::RPG::UINavigation::UINavigation* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetFirstSelectable = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_GetFirstSelectable { static constexpr ::std::uintptr_t rva = 0xFD2F430u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFirstSelectable"; using Fn = Fn_GetFirstSelectable; };
    ::UnityEngine::GameObject* GetFirstSelectable(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONEXTENSION_GETFIRSTSELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONEXTENSION_GETFIRSTSELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetFirstSelectable(::FHENBGFPCCB* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD2CFA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONEXTENSION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONEXTENSION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFD2D120u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONEXTENSION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONEXTENSION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GNMGBIODCBE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GNMGBIODCBE { static constexpr ::std::uintptr_t rva = 0xFD2F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNMGBIODCBE"; using Fn = Fn_GNMGBIODCBE; };
    ::System::Void GNMGBIODCBE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONEXTENSION_GNMGBIODCBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONEXTENSION_GNMGBIODCBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationExtension) == 0x20, "UINavigationExtension size mismatch");
static_assert(offsetof(UINavigationExtension, AIGJIOJMHMB) == 0x18, "UINavigationExtension.AIGJIOJMHMB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
