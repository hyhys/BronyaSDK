#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD1C9F0)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_GET_STAGENAME_OFFSET UNITYSDK_OFFSET(0xFD1C410)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_SETSTAGENAME_OFFSET UNITYSDK_OFFSET(0xFD1C420)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_SETBOXSIZE_OFFSET UNITYSDK_OFFSET(0xFD1C490)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_SETBOXOFFSET_OFFSET UNITYSDK_OFFSET(0xFD1C4F0)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_SETMARKEDBLOCKS_OFFSET UNITYSDK_OFFSET(0xFD1C550)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_GETMARKEDBLOCKSFOREDITOR_OFFSET UNITYSDK_OFFSET(0xFD1C960)

namespace RPG::Rendering::Terrain {
namespace offsets {
struct TerrainGridRootMarker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54001u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stageName = 0x18u;
    static constexpr ::std::size_t kField_boxSize = 0x20u;
    static constexpr ::std::size_t kField_boxOffset = 0x2Cu;
    static constexpr ::std::size_t kField_markedBlocks = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD1C9F0u;
    static constexpr ::std::uintptr_t kRva_get_StageName = 0xFD1C410u;
    static constexpr ::std::uintptr_t kRva_SetStageName = 0xFD1C420u;
    static constexpr ::std::uintptr_t kRva_SetBoxSize = 0xFD1C490u;
    static constexpr ::std::uintptr_t kRva_SetBoxOffset = 0xFD1C4F0u;
    static constexpr ::std::uintptr_t kRva_SetMarkedBlocks = 0xFD1C550u;
    static constexpr ::std::uintptr_t kRva_GetMarkedBlocksForEditor = 0xFD1C960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainGridRootMarker_TypeDefinitionIndex = 54001u;
#pragma pack(push, 1)
class TerrainGridRootMarker : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* stageName; // 0x18
    ::UnityEngine::Vector3 boxSize; // 0x20
    ::UnityEngine::Vector3 boxOffset; // 0x2C
    ::Il2CppList<::UnityEngine::Vector2Int>* markedBlocks; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD1C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageName { static constexpr ::std::uintptr_t rva = 0xFD1C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageName"; using Fn = Fn_get_StageName; };
    ::System::String* get_StageName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_GET_STAGENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_GET_STAGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStageName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetStageName { static constexpr ::std::uintptr_t rva = 0xFD1C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStageName"; using Fn = Fn_SetStageName; };
    ::System::Void SetStageName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_SETSTAGENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_SETSTAGENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBoxSize = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetBoxSize { static constexpr ::std::uintptr_t rva = 0xFD1C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBoxSize"; using Fn = Fn_SetBoxSize; };
    ::System::Void SetBoxSize(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_SETBOXSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_SETBOXSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBoxOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetBoxOffset { static constexpr ::std::uintptr_t rva = 0xFD1C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBoxOffset"; using Fn = Fn_SetBoxOffset; };
    ::System::Void SetBoxOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_SETBOXOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_SETBOXOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMarkedBlocks = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetMarkedBlocks { static constexpr ::std::uintptr_t rva = 0xFD1C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMarkedBlocks"; using Fn = Fn_SetMarkedBlocks; };
    ::System::Void SetMarkedBlocks(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_SETMARKEDBLOCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_SETMARKEDBLOCKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMarkedBlocksForEditor = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMarkedBlocksForEditor { static constexpr ::std::uintptr_t rva = 0xFD1C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarkedBlocksForEditor"; using Fn = Fn_GetMarkedBlocksForEditor; };
    ::Il2CppObject* GetMarkedBlocksForEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_GETMARKEDBLOCKSFOREDITOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDROOTMARKER_GETMARKEDBLOCKSFOREDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainGridRootMarker) == 0x40, "TerrainGridRootMarker size mismatch");
static_assert(offsetof(TerrainGridRootMarker, stageName) == 0x18, "TerrainGridRootMarker.stageName offset mismatch");
static_assert(offsetof(TerrainGridRootMarker, boxSize) == 0x20, "TerrainGridRootMarker.boxSize offset mismatch");
static_assert(offsetof(TerrainGridRootMarker, boxOffset) == 0x2C, "TerrainGridRootMarker.boxOffset offset mismatch");
static_assert(offsetof(TerrainGridRootMarker, markedBlocks) == 0x38, "TerrainGridRootMarker.markedBlocks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Rendering::Terrain
