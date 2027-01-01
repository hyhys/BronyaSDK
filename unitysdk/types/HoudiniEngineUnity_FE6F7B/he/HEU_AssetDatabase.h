#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETCACHEPATH_OFFSET UNITYSDK_OFFSET(0x1D868BE0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETUNITYPROJECTPATH_OFFSET UNITYSDK_OFFSET(0x1D868C20)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETRELATIVEPATH_OFFSET UNITYSDK_OFFSET(0x1D868C80)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETPACKAGESRELATIVEPATH_OFFSET UNITYSDK_OFFSET(0x1D868D90)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETVALIDASSETPATH_OFFSET UNITYSDK_OFFSET(0x1D868EE0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETPATH_OFFSET UNITYSDK_OFFSET(0x1D869190)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETPATHWITHSUBASSETSUPPORT_OFFSET UNITYSDK_OFFSET(0x1D8691D0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETSUBASSETPATHFROMPATH_OFFSET UNITYSDK_OFFSET(0x1D869210)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETRELATIVEPATHSTART_OFFSET UNITYSDK_OFFSET(0x1D869340)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETPACKAGESRELATIVEPATHSTART_OFFSET UNITYSDK_OFFSET(0x1D8693A0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETFULLPATH_OFFSET UNITYSDK_OFFSET(0x1D85EAD0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISPATHRELATIVETOASSETS_OFFSET UNITYSDK_OFFSET(0x1D869400)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISPATHRELATIVETOPACKAGES_OFFSET UNITYSDK_OFFSET(0x1D8694B0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETROOTPATH_OFFSET UNITYSDK_OFFSET(0x1D869560)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETUNIQUEASSETPATH_OFFSET UNITYSDK_OFFSET(0x1D8695A0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETORSCENEPATH_OFFSET UNITYSDK_OFFSET(0x1D8695E0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISPATHINASSETCACHE_OFFSET UNITYSDK_OFFSET(0x1D869620)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISPATHINASSETCACHEBAKEDFOLDER_OFFSET UNITYSDK_OFFSET(0x1D869700)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISPATHINASSETCACHEWORKINGFOLDER_OFFSET UNITYSDK_OFFSET(0x1D869740)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISASSETINASSETCACHEBAKEDFOLDER_OFFSET UNITYSDK_OFFSET(0x1D869780)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISASSETINASSETCACHEWORKINGFOLDER_OFFSET UNITYSDK_OFFSET(0x1D8697C0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEASSETCACHEFOLDER_OFFSET UNITYSDK_OFFSET(0x1D869800)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_DELETEASSETCACHEFOLDER_OFFSET UNITYSDK_OFFSET(0x1D869840)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_DELETEASSET_OFFSET UNITYSDK_OFFSET(0x1D869880)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_DELETEASSETATPATH_OFFSET UNITYSDK_OFFSET(0x1D8698C0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_DELETEASSETIFINBAKEDFOLDER_OFFSET UNITYSDK_OFFSET(0x1D869900)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CONTAINSASSET_OFFSET UNITYSDK_OFFSET(0x1D869940)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYASSET_OFFSET UNITYSDK_OFFSET(0x1D869980)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYANDLOADASSETWITHRELATIVEPATH_OFFSET UNITYSDK_OFFSET(0x1D8699C0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYANDLOADASSETFROMASSETCACHEPATH_OFFSET UNITYSDK_OFFSET(0x1D869A00)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYANDLOADASSETATANYPATH_OFFSET UNITYSDK_OFFSET(0x1D869A40)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYANDLOADASSETATGIVENPATH_OFFSET UNITYSDK_OFFSET(0x1D869A80)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYUNIQUEANDLOADASSETATANYPATH_OFFSET UNITYSDK_OFFSET(0x1D869AC0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEOBJECTINASSETCACHEFOLDER_OFFSET UNITYSDK_OFFSET(0x1D869B00)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEASSET_OFFSET UNITYSDK_OFFSET(0x1D869B40)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEADDOBJECTINASSETCACHEFOLDER_OFFSET UNITYSDK_OFFSET(0x1D869B80)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ADDOBJECTTOASSET_OFFSET UNITYSDK_OFFSET(0x1D869BC0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_SAVEANDREFRESHDATABASE_OFFSET UNITYSDK_OFFSET(0x1D869C00)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_SAVEASSETDATABASE_OFFSET UNITYSDK_OFFSET(0x1D869C10)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_REFRESHASSETDATABASE_OFFSET UNITYSDK_OFFSET(0x1D869C20)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_LOADASSETATPATH_OFFSET UNITYSDK_OFFSET(0x1D869C30)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_LOADSUBASSETATPATH_OFFSET UNITYSDK_OFFSET(0x1D869C70)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_LOADALLASSETSATPATH_OFFSET UNITYSDK_OFFSET(0x1D869CF0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_LOADALLASSETREPRESENTATIONSATPATH_OFFSET UNITYSDK_OFFSET(0x1D869CB0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_IMPORTASSET_OFFSET UNITYSDK_OFFSET(0x1D869D30)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETWORKINGPATH_OFFSET UNITYSDK_OFFSET(0x1D869D70)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETBAKEDPATH_OFFSET UNITYSDK_OFFSET(0x1D869DB0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETBAKEDPATHWITHASSETNAME_OFFSET UNITYSDK_OFFSET(0x1D869DF0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEUNIQUEBAKEPATH_OFFSET UNITYSDK_OFFSET(0x1D869E30)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEPATHWITHFOLDERS_OFFSET UNITYSDK_OFFSET(0x1D869E70)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDMESHESPATHTOASSETFOLDER_OFFSET UNITYSDK_OFFSET(0x1D869EB0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDTEXTURESPATHTOASSETFOLDER_OFFSET UNITYSDK_OFFSET(0x1D869F20)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDMATERIALSPATHTOASSETFOLDER_OFFSET UNITYSDK_OFFSET(0x1D869F90)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDTERRAINPATHTOASSETFOLDER_OFFSET UNITYSDK_OFFSET(0x1D86A000)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETSUBFOLDERS_OFFSET UNITYSDK_OFFSET(0x1D86A070)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDPREFABPATH_OFFSET UNITYSDK_OFFSET(0x1D86A100)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDMESHESASSETFILENAME_OFFSET UNITYSDK_OFFSET(0x1D86A180)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISSUBASSET_OFFSET UNITYSDK_OFFSET(0x1D86A1C0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISASSETSAVEDINSCENE_OFFSET UNITYSDK_OFFSET(0x1D86A1D0)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_SELECTASSETATPATH_OFFSET UNITYSDK_OFFSET(0x1D86A210)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_PRINTDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x1D86A220)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETUNIQUEASSETPATHFORUNITYASSET_OFFSET UNITYSDK_OFFSET(0x1D86A230)
#define HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISVALIDFOLDERNAME_OFFSET UNITYSDK_OFFSET(0x1D86A330)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AssetDatabase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42064u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetAssetCachePath = 0x1D868BE0u;
    static constexpr ::std::uintptr_t kRva_GetUnityProjectPath = 0x1D868C20u;
    static constexpr ::std::uintptr_t kRva_GetAssetRelativePath = 0x1D868C80u;
    static constexpr ::std::uintptr_t kRva_GetPackagesRelativePath = 0x1D868D90u;
    static constexpr ::std::uintptr_t kRva_GetValidAssetPath = 0x1D868EE0u;
    static constexpr ::std::uintptr_t kRva_GetAssetPath = 0x1D869190u;
    static constexpr ::std::uintptr_t kRva_GetAssetPathWithSubAssetSupport = 0x1D8691D0u;
    static constexpr ::std::uintptr_t kRva_GetSubAssetPathFromPath = 0x1D869210u;
    static constexpr ::std::uintptr_t kRva_GetAssetRelativePathStart = 0x1D869340u;
    static constexpr ::std::uintptr_t kRva_GetPackagesRelativePathStart = 0x1D8693A0u;
    static constexpr ::std::uintptr_t kRva_GetAssetFullPath = 0x1D85EAD0u;
    static constexpr ::std::uintptr_t kRva_IsPathRelativeToAssets = 0x1D869400u;
    static constexpr ::std::uintptr_t kRva_IsPathRelativeToPackages = 0x1D8694B0u;
    static constexpr ::std::uintptr_t kRva_GetAssetRootPath = 0x1D869560u;
    static constexpr ::std::uintptr_t kRva_GetUniqueAssetPath = 0x1D8695A0u;
    static constexpr ::std::uintptr_t kRva_GetAssetOrScenePath = 0x1D8695E0u;
    static constexpr ::std::uintptr_t kRva_IsPathInAssetCache = 0x1D869620u;
    static constexpr ::std::uintptr_t kRva_IsPathInAssetCacheBakedFolder = 0x1D869700u;
    static constexpr ::std::uintptr_t kRva_IsPathInAssetCacheWorkingFolder = 0x1D869740u;
    static constexpr ::std::uintptr_t kRva_IsAssetInAssetCacheBakedFolder = 0x1D869780u;
    static constexpr ::std::uintptr_t kRva_IsAssetInAssetCacheWorkingFolder = 0x1D8697C0u;
    static constexpr ::std::uintptr_t kRva_CreateAssetCacheFolder = 0x1D869800u;
    static constexpr ::std::uintptr_t kRva_DeleteAssetCacheFolder = 0x1D869840u;
    static constexpr ::std::uintptr_t kRva_DeleteAsset = 0x1D869880u;
    static constexpr ::std::uintptr_t kRva_DeleteAssetAtPath = 0x1D8698C0u;
    static constexpr ::std::uintptr_t kRva_DeleteAssetIfInBakedFolder = 0x1D869900u;
    static constexpr ::std::uintptr_t kRva_ContainsAsset = 0x1D869940u;
    static constexpr ::std::uintptr_t kRva_CopyAsset = 0x1D869980u;
    static constexpr ::std::uintptr_t kRva_CopyAndLoadAssetWithRelativePath = 0x1D8699C0u;
    static constexpr ::std::uintptr_t kRva_CopyAndLoadAssetFromAssetCachePath = 0x1D869A00u;
    static constexpr ::std::uintptr_t kRva_CopyAndLoadAssetAtAnyPath = 0x1D869A40u;
    static constexpr ::std::uintptr_t kRva_CopyAndLoadAssetAtGivenPath = 0x1D869A80u;
    static constexpr ::std::uintptr_t kRva_CopyUniqueAndLoadAssetAtAnyPath = 0x1D869AC0u;
    static constexpr ::std::uintptr_t kRva_CreateObjectInAssetCacheFolder = 0x1D869B00u;
    static constexpr ::std::uintptr_t kRva_CreateAsset = 0x1D869B40u;
    static constexpr ::std::uintptr_t kRva_CreateAddObjectInAssetCacheFolder = 0x1D869B80u;
    static constexpr ::std::uintptr_t kRva_AddObjectToAsset = 0x1D869BC0u;
    static constexpr ::std::uintptr_t kRva_SaveAndRefreshDatabase = 0x1D869C00u;
    static constexpr ::std::uintptr_t kRva_SaveAssetDatabase = 0x1D869C10u;
    static constexpr ::std::uintptr_t kRva_RefreshAssetDatabase = 0x1D869C20u;
    static constexpr ::std::uintptr_t kRva_LoadAssetAtPath = 0x1D869C30u;
    static constexpr ::std::uintptr_t kRva_LoadSubAssetAtPath = 0x1D869C70u;
    static constexpr ::std::uintptr_t kRva_LoadAllAssetsAtPath = 0x1D869CF0u;
    static constexpr ::std::uintptr_t kRva_LoadAllAssetRepresentationsAtPath = 0x1D869CB0u;
    static constexpr ::std::uintptr_t kRva_ImportAsset = 0x1D869D30u;
    static constexpr ::std::uintptr_t kRva_GetAssetWorkingPath = 0x1D869D70u;
    static constexpr ::std::uintptr_t kRva_GetAssetBakedPath = 0x1D869DB0u;
    static constexpr ::std::uintptr_t kRva_GetAssetBakedPathWithAssetName = 0x1D869DF0u;
    static constexpr ::std::uintptr_t kRva_CreateUniqueBakePath = 0x1D869E30u;
    static constexpr ::std::uintptr_t kRva_CreatePathWithFolders = 0x1D869E70u;
    static constexpr ::std::uintptr_t kRva_AppendMeshesPathToAssetFolder = 0x1D869EB0u;
    static constexpr ::std::uintptr_t kRva_AppendTexturesPathToAssetFolder = 0x1D869F20u;
    static constexpr ::std::uintptr_t kRva_AppendMaterialsPathToAssetFolder = 0x1D869F90u;
    static constexpr ::std::uintptr_t kRva_AppendTerrainPathToAssetFolder = 0x1D86A000u;
    static constexpr ::std::uintptr_t kRva_GetAssetSubFolders = 0x1D86A070u;
    static constexpr ::std::uintptr_t kRva_AppendPrefabPath = 0x1D86A100u;
    static constexpr ::std::uintptr_t kRva_AppendMeshesAssetFileName = 0x1D86A180u;
    static constexpr ::std::uintptr_t kRva_IsSubAsset = 0x1D86A1C0u;
    static constexpr ::std::uintptr_t kRva_IsAssetSavedInScene = 0x1D86A1D0u;
    static constexpr ::std::uintptr_t kRva_SelectAssetAtPath = 0x1D86A210u;
    static constexpr ::std::uintptr_t kRva_PrintDependencies = 0x1D86A220u;
    static constexpr ::std::uintptr_t kRva_GetUniqueAssetPathForUnityAsset = 0x1D86A230u;
    static constexpr ::std::uintptr_t kRva_IsValidFolderName = 0x1D86A330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_AssetDatabase_TypeDefinitionIndex = 42064u;
