#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E044C0)
#define COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ADD_ONLATEAFTERCANVASREBUILD_OFFSET UNITYSDK_OFFSET(0x17E03020)
#define COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_REMOVE_ONLATEAFTERCANVASREBUILD_OFFSET UNITYSDK_OFFSET(0x17E048A0)
#define COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ADD_ONBEFORECANVASREBUILD_OFFSET UNITYSDK_OFFSET(0x17E04930)
#define COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_REMOVE_ONBEFORECANVASREBUILD_OFFSET UNITYSDK_OFFSET(0x17E04990)
#define COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ADD_ONAFTERCANVASREBUILD_OFFSET UNITYSDK_OFFSET(0x17E012A0)
#define COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_REMOVE_ONAFTERCANVASREBUILD_OFFSET UNITYSDK_OFFSET(0x17E04A20)
#define COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ADD_ONSCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0x17E04AB0)
#define COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_REMOVE_ONSCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0x17E04B10)
#define COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_INITIALIZEAFTERCANVASREBUILD_OFFSET UNITYSDK_OFFSET(0x17E04BA0)
#define COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_INITIALIZEONLOAD_OFFSET UNITYSDK_OFFSET(0x17E04D40)
#define COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ONBEFORECANVASREBUILD_OFFSET UNITYSDK_OFFSET(0x17E04E40)
#define COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ONAFTERCANVASREBUILD_OFFSET UNITYSDK_OFFSET(0x17E04F80)

