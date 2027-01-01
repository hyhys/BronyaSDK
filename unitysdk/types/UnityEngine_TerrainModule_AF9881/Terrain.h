#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_TERRAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x216481F0)
#define UNITYENGINE_TERRAIN_GET_TERRAINDATA_OFFSET UNITYSDK_OFFSET(0x21646A70)
#define UNITYENGINE_TERRAIN_SET_TERRAINDATA_OFFSET UNITYSDK_OFFSET(0x21648150)
#define UNITYENGINE_TERRAIN_SET_DETAILOBJECTDISTANCE_OFFSET UNITYSDK_OFFSET(0x21648160)
#define UNITYENGINE_TERRAIN_SET_DETAILOBJECTDENSITY_OFFSET UNITYSDK_OFFSET(0x21648170)
#define UNITYENGINE_TERRAIN_GET_MATERIALTEMPLATE_OFFSET UNITYSDK_OFFSET(0x21648180)
#define UNITYENGINE_TERRAIN_SET_MATERIALTEMPLATE_OFFSET UNITYSDK_OFFSET(0x21648190)
#define UNITYENGINE_TERRAIN_GET_ALLOWAUTOCONNECT_OFFSET UNITYSDK_OFFSET(0x21645BA0)
#define UNITYENGINE_TERRAIN_SET_ALLOWAUTOCONNECT_OFFSET UNITYSDK_OFFSET(0x216481A0)
#define UNITYENGINE_TERRAIN_GET_GROUPINGID_OFFSET UNITYSDK_OFFSET(0x21645FA0)
#define UNITYENGINE_TERRAIN_SET_DRAWINSTANCED_OFFSET UNITYSDK_OFFSET(0x216481B0)
#define UNITYENGINE_TERRAIN_SET_DEFORMATIONRECEIVED_OFFSET UNITYSDK_OFFSET(0x216481C0)
#define UNITYENGINE_TERRAIN_SETNEIGHBORS_OFFSET UNITYSDK_OFFSET(0x21645BB0)
#define UNITYENGINE_TERRAIN_FLUSH_OFFSET UNITYSDK_OFFSET(0x216481D0)
#define UNITYENGINE_TERRAIN_SETSPLATMATERIALPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x216481E0)
#define UNITYENGINE_TERRAIN_GET_ACTIVETERRAINS_OFFSET UNITYSDK_OFFSET(0x21645B00)

