#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x218043F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x21803EB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_GET_ENABLEINPUT_OFFSET UNITYSDK_OFFSET(0x21803F80)
#define ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_SET_ENABLEINPUT_OFFSET UNITYSDK_OFFSET(0x21803F90)
#define ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_SETUPBROWSERINPUT_OFFSET UNITYSDK_OFFSET(0x218039D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_START_OFFSET UNITYSDK_OFFSET(0x21803FA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_ONGUI_OFFSET UNITYSDK_OFFSET(0x21804070)
#define ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_SETCURSOR_OFFSET UNITYSDK_OFFSET(0x218043E0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct FPSCursorRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41066u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scale = 0x18u;
    static constexpr ::std::size_t kField_maxDistance = 0x1Cu;
    static constexpr ::std::size_t kField_pointer = 0x20u;
    static constexpr ::std::size_t kField_m_EnableInput_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_baseCursor = 0x30u;
    static constexpr ::std::size_t kField_currentCursor = 0x38u;
    static constexpr ::std::uint32_t kStatic__instance = 0x198D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x218043F0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x21803EB0u;
    static constexpr ::std::uintptr_t kRva_get_EnableInput = 0x21803F80u;
    static constexpr ::std::uintptr_t kRva_set_EnableInput = 0x21803F90u;
    static constexpr ::std::uintptr_t kRva_SetUpBrowserInput = 0x218039D0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x21803FA0u;
    static constexpr ::std::uintptr_t kRva_OnGUI = 0x21804070u;
    static constexpr ::std::uintptr_t kRva_SetCursor = 0x218043E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPSCursorRenderer_TypeDefinitionIndex = 41066u;
#pragma pack(push, 1)
class FPSCursorRenderer : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single scale; // 0x18
    ::System::Single maxDistance; // 0x1C
    ::UnityEngine::Transform* pointer; // 0x20
    ::System::Boolean m_EnableInput_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::ZenFulcrum::EmbeddedBrowser::BrowserCursor* baseCursor; // 0x30
    ::ZenFulcrum::EmbeddedBrowser::BrowserCursor* currentCursor; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::FPSCursorRenderer** StaticGet__instance() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::FPSCursorRenderer**>(::Il2CppClass::GetStaticFieldFromIndex(FPSCursorRenderer_TypeDefinitionIndex, 0x198D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x218043F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::ZenFulcrum::EmbeddedBrowser::FPSCursorRenderer* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x21803EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::ZenFulcrum::EmbeddedBrowser::FPSCursorRenderer* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::FPSCursorRenderer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_EnableInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableInput { static constexpr ::std::uintptr_t rva = 0x21803F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableInput"; using Fn = Fn_get_EnableInput; };
    ::System::Boolean get_EnableInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_GET_ENABLEINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_GET_ENABLEINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableInput = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableInput { static constexpr ::std::uintptr_t rva = 0x21803F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableInput"; using Fn = Fn_set_EnableInput; };
    ::System::Void set_EnableInput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_SET_ENABLEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_SET_ENABLEINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUpBrowserInput = ::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::Browser*, ::UnityEngine::MeshCollider*, const ::MethodInfo*);
    struct Hook_SetUpBrowserInput { static constexpr ::std::uintptr_t rva = 0x218039D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUpBrowserInput"; using Fn = Fn_SetUpBrowserInput; };
    static ::System::Void SetUpBrowserInput(::ZenFulcrum::EmbeddedBrowser::Browser* a1, ::UnityEngine::MeshCollider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_SETUPBROWSERINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::Browser*, ::UnityEngine::MeshCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_SETUPBROWSERINPUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x21803FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGUI { static constexpr ::std::uintptr_t rva = 0x21804070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGUI"; using Fn = Fn_OnGUI; };
    ::System::Void OnGUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_ONGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_ONGUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCursor = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*, ::ZenFulcrum::EmbeddedBrowser::FPSBrowserUI*, const ::MethodInfo*);
    struct Hook_SetCursor { static constexpr ::std::uintptr_t rva = 0x218043E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCursor"; using Fn = Fn_SetCursor; };
    ::System::Void SetCursor(::ZenFulcrum::EmbeddedBrowser::BrowserCursor* a1, ::ZenFulcrum::EmbeddedBrowser::FPSBrowserUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_SETCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*, ::ZenFulcrum::EmbeddedBrowser::FPSBrowserUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_FPSCURSORRENDERER_SETCURSOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPSCursorRenderer) == 0x40, "FPSCursorRenderer size mismatch");
static_assert(offsetof(FPSCursorRenderer, scale) == 0x18, "FPSCursorRenderer.scale offset mismatch");
static_assert(offsetof(FPSCursorRenderer, maxDistance) == 0x1C, "FPSCursorRenderer.maxDistance offset mismatch");
static_assert(offsetof(FPSCursorRenderer, pointer) == 0x20, "FPSCursorRenderer.pointer offset mismatch");
static_assert(offsetof(FPSCursorRenderer, m_EnableInput_k_u_BackingField) == 0x28, "FPSCursorRenderer.m_EnableInput_k_u_BackingField offset mismatch");
static_assert(offsetof(FPSCursorRenderer, baseCursor) == 0x30, "FPSCursorRenderer.baseCursor offset mismatch");
static_assert(offsetof(FPSCursorRenderer, currentCursor) == 0x38, "FPSCursorRenderer.currentCursor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
