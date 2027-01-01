#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ea/EAdventureTriggerMoveControlType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ea/EAdventureTriggerMovePathType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ea/EAdventureTriggerMoveRotateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVENTURETRIGGERMOVEWITHPATH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F48ABF0)
#define RPG_GAMECORE_ADVENTURETRIGGERMOVEWITHPATH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F48AB70)
#define RPG_GAMECORE_ADVENTURETRIGGERMOVEWITHPATH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F48AC50)

namespace RPG::GameCore {
namespace offsets {
struct AdventureTriggerMoveWithPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22670u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_StandardSpeed = 0x20u;
    static constexpr ::std::size_t kField_SpeedCurvePath = 0x28u;
    static constexpr ::std::size_t kField_PathType = 0x30u;
    static constexpr ::std::size_t kField_PathGroupID = 0x38u;
    static constexpr ::std::size_t kField_PathInstanceID = 0x40u;
    static constexpr ::std::size_t kField_CurveID = 0x48u;
    static constexpr ::std::size_t kField_ControlType = 0x50u;
    static constexpr ::std::size_t kField_RotateType = 0x54u;
    static constexpr ::std::size_t kField_RotateAxis = 0x58u;
    static constexpr ::std::size_t kField_RotateSpeed = 0x68u;
    static constexpr ::std::size_t kField_RelativeMovement = 0x70u;
    static constexpr ::std::size_t kField_OnMoveEnd = 0x78u;
    static constexpr ::std::size_t kField_OnMoveStart = 0x80u;
    static constexpr ::std::size_t kField_OnMoveStop = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F48ABF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F48AB70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F48AC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureTriggerMoveWithPath_TypeDefinitionIndex = 22670u;
#pragma pack(push, 1)
class AdventureTriggerMoveWithPath : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x18
    ::RPG::GameCore::DynamicFloat* StandardSpeed; // 0x20
    ::RPG::GameCore::DynamicString* SpeedCurvePath; // 0x28
    ::RPG::GameCore::EAdventureTriggerMovePathType PathType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::DynamicFloat* PathGroupID; // 0x38
    ::RPG::GameCore::DynamicFloat* PathInstanceID; // 0x40
    ::RPG::GameCore::DynamicFloat* CurveID; // 0x48
    ::RPG::GameCore::EAdventureTriggerMoveControlType ControlType; // 0x50
    ::RPG::GameCore::EAdventureTriggerMoveRotateType RotateType; // 0x54
    ::RPG::MVector3 RotateAxis; // 0x58
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::GameCore::DynamicFloat* RotateSpeed; // 0x68
    ::System::Boolean RelativeMovement; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnMoveEnd; // 0x78
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnMoveStart; // 0x80
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnMoveStop; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F48ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURETRIGGERMOVEWITHPATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURETRIGGERMOVEWITHPATH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerMoveWithPath**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F48AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureTriggerMoveWithPath** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURETRIGGERMOVEWITHPATH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerMoveWithPath**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURETRIGGERMOVEWITHPATH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerMoveWithPath*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F48AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureTriggerMoveWithPath* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURETRIGGERMOVEWITHPATH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerMoveWithPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURETRIGGERMOVEWITHPATH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureTriggerMoveWithPath) == 0x90, "AdventureTriggerMoveWithPath size mismatch");
static_assert(offsetof(AdventureTriggerMoveWithPath, Target) == 0x18, "AdventureTriggerMoveWithPath.Target offset mismatch");
static_assert(offsetof(AdventureTriggerMoveWithPath, StandardSpeed) == 0x20, "AdventureTriggerMoveWithPath.StandardSpeed offset mismatch");
static_assert(offsetof(AdventureTriggerMoveWithPath, SpeedCurvePath) == 0x28, "AdventureTriggerMoveWithPath.SpeedCurvePath offset mismatch");
static_assert(offsetof(AdventureTriggerMoveWithPath, PathType) == 0x30, "AdventureTriggerMoveWithPath.PathType offset mismatch");
static_assert(offsetof(AdventureTriggerMoveWithPath, PathGroupID) == 0x38, "AdventureTriggerMoveWithPath.PathGroupID offset mismatch");
static_assert(offsetof(AdventureTriggerMoveWithPath, PathInstanceID) == 0x40, "AdventureTriggerMoveWithPath.PathInstanceID offset mismatch");
static_assert(offsetof(AdventureTriggerMoveWithPath, CurveID) == 0x48, "AdventureTriggerMoveWithPath.CurveID offset mismatch");
static_assert(offsetof(AdventureTriggerMoveWithPath, ControlType) == 0x50, "AdventureTriggerMoveWithPath.ControlType offset mismatch");
static_assert(offsetof(AdventureTriggerMoveWithPath, RotateType) == 0x54, "AdventureTriggerMoveWithPath.RotateType offset mismatch");
static_assert(offsetof(AdventureTriggerMoveWithPath, RotateAxis) == 0x58, "AdventureTriggerMoveWithPath.RotateAxis offset mismatch");
static_assert(offsetof(AdventureTriggerMoveWithPath, RotateSpeed) == 0x68, "AdventureTriggerMoveWithPath.RotateSpeed offset mismatch");
static_assert(offsetof(AdventureTriggerMoveWithPath, RelativeMovement) == 0x70, "AdventureTriggerMoveWithPath.RelativeMovement offset mismatch");
static_assert(offsetof(AdventureTriggerMoveWithPath, OnMoveEnd) == 0x78, "AdventureTriggerMoveWithPath.OnMoveEnd offset mismatch");
static_assert(offsetof(AdventureTriggerMoveWithPath, OnMoveStart) == 0x80, "AdventureTriggerMoveWithPath.OnMoveStart offset mismatch");
static_assert(offsetof(AdventureTriggerMoveWithPath, OnMoveStop) == 0x88, "AdventureTriggerMoveWithPath.OnMoveStop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
