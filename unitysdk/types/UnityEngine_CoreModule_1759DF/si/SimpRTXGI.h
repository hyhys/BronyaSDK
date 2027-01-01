#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXRendererHandle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXSceneHandle.h"

#define UNITYENGINE_SIMPRTXGI_INITIALIZESCENEMANAGER_OFFSET UNITYSDK_OFFSET(0x215D3D10)
#define UNITYENGINE_SIMPRTXGI_CREATESCENE_OFFSET UNITYSDK_OFFSET(0x215D3D20)
#define UNITYENGINE_SIMPRTXGI_DESTROYSCENE_OFFSET UNITYSDK_OFFSET(0x215D3D60)
#define UNITYENGINE_SIMPRTXGI_ADDSDFRENDERER_OFFSET UNITYSDK_OFFSET(0x215D3D70)
#define UNITYENGINE_SIMPRTXGI_REMOVERENDERER_OFFSET UNITYSDK_OFFSET(0x215D3DB0)
#define UNITYENGINE_SIMPRTXGI_UPDATERENDERERTRANSFORM_OFFSET UNITYSDK_OFFSET(0x215D3DC0)
#define UNITYENGINE_SIMPRTXGI_SETRENDERERMATERIAL_OFFSET UNITYSDK_OFFSET(0x215D3DD0)
#define UNITYENGINE_SIMPRTXGI_SETSHAREDRESOURCES_OFFSET UNITYSDK_OFFSET(0x215D3DE0)
#define UNITYENGINE_SIMPRTXGI_SETDEFAULTSCENE_OFFSET UNITYSDK_OFFSET(0x215D3DF0)
#define UNITYENGINE_SIMPRTXGI_BINDSCENEFORCOMPUTE_OFFSET UNITYSDK_OFFSET(0x215D3E00)
#define UNITYENGINE_SIMPRTXGI_GETSCENECOUNT_OFFSET UNITYSDK_OFFSET(0x215D3E10)
#define UNITYENGINE_SIMPRTXGI_GETSCENEINFOSNATIVE_OFFSET UNITYSDK_OFFSET(0x215D3E20)
#define UNITYENGINE_SIMPRTXGI_GETSCENEINFOS_OFFSET UNITYSDK_OFFSET(0x215D3E30)
#define UNITYENGINE_SIMPRTXGI_CREATESCENE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D3D50)
#define UNITYENGINE_SIMPRTXGI_ADDSDFRENDERER_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D3DA0)

