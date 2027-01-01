#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC73EE0)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_CREATEGAMEWORLDLEVELCELL_OFFSET UNITYSDK_OFFSET(0xEC72BA0)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xEC72EA0)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DRAWFLOOR_OFFSET UNITYSDK_OFFSET(0xEC736E0)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_GET_DEBUGINFO_OFFSET UNITYSDK_OFFSET(0xEC73ED0)

namespace RPG::Client {
namespace offsets {
struct MonoTimelineControlGameLevelCell_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62880u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKIBGCBDLNG = 0x18u;
    static constexpr ::std::size_t kField_AKKEPHJEGJN = 0x20u;
    static constexpr ::std::size_t kField_visible = 0x28u;
    static constexpr ::std::size_t kField_offset = 0x2Cu;
    static constexpr ::std::size_t kField_floorConfig = 0x38u;
    static constexpr ::std::size_t kField_dropConfig = 0x40u;
    static constexpr ::std::size_t kField_triggerConfig = 0x48u;
    static constexpr ::std::size_t kField_saverConfig = 0x50u;
    static constexpr ::std::size_t kField_m_DebugInfo_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC73EE0u;
    static constexpr ::std::uintptr_t kRva_CreateGameWorldLevelCell = 0xEC72BA0u;
    static constexpr ::std::uintptr_t kRva_DrawGizmos = 0xEC72EA0u;
    static constexpr ::std::uintptr_t kRva_DrawFloor = 0xEC736E0u;
    static constexpr ::std::uintptr_t kRva_get_DebugInfo = 0xEC73ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTimelineControlGameLevelCell_TypeDefinitionIndex = 62880u;
#pragma pack(push, 1)
class MonoTimelineControlGameLevelCell : public ::UnityEngine::MonoBehaviour {
public:
    using FloorConfig = ::RPG::Client::MonoTimelineControlGameLevelCell__FloorConfig;
    using PlaneFloor = ::RPG::Client::MonoTimelineControlGameLevelCell__PlaneFloor;
    using StairFloor = ::RPG::Client::MonoTimelineControlGameLevelCell__StairFloor;
    using DropConfig = ::RPG::Client::MonoTimelineControlGameLevelCell__DropConfig;
    using TriggerConfig = ::RPG::Client::MonoTimelineControlGameLevelCell__TriggerConfig;
    using SaveConfig = ::RPG::Client::MonoTimelineControlGameLevelCell__SaveConfig;
    using Debug = ::RPG::Client::MonoTimelineControlGameLevelCell__Debug;
    ::Il2CppArray<::UnityEngine::Vector3>* DKIBGCBDLNG; // 0x18
    ::Il2CppArray<::UnityEngine::Vector3>* AKKEPHJEGJN; // 0x20
    ::System::Boolean visible; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Vector3Int offset; // 0x2C
    ::RPG::Client::MonoTimelineControlGameLevelCell__FloorConfig* floorConfig; // 0x38
    ::RPG::Client::MonoTimelineControlGameLevelCell__DropConfig* dropConfig; // 0x40
    ::RPG::Client::MonoTimelineControlGameLevelCell__TriggerConfig* triggerConfig; // 0x48
    ::RPG::Client::MonoTimelineControlGameLevelCell__SaveConfig* saverConfig; // 0x50
    ::RPG::Client::MonoTimelineControlGameLevelCell__Debug* m_DebugInfo_k_u_BackingField; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC73EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateGameWorldLevelCell = ::HPCKCJDCNFM* (*)(void*, ::NPLOEOLJEKI*, ::AFOAMOJGBFC*, const ::MethodInfo*);
    struct Hook_CreateGameWorldLevelCell { static constexpr ::std::uintptr_t rva = 0xEC72BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGameWorldLevelCell"; using Fn = Fn_CreateGameWorldLevelCell; };
    ::HPCKCJDCNFM* CreateGameWorldLevelCell(::NPLOEOLJEKI* a1, ::AFOAMOJGBFC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_CREATEGAMEWORLDLEVELCELL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPCKCJDCNFM* (*)(void*, ::NPLOEOLJEKI*, ::AFOAMOJGBFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_CREATEGAMEWORLDLEVELCELL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DrawGizmos = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DrawGizmos { static constexpr ::std::uintptr_t rva = 0xEC72EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawGizmos"; using Fn = Fn_DrawGizmos; };
    ::System::Void DrawGizmos(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DRAWGIZMOS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DrawFloor = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_DrawFloor { static constexpr ::std::uintptr_t rva = 0xEC736E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawFloor"; using Fn = Fn_DrawFloor; };
    ::System::Void DrawFloor(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DRAWFLOOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DRAWFLOOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DebugInfo = ::RPG::Client::MonoTimelineControlGameLevelCell__Debug* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DebugInfo { static constexpr ::std::uintptr_t rva = 0xEC73ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugInfo"; using Fn = Fn_get_DebugInfo; };
    ::RPG::Client::MonoTimelineControlGameLevelCell__Debug* get_DebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_GET_DEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoTimelineControlGameLevelCell__Debug* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_GET_DEBUGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTimelineControlGameLevelCell) == 0x60, "MonoTimelineControlGameLevelCell size mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell, DKIBGCBDLNG) == 0x18, "MonoTimelineControlGameLevelCell.DKIBGCBDLNG offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell, AKKEPHJEGJN) == 0x20, "MonoTimelineControlGameLevelCell.AKKEPHJEGJN offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell, visible) == 0x28, "MonoTimelineControlGameLevelCell.visible offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell, offset) == 0x2C, "MonoTimelineControlGameLevelCell.offset offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell, floorConfig) == 0x38, "MonoTimelineControlGameLevelCell.floorConfig offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell, dropConfig) == 0x40, "MonoTimelineControlGameLevelCell.dropConfig offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell, triggerConfig) == 0x48, "MonoTimelineControlGameLevelCell.triggerConfig offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell, saverConfig) == 0x50, "MonoTimelineControlGameLevelCell.saverConfig offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell, m_DebugInfo_k_u_BackingField) == 0x58, "MonoTimelineControlGameLevelCell.m_DebugInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
