#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_TILECOORD_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)

namespace UnityEngine::Experimental::TerrainAPI {
namespace offsets {
struct TerrainUtility__TerrainMap__TileCoord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5360u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tileX = 0x0u;
    static constexpr ::std::size_t kField_tileZ = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainUtility__TerrainMap__TileCoord_TypeDefinitionIndex = 5360u;
#pragma pack(push, 1)
struct TerrainUtility__TerrainMap__TileCoord {
    ::System::Int32 tileX; // 0x0
    ::System::Int32 tileZ; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_TILECOORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_TERRAINAPI_TERRAINUTILITY_TERRAINMAP_TILECOORD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainUtility__TerrainMap__TileCoord) == 0x8, "TerrainUtility__TerrainMap__TileCoord size mismatch");
static_assert(offsetof(TerrainUtility__TerrainMap__TileCoord, tileX) == 0x0, "TerrainUtility__TerrainMap__TileCoord.tileX offset mismatch");
static_assert(offsetof(TerrainUtility__TerrainMap__TileCoord, tileZ) == 0x4, "TerrainUtility__TerrainMap__TileCoord.tileZ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::TerrainAPI
