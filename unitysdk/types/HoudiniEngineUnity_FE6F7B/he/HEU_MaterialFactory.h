#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_MaterialInfo.h"

#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8EEC80)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_FINDSHADER_OFFSET UNITYSDK_OFFSET(0x1D8EBCB0)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_FINDPLUGINSHADER_OFFSET UNITYSDK_OFFSET(0x1D8E9FD0)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETNEWMATERIALWITHSHADER_OFFSET UNITYSDK_OFFSET(0x1D8EBE10)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CREATENEWHOUDINISTANDARDMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D8EC070)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_WRITEMATERIALTOASSETCACHE_OFFSET UNITYSDK_OFFSET(0x1D8EC090)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_DOESMATERIALEXISTINASSETCACHE_OFFSET UNITYSDK_OFFSET(0x1D8EC120)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_DESTROYNONASSETMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D8EC160)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_DELETEASSETMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D8C9010)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_RENDERANDEXTRACTIMAGETOTEXTURE_OFFSET UNITYSDK_OFFSET(0x1D8EAC20)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_EXTRACTHOUDINIIMAGETOTEXTUREPNGJPEG_OFFSET UNITYSDK_OFFSET(0x1D8EC810)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_EXTRACTHOUDINIIMAGETOTEXTURERAW_OFFSET UNITYSDK_OFFSET(0x1D8EC1F0)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_EXTRACTHOUDINIIMAGETOTEXTUREFILE_OFFSET UNITYSDK_OFFSET(0x1D8ECAD0)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_LOADUNITYMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D8ECE00)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_LOADSUBSTANCEMATERIALWITHNAME_OFFSET UNITYSDK_OFFSET(0x1D8ED020)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_LOADSUBSTANCEMATERIALWITHINDEX_OFFSET UNITYSDK_OFFSET(0x1D8ED570)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETUNITYSUBSTANCEMATERIALKEY_OFFSET UNITYSDK_OFFSET(0x1D8EDAF0)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_MATERIALNAMETOKEY_OFFSET UNITYSDK_OFFSET(0x1D8EDC80)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_ENABLEGPUINSTANCING_OFFSET UNITYSDK_OFFSET(0x1D8EDD10)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_MATERIALHASGPUINSTANCINGENABLED_OFFSET UNITYSDK_OFFSET(0x1D8EDD30)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_COPYMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D8EDD50)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETDEFAULTSTANDARDMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D8EDD80)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_LOADTEXTURE_OFFSET UNITYSDK_OFFSET(0x1D8EDDF0)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_WHITETEXTURE_OFFSET UNITYSDK_OFFSET(0x1D8EDEF0)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CREATEUNITYSUBSTANCEMATERIALDATA_OFFSET UNITYSDK_OFFSET(0x1D8EDF00)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CREATEMATERIALINCACHE_OFFSET UNITYSDK_OFFSET(0x1D8EE5B0)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CREATEMATERIALINCACHE_OFFSET_2 UNITYSDK_OFFSET(0x1D8EE4C0)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETORCREATEDEFAULTMATERIALINCACHE_OFFSET UNITYSDK_OFFSET(0x1D8EE5E0)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETMATERIALDATAFROMCACHE_OFFSET UNITYSDK_OFFSET(0x1D8EE7D0)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GENERATEDEFAULTMATERIALNAME_OFFSET UNITYSDK_OFFSET(0x1D8EE730)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CREATEHOUDINIMATERIALDATA_OFFSET UNITYSDK_OFFSET(0x1D8EE8A0)
#define HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETMATERIALDATAMAPFROMCACHE_OFFSET UNITYSDK_OFFSET(0x1D8EE960)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_MaterialFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42213u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__defaultStandardMaterial = 0x32C30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8EEC80u;
    static constexpr ::std::uintptr_t kRva_FindShader = 0x1D8EBCB0u;
    static constexpr ::std::uintptr_t kRva_FindPluginShader = 0x1D8E9FD0u;
    static constexpr ::std::uintptr_t kRva_GetNewMaterialWithShader = 0x1D8EBE10u;
    static constexpr ::std::uintptr_t kRva_CreateNewHoudiniStandardMaterial = 0x1D8EC070u;
    static constexpr ::std::uintptr_t kRva_WriteMaterialToAssetCache = 0x1D8EC090u;
    static constexpr ::std::uintptr_t kRva_DoesMaterialExistInAssetCache = 0x1D8EC120u;
    static constexpr ::std::uintptr_t kRva_DestroyNonAssetMaterial = 0x1D8EC160u;
    static constexpr ::std::uintptr_t kRva_DeleteAssetMaterial = 0x1D8C9010u;
    static constexpr ::std::uintptr_t kRva_RenderAndExtractImageToTexture = 0x1D8EAC20u;
    static constexpr ::std::uintptr_t kRva_ExtractHoudiniImageToTexturePNGJPEG = 0x1D8EC810u;
    static constexpr ::std::uintptr_t kRva_ExtractHoudiniImageToTextureRaw = 0x1D8EC1F0u;
    static constexpr ::std::uintptr_t kRva_ExtractHoudiniImageToTextureFile = 0x1D8ECAD0u;
    static constexpr ::std::uintptr_t kRva_LoadUnityMaterial = 0x1D8ECE00u;
    static constexpr ::std::uintptr_t kRva_LoadSubstanceMaterialWithName = 0x1D8ED020u;
    static constexpr ::std::uintptr_t kRva_LoadSubstanceMaterialWithIndex = 0x1D8ED570u;
    static constexpr ::std::uintptr_t kRva_GetUnitySubstanceMaterialKey = 0x1D8EDAF0u;
    static constexpr ::std::uintptr_t kRva_MaterialNameToKey = 0x1D8EDC80u;
    static constexpr ::std::uintptr_t kRva_EnableGPUInstancing = 0x1D8EDD10u;
    static constexpr ::std::uintptr_t kRva_MaterialHasGPUInstancingEnabled = 0x1D8EDD30u;
    static constexpr ::std::uintptr_t kRva_CopyMaterial = 0x1D8EDD50u;
    static constexpr ::std::uintptr_t kRva_GetDefaultStandardMaterial = 0x1D8EDD80u;
    static constexpr ::std::uintptr_t kRva_LoadTexture = 0x1D8EDDF0u;
    static constexpr ::std::uintptr_t kRva_WhiteTexture = 0x1D8EDEF0u;
    static constexpr ::std::uintptr_t kRva_CreateUnitySubstanceMaterialData = 0x1D8EDF00u;
    static constexpr ::std::uintptr_t kRva_CreateMaterialInCache = 0x1D8EE5B0u;
    static constexpr ::std::uintptr_t kRva_CreateMaterialInCache_2 = 0x1D8EE4C0u;
    static constexpr ::std::uintptr_t kRva_GetOrCreateDefaultMaterialInCache = 0x1D8EE5E0u;
    static constexpr ::std::uintptr_t kRva_GetMaterialDataFromCache = 0x1D8EE7D0u;
    static constexpr ::std::uintptr_t kRva_GenerateDefaultMaterialName = 0x1D8EE730u;
    static constexpr ::std::uintptr_t kRva_CreateHoudiniMaterialData = 0x1D8EE8A0u;
    static constexpr ::std::uintptr_t kRva_GetMaterialDataMapFromCache = 0x1D8EE960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_MaterialFactory_TypeDefinitionIndex = 42213u;
