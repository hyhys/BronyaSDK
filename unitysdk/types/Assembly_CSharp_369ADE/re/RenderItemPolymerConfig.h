#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RENDERITEMPOLYMERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE51C20)
#define RENDERITEMPOLYMERCONFIG_GET_ADDSYNCPOSITIONROOTPATH_OFFSET UNITYSDK_OFFSET(0xFE50130)
#define RENDERITEMPOLYMERCONFIG_SET_ADDSYNCPOSITIONROOTPATH_OFFSET UNITYSDK_OFFSET(0xFE50140)
#define RENDERITEMPOLYMERCONFIG_GET_ADDANIMATIONIRI_OFFSET UNITYSDK_OFFSET(0xFE50C00)
#define RENDERITEMPOLYMERCONFIG_SET_ADDANIMATIONIRI_OFFSET UNITYSDK_OFFSET(0xFE50C10)
#define RENDERITEMPOLYMERCONFIG_HLKALOJGAKI_OFFSET UNITYSDK_OFFSET(0xFE501A0)
#define RENDERITEMPOLYMERCONFIG_GET_ADDSYNCPOSITIONCHILDPATH_OFFSET UNITYSDK_OFFSET(0xFE519E0)
#define RENDERITEMPOLYMERCONFIG_SET_ADDSYNCPOSITIONCHILDPATH_OFFSET UNITYSDK_OFFSET(0xFE519F0)
#define RENDERITEMPOLYMERCONFIG_LMFALLOAKHL_OFFSET UNITYSDK_OFFSET(0xFE50890)
#define RENDERITEMPOLYMERCONFIG_EOJBCLHBEGA_OFFSET UNITYSDK_OFFSET(0xFE50D90)

