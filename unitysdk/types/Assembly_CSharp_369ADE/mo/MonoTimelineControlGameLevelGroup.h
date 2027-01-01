#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGameLevelRotation.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameWorld_LevelGroup.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xEC75760)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xEC74000)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_GETCELLCOUNT_OFFSET UNITYSDK_OFFSET(0xEC75150)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_GETCELLCENTER_OFFSET UNITYSDK_OFFSET(0xEC74710)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_REFRESHPOSITION_OFFSET UNITYSDK_OFFSET(0xEC751A0)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_CREATEGAMEWORLDLEVELGROUP_OFFSET UNITYSDK_OFFSET(0xEC72150)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_GET_CELLLENGTH_OFFSET UNITYSDK_OFFSET(0xEC74700)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_GET_VECTOR_OFFSET UNITYSDK_OFFSET(0xEC74CE0)

namespace RPG::Client {
namespace offsets {
struct MonoTimelineControlGameLevelGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62888u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x18u;
    static constexpr ::std::size_t kField_rotation = 0x24u;
    static constexpr ::std::size_t kField_uniqueName = 0x28u;
    static constexpr ::std::size_t kField_origin = 0x30u;
    static constexpr ::std::size_t kField_triggerConfigs = 0x38u;
    static constexpr ::std::size_t kField_cells = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC75760u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xEC74000u;
    static constexpr ::std::uintptr_t kRva_GetCellCount = 0xEC75150u;
    static constexpr ::std::uintptr_t kRva_GetCellCenter = 0xEC74710u;
    static constexpr ::std::uintptr_t kRva_RefreshPosition = 0xEC751A0u;
    static constexpr ::std::uintptr_t kRva_CreateGameWorldLevelGroup = 0xEC72150u;
    static constexpr ::std::uintptr_t kRva_get_CellLength = 0xEC74700u;
    static constexpr ::std::uintptr_t kRva_get_Vector = 0xEC74CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTimelineControlGameLevelGroup_TypeDefinitionIndex = 62888u;
#pragma pack(push, 1)
class MonoTimelineControlGameLevelGroup : public ::UnityEngine::MonoBehaviour {
public:
    using TriggerActionConfig = ::RPG::Client::MonoTimelineControlGameLevelGroup__TriggerActionConfig;
    using TriggerActionConfig_Move = ::RPG::Client::MonoTimelineControlGameLevelGroup__TriggerActionConfig_Move;
    using TriggerActionConfig_Rotate = ::RPG::Client::MonoTimelineControlGameLevelGroup__TriggerActionConfig_Rotate;
    using TriggerActionConfig_Active = ::RPG::Client::MonoTimelineControlGameLevelGroup__TriggerActionConfig_Active;
    using TriggerConfig = ::RPG::Client::MonoTimelineControlGameLevelGroup__TriggerConfig;
    ::UnityEngine::Vector3Int position; // 0x18
    ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation rotation; // 0x24
    ::System::String* uniqueName; // 0x28
    ::UnityEngine::Transform* origin; // 0x30
    ::Il2CppArray<::RPG::Client::MonoTimelineControlGameLevelGroup__TriggerConfig*>* triggerConfigs; // 0x38
    ::Il2CppArray<::RPG::Client::MonoTimelineControlGameLevelCell*>* cells; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC75760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xEC74000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCellCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCellCount { static constexpr ::std::uintptr_t rva = 0xEC75150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCellCount"; using Fn = Fn_GetCellCount; };
    ::System::Int32 GetCellCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_GETCELLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_GETCELLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCellCenter = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCellCenter { static constexpr ::std::uintptr_t rva = 0xEC74710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCellCenter"; using Fn = Fn_GetCellCenter; };
    ::UnityEngine::Vector3 GetCellCenter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_GETCELLCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_GETCELLCENTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshPosition = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_RefreshPosition { static constexpr ::std::uintptr_t rva = 0xEC751A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPosition"; using Fn = Fn_RefreshPosition; };
    ::System::Void RefreshPosition(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_REFRESHPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_REFRESHPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateGameWorldLevelGroup = ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroup (*)(void*, ::NPLOEOLJEKI*, const ::MethodInfo*);
    struct Hook_CreateGameWorldLevelGroup { static constexpr ::std::uintptr_t rva = 0xEC72150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGameWorldLevelGroup"; using Fn = Fn_CreateGameWorldLevelGroup; };
    ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroup CreateGameWorldLevelGroup(::NPLOEOLJEKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_CREATEGAMEWORLDLEVELGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroup (*)(void*, ::NPLOEOLJEKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_CREATEGAMEWORLDLEVELGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CellLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellLength { static constexpr ::std::uintptr_t rva = 0xEC74700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellLength"; using Fn = Fn_get_CellLength; };
    ::System::Single get_CellLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_GET_CELLLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_GET_CELLLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Vector = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Vector { static constexpr ::std::uintptr_t rva = 0xEC74CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Vector"; using Fn = Fn_get_Vector; };
    ::UnityEngine::Vector3 get_Vector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_GET_VECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_GET_VECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTimelineControlGameLevelGroup) == 0x48, "MonoTimelineControlGameLevelGroup size mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelGroup, position) == 0x18, "MonoTimelineControlGameLevelGroup.position offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelGroup, rotation) == 0x24, "MonoTimelineControlGameLevelGroup.rotation offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelGroup, uniqueName) == 0x28, "MonoTimelineControlGameLevelGroup.uniqueName offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelGroup, origin) == 0x30, "MonoTimelineControlGameLevelGroup.origin offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelGroup, triggerConfigs) == 0x38, "MonoTimelineControlGameLevelGroup.triggerConfigs offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelGroup, cells) == 0x40, "MonoTimelineControlGameLevelGroup.cells offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
