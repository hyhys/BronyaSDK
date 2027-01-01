#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IDOHKCEJPJP.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFD19500)
#define RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_GRIDROW_OFFSET UNITYSDK_OFFSET(0xFD19230)
#define RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_GRIDCOL_OFFSET UNITYSDK_OFFSET(0xFD19240)
#define RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_LOD_OFFSET UNITYSDK_OFFSET(0xFD19250)
#define RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_SHADOWHEIGHTMAP_OFFSET UNITYSDK_OFFSET(0xFD19260)
#define RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_SHADOWHEIGHTMAPHEIGHTSCALE_OFFSET UNITYSDK_OFFSET(0xFD19270)
#define RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_BLOCKBOUNDS_OFFSET UNITYSDK_OFFSET(0xFD19280)
#define RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_ARTBOUND_OFFSET UNITYSDK_OFFSET(0xFD192A0)
#define RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_ARTBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xFD192B0)
#define RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_TERRAINSHADOWPROXYID_OFFSET UNITYSDK_OFFSET(0xFD192D0)
#define RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_LOAD_OFFSET UNITYSDK_OFFSET(0xFD192E0)
#define RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_UNLOAD_OFFSET UNITYSDK_OFFSET(0xFD19420)
#define RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_DUMP_OFFSET UNITYSDK_OFFSET(0xFD194B0)

namespace RPG::Rendering::Terrain {
namespace offsets {
struct TerrainBlockInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53995u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gridRow = 0x18u;
    static constexpr ::std::size_t kField_gridCol = 0x1Cu;
    static constexpr ::std::size_t kField_lod = 0x20u;
    static constexpr ::std::size_t kField_shadowHeightMap = 0x28u;
    static constexpr ::std::size_t kField_shadowHeightMapHeightScale = 0x30u;
    static constexpr ::std::size_t kField_blockBounds = 0x34u;
    static constexpr ::std::size_t kField_BFJMNLDLNGN = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD19500u;
    static constexpr ::std::uintptr_t kRva_get_GridRow = 0xFD19230u;
    static constexpr ::std::uintptr_t kRva_get_GridCol = 0xFD19240u;
    static constexpr ::std::uintptr_t kRva_get_Lod = 0xFD19250u;
    static constexpr ::std::uintptr_t kRva_get_ShadowHeightMap = 0xFD19260u;
    static constexpr ::std::uintptr_t kRva_get_ShadowHeightMapHeightScale = 0xFD19270u;
    static constexpr ::std::uintptr_t kRva_get_BlockBounds = 0xFD19280u;
    static constexpr ::std::uintptr_t kRva_get_ArtBound = 0xFD192A0u;
    static constexpr int kSlot_get_ArtBound = 7;
    static constexpr ::std::uintptr_t kRva_get_ArtBoundFull = 0xFD192B0u;
    static constexpr int kSlot_get_ArtBoundFull = 8;
    static constexpr ::std::uintptr_t kRva_get_TerrainShadowProxyID = 0xFD192D0u;
    static constexpr ::std::uintptr_t kRva_Load = 0xFD192E0u;
    static constexpr int kSlot_Load = 4;
    static constexpr ::std::uintptr_t kRva_UnLoad = 0xFD19420u;
    static constexpr int kSlot_UnLoad = 5;
    static constexpr ::std::uintptr_t kRva_Dump = 0xFD194B0u;
    static constexpr int kSlot_Dump = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainBlockInfo_TypeDefinitionIndex = 53995u;
#pragma pack(push, 1)
class TerrainBlockInfo : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 gridRow; // 0x18
    ::System::Int32 gridCol; // 0x1C
    ::System::Int32 lod; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Texture2D* shadowHeightMap; // 0x28
    ::System::Single shadowHeightMapHeightScale; // 0x30
    ::UnityEngine::Bounds blockBounds; // 0x34
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::UInt64 BFJMNLDLNGN; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD19500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GridRow = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridRow { static constexpr ::std::uintptr_t rva = 0xFD19230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridRow"; using Fn = Fn_get_GridRow; };
    ::System::Int32 get_GridRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_GRIDROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_GRIDROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GridCol = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridCol { static constexpr ::std::uintptr_t rva = 0xFD19240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridCol"; using Fn = Fn_get_GridCol; };
    ::System::Int32 get_GridCol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_GRIDCOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_GRIDCOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Lod = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Lod { static constexpr ::std::uintptr_t rva = 0xFD19250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Lod"; using Fn = Fn_get_Lod; };
    ::System::Int32 get_Lod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_LOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_LOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShadowHeightMap = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShadowHeightMap { static constexpr ::std::uintptr_t rva = 0xFD19260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShadowHeightMap"; using Fn = Fn_get_ShadowHeightMap; };
    ::UnityEngine::Texture2D* get_ShadowHeightMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_SHADOWHEIGHTMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_SHADOWHEIGHTMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShadowHeightMapHeightScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShadowHeightMapHeightScale { static constexpr ::std::uintptr_t rva = 0xFD19270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShadowHeightMapHeightScale"; using Fn = Fn_get_ShadowHeightMapHeightScale; };
    ::System::Single get_ShadowHeightMapHeightScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_SHADOWHEIGHTMAPHEIGHTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_SHADOWHEIGHTMAPHEIGHTSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlockBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockBounds { static constexpr ::std::uintptr_t rva = 0xFD19280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockBounds"; using Fn = Fn_get_BlockBounds; };
    ::UnityEngine::Bounds get_BlockBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_BLOCKBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_BLOCKBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArtBound = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBound { static constexpr ::std::uintptr_t rva = 0xFD192A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ArtBound"; using Fn = Fn_get_ArtBound; };
    ::System::Single get_ArtBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_ARTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_ARTBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ArtBound() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ArtBoundFull = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBoundFull { static constexpr ::std::uintptr_t rva = 0xFD192B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ArtBoundFull"; using Fn = Fn_get_ArtBoundFull; };
    ::UnityEngine::Bounds get_ArtBoundFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_ARTBOUNDFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_ARTBOUNDFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_ArtBoundFull() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_TerrainShadowProxyID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TerrainShadowProxyID { static constexpr ::std::uintptr_t rva = 0xFD192D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TerrainShadowProxyID"; using Fn = Fn_get_TerrainShadowProxyID; };
    ::System::UInt64 get_TerrainShadowProxyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_TERRAINSHADOWPROXYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_GET_TERRAINSHADOWPROXYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xFD192E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_UnLoad = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_UnLoad { static constexpr ::std::uintptr_t rva = 0xFD19420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnLoad"; using Fn = Fn_UnLoad; };
    ::System::Void UnLoad(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_UNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnLoad(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dump = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_Dump { static constexpr ::std::uintptr_t rva = 0xFD194B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dump"; using Fn = Fn_Dump; };
    ::System::Void Dump(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_DUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINBLOCKINFO_DUMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dump(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainBlockInfo) == 0x58, "TerrainBlockInfo size mismatch");
static_assert(offsetof(TerrainBlockInfo, gridRow) == 0x18, "TerrainBlockInfo.gridRow offset mismatch");
static_assert(offsetof(TerrainBlockInfo, gridCol) == 0x1C, "TerrainBlockInfo.gridCol offset mismatch");
static_assert(offsetof(TerrainBlockInfo, lod) == 0x20, "TerrainBlockInfo.lod offset mismatch");
static_assert(offsetof(TerrainBlockInfo, shadowHeightMap) == 0x28, "TerrainBlockInfo.shadowHeightMap offset mismatch");
static_assert(offsetof(TerrainBlockInfo, shadowHeightMapHeightScale) == 0x30, "TerrainBlockInfo.shadowHeightMapHeightScale offset mismatch");
static_assert(offsetof(TerrainBlockInfo, blockBounds) == 0x34, "TerrainBlockInfo.blockBounds offset mismatch");
static_assert(offsetof(TerrainBlockInfo, BFJMNLDLNGN) == 0x50, "TerrainBlockInfo.BFJMNLDLNGN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Rendering::Terrain