#pragma pack(push, 1)
class HEU_AssetDatabase : public ::Il2CppObject {
public:
    using HEU_ImportAssetOptions = ::HoudiniEngineUnity::HEU_AssetDatabase__HEU_ImportAssetOptions;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetAssetCachePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetAssetCachePath { static constexpr ::std::uintptr_t rva = 0x1D868BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetCachePath"; using Fn = Fn_GetAssetCachePath; };
    static ::System::String* GetAssetCachePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETCACHEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETCACHEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUnityProjectPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetUnityProjectPath { static constexpr ::std::uintptr_t rva = 0x1D868C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnityProjectPath"; using Fn = Fn_GetUnityProjectPath; };
    static ::System::String* GetUnityProjectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETUNITYPROJECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETUNITYPROJECTPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAssetRelativePath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAssetRelativePath { static constexpr ::std::uintptr_t rva = 0x1D868C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetRelativePath"; using Fn = Fn_GetAssetRelativePath; };
    static ::System::String* GetAssetRelativePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETRELATIVEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETRELATIVEPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPackagesRelativePath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetPackagesRelativePath { static constexpr ::std::uintptr_t rva = 0x1D868D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPackagesRelativePath"; using Fn = Fn_GetPackagesRelativePath; };
    static ::System::String* GetPackagesRelativePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETPACKAGESRELATIVEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETPACKAGESRELATIVEPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetValidAssetPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetValidAssetPath { static constexpr ::std::uintptr_t rva = 0x1D868EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValidAssetPath"; using Fn = Fn_GetValidAssetPath; };
    static ::System::String* GetValidAssetPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETVALIDASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETVALIDASSETPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAssetPath = ::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GetAssetPath { static constexpr ::std::uintptr_t rva = 0x1D869190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetPath"; using Fn = Fn_GetAssetPath; };
    static ::System::String* GetAssetPath(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAssetPathWithSubAssetSupport = ::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GetAssetPathWithSubAssetSupport { static constexpr ::std::uintptr_t rva = 0x1D8691D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetPathWithSubAssetSupport"; using Fn = Fn_GetAssetPathWithSubAssetSupport; };
    static ::System::String* GetAssetPathWithSubAssetSupport(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETPATHWITHSUBASSETSUPPORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETPATHWITHSUBASSETSUPPORT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSubAssetPathFromPath = ::System::Void (*)(::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_GetSubAssetPathFromPath { static constexpr ::std::uintptr_t rva = 0x1D869210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubAssetPathFromPath"; using Fn = Fn_GetSubAssetPathFromPath; };
    static ::System::Void GetSubAssetPathFromPath(::System::String* a1, ::System::String** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETSUBASSETPATHFROMPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETSUBASSETPATHFROMPATH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAssetRelativePathStart = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetAssetRelativePathStart { static constexpr ::std::uintptr_t rva = 0x1D869340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetRelativePathStart"; using Fn = Fn_GetAssetRelativePathStart; };
    static ::System::String* GetAssetRelativePathStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETRELATIVEPATHSTART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETRELATIVEPATHSTART_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPackagesRelativePathStart = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetPackagesRelativePathStart { static constexpr ::std::uintptr_t rva = 0x1D8693A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPackagesRelativePathStart"; using Fn = Fn_GetPackagesRelativePathStart; };
    static ::System::String* GetPackagesRelativePathStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETPACKAGESRELATIVEPATHSTART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETPACKAGESRELATIVEPATHSTART_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAssetFullPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAssetFullPath { static constexpr ::std::uintptr_t rva = 0x1D85EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetFullPath"; using Fn = Fn_GetAssetFullPath; };
    static ::System::String* GetAssetFullPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETFULLPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETFULLPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPathRelativeToAssets = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsPathRelativeToAssets { static constexpr ::std::uintptr_t rva = 0x1D869400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPathRelativeToAssets"; using Fn = Fn_IsPathRelativeToAssets; };
    static ::System::Boolean IsPathRelativeToAssets(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISPATHRELATIVETOASSETS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISPATHRELATIVETOASSETS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPathRelativeToPackages = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsPathRelativeToPackages { static constexpr ::std::uintptr_t rva = 0x1D8694B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPathRelativeToPackages"; using Fn = Fn_IsPathRelativeToPackages; };
    static ::System::Boolean IsPathRelativeToPackages(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISPATHRELATIVETOPACKAGES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISPATHRELATIVETOPACKAGES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAssetRootPath = ::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GetAssetRootPath { static constexpr ::std::uintptr_t rva = 0x1D869560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetRootPath"; using Fn = Fn_GetAssetRootPath; };
    static ::System::String* GetAssetRootPath(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETROOTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETROOTPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUniqueAssetPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetUniqueAssetPath { static constexpr ::std::uintptr_t rva = 0x1D8695A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUniqueAssetPath"; using Fn = Fn_GetUniqueAssetPath; };
    static ::System::String* GetUniqueAssetPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETUNIQUEASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETUNIQUEASSETPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAssetOrScenePath = ::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GetAssetOrScenePath { static constexpr ::std::uintptr_t rva = 0x1D8695E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetOrScenePath"; using Fn = Fn_GetAssetOrScenePath; };
    static ::System::String* GetAssetOrScenePath(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETORSCENEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETORSCENEPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPathInAssetCache = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsPathInAssetCache { static constexpr ::std::uintptr_t rva = 0x1D869620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPathInAssetCache"; using Fn = Fn_IsPathInAssetCache; };
    static ::System::Boolean IsPathInAssetCache(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISPATHINASSETCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISPATHINASSETCACHE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPathInAssetCacheBakedFolder = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsPathInAssetCacheBakedFolder { static constexpr ::std::uintptr_t rva = 0x1D869700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPathInAssetCacheBakedFolder"; using Fn = Fn_IsPathInAssetCacheBakedFolder; };
    static ::System::Boolean IsPathInAssetCacheBakedFolder(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISPATHINASSETCACHEBAKEDFOLDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISPATHINASSETCACHEBAKEDFOLDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPathInAssetCacheWorkingFolder = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsPathInAssetCacheWorkingFolder { static constexpr ::std::uintptr_t rva = 0x1D869740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPathInAssetCacheWorkingFolder"; using Fn = Fn_IsPathInAssetCacheWorkingFolder; };
    static ::System::Boolean IsPathInAssetCacheWorkingFolder(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISPATHINASSETCACHEWORKINGFOLDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISPATHINASSETCACHEWORKINGFOLDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAssetInAssetCacheBakedFolder = ::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_IsAssetInAssetCacheBakedFolder { static constexpr ::std::uintptr_t rva = 0x1D869780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAssetInAssetCacheBakedFolder"; using Fn = Fn_IsAssetInAssetCacheBakedFolder; };
    static ::System::Boolean IsAssetInAssetCacheBakedFolder(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISASSETINASSETCACHEBAKEDFOLDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISASSETINASSETCACHEBAKEDFOLDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAssetInAssetCacheWorkingFolder = ::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_IsAssetInAssetCacheWorkingFolder { static constexpr ::std::uintptr_t rva = 0x1D8697C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAssetInAssetCacheWorkingFolder"; using Fn = Fn_IsAssetInAssetCacheWorkingFolder; };
    static ::System::Boolean IsAssetInAssetCacheWorkingFolder(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISASSETINASSETCACHEWORKINGFOLDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISASSETINASSETCACHEWORKINGFOLDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateAssetCacheFolder = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateAssetCacheFolder { static constexpr ::std::uintptr_t rva = 0x1D869800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAssetCacheFolder"; using Fn = Fn_CreateAssetCacheFolder; };
    static ::System::String* CreateAssetCacheFolder(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEASSETCACHEFOLDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEASSETCACHEFOLDER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DeleteAssetCacheFolder = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DeleteAssetCacheFolder { static constexpr ::std::uintptr_t rva = 0x1D869840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAssetCacheFolder"; using Fn = Fn_DeleteAssetCacheFolder; };
    static ::System::Void DeleteAssetCacheFolder(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_DELETEASSETCACHEFOLDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_DELETEASSETCACHEFOLDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeleteAsset = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_DeleteAsset { static constexpr ::std::uintptr_t rva = 0x1D869880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAsset"; using Fn = Fn_DeleteAsset; };
    static ::System::Void DeleteAsset(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_DELETEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_DELETEASSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeleteAssetAtPath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DeleteAssetAtPath { static constexpr ::std::uintptr_t rva = 0x1D8698C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAssetAtPath"; using Fn = Fn_DeleteAssetAtPath; };
    static ::System::Void DeleteAssetAtPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_DELETEASSETATPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_DELETEASSETATPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeleteAssetIfInBakedFolder = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_DeleteAssetIfInBakedFolder { static constexpr ::std::uintptr_t rva = 0x1D869900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAssetIfInBakedFolder"; using Fn = Fn_DeleteAssetIfInBakedFolder; };
    static ::System::Void DeleteAssetIfInBakedFolder(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_DELETEASSETIFINBAKEDFOLDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_DELETEASSETIFINBAKEDFOLDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ContainsAsset = ::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ContainsAsset { static constexpr ::std::uintptr_t rva = 0x1D869940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsAsset"; using Fn = Fn_ContainsAsset; };
    static ::System::Boolean ContainsAsset(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CONTAINSASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CONTAINSASSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CopyAsset = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CopyAsset { static constexpr ::std::uintptr_t rva = 0x1D869980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyAsset"; using Fn = Fn_CopyAsset; };
    static ::System::Boolean CopyAsset(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYASSET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CopyAndLoadAssetWithRelativePath = ::UnityEngine::Object* (*)(::UnityEngine::Object*, ::System::String*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CopyAndLoadAssetWithRelativePath { static constexpr ::std::uintptr_t rva = 0x1D8699C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyAndLoadAssetWithRelativePath"; using Fn = Fn_CopyAndLoadAssetWithRelativePath; };
    static ::UnityEngine::Object* CopyAndLoadAssetWithRelativePath(::UnityEngine::Object* a1, ::System::String* a2, ::System::String* a3, ::System::Type* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYANDLOADASSETWITHRELATIVEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, ::System::String*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYANDLOADASSETWITHRELATIVEPATH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CopyAndLoadAssetFromAssetCachePath = ::UnityEngine::Object* (*)(::UnityEngine::Object*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CopyAndLoadAssetFromAssetCachePath { static constexpr ::std::uintptr_t rva = 0x1D869A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyAndLoadAssetFromAssetCachePath"; using Fn = Fn_CopyAndLoadAssetFromAssetCachePath; };
    static ::UnityEngine::Object* CopyAndLoadAssetFromAssetCachePath(::UnityEngine::Object* a1, ::System::String* a2, ::System::Type* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYANDLOADASSETFROMASSETCACHEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYANDLOADASSETFROMASSETCACHEPATH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CopyAndLoadAssetAtAnyPath = ::UnityEngine::Object* (*)(::UnityEngine::Object*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CopyAndLoadAssetAtAnyPath { static constexpr ::std::uintptr_t rva = 0x1D869A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyAndLoadAssetAtAnyPath"; using Fn = Fn_CopyAndLoadAssetAtAnyPath; };
    static ::UnityEngine::Object* CopyAndLoadAssetAtAnyPath(::UnityEngine::Object* a1, ::System::String* a2, ::System::Type* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYANDLOADASSETATANYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYANDLOADASSETATANYPATH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CopyAndLoadAssetAtGivenPath = ::UnityEngine::Object* (*)(::UnityEngine::Object*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CopyAndLoadAssetAtGivenPath { static constexpr ::std::uintptr_t rva = 0x1D869A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyAndLoadAssetAtGivenPath"; using Fn = Fn_CopyAndLoadAssetAtGivenPath; };
    static ::UnityEngine::Object* CopyAndLoadAssetAtGivenPath(::UnityEngine::Object* a1, ::System::String* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYANDLOADASSETATGIVENPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYANDLOADASSETATGIVENPATH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CopyUniqueAndLoadAssetAtAnyPath = ::UnityEngine::Object* (*)(::UnityEngine::Object*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CopyUniqueAndLoadAssetAtAnyPath { static constexpr ::std::uintptr_t rva = 0x1D869AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyUniqueAndLoadAssetAtAnyPath"; using Fn = Fn_CopyUniqueAndLoadAssetAtAnyPath; };
    static ::UnityEngine::Object* CopyUniqueAndLoadAssetAtAnyPath(::UnityEngine::Object* a1, ::System::String* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYUNIQUEANDLOADASSETATANYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_COPYUNIQUEANDLOADASSETATANYPATH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateObjectInAssetCacheFolder = ::System::Void (*)(::UnityEngine::Object*, ::System::String*, ::System::String*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateObjectInAssetCacheFolder { static constexpr ::std::uintptr_t rva = 0x1D869B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateObjectInAssetCacheFolder"; using Fn = Fn_CreateObjectInAssetCacheFolder; };
    static ::System::Void CreateObjectInAssetCacheFolder(::UnityEngine::Object* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Type* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEOBJECTINASSETCACHEFOLDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::String*, ::System::String*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEOBJECTINASSETCACHEFOLDER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateAsset = ::System::Void (*)(::UnityEngine::Object*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAsset { static constexpr ::std::uintptr_t rva = 0x1D869B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAsset"; using Fn = Fn_CreateAsset; };
    static ::System::Void CreateAsset(::UnityEngine::Object* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEASSET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateAddObjectInAssetCacheFolder = ::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::Object*, ::System::String*, ::System::String**, ::UnityEngine::Object**, const ::MethodInfo*);
    struct Hook_CreateAddObjectInAssetCacheFolder { static constexpr ::std::uintptr_t rva = 0x1D869B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAddObjectInAssetCacheFolder"; using Fn = Fn_CreateAddObjectInAssetCacheFolder; };
    static ::System::Void CreateAddObjectInAssetCacheFolder(::System::String* a1, ::System::String* a2, ::UnityEngine::Object* a3, ::System::String* a4, ::System::String** a5, ::UnityEngine::Object** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEADDOBJECTINASSETCACHEFOLDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::Object*, ::System::String*, ::System::String**, ::UnityEngine::Object**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEADDOBJECTINASSETCACHEFOLDER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AddObjectToAsset = ::System::Void (*)(::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_AddObjectToAsset { static constexpr ::std::uintptr_t rva = 0x1D869BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddObjectToAsset"; using Fn = Fn_AddObjectToAsset; };
    static ::System::Void AddObjectToAsset(::UnityEngine::Object* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ADDOBJECTTOASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ADDOBJECTTOASSET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SaveAndRefreshDatabase = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SaveAndRefreshDatabase { static constexpr ::std::uintptr_t rva = 0x1D869C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveAndRefreshDatabase"; using Fn = Fn_SaveAndRefreshDatabase; };
    static ::System::Void SaveAndRefreshDatabase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_SAVEANDREFRESHDATABASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_SAVEANDREFRESHDATABASE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SaveAssetDatabase = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SaveAssetDatabase { static constexpr ::std::uintptr_t rva = 0x1D869C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveAssetDatabase"; using Fn = Fn_SaveAssetDatabase; };
    static ::System::Void SaveAssetDatabase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_SAVEASSETDATABASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_SAVEASSETDATABASE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RefreshAssetDatabase = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RefreshAssetDatabase { static constexpr ::std::uintptr_t rva = 0x1D869C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAssetDatabase"; using Fn = Fn_RefreshAssetDatabase; };
    static ::System::Void RefreshAssetDatabase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_REFRESHASSETDATABASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_REFRESHASSETDATABASE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadAssetAtPath = ::UnityEngine::Object* (*)(::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadAssetAtPath { static constexpr ::std::uintptr_t rva = 0x1D869C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetAtPath"; using Fn = Fn_LoadAssetAtPath; };
    static ::UnityEngine::Object* LoadAssetAtPath(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_LOADASSETATPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_LOADASSETATPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadSubAssetAtPath = ::UnityEngine::Object* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadSubAssetAtPath { static constexpr ::std::uintptr_t rva = 0x1D869C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSubAssetAtPath"; using Fn = Fn_LoadSubAssetAtPath; };
    static ::UnityEngine::Object* LoadSubAssetAtPath(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_LOADSUBASSETATPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_LOADSUBASSETATPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadAllAssetsAtPath = ::Il2CppArray<::UnityEngine::Object*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadAllAssetsAtPath { static constexpr ::std::uintptr_t rva = 0x1D869CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllAssetsAtPath"; using Fn = Fn_LoadAllAssetsAtPath; };
    static ::Il2CppArray<::UnityEngine::Object*>* LoadAllAssetsAtPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_LOADALLASSETSATPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_LOADALLASSETSATPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadAllAssetRepresentationsAtPath = ::Il2CppArray<::UnityEngine::Object*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadAllAssetRepresentationsAtPath { static constexpr ::std::uintptr_t rva = 0x1D869CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllAssetRepresentationsAtPath"; using Fn = Fn_LoadAllAssetRepresentationsAtPath; };
    static ::Il2CppArray<::UnityEngine::Object*>* LoadAllAssetRepresentationsAtPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_LOADALLASSETREPRESENTATIONSATPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_LOADALLASSETREPRESENTATIONSATPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ImportAsset = ::System::Void (*)(::System::String*, ::HoudiniEngineUnity::HEU_AssetDatabase__HEU_ImportAssetOptions, const ::MethodInfo*);
    struct Hook_ImportAsset { static constexpr ::std::uintptr_t rva = 0x1D869D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportAsset"; using Fn = Fn_ImportAsset; };
    static ::System::Void ImportAsset(::System::String* a1, ::HoudiniEngineUnity::HEU_AssetDatabase__HEU_ImportAssetOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_IMPORTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::HoudiniEngineUnity::HEU_AssetDatabase__HEU_ImportAssetOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_IMPORTASSET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAssetWorkingPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetAssetWorkingPath { static constexpr ::std::uintptr_t rva = 0x1D869D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetWorkingPath"; using Fn = Fn_GetAssetWorkingPath; };
    static ::System::String* GetAssetWorkingPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETWORKINGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETWORKINGPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAssetBakedPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetAssetBakedPath { static constexpr ::std::uintptr_t rva = 0x1D869DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetBakedPath"; using Fn = Fn_GetAssetBakedPath; };
    static ::System::String* GetAssetBakedPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETBAKEDPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETBAKEDPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAssetBakedPathWithAssetName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAssetBakedPathWithAssetName { static constexpr ::std::uintptr_t rva = 0x1D869DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetBakedPathWithAssetName"; using Fn = Fn_GetAssetBakedPathWithAssetName; };
    static ::System::String* GetAssetBakedPathWithAssetName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETBAKEDPATHWITHASSETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETBAKEDPATHWITHASSETNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateUniqueBakePath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateUniqueBakePath { static constexpr ::std::uintptr_t rva = 0x1D869E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUniqueBakePath"; using Fn = Fn_CreateUniqueBakePath; };
    static ::System::String* CreateUniqueBakePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEUNIQUEBAKEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEUNIQUEBAKEPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePathWithFolders = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreatePathWithFolders { static constexpr ::std::uintptr_t rva = 0x1D869E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePathWithFolders"; using Fn = Fn_CreatePathWithFolders; };
    static ::System::Void CreatePathWithFolders(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEPATHWITHFOLDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_CREATEPATHWITHFOLDERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AppendMeshesPathToAssetFolder = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AppendMeshesPathToAssetFolder { static constexpr ::std::uintptr_t rva = 0x1D869EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendMeshesPathToAssetFolder"; using Fn = Fn_AppendMeshesPathToAssetFolder; };
    static ::System::String* AppendMeshesPathToAssetFolder(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDMESHESPATHTOASSETFOLDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDMESHESPATHTOASSETFOLDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AppendTexturesPathToAssetFolder = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AppendTexturesPathToAssetFolder { static constexpr ::std::uintptr_t rva = 0x1D869F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendTexturesPathToAssetFolder"; using Fn = Fn_AppendTexturesPathToAssetFolder; };
    static ::System::String* AppendTexturesPathToAssetFolder(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDTEXTURESPATHTOASSETFOLDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDTEXTURESPATHTOASSETFOLDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AppendMaterialsPathToAssetFolder = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AppendMaterialsPathToAssetFolder { static constexpr ::std::uintptr_t rva = 0x1D869F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendMaterialsPathToAssetFolder"; using Fn = Fn_AppendMaterialsPathToAssetFolder; };
    static ::System::String* AppendMaterialsPathToAssetFolder(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDMATERIALSPATHTOASSETFOLDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDMATERIALSPATHTOASSETFOLDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AppendTerrainPathToAssetFolder = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AppendTerrainPathToAssetFolder { static constexpr ::std::uintptr_t rva = 0x1D86A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendTerrainPathToAssetFolder"; using Fn = Fn_AppendTerrainPathToAssetFolder; };
    static ::System::String* AppendTerrainPathToAssetFolder(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDTERRAINPATHTOASSETFOLDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDTERRAINPATHTOASSETFOLDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAssetSubFolders = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetAssetSubFolders { static constexpr ::std::uintptr_t rva = 0x1D86A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetSubFolders"; using Fn = Fn_GetAssetSubFolders; };
    static ::Il2CppArray<::System::String*>* GetAssetSubFolders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETSUBFOLDERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETASSETSUBFOLDERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AppendPrefabPath = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendPrefabPath { static constexpr ::std::uintptr_t rva = 0x1D86A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendPrefabPath"; using Fn = Fn_AppendPrefabPath; };
    static ::System::String* AppendPrefabPath(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDPREFABPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AppendMeshesAssetFileName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AppendMeshesAssetFileName { static constexpr ::std::uintptr_t rva = 0x1D86A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendMeshesAssetFileName"; using Fn = Fn_AppendMeshesAssetFileName; };
    static ::System::String* AppendMeshesAssetFileName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDMESHESASSETFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_APPENDMESHESASSETFILENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSubAsset = ::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_IsSubAsset { static constexpr ::std::uintptr_t rva = 0x1D86A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSubAsset"; using Fn = Fn_IsSubAsset; };
    static ::System::Boolean IsSubAsset(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISSUBASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISSUBASSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAssetSavedInScene = ::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IsAssetSavedInScene { static constexpr ::std::uintptr_t rva = 0x1D86A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAssetSavedInScene"; using Fn = Fn_IsAssetSavedInScene; };
    static ::System::Boolean IsAssetSavedInScene(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISASSETSAVEDINSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISASSETSAVEDINSCENE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SelectAssetAtPath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SelectAssetAtPath { static constexpr ::std::uintptr_t rva = 0x1D86A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectAssetAtPath"; using Fn = Fn_SelectAssetAtPath; };
    static ::System::Void SelectAssetAtPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_SELECTASSETATPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_SELECTASSETATPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PrintDependencies = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PrintDependencies { static constexpr ::std::uintptr_t rva = 0x1D86A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintDependencies"; using Fn = Fn_PrintDependencies; };
    static ::System::Void PrintDependencies(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_PRINTDEPENDENCIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_PRINTDEPENDENCIES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUniqueAssetPathForUnityAsset = ::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GetUniqueAssetPathForUnityAsset { static constexpr ::std::uintptr_t rva = 0x1D86A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUniqueAssetPathForUnityAsset"; using Fn = Fn_GetUniqueAssetPathForUnityAsset; };
    static ::System::String* GetUniqueAssetPathForUnityAsset(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETUNIQUEASSETPATHFORUNITYASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_GETUNIQUEASSETPATHFORUNITYASSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValidFolderName = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsValidFolderName { static constexpr ::std::uintptr_t rva = 0x1D86A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidFolderName"; using Fn = Fn_IsValidFolderName; };
    static ::System::Boolean IsValidFolderName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISVALIDFOLDERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETDATABASE_ISVALIDFOLDERNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_AssetDatabase) == 0x10, "HEU_AssetDatabase size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
