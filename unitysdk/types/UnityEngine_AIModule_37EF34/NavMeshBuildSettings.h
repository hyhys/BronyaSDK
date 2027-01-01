#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/NavMeshBuildDebugSettings.h"

#define UNITYENGINE_AI_NAVMESHBUILDSETTINGS_GET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_AI_NAVMESHBUILDSETTINGS_SET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_AI_NAVMESHBUILDSETTINGS_GET_AGENTRADIUS_OFFSET UNITYSDK_OFFSET(0x1D10)
#define UNITYENGINE_AI_NAVMESHBUILDSETTINGS_SET_OVERRIDEVOXELSIZE_OFFSET UNITYSDK_OFFSET(0x3F06F20)
#define UNITYENGINE_AI_NAVMESHBUILDSETTINGS_SET_VOXELSIZE_OFFSET UNITYSDK_OFFSET(0x2B420)
#define UNITYENGINE_AI_NAVMESHBUILDSETTINGS_SET_OVERRIDETILESIZE_OFFSET UNITYSDK_OFFSET(0x3F06F30)
#define UNITYENGINE_AI_NAVMESHBUILDSETTINGS_SET_TILESIZE_OFFSET UNITYSDK_OFFSET(0x27050)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshBuildSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5682u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AgentTypeID = 0x0u;
    static constexpr ::std::size_t kField_m_AgentRadius = 0x4u;
    static constexpr ::std::size_t kField_m_AgentHeight = 0x8u;
    static constexpr ::std::size_t kField_m_AgentSlope = 0xCu;
    static constexpr ::std::size_t kField_m_AgentClimb = 0x10u;
    static constexpr ::std::size_t kField_m_LedgeDropHeight = 0x14u;
    static constexpr ::std::size_t kField_m_MaxJumpAcrossDistance = 0x18u;
    static constexpr ::std::size_t kField_m_MinRegionArea = 0x1Cu;
    static constexpr ::std::size_t kField_m_OverrideVoxelSize = 0x20u;
    static constexpr ::std::size_t kField_m_VoxelSize = 0x24u;
    static constexpr ::std::size_t kField_m_OverrideTileSize = 0x28u;
    static constexpr ::std::size_t kField_m_TileSize = 0x2Cu;
    static constexpr ::std::size_t kField_m_AccuratePlacement = 0x30u;
    static constexpr ::std::size_t kField_m_Debug = 0x34u;
    static constexpr ::std::uintptr_t kRva_get_agentTypeID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_agentTypeID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_agentRadius = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_set_overrideVoxelSize = 0x3F06F20u;
    static constexpr ::std::uintptr_t kRva_set_voxelSize = 0x2B420u;
    static constexpr ::std::uintptr_t kRva_set_overrideTileSize = 0x3F06F30u;
    static constexpr ::std::uintptr_t kRva_set_tileSize = 0x27050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshBuildSettings_TypeDefinitionIndex = 5682u;
