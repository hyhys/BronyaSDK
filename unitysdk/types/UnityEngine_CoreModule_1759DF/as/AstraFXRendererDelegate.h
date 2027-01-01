#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ASTRAFXRENDERERDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x2157B970)
#define UNITYENGINE_ASTRAFXRENDERERDELEGATE_GET_RENDERER_OFFSET UNITYSDK_OFFSET(0x2157B8F0)
#define UNITYENGINE_ASTRAFXRENDERERDELEGATE_SET_RENDERER_OFFSET UNITYSDK_OFFSET(0x2157B900)
#define UNITYENGINE_ASTRAFXRENDERERDELEGATE_GET_ASSET_OFFSET UNITYSDK_OFFSET(0x2157B910)
#define UNITYENGINE_ASTRAFXRENDERERDELEGATE_ASTRAFXRENDERERDELEGATE_INIT_OFFSET UNITYSDK_OFFSET(0x2157B690)
#define UNITYENGINE_ASTRAFXRENDERERDELEGATE_RESETSIMULATIONSTATE_OFFSET UNITYSDK_OFFSET(0x2157B930)
#define UNITYENGINE_ASTRAFXRENDERERDELEGATE_AFTERCREATERESOURCES_OFFSET UNITYSDK_OFFSET(0x2157B940)
#define UNITYENGINE_ASTRAFXRENDERERDELEGATE_BEFOREEXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0x2157B950)
#define UNITYENGINE_ASTRAFXRENDERERDELEGATE_AFTEREXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0x2157B960)

namespace UnityEngine {
namespace offsets {
struct AstraFXRendererDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4095u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__renderer_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2157B970u;
    static constexpr ::std::uintptr_t kRva_get_renderer = 0x2157B8F0u;
    static constexpr ::std::uintptr_t kRva_set_renderer = 0x2157B900u;
    static constexpr ::std::uintptr_t kRva_get_asset = 0x2157B910u;
    static constexpr ::std::uintptr_t kRva_AstraFXRendererDelegate_Init = 0x2157B690u;
    static constexpr ::std::uintptr_t kRva_ResetSimulationState = 0x2157B930u;
    static constexpr int kSlot_ResetSimulationState = 4;
    static constexpr ::std::uintptr_t kRva_AfterCreateResources = 0x2157B940u;
    static constexpr int kSlot_AfterCreateResources = 5;
    static constexpr ::std::uintptr_t kRva_BeforeExecutePasses = 0x2157B950u;
    static constexpr int kSlot_BeforeExecutePasses = 6;
    static constexpr ::std::uintptr_t kRva_AfterExecutePasses = 0x2157B960u;
    static constexpr int kSlot_AfterExecutePasses = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFXRendererDelegate_TypeDefinitionIndex = 4095u;
#pragma pack(push, 1)
class AstraFXRendererDelegate : public ::Il2CppObject {
public:
    ::UnityEngine::AstraFXRenderer* _renderer_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2157B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERERDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERERDELEGATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_renderer = ::UnityEngine::AstraFXRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderer { static constexpr ::std::uintptr_t rva = 0x2157B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderer"; using Fn = Fn_get_renderer; };
    ::UnityEngine::AstraFXRenderer* get_renderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERERDELEGATE_GET_RENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AstraFXRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERERDELEGATE_GET_RENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_renderer = ::System::Void (*)(void*, ::UnityEngine::AstraFXRenderer*, const ::MethodInfo*);
    struct Hook_set_renderer { static constexpr ::std::uintptr_t rva = 0x2157B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderer"; using Fn = Fn_set_renderer; };
    ::System::Void set_renderer(::UnityEngine::AstraFXRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERERDELEGATE_SET_RENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AstraFXRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERERDELEGATE_SET_RENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_asset = ::UnityEngine::AstraFXAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_asset { static constexpr ::std::uintptr_t rva = 0x2157B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_asset"; using Fn = Fn_get_asset; };
    ::UnityEngine::AstraFXAsset* get_asset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERERDELEGATE_GET_ASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AstraFXAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERERDELEGATE_GET_ASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AstraFXRendererDelegate_Init = ::System::Void (*)(void*, ::UnityEngine::AstraFXRenderer*, const ::MethodInfo*);
    struct Hook_AstraFXRendererDelegate_Init { static constexpr ::std::uintptr_t rva = 0x2157B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AstraFXRendererDelegate_Init"; using Fn = Fn_AstraFXRendererDelegate_Init; };
    ::System::Void AstraFXRendererDelegate_Init(::UnityEngine::AstraFXRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERERDELEGATE_ASTRAFXRENDERERDELEGATE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AstraFXRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERERDELEGATE_ASTRAFXRENDERERDELEGATE_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetSimulationState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSimulationState { static constexpr ::std::uintptr_t rva = 0x2157B930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ResetSimulationState"; using Fn = Fn_ResetSimulationState; };
    ::System::Void ResetSimulationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERERDELEGATE_RESETSIMULATIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERERDELEGATE_RESETSIMULATIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetSimulationState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AfterCreateResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AfterCreateResources { static constexpr ::std::uintptr_t rva = 0x2157B940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AfterCreateResources"; using Fn = Fn_AfterCreateResources; };
    ::System::Void AfterCreateResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERERDELEGATE_AFTERCREATERESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERERDELEGATE_AFTERCREATERESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AfterCreateResources() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BeforeExecutePasses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeforeExecutePasses { static constexpr ::std::uintptr_t rva = 0x2157B950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BeforeExecutePasses"; using Fn = Fn_BeforeExecutePasses; };
    ::System::Void BeforeExecutePasses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERERDELEGATE_BEFOREEXECUTEPASSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERERDELEGATE_BEFOREEXECUTEPASSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BeforeExecutePasses() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AfterExecutePasses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AfterExecutePasses { static constexpr ::std::uintptr_t rva = 0x2157B960u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AfterExecutePasses"; using Fn = Fn_AfterExecutePasses; };
    ::System::Void AfterExecutePasses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXRENDERERDELEGATE_AFTEREXECUTEPASSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXRENDERERDELEGATE_AFTEREXECUTEPASSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AfterExecutePasses() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFXRendererDelegate) == 0x18, "AstraFXRendererDelegate size mismatch");
static_assert(offsetof(AstraFXRendererDelegate, _renderer_k_u_BackingField) == 0x10, "AstraFXRendererDelegate._renderer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
