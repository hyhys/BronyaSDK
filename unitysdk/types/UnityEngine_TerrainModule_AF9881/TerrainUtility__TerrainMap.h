#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_TerrainModule_AF9881/TerrainUtility__TerrainMap__ErrorCode.h"

#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_CTOR_OFFSET UNITYSDK_OFFSET(0x21647140)
#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_GETTERRAIN_OFFSET UNITYSDK_OFFSET(0x21646950)
#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_CREATEFROMPLACEMENT_OFFSET UNITYSDK_OFFSET(0x21645FB0)
#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_CREATEFROMPLACEMENT_OFFSET_2 UNITYSDK_OFFSET(0x21646AD0)
#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_ADDTERRAININTERNAL_OFFSET UNITYSDK_OFFSET(0x21647480)
#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_TRYTOADDTERRAIN_OFFSET UNITYSDK_OFFSET(0x216471F0)
#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_VALIDATETERRAIN_OFFSET UNITYSDK_OFFSET(0x21647630)
#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_VALIDATE_OFFSET UNITYSDK_OFFSET(0x216472C0)

namespace UnityEngine::Experimental::TerrainAPI {
namespace offsets {
struct TerrainUtility__TerrainMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5358u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_patchSize = 0x10u;
    static constexpr ::std::size_t kField_m_errorCode = 0x1Cu;
    static constexpr ::std::size_t kField_m_terrainTiles = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21647140u;
    static constexpr ::std::uintptr_t kRva_GetTerrain = 0x21646950u;
    static constexpr ::std::uintptr_t kRva_CreateFromPlacement = 0x21645FB0u;
    static constexpr ::std::uintptr_t kRva_CreateFromPlacement_2 = 0x21646AD0u;
    static constexpr ::std::uintptr_t kRva_AddTerrainInternal = 0x21647480u;
    static constexpr ::std::uintptr_t kRva_TryToAddTerrain = 0x216471F0u;
    static constexpr ::std::uintptr_t kRva_ValidateTerrain = 0x21647630u;
    static constexpr ::std::uintptr_t kRva_Validate = 0x216472C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainUtility__TerrainMap_TypeDefinitionIndex = 5358u;
#pragma pack(push, 1)
class TerrainUtility__TerrainMap : public ::Il2CppObject {
public:
    using TerrainFilter = ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap__TerrainFilter;
    using TileCoord = ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap__TileCoord;
    using ErrorCode = ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap__ErrorCode;
    using u_u_c_u_DisplayClass4_0 = ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap__u_u_c_u_DisplayClass4_0;
    ::UnityEngine::Vector3 m_patchSize; // 0x10
    ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap__ErrorCode m_errorCode; // 0x1C
    ::Il2CppDictionary<::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap__TileCoord, ::UnityEngine::Terrain*>* m_terrainTiles; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21647140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTerrain = ::UnityEngine::Terrain* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTerrain { static constexpr ::std::uintptr_t rva = 0x21646950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTerrain"; using Fn = Fn_GetTerrain; };
    ::UnityEngine::Terrain* GetTerrain(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_GETTERRAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Terrain* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_GETTERRAIN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateFromPlacement = ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap* (*)(::UnityEngine::Terrain*, ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap__TerrainFilter*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateFromPlacement { static constexpr ::std::uintptr_t rva = 0x21645FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromPlacement"; using Fn = Fn_CreateFromPlacement; };
    static ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap* CreateFromPlacement(::UnityEngine::Terrain* a1, ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap__TerrainFilter* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_CREATEFROMPLACEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap* (*)(::UnityEngine::Terrain*, ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap__TerrainFilter*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_CREATEFROMPLACEMENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateFromPlacement_2 = ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap* (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap__TerrainFilter*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateFromPlacement_2 { static constexpr ::std::uintptr_t rva = 0x21646AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromPlacement"; using Fn = Fn_CreateFromPlacement_2; };
    static ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap* CreateFromPlacement_2(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap__TerrainFilter* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_CREATEFROMPLACEMENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap* (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap__TerrainFilter*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_CREATEFROMPLACEMENT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddTerrainInternal = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Terrain*, const ::MethodInfo*);
    struct Hook_AddTerrainInternal { static constexpr ::std::uintptr_t rva = 0x21647480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTerrainInternal"; using Fn = Fn_AddTerrainInternal; };
    ::System::Void AddTerrainInternal(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Terrain* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_ADDTERRAININTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Terrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_ADDTERRAININTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryToAddTerrain = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Terrain*, const ::MethodInfo*);
    struct Hook_TryToAddTerrain { static constexpr ::std::uintptr_t rva = 0x216471F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToAddTerrain"; using Fn = Fn_TryToAddTerrain; };
    ::System::Boolean TryToAddTerrain(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Terrain* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_TRYTOADDTERRAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Terrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_TRYTOADDTERRAIN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ValidateTerrain = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ValidateTerrain { static constexpr ::std::uintptr_t rva = 0x21647630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateTerrain"; using Fn = Fn_ValidateTerrain; };
    ::System::Void ValidateTerrain(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_VALIDATETERRAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_VALIDATETERRAIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Validate = ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap__ErrorCode (*)(void*, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0x216472C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap__ErrorCode Validate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_VALIDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::TerrainAPI::TerrainUtility__TerrainMap__ErrorCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_VALIDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainUtility__TerrainMap) == 0x28, "TerrainUtility__TerrainMap size mismatch");
static_assert(offsetof(TerrainUtility__TerrainMap, m_patchSize) == 0x10, "TerrainUtility__TerrainMap.m_patchSize offset mismatch");
static_assert(offsetof(TerrainUtility__TerrainMap, m_errorCode) == 0x1C, "TerrainUtility__TerrainMap.m_errorCode offset mismatch");
static_assert(offsetof(TerrainUtility__TerrainMap, m_terrainTiles) == 0x20, "TerrainUtility__TerrainMap.m_terrainTiles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::TerrainAPI
