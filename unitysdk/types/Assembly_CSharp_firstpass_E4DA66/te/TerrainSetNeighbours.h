#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define JESSESTILLER_TERRAINFORMEREXTENSION_TERRAINSETNEIGHBOURS_CTOR_OFFSET UNITYSDK_OFFSET(0xB8E7150)
#define JESSESTILLER_TERRAINFORMEREXTENSION_TERRAINSETNEIGHBOURS_AWAKE_OFFSET UNITYSDK_OFFSET(0xB8E7060)
#define JESSESTILLER_TERRAINFORMEREXTENSION_TERRAINSETNEIGHBOURS_SETNEIGHBOURS_OFFSET UNITYSDK_OFFSET(0xB8E7130)

namespace JesseStiller::TerrainFormerExtension {
namespace offsets {
struct TerrainSetNeighbours_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47830u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_leftTerrain = 0x18u;
    static constexpr ::std::size_t kField_topTerrain = 0x20u;
    static constexpr ::std::size_t kField_rightTerrain = 0x28u;
    static constexpr ::std::size_t kField_bottomTerrain = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8E7150u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xB8E7060u;
    static constexpr ::std::uintptr_t kRva_SetNeighbours = 0xB8E7130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainSetNeighbours_TypeDefinitionIndex = 47830u;
#pragma pack(push, 1)
class TerrainSetNeighbours : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Terrain* leftTerrain; // 0x18
    ::UnityEngine::Terrain* topTerrain; // 0x20
    ::UnityEngine::Terrain* rightTerrain; // 0x28
    ::UnityEngine::Terrain* bottomTerrain; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8E7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JESSESTILLER_TERRAINFORMEREXTENSION_TERRAINSETNEIGHBOURS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JESSESTILLER_TERRAINFORMEREXTENSION_TERRAINSETNEIGHBOURS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xB8E7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JESSESTILLER_TERRAINFORMEREXTENSION_TERRAINSETNEIGHBOURS_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JESSESTILLER_TERRAINFORMEREXTENSION_TERRAINSETNEIGHBOURS_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNeighbours = ::System::Void (*)(void*, ::UnityEngine::Terrain*, ::UnityEngine::Terrain*, ::UnityEngine::Terrain*, ::UnityEngine::Terrain*, const ::MethodInfo*);
    struct Hook_SetNeighbours { static constexpr ::std::uintptr_t rva = 0xB8E7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNeighbours"; using Fn = Fn_SetNeighbours; };
    ::System::Void SetNeighbours(::UnityEngine::Terrain* a1, ::UnityEngine::Terrain* a2, ::UnityEngine::Terrain* a3, ::UnityEngine::Terrain* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JESSESTILLER_TERRAINFORMEREXTENSION_TERRAINSETNEIGHBOURS_SETNEIGHBOURS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Terrain*, ::UnityEngine::Terrain*, ::UnityEngine::Terrain*, ::UnityEngine::Terrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JESSESTILLER_TERRAINFORMEREXTENSION_TERRAINSETNEIGHBOURS_SETNEIGHBOURS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainSetNeighbours) == 0x38, "TerrainSetNeighbours size mismatch");
static_assert(offsetof(TerrainSetNeighbours, leftTerrain) == 0x18, "TerrainSetNeighbours.leftTerrain offset mismatch");
static_assert(offsetof(TerrainSetNeighbours, topTerrain) == 0x20, "TerrainSetNeighbours.topTerrain offset mismatch");
static_assert(offsetof(TerrainSetNeighbours, rightTerrain) == 0x28, "TerrainSetNeighbours.rightTerrain offset mismatch");
static_assert(offsetof(TerrainSetNeighbours, bottomTerrain) == 0x30, "TerrainSetNeighbours.bottomTerrain offset mismatch");
UNITYSDK_DIAG_POP
} // namespace JesseStiller::TerrainFormerExtension
