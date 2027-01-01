#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimSplineMoveControlMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimSplineMoveDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimSplineMoveLoopType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMSPLINEMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77D910)
#define RPG_GAMECORE_FIVEDIMSPLINEMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77D440)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSplineMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19346u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ControlMode = 0x10u;
    static constexpr ::std::size_t kField_CurveID = 0x14u;
    static constexpr ::std::size_t kField_FollowRotation = 0x18u;
    static constexpr ::std::size_t kField_InitShowLineTrace = 0x19u;
    static constexpr ::std::size_t kField_LineTraceEffectPath = 0x20u;
    static constexpr ::std::size_t kField_LineTraceOffset = 0x28u;
    static constexpr ::std::size_t kField_PauseOnInvisible = 0x34u;
    static constexpr ::std::size_t kField_StartOnInit = 0x35u;
    static constexpr ::std::size_t kField_StartOnPoint = 0x38u;
    static constexpr ::std::size_t kField_StartDirection = 0x40u;
    static constexpr ::std::size_t kField_LoopType = 0x44u;
    static constexpr ::std::size_t kField_OnMoveStart = 0x48u;
    static constexpr ::std::size_t kField_OnMoveStop = 0x50u;
    static constexpr ::std::size_t kField_OnMoveReverse = 0x58u;
    static constexpr ::std::size_t kField_PointConfigs = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77D910u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77D440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSplineMoveConfig_TypeDefinitionIndex = 19346u;
#pragma pack(push, 1)
class FiveDimSplineMoveConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FiveDimSplineMoveControlMode ControlMode; // 0x10
    ::System::UInt32 CurveID; // 0x14
    ::System::Boolean FollowRotation; // 0x18
    ::System::Boolean InitShowLineTrace; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::System::String* LineTraceEffectPath; // 0x20
    ::RPG::MVector3 LineTraceOffset; // 0x28
    ::System::Boolean PauseOnInvisible; // 0x34
    ::System::Boolean StartOnInit; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::String* StartOnPoint; // 0x38
    ::RPG::GameCore::FiveDimSplineMoveDirection StartDirection; // 0x40
    ::RPG::GameCore::FiveDimSplineMoveLoopType LoopType; // 0x44
    ::RPG::GameCore::LittleGameEvent* OnMoveStart; // 0x48
    ::RPG::GameCore::LittleGameEvent* OnMoveStop; // 0x50
    ::RPG::GameCore::LittleGameEvent* OnMoveReverse; // 0x58
    ::Il2CppArray<::RPG::GameCore::FiveDimSplineMovePoint*>* PointConfigs; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSPLINEMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSPLINEMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSplineMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSplineMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSPLINEMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSplineMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSPLINEMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSplineMoveConfig) == 0x68, "FiveDimSplineMoveConfig size mismatch");
static_assert(offsetof(FiveDimSplineMoveConfig, ControlMode) == 0x10, "FiveDimSplineMoveConfig.ControlMode offset mismatch");
static_assert(offsetof(FiveDimSplineMoveConfig, CurveID) == 0x14, "FiveDimSplineMoveConfig.CurveID offset mismatch");
static_assert(offsetof(FiveDimSplineMoveConfig, FollowRotation) == 0x18, "FiveDimSplineMoveConfig.FollowRotation offset mismatch");
static_assert(offsetof(FiveDimSplineMoveConfig, InitShowLineTrace) == 0x19, "FiveDimSplineMoveConfig.InitShowLineTrace offset mismatch");
static_assert(offsetof(FiveDimSplineMoveConfig, LineTraceEffectPath) == 0x20, "FiveDimSplineMoveConfig.LineTraceEffectPath offset mismatch");
static_assert(offsetof(FiveDimSplineMoveConfig, LineTraceOffset) == 0x28, "FiveDimSplineMoveConfig.LineTraceOffset offset mismatch");
static_assert(offsetof(FiveDimSplineMoveConfig, PauseOnInvisible) == 0x34, "FiveDimSplineMoveConfig.PauseOnInvisible offset mismatch");
static_assert(offsetof(FiveDimSplineMoveConfig, StartOnInit) == 0x35, "FiveDimSplineMoveConfig.StartOnInit offset mismatch");
static_assert(offsetof(FiveDimSplineMoveConfig, StartOnPoint) == 0x38, "FiveDimSplineMoveConfig.StartOnPoint offset mismatch");
static_assert(offsetof(FiveDimSplineMoveConfig, StartDirection) == 0x40, "FiveDimSplineMoveConfig.StartDirection offset mismatch");
static_assert(offsetof(FiveDimSplineMoveConfig, LoopType) == 0x44, "FiveDimSplineMoveConfig.LoopType offset mismatch");
static_assert(offsetof(FiveDimSplineMoveConfig, OnMoveStart) == 0x48, "FiveDimSplineMoveConfig.OnMoveStart offset mismatch");
static_assert(offsetof(FiveDimSplineMoveConfig, OnMoveStop) == 0x50, "FiveDimSplineMoveConfig.OnMoveStop offset mismatch");
static_assert(offsetof(FiveDimSplineMoveConfig, OnMoveReverse) == 0x58, "FiveDimSplineMoveConfig.OnMoveReverse offset mismatch");
static_assert(offsetof(FiveDimSplineMoveConfig, PointConfigs) == 0x60, "FiveDimSplineMoveConfig.PointConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