namespace UnityEngine {
namespace offsets {
struct SimpRTXGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4271u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_InitializeSceneManager = 0x215D3D10u;
    static constexpr ::std::uintptr_t kRva_CreateScene = 0x215D3D20u;
    static constexpr ::std::uintptr_t kRva_DestroyScene = 0x215D3D60u;
    static constexpr ::std::uintptr_t kRva_AddSDFRenderer = 0x215D3D70u;
    static constexpr ::std::uintptr_t kRva_RemoveRenderer = 0x215D3DB0u;
    static constexpr ::std::uintptr_t kRva_UpdateRendererTransform = 0x215D3DC0u;
    static constexpr ::std::uintptr_t kRva_SetRendererMaterial = 0x215D3DD0u;
    static constexpr ::std::uintptr_t kRva_SetSharedResources = 0x215D3DE0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultScene = 0x215D3DF0u;
    static constexpr ::std::uintptr_t kRva_BindSceneForCompute = 0x215D3E00u;
    static constexpr ::std::uintptr_t kRva_GetSceneCount = 0x215D3E10u;
    static constexpr ::std::uintptr_t kRva_GetSceneInfosNative = 0x215D3E20u;
    static constexpr ::std::uintptr_t kRva_GetSceneInfos = 0x215D3E30u;
    static constexpr ::std::uintptr_t kRva_CreateScene_Injected = 0x215D3D50u;
    static constexpr ::std::uintptr_t kRva_AddSDFRenderer_Injected = 0x215D3DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXGI_TypeDefinitionIndex = 4271u;
#pragma pack(push, 1)
class SimpRTXGI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_InitializeSceneManager = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeSceneManager { static constexpr ::std::uintptr_t rva = 0x215D3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeSceneManager"; using Fn = Fn_InitializeSceneManager; };
    static ::System::Void InitializeSceneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SIMPRTXGI_INITIALIZESCENEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SIMPRTXGI_INITIALIZESCENEMANAGER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateScene = ::UnityEngine::Rendering::SimpRTXSceneHandle (*)(::UnityEngine::Rendering::SimpRTXSceneDesc*, const ::MethodInfo*);
    struct Hook_CreateScene { static constexpr ::std::uintptr_t rva = 0x215D3D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateScene"; using Fn = Fn_CreateScene; };
    static ::UnityEngine::Rendering::SimpRTXSceneHandle CreateScene(::UnityEngine::Rendering::SimpRTXSceneDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SIMPRTXGI_CREATESCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::SimpRTXSceneHandle (*)(::UnityEngine::Rendering::SimpRTXSceneDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SIMPRTXGI_CREATESCENE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyScene = ::System::Void (*)(::UnityEngine::Rendering::SimpRTXTag128*, const ::MethodInfo*);
    struct Hook_DestroyScene { static constexpr ::std::uintptr_t rva = 0x215D3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyScene"; using Fn = Fn_DestroyScene; };
    static ::System::Void DestroyScene(::UnityEngine::Rendering::SimpRTXTag128* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SIMPRTXGI_DESTROYSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::SimpRTXTag128*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SIMPRTXGI_DESTROYSCENE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddSDFRenderer = ::UnityEngine::Rendering::SimpRTXRendererHandle (*)(::UnityEngine::Rendering::SimpRTXSDFRendererDesc*, const ::MethodInfo*);
    struct Hook_AddSDFRenderer { static constexpr ::std::uintptr_t rva = 0x215D3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSDFRenderer"; using Fn = Fn_AddSDFRenderer; };
    static ::UnityEngine::Rendering::SimpRTXRendererHandle AddSDFRenderer(::UnityEngine::Rendering::SimpRTXSDFRendererDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SIMPRTXGI_ADDSDFRENDERER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::SimpRTXRendererHandle (*)(::UnityEngine::Rendering::SimpRTXSDFRendererDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SIMPRTXGI_ADDSDFRENDERER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveRenderer = ::System::Void (*)(::UnityEngine::Rendering::SimpRTXRendererHandle*, const ::MethodInfo*);
    struct Hook_RemoveRenderer { static constexpr ::std::uintptr_t rva = 0x215D3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveRenderer"; using Fn = Fn_RemoveRenderer; };
    static ::System::Void RemoveRenderer(::UnityEngine::Rendering::SimpRTXRendererHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SIMPRTXGI_REMOVERENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::SimpRTXRendererHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SIMPRTXGI_REMOVERENDERER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateRendererTransform = ::System::Boolean (*)(::UnityEngine::Rendering::SimpRTXRendererTransformDesc*, const ::MethodInfo*);
    struct Hook_UpdateRendererTransform { static constexpr ::std::uintptr_t rva = 0x215D3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRendererTransform"; using Fn = Fn_UpdateRendererTransform; };
    static ::System::Boolean UpdateRendererTransform(::UnityEngine::Rendering::SimpRTXRendererTransformDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SIMPRTXGI_UPDATERENDERERTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::SimpRTXRendererTransformDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SIMPRTXGI_UPDATERENDERERTRANSFORM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetRendererMaterial = ::System::Boolean (*)(::UnityEngine::Rendering::SimpRTXRendererMaterialDesc*, const ::MethodInfo*);
    struct Hook_SetRendererMaterial { static constexpr ::std::uintptr_t rva = 0x215D3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRendererMaterial"; using Fn = Fn_SetRendererMaterial; };
    static ::System::Boolean SetRendererMaterial(::UnityEngine::Rendering::SimpRTXRendererMaterialDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SIMPRTXGI_SETRENDERERMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::SimpRTXRendererMaterialDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SIMPRTXGI_SETRENDERERMATERIAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetSharedResources = ::System::Void (*)(::UnityEngine::Rendering::SimpRTXSharedResources*, const ::MethodInfo*);
    struct Hook_SetSharedResources { static constexpr ::std::uintptr_t rva = 0x215D3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSharedResources"; using Fn = Fn_SetSharedResources; };
    static ::System::Void SetSharedResources(::UnityEngine::Rendering::SimpRTXSharedResources* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SIMPRTXGI_SETSHAREDRESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::SimpRTXSharedResources*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SIMPRTXGI_SETSHAREDRESOURCES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetDefaultScene = ::System::Void (*)(::UnityEngine::Rendering::SimpRTXSceneBindDesc*, const ::MethodInfo*);
    struct Hook_SetDefaultScene { static constexpr ::std::uintptr_t rva = 0x215D3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultScene"; using Fn = Fn_SetDefaultScene; };
    static ::System::Void SetDefaultScene(::UnityEngine::Rendering::SimpRTXSceneBindDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SIMPRTXGI_SETDEFAULTSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::SimpRTXSceneBindDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SIMPRTXGI_SETDEFAULTSCENE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BindSceneForCompute = ::System::Boolean (*)(::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Rendering::SimpRTXSceneBindDesc*, const ::MethodInfo*);
    struct Hook_BindSceneForCompute { static constexpr ::std::uintptr_t rva = 0x215D3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindSceneForCompute"; using Fn = Fn_BindSceneForCompute; };
    static ::System::Boolean BindSceneForCompute(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::UnityEngine::Rendering::SimpRTXSceneBindDesc* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SIMPRTXGI_BINDSCENEFORCOMPUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Rendering::SimpRTXSceneBindDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SIMPRTXGI_BINDSCENEFORCOMPUTE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSceneCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetSceneCount { static constexpr ::std::uintptr_t rva = 0x215D3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSceneCount"; using Fn = Fn_GetSceneCount; };
    static ::System::Int32 GetSceneCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SIMPRTXGI_GETSCENECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SIMPRTXGI_GETSCENECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSceneInfosNative = ::System::Int32 (*)(::Il2CppArray<::UnityEngine::Rendering::SimpRTXTag128>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_GetSceneInfosNative { static constexpr ::std::uintptr_t rva = 0x215D3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSceneInfosNative"; using Fn = Fn_GetSceneInfosNative; };
    static ::System::Int32 GetSceneInfosNative(::Il2CppArray<::UnityEngine::Rendering::SimpRTXTag128>* a1, ::Il2CppArray<::System::Int32>* a2, ::Il2CppArray<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SIMPRTXGI_GETSCENEINFOSNATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::UnityEngine::Rendering::SimpRTXTag128>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SIMPRTXGI_GETSCENEINFOSNATIVE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSceneInfos = ::System::Int32 (*)(::Il2CppArray<::UnityEngine::Rendering::SimpRTXTag128>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_GetSceneInfos { static constexpr ::std::uintptr_t rva = 0x215D3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSceneInfos"; using Fn = Fn_GetSceneInfos; };
    static ::System::Int32 GetSceneInfos(::Il2CppArray<::UnityEngine::Rendering::SimpRTXTag128>* a1, ::Il2CppArray<::System::Int32>* a2, ::Il2CppArray<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SIMPRTXGI_GETSCENEINFOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::UnityEngine::Rendering::SimpRTXTag128>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SIMPRTXGI_GETSCENEINFOS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateScene_Injected = ::System::Void (*)(::UnityEngine::Rendering::SimpRTXSceneDesc*, ::UnityEngine::Rendering::SimpRTXSceneHandle*, const ::MethodInfo*);
    struct Hook_CreateScene_Injected { static constexpr ::std::uintptr_t rva = 0x215D3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateScene_Injected"; using Fn = Fn_CreateScene_Injected; };
    static ::System::Void CreateScene_Injected(::UnityEngine::Rendering::SimpRTXSceneDesc* a1, ::UnityEngine::Rendering::SimpRTXSceneHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SIMPRTXGI_CREATESCENE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::SimpRTXSceneDesc*, ::UnityEngine::Rendering::SimpRTXSceneHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SIMPRTXGI_CREATESCENE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddSDFRenderer_Injected = ::System::Void (*)(::UnityEngine::Rendering::SimpRTXSDFRendererDesc*, ::UnityEngine::Rendering::SimpRTXRendererHandle*, const ::MethodInfo*);
    struct Hook_AddSDFRenderer_Injected { static constexpr ::std::uintptr_t rva = 0x215D3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSDFRenderer_Injected"; using Fn = Fn_AddSDFRenderer_Injected; };
    static ::System::Void AddSDFRenderer_Injected(::UnityEngine::Rendering::SimpRTXSDFRendererDesc* a1, ::UnityEngine::Rendering::SimpRTXRendererHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SIMPRTXGI_ADDSDFRENDERER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::SimpRTXSDFRendererDesc*, ::UnityEngine::Rendering::SimpRTXRendererHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SIMPRTXGI_ADDSDFRENDERER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXGI) == 0x10, "SimpRTXGI size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
