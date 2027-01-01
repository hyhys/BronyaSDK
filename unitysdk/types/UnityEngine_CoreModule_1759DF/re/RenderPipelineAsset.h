#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x215CC530)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_INTERNALCREATEPIPELINE_OFFSET UNITYSDK_OFFSET(0x215CBCE0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_RENDERINGLAYERMASKNAMES_OFFSET UNITYSDK_OFFSET(0x215CBE40)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x215CBE50)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_AUTODESKINTERACTIVESHADER_OFFSET UNITYSDK_OFFSET(0x215CBE60)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_AUTODESKINTERACTIVETRANSPARENTSHADER_OFFSET UNITYSDK_OFFSET(0x215CBE70)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_AUTODESKINTERACTIVEMASKEDSHADER_OFFSET UNITYSDK_OFFSET(0x215CBE80)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_TERRAINDETAILLITSHADER_OFFSET UNITYSDK_OFFSET(0x215CBE90)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_TERRAINDETAILGRASSSHADER_OFFSET UNITYSDK_OFFSET(0x215CBEA0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_TERRAINDETAILGRASSBILLBOARDSHADER_OFFSET UNITYSDK_OFFSET(0x215CBEB0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTPARTICLEMATERIAL_OFFSET UNITYSDK_OFFSET(0x215CBEC0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTLINEMATERIAL_OFFSET UNITYSDK_OFFSET(0x215CBED0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTTERRAINMATERIAL_OFFSET UNITYSDK_OFFSET(0x215CBEE0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTUIMATERIAL_OFFSET UNITYSDK_OFFSET(0x215CBEF0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTUIOVERDRAWMATERIAL_OFFSET UNITYSDK_OFFSET(0x215CBF00)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTUIETC1SUPPORTEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x215CBF10)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULT2DMATERIAL_OFFSET UNITYSDK_OFFSET(0x215CBF20)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTSHADER_OFFSET UNITYSDK_OFFSET(0x215CBF30)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTSPEEDTREE7SHADER_OFFSET UNITYSDK_OFFSET(0x215CBF40)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTSPEEDTREE8SHADER_OFFSET UNITYSDK_OFFSET(0x215CBF50)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x215CBF60)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x215CC4F0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEASSET_ONDESTROYPIPELINE_OFFSET UNITYSDK_OFFSET(0x215CC520)

