#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_RENDERING_TERRAIN_TERRAINBLOCKMARKER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD19610)
#define RPG_RENDERING_TERRAIN_TERRAINBLOCKMARKER_COLLECTBLOCKAUTOTAGS_OFFSET UNITYSDK_OFFSET(0xFD19520)
#define RPG_RENDERING_TERRAIN_TERRAINBLOCKMARKER_GET_TERRAINGRIDDATA_OFFSET UNITYSDK_OFFSET(0xFD19600)

namespace RPG::Rendering::Terrain {
namespace offsets {
struct TerrainBlockMarker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53996u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_terrainGridData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD19610u;
    static constexpr ::std::uintptr_t kRva_CollectBlockAutoTags = 0xFD19520u;
    static constexpr int kSlot_CollectBlockAutoTags = 4;
    static constexpr ::std::uintptr_t kRva_get_TerrainGridData = 0xFD19600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainBlockMarker_TypeDefinitionIndex = 53996u;
#pragma pack(push, 1)
class TerrainBlockMarker : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Rendering::Terrain::TerrainGridData* terrainGridData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD19610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKMARKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKMARKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectBlockAutoTags = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_CollectBlockAutoTags { static constexpr ::std::uintptr_t rva = 0xFD19520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CollectBlockAutoTags"; using Fn = Fn_CollectBlockAutoTags; };
    ::System::Void CollectBlockAutoTags(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKMARKER_COLLECTBLOCKAUTOTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKMARKER_COLLECTBLOCKAUTOTAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CollectBlockAutoTags(::Il2CppList<::System::String*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_TerrainGridData = ::RPG::Rendering::Terrain::TerrainGridData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TerrainGridData { static constexpr ::std::uintptr_t rva = 0xFD19600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TerrainGridData"; using Fn = Fn_get_TerrainGridData; };
    ::RPG::Rendering::Terrain::TerrainGridData* get_TerrainGridData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKMARKER_GET_TERRAINGRIDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Rendering::Terrain::TerrainGridData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKMARKER_GET_TERRAINGRIDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainBlockMarker) == 0x20, "TerrainBlockMarker size mismatch");
static_assert(offsetof(TerrainBlockMarker, terrainGridData) == 0x18, "TerrainBlockMarker.terrainGridData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Rendering::Terrain