namespace Coffee::UIParticleInternal {
namespace offsets {
struct UIExtraCallbacks_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41515u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_AfterCanvasRebuildAction = 0xCB0u;
    static constexpr ::std::uint32_t kStatic_s_LateAfterCanvasRebuildAction = 0xCB8u;
    static constexpr ::std::uint32_t kStatic_s_BeforeCanvasRebuildAction = 0xCC0u;
    static constexpr ::std::uint32_t kStatic_s_OnScreenSizeChangedAction = 0xCC8u;
    static constexpr ::std::uint32_t kStatic_s_IsInitializedAfterCanvasRebuild = 0x670u;
    static constexpr ::std::uint32_t kStatic_s_LastScreenSize = 0x674u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E044C0u;
    static constexpr ::std::uintptr_t kRva_add_onLateAfterCanvasRebuild = 0x17E03020u;
    static constexpr ::std::uintptr_t kRva_remove_onLateAfterCanvasRebuild = 0x17E048A0u;
    static constexpr ::std::uintptr_t kRva_add_onBeforeCanvasRebuild = 0x17E04930u;
    static constexpr ::std::uintptr_t kRva_remove_onBeforeCanvasRebuild = 0x17E04990u;
    static constexpr ::std::uintptr_t kRva_add_onAfterCanvasRebuild = 0x17E012A0u;
    static constexpr ::std::uintptr_t kRva_remove_onAfterCanvasRebuild = 0x17E04A20u;
    static constexpr ::std::uintptr_t kRva_add_onScreenSizeChanged = 0x17E04AB0u;
    static constexpr ::std::uintptr_t kRva_remove_onScreenSizeChanged = 0x17E04B10u;
    static constexpr ::std::uintptr_t kRva_InitializeAfterCanvasRebuild = 0x17E04BA0u;
    static constexpr ::std::uintptr_t kRva_InitializeOnLoad = 0x17E04D40u;
    static constexpr ::std::uintptr_t kRva_OnBeforeCanvasRebuild = 0x17E04E40u;
    static constexpr ::std::uintptr_t kRva_OnAfterCanvasRebuild = 0x17E04F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIExtraCallbacks_TypeDefinitionIndex = 41515u;
#pragma pack(push, 1)
class UIExtraCallbacks : public ::Il2CppObject {
public:
    using u_u_O = ::Coffee::UIParticleInternal::UIExtraCallbacks__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Coffee::UIParticleInternal::FastAction** StaticGet_s_AfterCanvasRebuildAction() noexcept {
        return reinterpret_cast<::Coffee::UIParticleInternal::FastAction**>(::Il2CppClass::GetStaticFieldFromIndex(UIExtraCallbacks_TypeDefinitionIndex, 0xCB0u));
    }
    [[nodiscard]] static ::Coffee::UIParticleInternal::FastAction** StaticGet_s_LateAfterCanvasRebuildAction() noexcept {
        return reinterpret_cast<::Coffee::UIParticleInternal::FastAction**>(::Il2CppClass::GetStaticFieldFromIndex(UIExtraCallbacks_TypeDefinitionIndex, 0xCB8u));
    }
    [[nodiscard]] static ::Coffee::UIParticleInternal::FastAction** StaticGet_s_BeforeCanvasRebuildAction() noexcept {
        return reinterpret_cast<::Coffee::UIParticleInternal::FastAction**>(::Il2CppClass::GetStaticFieldFromIndex(UIExtraCallbacks_TypeDefinitionIndex, 0xCC0u));
    }
    [[nodiscard]] static ::Coffee::UIParticleInternal::FastAction** StaticGet_s_OnScreenSizeChangedAction() noexcept {
        return reinterpret_cast<::Coffee::UIParticleInternal::FastAction**>(::Il2CppClass::GetStaticFieldFromIndex(UIExtraCallbacks_TypeDefinitionIndex, 0xCC8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_IsInitializedAfterCanvasRebuild() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UIExtraCallbacks_TypeDefinitionIndex, 0x670u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_s_LastScreenSize() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(UIExtraCallbacks_TypeDefinitionIndex, 0x674u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E044C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_add_onLateAfterCanvasRebuild = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_onLateAfterCanvasRebuild { static constexpr ::std::uintptr_t rva = 0x17E03020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onLateAfterCanvasRebuild"; using Fn = Fn_add_onLateAfterCanvasRebuild; };
    static ::System::Void add_onLateAfterCanvasRebuild(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ADD_ONLATEAFTERCANVASREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ADD_ONLATEAFTERCANVASREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_onLateAfterCanvasRebuild = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_onLateAfterCanvasRebuild { static constexpr ::std::uintptr_t rva = 0x17E048A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onLateAfterCanvasRebuild"; using Fn = Fn_remove_onLateAfterCanvasRebuild; };
    static ::System::Void remove_onLateAfterCanvasRebuild(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_REMOVE_ONLATEAFTERCANVASREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_REMOVE_ONLATEAFTERCANVASREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_onBeforeCanvasRebuild = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_onBeforeCanvasRebuild { static constexpr ::std::uintptr_t rva = 0x17E04930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onBeforeCanvasRebuild"; using Fn = Fn_add_onBeforeCanvasRebuild; };
    static ::System::Void add_onBeforeCanvasRebuild(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ADD_ONBEFORECANVASREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ADD_ONBEFORECANVASREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_onBeforeCanvasRebuild = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_onBeforeCanvasRebuild { static constexpr ::std::uintptr_t rva = 0x17E04990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onBeforeCanvasRebuild"; using Fn = Fn_remove_onBeforeCanvasRebuild; };
    static ::System::Void remove_onBeforeCanvasRebuild(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_REMOVE_ONBEFORECANVASREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_REMOVE_ONBEFORECANVASREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_onAfterCanvasRebuild = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_onAfterCanvasRebuild { static constexpr ::std::uintptr_t rva = 0x17E012A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onAfterCanvasRebuild"; using Fn = Fn_add_onAfterCanvasRebuild; };
    static ::System::Void add_onAfterCanvasRebuild(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ADD_ONAFTERCANVASREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ADD_ONAFTERCANVASREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_onAfterCanvasRebuild = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_onAfterCanvasRebuild { static constexpr ::std::uintptr_t rva = 0x17E04A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onAfterCanvasRebuild"; using Fn = Fn_remove_onAfterCanvasRebuild; };
    static ::System::Void remove_onAfterCanvasRebuild(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_REMOVE_ONAFTERCANVASREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_REMOVE_ONAFTERCANVASREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_onScreenSizeChanged = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_onScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0x17E04AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onScreenSizeChanged"; using Fn = Fn_add_onScreenSizeChanged; };
    static ::System::Void add_onScreenSizeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ADD_ONSCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ADD_ONSCREENSIZECHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_onScreenSizeChanged = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_onScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0x17E04B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onScreenSizeChanged"; using Fn = Fn_remove_onScreenSizeChanged; };
    static ::System::Void remove_onScreenSizeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_REMOVE_ONSCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_REMOVE_ONSCREENSIZECHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitializeAfterCanvasRebuild = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeAfterCanvasRebuild { static constexpr ::std::uintptr_t rva = 0x17E04BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeAfterCanvasRebuild"; using Fn = Fn_InitializeAfterCanvasRebuild; };
    static ::System::Void InitializeAfterCanvasRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_INITIALIZEAFTERCANVASREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_INITIALIZEAFTERCANVASREBUILD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitializeOnLoad = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeOnLoad { static constexpr ::std::uintptr_t rva = 0x17E04D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeOnLoad"; using Fn = Fn_InitializeOnLoad; };
    static ::System::Void InitializeOnLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_INITIALIZEONLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_INITIALIZEONLOAD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnBeforeCanvasRebuild = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnBeforeCanvasRebuild { static constexpr ::std::uintptr_t rva = 0x17E04E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeforeCanvasRebuild"; using Fn = Fn_OnBeforeCanvasRebuild; };
    static ::System::Void OnBeforeCanvasRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ONBEFORECANVASREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ONBEFORECANVASREBUILD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnAfterCanvasRebuild = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnAfterCanvasRebuild { static constexpr ::std::uintptr_t rva = 0x17E04F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAfterCanvasRebuild"; using Fn = Fn_OnAfterCanvasRebuild; };
    static ::System::Void OnAfterCanvasRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ONAFTERCANVASREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_UIEXTRACALLBACKS_ONAFTERCANVASREBUILD_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIExtraCallbacks) == 0x10, "UIExtraCallbacks size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIParticleInternal
