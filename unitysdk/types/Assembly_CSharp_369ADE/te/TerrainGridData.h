#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD199E0)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_GRIDROWMIN_OFFSET UNITYSDK_OFFSET(0xFD19620)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_GRIDCOLMIN_OFFSET UNITYSDK_OFFSET(0xFD19630)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_GRIDROWS_OFFSET UNITYSDK_OFFSET(0xFD19640)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_GRIDCOLUMNS_OFFSET UNITYSDK_OFFSET(0xFD19650)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_CREATEORIGIN_OFFSET UNITYSDK_OFFSET(0xFD19660)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_TERRAINLATERALSIZE_OFFSET UNITYSDK_OFFSET(0xFD19680)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_TERRAINHEIGHT_OFFSET UNITYSDK_OFFSET(0xFD19690)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_ROOTNAME_OFFSET UNITYSDK_OFFSET(0xFD196A0)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_BLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0xFD196B0)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_OKIOMHDGLMF_OFFSET UNITYSDK_OFFSET(0xFD19700)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_OJHFMHGBNCD_OFFSET UNITYSDK_OFFSET(0xFD19800)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_BOOHHBJEEKC_OFFSET UNITYSDK_OFFSET(0xFD198D0)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_BLOCKSIZE_OFFSET UNITYSDK_OFFSET(0xFD19970)

namespace RPG::Rendering::Terrain {
namespace offsets {
struct TerrainGridData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53998u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gridRowMin = 0x18u;
    static constexpr ::std::size_t kField_gridColMin = 0x1Cu;
    static constexpr ::std::size_t kField_gridRows = 0x20u;
    static constexpr ::std::size_t kField_gridColumns = 0x24u;
    static constexpr ::std::size_t kField_createOrigin = 0x28u;
    static constexpr ::std::size_t kField_terrainLateralSize = 0x34u;
    static constexpr ::std::size_t kField_terrainHeight = 0x38u;
    static constexpr ::std::size_t kField_rootName = 0x40u;
    static constexpr ::std::size_t kField_blocks = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD199E0u;
    static constexpr ::std::uintptr_t kRva_get_GridRowMin = 0xFD19620u;
    static constexpr ::std::uintptr_t kRva_get_GridColMin = 0xFD19630u;
    static constexpr ::std::uintptr_t kRva_get_GridRows = 0xFD19640u;
    static constexpr ::std::uintptr_t kRva_get_GridColumns = 0xFD19650u;
    static constexpr ::std::uintptr_t kRva_get_CreateOrigin = 0xFD19660u;
    static constexpr ::std::uintptr_t kRva_get_TerrainLateralSize = 0xFD19680u;
    static constexpr ::std::uintptr_t kRva_get_TerrainHeight = 0xFD19690u;
    static constexpr ::std::uintptr_t kRva_get_RootName = 0xFD196A0u;
    static constexpr ::std::uintptr_t kRva_get_BlockCount = 0xFD196B0u;
    static constexpr ::std::uintptr_t kRva_OKIOMHDGLMF = 0xFD19700u;
    static constexpr ::std::uintptr_t kRva_OJHFMHGBNCD = 0xFD19800u;
    static constexpr ::std::uintptr_t kRva_BOOHHBJEEKC = 0xFD198D0u;
    static constexpr ::std::uintptr_t kRva_get_BlockSize = 0xFD19970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainGridData_TypeDefinitionIndex = 53998u;
#pragma pack(push, 1)
class TerrainGridData : public ::UnityEngine::ScriptableObject {
public:
    ::System::Int32 gridRowMin; // 0x18
    ::System::Int32 gridColMin; // 0x1C
    ::System::Int32 gridRows; // 0x20
    ::System::Int32 gridColumns; // 0x24
    ::UnityEngine::Vector3 createOrigin; // 0x28
    ::System::Single terrainLateralSize; // 0x34
    ::System::Single terrainHeight; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* rootName; // 0x40
    ::Il2CppList<::RPG::Rendering::Terrain::TerrainGridBlockEntry>* blocks; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD199E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GridRowMin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridRowMin { static constexpr ::std::uintptr_t rva = 0xFD19620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridRowMin"; using Fn = Fn_get_GridRowMin; };
    ::System::Int32 get_GridRowMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_GRIDROWMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_GRIDROWMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GridColMin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridColMin { static constexpr ::std::uintptr_t rva = 0xFD19630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridColMin"; using Fn = Fn_get_GridColMin; };
    ::System::Int32 get_GridColMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_GRIDCOLMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_GRIDCOLMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GridRows = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridRows { static constexpr ::std::uintptr_t rva = 0xFD19640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridRows"; using Fn = Fn_get_GridRows; };
    ::System::Int32 get_GridRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_GRIDROWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_GRIDROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GridColumns = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridColumns { static constexpr ::std::uintptr_t rva = 0xFD19650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridColumns"; using Fn = Fn_get_GridColumns; };
    ::System::Int32 get_GridColumns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_GRIDCOLUMNS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_GRIDCOLUMNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CreateOrigin = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreateOrigin { static constexpr ::std::uintptr_t rva = 0xFD19660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreateOrigin"; using Fn = Fn_get_CreateOrigin; };
    ::UnityEngine::Vector3 get_CreateOrigin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_CREATEORIGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_CREATEORIGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TerrainLateralSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TerrainLateralSize { static constexpr ::std::uintptr_t rva = 0xFD19680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TerrainLateralSize"; using Fn = Fn_get_TerrainLateralSize; };
    ::System::Single get_TerrainLateralSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_TERRAINLATERALSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_TERRAINLATERALSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TerrainHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TerrainHeight { static constexpr ::std::uintptr_t rva = 0xFD19690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TerrainHeight"; using Fn = Fn_get_TerrainHeight; };
    ::System::Single get_TerrainHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_TERRAINHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_TERRAINHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RootName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootName { static constexpr ::std::uintptr_t rva = 0xFD196A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RootName"; using Fn = Fn_get_RootName; };
    ::System::String* get_RootName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_ROOTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_ROOTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlockCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockCount { static constexpr ::std::uintptr_t rva = 0xFD196B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockCount"; using Fn = Fn_get_BlockCount; };
    ::System::Int32 get_BlockCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_BLOCKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_BLOCKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKIOMHDGLMF = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OKIOMHDGLMF { static constexpr ::std::uintptr_t rva = 0xFD19700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKIOMHDGLMF"; using Fn = Fn_OKIOMHDGLMF; };
    ::System::String* OKIOMHDGLMF(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_OKIOMHDGLMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_OKIOMHDGLMF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OJHFMHGBNCD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OJHFMHGBNCD { static constexpr ::std::uintptr_t rva = 0xFD19800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJHFMHGBNCD"; using Fn = Fn_OJHFMHGBNCD; };
    ::Il2CppObject* OJHFMHGBNCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_OJHFMHGBNCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_OJHFMHGBNCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOOHHBJEEKC = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BOOHHBJEEKC { static constexpr ::std::uintptr_t rva = 0xFD198D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOOHHBJEEKC"; using Fn = Fn_BOOHHBJEEKC; };
    ::UnityEngine::Vector3 BOOHHBJEEKC(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_BOOHHBJEEKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_BOOHHBJEEKC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BlockSize = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockSize { static constexpr ::std::uintptr_t rva = 0xFD19970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockSize"; using Fn = Fn_get_BlockSize; };
    ::UnityEngine::Vector3 get_BlockSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_BLOCKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDDATA_GET_BLOCKSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainGridData) == 0x50, "TerrainGridData size mismatch");
static_assert(offsetof(TerrainGridData, gridRowMin) == 0x18, "TerrainGridData.gridRowMin offset mismatch");
static_assert(offsetof(TerrainGridData, gridColMin) == 0x1C, "TerrainGridData.gridColMin offset mismatch");
static_assert(offsetof(TerrainGridData, gridRows) == 0x20, "TerrainGridData.gridRows offset mismatch");
static_assert(offsetof(TerrainGridData, gridColumns) == 0x24, "TerrainGridData.gridColumns offset mismatch");
static_assert(offsetof(TerrainGridData, createOrigin) == 0x28, "TerrainGridData.createOrigin offset mismatch");
static_assert(offsetof(TerrainGridData, terrainLateralSize) == 0x34, "TerrainGridData.terrainLateralSize offset mismatch");
static_assert(offsetof(TerrainGridData, terrainHeight) == 0x38, "TerrainGridData.terrainHeight offset mismatch");
static_assert(offsetof(TerrainGridData, rootName) == 0x40, "TerrainGridData.rootName offset mismatch");
static_assert(offsetof(TerrainGridData, blocks) == 0x48, "TerrainGridData.blocks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Rendering::Terrain