#pragma pack(push, 1)
struct NavMeshBuildSettings {
    ::System::Int32 m_AgentTypeID; // 0x0
    ::System::Single m_AgentRadius; // 0x4
    ::System::Single m_AgentHeight; // 0x8
    ::System::Single m_AgentSlope; // 0xC
    ::System::Single m_AgentClimb; // 0x10
    ::System::Single m_LedgeDropHeight; // 0x14
    ::System::Single m_MaxJumpAcrossDistance; // 0x18
    ::System::Single m_MinRegionArea; // 0x1C
    ::System::Int32 m_OverrideVoxelSize; // 0x20
    ::System::Single m_VoxelSize; // 0x24
    ::System::Int32 m_OverrideTileSize; // 0x28
    ::System::Int32 m_TileSize; // 0x2C
    ::System::Int32 m_AccuratePlacement; // 0x30
    ::UnityEngine::AI::NavMeshBuildDebugSettings m_Debug; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_agentTypeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_agentTypeID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_agentTypeID"; using Fn = Fn_get_agentTypeID; };
    ::System::Int32 get_agentTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSETTINGS_GET_AGENTTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSETTINGS_GET_AGENTTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_agentTypeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_agentTypeID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_agentTypeID"; using Fn = Fn_set_agentTypeID; };
    ::System::Void set_agentTypeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSETTINGS_SET_AGENTTYPEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSETTINGS_SET_AGENTTYPEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_agentRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_agentRadius { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_agentRadius"; using Fn = Fn_get_agentRadius; };
    ::System::Single get_agentRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSETTINGS_GET_AGENTRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSETTINGS_GET_AGENTRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overrideVoxelSize = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_overrideVoxelSize { static constexpr ::std::uintptr_t rva = 0x3F06F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideVoxelSize"; using Fn = Fn_set_overrideVoxelSize; };
    ::System::Void set_overrideVoxelSize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSETTINGS_SET_OVERRIDEVOXELSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSETTINGS_SET_OVERRIDEVOXELSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_voxelSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_voxelSize { static constexpr ::std::uintptr_t rva = 0x2B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_voxelSize"; using Fn = Fn_set_voxelSize; };
    ::System::Void set_voxelSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSETTINGS_SET_VOXELSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSETTINGS_SET_VOXELSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_overrideTileSize = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_overrideTileSize { static constexpr ::std::uintptr_t rva = 0x3F06F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideTileSize"; using Fn = Fn_set_overrideTileSize; };
    ::System::Void set_overrideTileSize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSETTINGS_SET_OVERRIDETILESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSETTINGS_SET_OVERRIDETILESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_tileSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_tileSize { static constexpr ::std::uintptr_t rva = 0x27050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tileSize"; using Fn = Fn_set_tileSize; };
    ::System::Void set_tileSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSETTINGS_SET_TILESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSETTINGS_SET_TILESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshBuildSettings) == 0x38, "NavMeshBuildSettings size mismatch");
static_assert(offsetof(NavMeshBuildSettings, m_AgentTypeID) == 0x0, "NavMeshBuildSettings.m_AgentTypeID offset mismatch");
static_assert(offsetof(NavMeshBuildSettings, m_AgentRadius) == 0x4, "NavMeshBuildSettings.m_AgentRadius offset mismatch");
static_assert(offsetof(NavMeshBuildSettings, m_AgentHeight) == 0x8, "NavMeshBuildSettings.m_AgentHeight offset mismatch");
static_assert(offsetof(NavMeshBuildSettings, m_AgentSlope) == 0xC, "NavMeshBuildSettings.m_AgentSlope offset mismatch");
static_assert(offsetof(NavMeshBuildSettings, m_AgentClimb) == 0x10, "NavMeshBuildSettings.m_AgentClimb offset mismatch");
static_assert(offsetof(NavMeshBuildSettings, m_LedgeDropHeight) == 0x14, "NavMeshBuildSettings.m_LedgeDropHeight offset mismatch");
static_assert(offsetof(NavMeshBuildSettings, m_MaxJumpAcrossDistance) == 0x18, "NavMeshBuildSettings.m_MaxJumpAcrossDistance offset mismatch");
static_assert(offsetof(NavMeshBuildSettings, m_MinRegionArea) == 0x1C, "NavMeshBuildSettings.m_MinRegionArea offset mismatch");
static_assert(offsetof(NavMeshBuildSettings, m_OverrideVoxelSize) == 0x20, "NavMeshBuildSettings.m_OverrideVoxelSize offset mismatch");
static_assert(offsetof(NavMeshBuildSettings, m_VoxelSize) == 0x24, "NavMeshBuildSettings.m_VoxelSize offset mismatch");
static_assert(offsetof(NavMeshBuildSettings, m_OverrideTileSize) == 0x28, "NavMeshBuildSettings.m_OverrideTileSize offset mismatch");
static_assert(offsetof(NavMeshBuildSettings, m_TileSize) == 0x2C, "NavMeshBuildSettings.m_TileSize offset mismatch");
static_assert(offsetof(NavMeshBuildSettings, m_AccuratePlacement) == 0x30, "NavMeshBuildSettings.m_AccuratePlacement offset mismatch");
static_assert(offsetof(NavMeshBuildSettings, m_Debug) == 0x34, "NavMeshBuildSettings.m_Debug offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
