#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/ZFBrowser_2F1036/cl/ClickMeshBrowserUI.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_CTOR_OFFSET UNITYSDK_OFFSET(0x21803DE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_START_OFFSET UNITYSDK_OFFSET(0x21803860)
#define ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_CREATE_OFFSET UNITYSDK_OFFSET(0x21803A50)
#define ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_GET_LOOKRAY_OFFSET UNITYSDK_OFFSET(0x21803B70)
#define ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_SETCURSOR_OFFSET UNITYSDK_OFFSET(0x21803D70)
#define ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_INPUTUPDATE_OFFSET UNITYSDK_OFFSET(0x21803DB0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct FPSBrowserUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41065u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_worldPointer = 0x68u;
    static constexpr ::std::size_t kField_cursorRenderer = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21803DE0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x21803860u;
    static constexpr ::std::uintptr_t kRva_Create = 0x21803A50u;
    static constexpr ::std::uintptr_t kRva_get_LookRay = 0x21803B70u;
    static constexpr int kSlot_get_LookRay = 13;
    static constexpr ::std::uintptr_t kRva_SetCursor = 0x21803D70u;
    static constexpr int kSlot_SetCursor = 15;
    static constexpr ::std::uintptr_t kRva_InputUpdate = 0x21803DB0u;
    static constexpr int kSlot_InputUpdate = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPSBrowserUI_TypeDefinitionIndex = 41065u;
#pragma pack(push, 1)
class FPSBrowserUI : public ::ZenFulcrum::EmbeddedBrowser::ClickMeshBrowserUI {
public:
    ::UnityEngine::Transform* worldPointer; // 0x68
    ::ZenFulcrum::EmbeddedBrowser::FPSCursorRenderer* cursorRenderer; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21803DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x21803860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::ZenFulcrum::EmbeddedBrowser::FPSBrowserUI* (*)(::UnityEngine::MeshCollider*, ::UnityEngine::Transform*, ::ZenFulcrum::EmbeddedBrowser::FPSCursorRenderer*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21803A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::ZenFulcrum::EmbeddedBrowser::FPSBrowserUI* Create(::UnityEngine::MeshCollider* a1, ::UnityEngine::Transform* a2, ::ZenFulcrum::EmbeddedBrowser::FPSCursorRenderer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::FPSBrowserUI* (*)(::UnityEngine::MeshCollider*, ::UnityEngine::Transform*, ::ZenFulcrum::EmbeddedBrowser::FPSCursorRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_LookRay = ::UnityEngine::Ray (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookRay { static constexpr ::std::uintptr_t rva = 0x21803B70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_LookRay"; using Fn = Fn_get_LookRay; };
    ::UnityEngine::Ray get_LookRay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_GET_LOOKRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_GET_LOOKRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Ray CallVirtual_get_LookRay() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Ray>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetCursor = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*, const ::MethodInfo*);
    struct Hook_SetCursor { static constexpr ::std::uintptr_t rva = 0x21803D70u; static constexpr int slot = 15; static constexpr ::std::string_view name = "SetCursor"; using Fn = Fn_SetCursor; };
    ::System::Void SetCursor(::ZenFulcrum::EmbeddedBrowser::BrowserCursor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_SETCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_SETCURSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCursor(::ZenFulcrum::EmbeddedBrowser::BrowserCursor* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_InputUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InputUpdate { static constexpr ::std::uintptr_t rva = 0x21803DB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "InputUpdate"; using Fn = Fn_InputUpdate; };
    ::System::Void InputUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_INPUTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FPSBROWSERUI_INPUTUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InputUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPSBrowserUI) == 0x78, "FPSBrowserUI size mismatch");
static_assert(offsetof(FPSBrowserUI, worldPointer) == 0x68, "FPSBrowserUI.worldPointer offset mismatch");
static_assert(offsetof(FPSBrowserUI, cursorRenderer) == 0x70, "FPSBrowserUI.cursorRenderer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