#pragma pack(push, 1)
class HEU_MaterialFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Material** StaticGet__defaultStandardMaterial() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_MaterialFactory_TypeDefinitionIndex, 0x32C30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8EEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindShader = ::UnityEngine::Shader* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FindShader { static constexpr ::std::uintptr_t rva = 0x1D8EBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindShader"; using Fn = Fn_FindShader; };
    static ::UnityEngine::Shader* FindShader(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_FINDSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_FINDSHADER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindPluginShader = ::UnityEngine::Shader* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FindPluginShader { static constexpr ::std::uintptr_t rva = 0x1D8E9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPluginShader"; using Fn = Fn_FindPluginShader; };
    static ::UnityEngine::Shader* FindPluginShader(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_FINDPLUGINSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_FINDPLUGINSHADER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNewMaterialWithShader = ::UnityEngine::Material* (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetNewMaterialWithShader { static constexpr ::std::uintptr_t rva = 0x1D8EBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewMaterialWithShader"; using Fn = Fn_GetNewMaterialWithShader; };
    static ::UnityEngine::Material* GetNewMaterialWithShader(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETNEWMATERIALWITHSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETNEWMATERIALWITHSHADER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateNewHoudiniStandardMaterial = ::UnityEngine::Material* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateNewHoudiniStandardMaterial { static constexpr ::std::uintptr_t rva = 0x1D8EC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNewHoudiniStandardMaterial"; using Fn = Fn_CreateNewHoudiniStandardMaterial; };
    static ::UnityEngine::Material* CreateNewHoudiniStandardMaterial(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CREATENEWHOUDINISTANDARDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CREATENEWHOUDINISTANDARDMATERIAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteMaterialToAssetCache = ::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteMaterialToAssetCache { static constexpr ::std::uintptr_t rva = 0x1D8EC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMaterialToAssetCache"; using Fn = Fn_WriteMaterialToAssetCache; };
    static ::System::Void WriteMaterialToAssetCache(::UnityEngine::Material* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_WRITEMATERIALTOASSETCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_WRITEMATERIALTOASSETCACHE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoesMaterialExistInAssetCache = ::System::Boolean (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_DoesMaterialExistInAssetCache { static constexpr ::std::uintptr_t rva = 0x1D8EC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoesMaterialExistInAssetCache"; using Fn = Fn_DoesMaterialExistInAssetCache; };
    static ::System::Boolean DoesMaterialExistInAssetCache(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_DOESMATERIALEXISTINASSETCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_DOESMATERIALEXISTINASSETCACHE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyNonAssetMaterial = ::System::Void (*)(::UnityEngine::Material*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyNonAssetMaterial { static constexpr ::std::uintptr_t rva = 0x1D8EC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyNonAssetMaterial"; using Fn = Fn_DestroyNonAssetMaterial; };
    static ::System::Void DestroyNonAssetMaterial(::UnityEngine::Material* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_DESTROYNONASSETMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_DESTROYNONASSETMATERIAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DeleteAssetMaterial = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_DeleteAssetMaterial { static constexpr ::std::uintptr_t rva = 0x1D8C9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAssetMaterial"; using Fn = Fn_DeleteAssetMaterial; };
    static ::System::Void DeleteAssetMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_DELETEASSETMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_DELETEASSETMATERIAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RenderAndExtractImageToTexture = ::UnityEngine::Texture2D* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_MaterialInfo, ::System::Int32, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RenderAndExtractImageToTexture { static constexpr ::std::uintptr_t rva = 0x1D8EAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderAndExtractImageToTexture"; using Fn = Fn_RenderAndExtractImageToTexture; };
    static ::UnityEngine::Texture2D* RenderAndExtractImageToTexture(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_MaterialInfo a2, ::System::Int32 a3, ::System::String* a4, ::System::String* a5, ::System::Boolean a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_RENDERANDEXTRACTIMAGETOTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_MaterialInfo, ::System::Int32, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_RENDERANDEXTRACTIMAGETOTEXTURE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ExtractHoudiniImageToTexturePNGJPEG = ::UnityEngine::Texture2D* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_MaterialInfo, ::System::String*, const ::MethodInfo*);
    struct Hook_ExtractHoudiniImageToTexturePNGJPEG { static constexpr ::std::uintptr_t rva = 0x1D8EC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractHoudiniImageToTexturePNGJPEG"; using Fn = Fn_ExtractHoudiniImageToTexturePNGJPEG; };
    static ::UnityEngine::Texture2D* ExtractHoudiniImageToTexturePNGJPEG(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_MaterialInfo a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_EXTRACTHOUDINIIMAGETOTEXTUREPNGJPEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_MaterialInfo, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_EXTRACTHOUDINIIMAGETOTEXTUREPNGJPEG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExtractHoudiniImageToTextureRaw = ::UnityEngine::Texture2D* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_MaterialInfo, ::System::String*, const ::MethodInfo*);
    struct Hook_ExtractHoudiniImageToTextureRaw { static constexpr ::std::uintptr_t rva = 0x1D8EC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractHoudiniImageToTextureRaw"; using Fn = Fn_ExtractHoudiniImageToTextureRaw; };
    static ::UnityEngine::Texture2D* ExtractHoudiniImageToTextureRaw(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_MaterialInfo a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_EXTRACTHOUDINIIMAGETOTEXTURERAW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_MaterialInfo, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_EXTRACTHOUDINIIMAGETOTEXTURERAW_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExtractHoudiniImageToTextureFile = ::UnityEngine::Texture2D* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_MaterialInfo, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ExtractHoudiniImageToTextureFile { static constexpr ::std::uintptr_t rva = 0x1D8ECAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractHoudiniImageToTextureFile"; using Fn = Fn_ExtractHoudiniImageToTextureFile; };
    static ::UnityEngine::Texture2D* ExtractHoudiniImageToTextureFile(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_MaterialInfo a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_EXTRACTHOUDINIIMAGETOTEXTUREFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_MaterialInfo, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_EXTRACTHOUDINIIMAGETOTEXTUREFILE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoadUnityMaterial = ::UnityEngine::Material* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadUnityMaterial { static constexpr ::std::uintptr_t rva = 0x1D8ECE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadUnityMaterial"; using Fn = Fn_LoadUnityMaterial; };
    static ::UnityEngine::Material* LoadUnityMaterial(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_LOADUNITYMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_LOADUNITYMATERIAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadSubstanceMaterialWithName = ::UnityEngine::Material* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadSubstanceMaterialWithName { static constexpr ::std::uintptr_t rva = 0x1D8ED020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSubstanceMaterialWithName"; using Fn = Fn_LoadSubstanceMaterialWithName; };
    static ::UnityEngine::Material* LoadSubstanceMaterialWithName(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_LOADSUBSTANCEMATERIALWITHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_LOADSUBSTANCEMATERIALWITHNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadSubstanceMaterialWithIndex = ::UnityEngine::Material* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadSubstanceMaterialWithIndex { static constexpr ::std::uintptr_t rva = 0x1D8ED570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSubstanceMaterialWithIndex"; using Fn = Fn_LoadSubstanceMaterialWithIndex; };
    static ::UnityEngine::Material* LoadSubstanceMaterialWithIndex(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_LOADSUBSTANCEMATERIALWITHINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_LOADSUBSTANCEMATERIALWITHINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetUnitySubstanceMaterialKey = ::System::Int32 (*)(::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUnitySubstanceMaterialKey { static constexpr ::std::uintptr_t rva = 0x1D8EDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnitySubstanceMaterialKey"; using Fn = Fn_GetUnitySubstanceMaterialKey; };
    static ::System::Int32 GetUnitySubstanceMaterialKey(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETUNITYSUBSTANCEMATERIALKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETUNITYSUBSTANCEMATERIALKEY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MaterialNameToKey = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MaterialNameToKey { static constexpr ::std::uintptr_t rva = 0x1D8EDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaterialNameToKey"; using Fn = Fn_MaterialNameToKey; };
    static ::System::Int32 MaterialNameToKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_MATERIALNAMETOKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_MATERIALNAMETOKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableGPUInstancing = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_EnableGPUInstancing { static constexpr ::std::uintptr_t rva = 0x1D8EDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableGPUInstancing"; using Fn = Fn_EnableGPUInstancing; };
    static ::System::Void EnableGPUInstancing(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_ENABLEGPUINSTANCING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_ENABLEGPUINSTANCING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MaterialHasGPUInstancingEnabled = ::System::Boolean (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_MaterialHasGPUInstancingEnabled { static constexpr ::std::uintptr_t rva = 0x1D8EDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaterialHasGPUInstancingEnabled"; using Fn = Fn_MaterialHasGPUInstancingEnabled; };
    static ::System::Boolean MaterialHasGPUInstancingEnabled(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_MATERIALHASGPUINSTANCINGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_MATERIALHASGPUINSTANCINGENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CopyMaterial = ::UnityEngine::Material* (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CopyMaterial { static constexpr ::std::uintptr_t rva = 0x1D8EDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyMaterial"; using Fn = Fn_CopyMaterial; };
    static ::UnityEngine::Material* CopyMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_COPYMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_COPYMATERIAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefaultStandardMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultStandardMaterial { static constexpr ::std::uintptr_t rva = 0x1D8EDD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultStandardMaterial"; using Fn = Fn_GetDefaultStandardMaterial; };
    static ::UnityEngine::Material* GetDefaultStandardMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETDEFAULTSTANDARDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETDEFAULTSTANDARDMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadTexture = ::UnityEngine::Texture2D* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadTexture { static constexpr ::std::uintptr_t rva = 0x1D8EDDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadTexture"; using Fn = Fn_LoadTexture; };
    static ::UnityEngine::Texture2D* LoadTexture(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_LOADTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_LOADTEXTURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WhiteTexture = ::UnityEngine::Texture2D* (*)(const ::MethodInfo*);
    struct Hook_WhiteTexture { static constexpr ::std::uintptr_t rva = 0x1D8EDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WhiteTexture"; using Fn = Fn_WhiteTexture; };
    static ::UnityEngine::Texture2D* WhiteTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_WHITETEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_WHITETEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateUnitySubstanceMaterialData = ::HoudiniEngineUnity::HEU_MaterialData* (*)(::System::Int32, ::System::String*, ::System::String*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateUnitySubstanceMaterialData { static constexpr ::std::uintptr_t rva = 0x1D8EDF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUnitySubstanceMaterialData"; using Fn = Fn_CreateUnitySubstanceMaterialData; };
    static ::HoudiniEngineUnity::HEU_MaterialData* CreateUnitySubstanceMaterialData(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CREATEUNITYSUBSTANCEMATERIALDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_MaterialData* (*)(::System::Int32, ::System::String*, ::System::String*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CREATEUNITYSUBSTANCEMATERIALDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateMaterialInCache = ::HoudiniEngineUnity::HEU_MaterialData* (*)(::System::Int32, ::System::String*, ::HoudiniEngineUnity::HEU_MaterialSourceWrapper, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateMaterialInCache { static constexpr ::std::uintptr_t rva = 0x1D8EE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMaterialInCache"; using Fn = Fn_CreateMaterialInCache; };
    static ::HoudiniEngineUnity::HEU_MaterialData* CreateMaterialInCache(::System::Int32 a1, ::System::String* a2, ::HoudiniEngineUnity::HEU_MaterialSourceWrapper a3, ::System::Boolean a4, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CREATEMATERIALINCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_MaterialData* (*)(::System::Int32, ::System::String*, ::HoudiniEngineUnity::HEU_MaterialSourceWrapper, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CREATEMATERIALINCACHE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateMaterialInCache_2 = ::HoudiniEngineUnity::HEU_MaterialData* (*)(::System::Int32, ::System::String*, ::HoudiniEngineUnity::HEU_MaterialData__Source, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateMaterialInCache_2 { static constexpr ::std::uintptr_t rva = 0x1D8EE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMaterialInCache"; using Fn = Fn_CreateMaterialInCache_2; };
    static ::HoudiniEngineUnity::HEU_MaterialData* CreateMaterialInCache_2(::System::Int32 a1, ::System::String* a2, ::HoudiniEngineUnity::HEU_MaterialData__Source a3, ::System::Boolean a4, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CREATEMATERIALINCACHE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_MaterialData* (*)(::System::Int32, ::System::String*, ::HoudiniEngineUnity::HEU_MaterialData__Source, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CREATEMATERIALINCACHE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetOrCreateDefaultMaterialInCache = ::HoudiniEngineUnity::HEU_MaterialData* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetOrCreateDefaultMaterialInCache { static constexpr ::std::uintptr_t rva = 0x1D8EE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrCreateDefaultMaterialInCache"; using Fn = Fn_GetOrCreateDefaultMaterialInCache; };
    static ::HoudiniEngineUnity::HEU_MaterialData* GetOrCreateDefaultMaterialInCache(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETORCREATEDEFAULTMATERIALINCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_MaterialData* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETORCREATEDEFAULTMATERIALINCACHE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetMaterialDataFromCache = ::HoudiniEngineUnity::HEU_MaterialData* (*)(::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, const ::MethodInfo*);
    struct Hook_GetMaterialDataFromCache { static constexpr ::std::uintptr_t rva = 0x1D8EE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialDataFromCache"; using Fn = Fn_GetMaterialDataFromCache; };
    static ::HoudiniEngineUnity::HEU_MaterialData* GetMaterialDataFromCache(::System::Int32 a1, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETMATERIALDATAFROMCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_MaterialData* (*)(::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETMATERIALDATAFROMCACHE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GenerateDefaultMaterialName = ::System::String* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GenerateDefaultMaterialName { static constexpr ::std::uintptr_t rva = 0x1D8EE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateDefaultMaterialName"; using Fn = Fn_GenerateDefaultMaterialName; };
    static ::System::String* GenerateDefaultMaterialName(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GENERATEDEFAULTMATERIALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GENERATEDEFAULTMATERIALNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateHoudiniMaterialData = ::HoudiniEngineUnity::HEU_MaterialData* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateHoudiniMaterialData { static constexpr ::std::uintptr_t rva = 0x1D8EE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateHoudiniMaterialData"; using Fn = Fn_CreateHoudiniMaterialData; };
    static ::HoudiniEngineUnity::HEU_MaterialData* CreateHoudiniMaterialData(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>* a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CREATEHOUDINIMATERIALDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_MaterialData* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_CREATEHOUDINIMATERIALDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetMaterialDataMapFromCache = ::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_MaterialData*>* (*)(::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, const ::MethodInfo*);
    struct Hook_GetMaterialDataMapFromCache { static constexpr ::std::uintptr_t rva = 0x1D8EE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialDataMapFromCache"; using Fn = Fn_GetMaterialDataMapFromCache; };
    static ::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_MaterialData*>* GetMaterialDataMapFromCache(::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETMATERIALDATAMAPFROMCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_MaterialData*>* (*)(::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALFACTORY_GETMATERIALDATAMAPFROMCACHE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_MaterialFactory) == 0x10, "HEU_MaterialFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