namespace UnityEngine {
namespace offsets {
struct Terrain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5344u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216481F0u;
    static constexpr ::std::uintptr_t kRva_get_terrainData = 0x21646A70u;
    static constexpr ::std::uintptr_t kRva_set_terrainData = 0x21648150u;
    static constexpr ::std::uintptr_t kRva_set_detailObjectDistance = 0x21648160u;
    static constexpr ::std::uintptr_t kRva_set_detailObjectDensity = 0x21648170u;
    static constexpr ::std::uintptr_t kRva_get_materialTemplate = 0x21648180u;
    static constexpr ::std::uintptr_t kRva_set_materialTemplate = 0x21648190u;
    static constexpr ::std::uintptr_t kRva_get_allowAutoConnect = 0x21645BA0u;
    static constexpr ::std::uintptr_t kRva_set_allowAutoConnect = 0x216481A0u;
    static constexpr ::std::uintptr_t kRva_get_groupingID = 0x21645FA0u;
    static constexpr ::std::uintptr_t kRva_set_drawInstanced = 0x216481B0u;
    static constexpr ::std::uintptr_t kRva_set_deformationReceived = 0x216481C0u;
    static constexpr ::std::uintptr_t kRva_SetNeighbors = 0x21645BB0u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x216481D0u;
    static constexpr ::std::uintptr_t kRva_SetSplatMaterialPropertyBlock = 0x216481E0u;
    static constexpr ::std::uintptr_t kRva_get_activeTerrains = 0x21645B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Terrain_TypeDefinitionIndex = 5344u;
#pragma pack(push, 1)
class Terrain : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216481F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_terrainData = ::UnityEngine::TerrainData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_terrainData { static constexpr ::std::uintptr_t rva = 0x21646A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_terrainData"; using Fn = Fn_get_terrainData; };
    ::UnityEngine::TerrainData* get_terrainData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_GET_TERRAINDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TerrainData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_GET_TERRAINDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_terrainData = ::System::Void (*)(void*, ::UnityEngine::TerrainData*, const ::MethodInfo*);
    struct Hook_set_terrainData { static constexpr ::std::uintptr_t rva = 0x21648150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_terrainData"; using Fn = Fn_set_terrainData; };
    ::System::Void set_terrainData(::UnityEngine::TerrainData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_SET_TERRAINDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TerrainData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_SET_TERRAINDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_detailObjectDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_detailObjectDistance { static constexpr ::std::uintptr_t rva = 0x21648160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_detailObjectDistance"; using Fn = Fn_set_detailObjectDistance; };
    ::System::Void set_detailObjectDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_SET_DETAILOBJECTDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_SET_DETAILOBJECTDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_detailObjectDensity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_detailObjectDensity { static constexpr ::std::uintptr_t rva = 0x21648170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_detailObjectDensity"; using Fn = Fn_set_detailObjectDensity; };
    ::System::Void set_detailObjectDensity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_SET_DETAILOBJECTDENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_SET_DETAILOBJECTDENSITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_materialTemplate = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materialTemplate { static constexpr ::std::uintptr_t rva = 0x21648180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_materialTemplate"; using Fn = Fn_get_materialTemplate; };
    ::UnityEngine::Material* get_materialTemplate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_GET_MATERIALTEMPLATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_GET_MATERIALTEMPLATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_materialTemplate = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_materialTemplate { static constexpr ::std::uintptr_t rva = 0x21648190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_materialTemplate"; using Fn = Fn_set_materialTemplate; };
    ::System::Void set_materialTemplate(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_SET_MATERIALTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_SET_MATERIALTEMPLATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_allowAutoConnect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_allowAutoConnect { static constexpr ::std::uintptr_t rva = 0x21645BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allowAutoConnect"; using Fn = Fn_get_allowAutoConnect; };
    ::System::Boolean get_allowAutoConnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_GET_ALLOWAUTOCONNECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_GET_ALLOWAUTOCONNECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_allowAutoConnect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_allowAutoConnect { static constexpr ::std::uintptr_t rva = 0x216481A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_allowAutoConnect"; using Fn = Fn_set_allowAutoConnect; };
    ::System::Void set_allowAutoConnect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_SET_ALLOWAUTOCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_SET_ALLOWAUTOCONNECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_groupingID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_groupingID { static constexpr ::std::uintptr_t rva = 0x21645FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_groupingID"; using Fn = Fn_get_groupingID; };
    ::System::Int32 get_groupingID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_GET_GROUPINGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_GET_GROUPINGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_drawInstanced = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_drawInstanced { static constexpr ::std::uintptr_t rva = 0x216481B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_drawInstanced"; using Fn = Fn_set_drawInstanced; };
    ::System::Void set_drawInstanced(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_SET_DRAWINSTANCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_SET_DRAWINSTANCED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_deformationReceived = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_deformationReceived { static constexpr ::std::uintptr_t rva = 0x216481C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_deformationReceived"; using Fn = Fn_set_deformationReceived; };
    ::System::Void set_deformationReceived(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_SET_DEFORMATIONRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_SET_DEFORMATIONRECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNeighbors = ::System::Void (*)(void*, ::UnityEngine::Terrain*, ::UnityEngine::Terrain*, ::UnityEngine::Terrain*, ::UnityEngine::Terrain*, const ::MethodInfo*);
    struct Hook_SetNeighbors { static constexpr ::std::uintptr_t rva = 0x21645BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNeighbors"; using Fn = Fn_SetNeighbors; };
    ::System::Void SetNeighbors(::UnityEngine::Terrain* a1, ::UnityEngine::Terrain* a2, ::UnityEngine::Terrain* a3, ::UnityEngine::Terrain* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_SETNEIGHBORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Terrain*, ::UnityEngine::Terrain*, ::UnityEngine::Terrain*, ::UnityEngine::Terrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_SETNEIGHBORS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x216481D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSplatMaterialPropertyBlock = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_SetSplatMaterialPropertyBlock { static constexpr ::std::uintptr_t rva = 0x216481E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSplatMaterialPropertyBlock"; using Fn = Fn_SetSplatMaterialPropertyBlock; };
    ::System::Void SetSplatMaterialPropertyBlock(::UnityEngine::MaterialPropertyBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_SETSPLATMATERIALPROPERTYBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_SETSPLATMATERIALPROPERTYBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_activeTerrains = ::Il2CppArray<::UnityEngine::Terrain*>* (*)(const ::MethodInfo*);
    struct Hook_get_activeTerrains { static constexpr ::std::uintptr_t rva = 0x21645B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_activeTerrains"; using Fn = Fn_get_activeTerrains; };
    static ::Il2CppArray<::UnityEngine::Terrain*>* get_activeTerrains(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAIN_GET_ACTIVETERRAINS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Terrain*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAIN_GET_ACTIVETERRAINS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Terrain) == 0x18, "Terrain size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
