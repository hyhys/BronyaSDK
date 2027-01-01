#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/PatrolMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVNPCMOVEALONGPATH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4633A0)
#define RPG_GAMECORE_ADVNPCMOVEALONGPATH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F463360)
#define RPG_GAMECORE_ADVNPCMOVEALONGPATH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4633B0)

namespace RPG::GameCore {
namespace offsets {
struct AdvNpcMoveAlongPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21314u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TaskMode = 0x18u;
    static constexpr ::std::size_t kField_DefaultMotionFlag = 0x1Cu;
    static constexpr ::std::size_t kField_StayOnWaypoint = 0x20u;
    static constexpr ::std::size_t kField_StayOnWaypointDuration = 0x24u;
    static constexpr ::std::size_t kField_OnWaypointTask = 0x28u;
    static constexpr ::std::size_t kField_PerWaypointTask = 0x30u;
    static constexpr ::std::size_t kField_OverrideMotionFlag = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4633A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F463360u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4633B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvNpcMoveAlongPath_TypeDefinitionIndex = 21314u;
#pragma pack(push, 1)
class AdvNpcMoveAlongPath : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::PatrolMode TaskMode; // 0x18
    ::RPG::GameCore::CharacterMotionFlag DefaultMotionFlag; // 0x1C
    ::System::Boolean StayOnWaypoint; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single StayOnWaypointDuration; // 0x24
    ::RPG::GameCore::TaskConfig* OnWaypointTask; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::TaskConfig*>* PerWaypointTask; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::CharacterMotionFlag>* OverrideMotionFlag; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4633A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCMOVEALONGPATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCMOVEALONGPATH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcMoveAlongPath**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F463360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcMoveAlongPath** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCMOVEALONGPATH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcMoveAlongPath**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCMOVEALONGPATH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcMoveAlongPath*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4633B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcMoveAlongPath* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCMOVEALONGPATH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcMoveAlongPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCMOVEALONGPATH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvNpcMoveAlongPath) == 0x40, "AdvNpcMoveAlongPath size mismatch");
static_assert(offsetof(AdvNpcMoveAlongPath, TaskMode) == 0x18, "AdvNpcMoveAlongPath.TaskMode offset mismatch");
static_assert(offsetof(AdvNpcMoveAlongPath, DefaultMotionFlag) == 0x1C, "AdvNpcMoveAlongPath.DefaultMotionFlag offset mismatch");
static_assert(offsetof(AdvNpcMoveAlongPath, StayOnWaypoint) == 0x20, "AdvNpcMoveAlongPath.StayOnWaypoint offset mismatch");
static_assert(offsetof(AdvNpcMoveAlongPath, StayOnWaypointDuration) == 0x24, "AdvNpcMoveAlongPath.StayOnWaypointDuration offset mismatch");
static_assert(offsetof(AdvNpcMoveAlongPath, OnWaypointTask) == 0x28, "AdvNpcMoveAlongPath.OnWaypointTask offset mismatch");
static_assert(offsetof(AdvNpcMoveAlongPath, PerWaypointTask) == 0x30, "AdvNpcMoveAlongPath.PerWaypointTask offset mismatch");
static_assert(offsetof(AdvNpcMoveAlongPath, OverrideMotionFlag) == 0x38, "AdvNpcMoveAlongPath.OverrideMotionFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