namespace UnityEngine::Rendering {
namespace offsets {
struct RenderPipelineAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4766u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215CC530u;
    static constexpr ::std::uintptr_t kRva_InternalCreatePipeline = 0x215CBCE0u;
    static constexpr ::std::uintptr_t kRva_get_renderingLayerMaskNames = 0x215CBE40u;
    static constexpr int kSlot_get_renderingLayerMaskNames = 4;
    static constexpr ::std::uintptr_t kRva_get_defaultMaterial = 0x215CBE50u;
    static constexpr int kSlot_get_defaultMaterial = 5;
    static constexpr ::std::uintptr_t kRva_get_autodeskInteractiveShader = 0x215CBE60u;
    static constexpr int kSlot_get_autodeskInteractiveShader = 6;
    static constexpr ::std::uintptr_t kRva_get_autodeskInteractiveTransparentShader = 0x215CBE70u;
    static constexpr int kSlot_get_autodeskInteractiveTransparentShader = 7;
    static constexpr ::std::uintptr_t kRva_get_autodeskInteractiveMaskedShader = 0x215CBE80u;
    static constexpr int kSlot_get_autodeskInteractiveMaskedShader = 8;
    static constexpr ::std::uintptr_t kRva_get_terrainDetailLitShader = 0x215CBE90u;
    static constexpr int kSlot_get_terrainDetailLitShader = 9;
    static constexpr ::std::uintptr_t kRva_get_terrainDetailGrassShader = 0x215CBEA0u;
    static constexpr int kSlot_get_terrainDetailGrassShader = 10;
    static constexpr ::std::uintptr_t kRva_get_terrainDetailGrassBillboardShader = 0x215CBEB0u;
    static constexpr int kSlot_get_terrainDetailGrassBillboardShader = 11;
    static constexpr ::std::uintptr_t kRva_get_defaultParticleMaterial = 0x215CBEC0u;
    static constexpr int kSlot_get_defaultParticleMaterial = 12;
    static constexpr ::std::uintptr_t kRva_get_defaultLineMaterial = 0x215CBED0u;
    static constexpr int kSlot_get_defaultLineMaterial = 13;
    static constexpr ::std::uintptr_t kRva_get_defaultTerrainMaterial = 0x215CBEE0u;
    static constexpr int kSlot_get_defaultTerrainMaterial = 14;
    static constexpr ::std::uintptr_t kRva_get_defaultUIMaterial = 0x215CBEF0u;
    static constexpr int kSlot_get_defaultUIMaterial = 15;
    static constexpr ::std::uintptr_t kRva_get_defaultUIOverdrawMaterial = 0x215CBF00u;
    static constexpr int kSlot_get_defaultUIOverdrawMaterial = 16;
    static constexpr ::std::uintptr_t kRva_get_defaultUIETC1SupportedMaterial = 0x215CBF10u;
    static constexpr int kSlot_get_defaultUIETC1SupportedMaterial = 17;
    static constexpr ::std::uintptr_t kRva_get_default2DMaterial = 0x215CBF20u;
    static constexpr int kSlot_get_default2DMaterial = 18;
    static constexpr ::std::uintptr_t kRva_get_defaultShader = 0x215CBF30u;
    static constexpr int kSlot_get_defaultShader = 19;
    static constexpr ::std::uintptr_t kRva_get_defaultSpeedTree7Shader = 0x215CBF40u;
    static constexpr int kSlot_get_defaultSpeedTree7Shader = 20;
    static constexpr ::std::uintptr_t kRva_get_defaultSpeedTree8Shader = 0x215CBF50u;
    static constexpr int kSlot_get_defaultSpeedTree8Shader = 21;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x215CBF60u;
    static constexpr int kSlot_OnValidate = 23;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x215CC4F0u;
    static constexpr int kSlot_OnDisable = 24;
    static constexpr ::std::uintptr_t kRva_OnDestroyPipeline = 0x215CC520u;
    static constexpr int kSlot_OnDestroyPipeline = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderPipelineAsset_TypeDefinitionIndex = 4766u;
#pragma pack(push, 1)
class RenderPipelineAsset : public ::UnityEngine::ScriptableObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215CC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalCreatePipeline = ::UnityEngine::Rendering::RenderPipeline* (*)(void*, const ::MethodInfo*);
    struct Hook_InternalCreatePipeline { static constexpr ::std::uintptr_t rva = 0x215CBCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCreatePipeline"; using Fn = Fn_InternalCreatePipeline; };
    ::UnityEngine::Rendering::RenderPipeline* InternalCreatePipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_INTERNALCREATEPIPELINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderPipeline* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_INTERNALCREATEPIPELINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_renderingLayerMaskNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderingLayerMaskNames { static constexpr ::std::uintptr_t rva = 0x215CBE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_renderingLayerMaskNames"; using Fn = Fn_get_renderingLayerMaskNames; };
    ::Il2CppArray<::System::String*>* get_renderingLayerMaskNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_RENDERINGLAYERMASKNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_RENDERINGLAYERMASKNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_get_renderingLayerMaskNames() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_defaultMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultMaterial { static constexpr ::std::uintptr_t rva = 0x215CBE50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_defaultMaterial"; using Fn = Fn_get_defaultMaterial; };
    ::UnityEngine::Material* get_defaultMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_autodeskInteractiveShader = ::UnityEngine::Shader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_autodeskInteractiveShader { static constexpr ::std::uintptr_t rva = 0x215CBE60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_autodeskInteractiveShader"; using Fn = Fn_get_autodeskInteractiveShader; };
    ::UnityEngine::Shader* get_autodeskInteractiveShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_AUTODESKINTERACTIVESHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_AUTODESKINTERACTIVESHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Shader* CallVirtual_get_autodeskInteractiveShader() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Shader*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_autodeskInteractiveTransparentShader = ::UnityEngine::Shader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_autodeskInteractiveTransparentShader { static constexpr ::std::uintptr_t rva = 0x215CBE70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_autodeskInteractiveTransparentShader"; using Fn = Fn_get_autodeskInteractiveTransparentShader; };
    ::UnityEngine::Shader* get_autodeskInteractiveTransparentShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_AUTODESKINTERACTIVETRANSPARENTSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_AUTODESKINTERACTIVETRANSPARENTSHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Shader* CallVirtual_get_autodeskInteractiveTransparentShader() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Shader*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_autodeskInteractiveMaskedShader = ::UnityEngine::Shader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_autodeskInteractiveMaskedShader { static constexpr ::std::uintptr_t rva = 0x215CBE80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_autodeskInteractiveMaskedShader"; using Fn = Fn_get_autodeskInteractiveMaskedShader; };
    ::UnityEngine::Shader* get_autodeskInteractiveMaskedShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_AUTODESKINTERACTIVEMASKEDSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_AUTODESKINTERACTIVEMASKEDSHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Shader* CallVirtual_get_autodeskInteractiveMaskedShader() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Shader*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_terrainDetailLitShader = ::UnityEngine::Shader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_terrainDetailLitShader { static constexpr ::std::uintptr_t rva = 0x215CBE90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_terrainDetailLitShader"; using Fn = Fn_get_terrainDetailLitShader; };
    ::UnityEngine::Shader* get_terrainDetailLitShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_TERRAINDETAILLITSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_TERRAINDETAILLITSHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Shader* CallVirtual_get_terrainDetailLitShader() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Shader*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_terrainDetailGrassShader = ::UnityEngine::Shader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_terrainDetailGrassShader { static constexpr ::std::uintptr_t rva = 0x215CBEA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_terrainDetailGrassShader"; using Fn = Fn_get_terrainDetailGrassShader; };
    ::UnityEngine::Shader* get_terrainDetailGrassShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_TERRAINDETAILGRASSSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_TERRAINDETAILGRASSSHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Shader* CallVirtual_get_terrainDetailGrassShader() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Shader*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_terrainDetailGrassBillboardShader = ::UnityEngine::Shader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_terrainDetailGrassBillboardShader { static constexpr ::std::uintptr_t rva = 0x215CBEB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_terrainDetailGrassBillboardShader"; using Fn = Fn_get_terrainDetailGrassBillboardShader; };
    ::UnityEngine::Shader* get_terrainDetailGrassBillboardShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_TERRAINDETAILGRASSBILLBOARDSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_TERRAINDETAILGRASSBILLBOARDSHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Shader* CallVirtual_get_terrainDetailGrassBillboardShader() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Shader*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_defaultParticleMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultParticleMaterial { static constexpr ::std::uintptr_t rva = 0x215CBEC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_defaultParticleMaterial"; using Fn = Fn_get_defaultParticleMaterial; };
    ::UnityEngine::Material* get_defaultParticleMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTPARTICLEMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTPARTICLEMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultParticleMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_defaultLineMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultLineMaterial { static constexpr ::std::uintptr_t rva = 0x215CBED0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_defaultLineMaterial"; using Fn = Fn_get_defaultLineMaterial; };
    ::UnityEngine::Material* get_defaultLineMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTLINEMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTLINEMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultLineMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_defaultTerrainMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultTerrainMaterial { static constexpr ::std::uintptr_t rva = 0x215CBEE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_defaultTerrainMaterial"; using Fn = Fn_get_defaultTerrainMaterial; };
    ::UnityEngine::Material* get_defaultTerrainMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTTERRAINMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTTERRAINMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultTerrainMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_defaultUIMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultUIMaterial { static constexpr ::std::uintptr_t rva = 0x215CBEF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_defaultUIMaterial"; using Fn = Fn_get_defaultUIMaterial; };
    ::UnityEngine::Material* get_defaultUIMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTUIMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTUIMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultUIMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_defaultUIOverdrawMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultUIOverdrawMaterial { static constexpr ::std::uintptr_t rva = 0x215CBF00u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_defaultUIOverdrawMaterial"; using Fn = Fn_get_defaultUIOverdrawMaterial; };
    ::UnityEngine::Material* get_defaultUIOverdrawMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTUIOVERDRAWMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTUIOVERDRAWMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultUIOverdrawMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_defaultUIETC1SupportedMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultUIETC1SupportedMaterial { static constexpr ::std::uintptr_t rva = 0x215CBF10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_defaultUIETC1SupportedMaterial"; using Fn = Fn_get_defaultUIETC1SupportedMaterial; };
    ::UnityEngine::Material* get_defaultUIETC1SupportedMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTUIETC1SUPPORTEDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTUIETC1SUPPORTEDMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultUIETC1SupportedMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_default2DMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_default2DMaterial { static constexpr ::std::uintptr_t rva = 0x215CBF20u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_default2DMaterial"; using Fn = Fn_get_default2DMaterial; };
    ::UnityEngine::Material* get_default2DMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULT2DMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULT2DMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_default2DMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_defaultShader = ::UnityEngine::Shader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultShader { static constexpr ::std::uintptr_t rva = 0x215CBF30u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_defaultShader"; using Fn = Fn_get_defaultShader; };
    ::UnityEngine::Shader* get_defaultShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTSHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Shader* CallVirtual_get_defaultShader() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Shader*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_defaultSpeedTree7Shader = ::UnityEngine::Shader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultSpeedTree7Shader { static constexpr ::std::uintptr_t rva = 0x215CBF40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_defaultSpeedTree7Shader"; using Fn = Fn_get_defaultSpeedTree7Shader; };
    ::UnityEngine::Shader* get_defaultSpeedTree7Shader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTSPEEDTREE7SHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTSPEEDTREE7SHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Shader* CallVirtual_get_defaultSpeedTree7Shader() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Shader*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_defaultSpeedTree8Shader = ::UnityEngine::Shader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultSpeedTree8Shader { static constexpr ::std::uintptr_t rva = 0x215CBF50u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_defaultSpeedTree8Shader"; using Fn = Fn_get_defaultSpeedTree8Shader; };
    ::UnityEngine::Shader* get_defaultSpeedTree8Shader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTSPEEDTREE8SHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_GET_DEFAULTSPEEDTREE8SHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Shader* CallVirtual_get_defaultSpeedTree8Shader() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Shader*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x215CBF60u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnValidate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x215CC4F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OnDestroyPipeline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroyPipeline { static constexpr ::std::uintptr_t rva = 0x215CC520u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnDestroyPipeline"; using Fn = Fn_OnDestroyPipeline; };
    ::System::Void OnDestroyPipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEASSET_ONDESTROYPIPELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEASSET_ONDESTROYPIPELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroyPipeline() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderPipelineAsset) == 0x18, "RenderPipelineAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