namespace offsets {
struct RenderItemPolymerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49211u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SyncPositionRoot = 0x18u;
    static constexpr ::std::size_t kField_SyncPositionChildPath = 0x20u;
    static constexpr ::std::size_t kField_AnimationIRI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE51C20u;
    static constexpr ::std::uintptr_t kRva_get_AddSyncPositionRootPath = 0xFE50130u;
    static constexpr ::std::uintptr_t kRva_set_AddSyncPositionRootPath = 0xFE50140u;
    static constexpr ::std::uintptr_t kRva_get_AddAnimationIRI = 0xFE50C00u;
    static constexpr ::std::uintptr_t kRva_set_AddAnimationIRI = 0xFE50C10u;
    static constexpr ::std::uintptr_t kRva_HLKALOJGAKI = 0xFE501A0u;
    static constexpr ::std::uintptr_t kRva_get_AddSyncPositionChildPath = 0xFE519E0u;
    static constexpr ::std::uintptr_t kRva_set_AddSyncPositionChildPath = 0xFE519F0u;
    static constexpr ::std::uintptr_t kRva_LMFALLOAKHL = 0xFE50890u;
    static constexpr ::std::uintptr_t kRva_EOJBCLHBEGA = 0xFE50D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderItemPolymerConfig_TypeDefinitionIndex = 49211u;
#pragma pack(push, 1)
class RenderItemPolymerConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::System::String*>* SyncPositionRoot; // 0x18
    ::Il2CppList<::System::String*>* SyncPositionChildPath; // 0x20
    ::Il2CppList<::System::String*>* AnimationIRI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE51C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RENDERITEMPOLYMERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RENDERITEMPOLYMERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AddSyncPositionRootPath = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddSyncPositionRootPath { static constexpr ::std::uintptr_t rva = 0xFE50130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddSyncPositionRootPath"; using Fn = Fn_get_AddSyncPositionRootPath; };
    ::UnityEngine::GameObject* get_AddSyncPositionRootPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RENDERITEMPOLYMERCONFIG_GET_ADDSYNCPOSITIONROOTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RENDERITEMPOLYMERCONFIG_GET_ADDSYNCPOSITIONROOTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddSyncPositionRootPath = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_AddSyncPositionRootPath { static constexpr ::std::uintptr_t rva = 0xFE50140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddSyncPositionRootPath"; using Fn = Fn_set_AddSyncPositionRootPath; };
    ::System::Void set_AddSyncPositionRootPath(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RENDERITEMPOLYMERCONFIG_SET_ADDSYNCPOSITIONROOTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RENDERITEMPOLYMERCONFIG_SET_ADDSYNCPOSITIONROOTPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddAnimationIRI = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddAnimationIRI { static constexpr ::std::uintptr_t rva = 0xFE50C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddAnimationIRI"; using Fn = Fn_get_AddAnimationIRI; };
    ::UnityEngine::GameObject* get_AddAnimationIRI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RENDERITEMPOLYMERCONFIG_GET_ADDANIMATIONIRI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RENDERITEMPOLYMERCONFIG_GET_ADDANIMATIONIRI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddAnimationIRI = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_AddAnimationIRI { static constexpr ::std::uintptr_t rva = 0xFE50C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddAnimationIRI"; using Fn = Fn_set_AddAnimationIRI; };
    ::System::Void set_AddAnimationIRI(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RENDERITEMPOLYMERCONFIG_SET_ADDANIMATIONIRI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RENDERITEMPOLYMERCONFIG_SET_ADDANIMATIONIRI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLKALOJGAKI = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HLKALOJGAKI { static constexpr ::std::uintptr_t rva = 0xFE501A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLKALOJGAKI"; using Fn = Fn_HLKALOJGAKI; };
    ::System::Void HLKALOJGAKI(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RENDERITEMPOLYMERCONFIG_HLKALOJGAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RENDERITEMPOLYMERCONFIG_HLKALOJGAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddSyncPositionChildPath = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddSyncPositionChildPath { static constexpr ::std::uintptr_t rva = 0xFE519E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddSyncPositionChildPath"; using Fn = Fn_get_AddSyncPositionChildPath; };
    ::UnityEngine::GameObject* get_AddSyncPositionChildPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RENDERITEMPOLYMERCONFIG_GET_ADDSYNCPOSITIONCHILDPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RENDERITEMPOLYMERCONFIG_GET_ADDSYNCPOSITIONCHILDPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddSyncPositionChildPath = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_AddSyncPositionChildPath { static constexpr ::std::uintptr_t rva = 0xFE519F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddSyncPositionChildPath"; using Fn = Fn_set_AddSyncPositionChildPath; };
    ::System::Void set_AddSyncPositionChildPath(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RENDERITEMPOLYMERCONFIG_SET_ADDSYNCPOSITIONCHILDPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RENDERITEMPOLYMERCONFIG_SET_ADDSYNCPOSITIONCHILDPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMFALLOAKHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMFALLOAKHL { static constexpr ::std::uintptr_t rva = 0xFE50890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMFALLOAKHL"; using Fn = Fn_LMFALLOAKHL; };
    ::System::Void LMFALLOAKHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RENDERITEMPOLYMERCONFIG_LMFALLOAKHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RENDERITEMPOLYMERCONFIG_LMFALLOAKHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOJBCLHBEGA = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_EOJBCLHBEGA { static constexpr ::std::uintptr_t rva = 0xFE50D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJBCLHBEGA"; using Fn = Fn_EOJBCLHBEGA; };
    ::System::Void EOJBCLHBEGA(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::System::String** a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RENDERITEMPOLYMERCONFIG_EOJBCLHBEGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RENDERITEMPOLYMERCONFIG_EOJBCLHBEGA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderItemPolymerConfig) == 0x30, "RenderItemPolymerConfig size mismatch");
static_assert(offsetof(RenderItemPolymerConfig, SyncPositionRoot) == 0x18, "RenderItemPolymerConfig.SyncPositionRoot offset mismatch");
static_assert(offsetof(RenderItemPolymerConfig, SyncPositionChildPath) == 0x20, "RenderItemPolymerConfig.SyncPositionChildPath offset mismatch");
static_assert(offsetof(RenderItemPolymerConfig, AnimationIRI) == 0x28, "RenderItemPolymerConfig.AnimationIRI offset mismatch");
UNITYSDK_DIAG_POP
