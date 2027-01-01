#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVSETAILEADWAY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F468F90)
#define RPG_GAMECORE_ADVSETAILEADWAY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F468F30)
#define RPG_GAMECORE_ADVSETAILEADWAY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F468FD0)

namespace RPG::GameCore {
namespace offsets {
struct AdvSetAILeadWay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23252u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_EntityInstanceID = 0x20u;
    static constexpr ::std::size_t kField_PathwayGroupID = 0x28u;
    static constexpr ::std::size_t kField_PathwayID = 0x2Cu;
    static constexpr ::std::size_t kField_StartIndex = 0x30u;
    static constexpr ::std::size_t kField_MotionFlag = 0x34u;
    static constexpr ::std::size_t kField_ForbidTickLod = 0x38u;
    static constexpr ::std::size_t kField_CenterOffset = 0x3Cu;
    static constexpr ::std::size_t kField_SpeedScale = 0x40u;
    static constexpr ::std::size_t kField_WaitForPlayer = 0x44u;
    static constexpr ::std::size_t kField_StartWaitDistance = 0x48u;
    static constexpr ::std::size_t kField_StopWaitDistance = 0x4Cu;
    static constexpr ::std::size_t kField_ForcePlayerWalk = 0x50u;
    static constexpr ::std::size_t kField_StartWalkDistance = 0x54u;
    static constexpr ::std::size_t kField_EndWalkDistance = 0x58u;
    static constexpr ::std::size_t kField_OverrideOverStepRadius = 0x5Cu;
    static constexpr ::std::size_t kField_OverStepRadius = 0x60u;
    static constexpr ::std::size_t kField_OverrideRepathTime = 0x64u;
    static constexpr ::std::size_t kField_RepathTime = 0x68u;
    static constexpr ::std::size_t kField_OnReach = 0x70u;
    static constexpr ::std::size_t kField_PathOffset = 0x78u;
    static constexpr ::std::size_t kField_MoveWhenPlayerMove = 0x80u;
    static constexpr ::std::size_t kField_UseNavmeshOnly = 0x81u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F468F90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F468F30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F468FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSetAILeadWay_TypeDefinitionIndex = 23252u;
#pragma pack(push, 1)
class AdvSetAILeadWay : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* EntityInstanceID; // 0x20
    ::System::UInt32 PathwayGroupID; // 0x28
    ::System::UInt32 PathwayID; // 0x2C
    ::System::Int32 StartIndex; // 0x30
    ::RPG::GameCore::CharacterMotionFlag MotionFlag; // 0x34
    ::System::Boolean ForbidTickLod; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single CenterOffset; // 0x3C
    ::System::Single SpeedScale; // 0x40
    ::System::Boolean WaitForPlayer; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single StartWaitDistance; // 0x48
    ::System::Single StopWaitDistance; // 0x4C
    ::System::Boolean ForcePlayerWalk; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single StartWalkDistance; // 0x54
    ::System::Single EndWalkDistance; // 0x58
    ::System::Boolean OverrideOverStepRadius; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Single OverStepRadius; // 0x60
    ::System::Boolean OverrideRepathTime; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::Single RepathTime; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnReach; // 0x70
    ::Il2CppArray<::RPG::MVector3>* PathOffset; // 0x78
    ::System::Boolean MoveWhenPlayerMove; // 0x80
    ::System::Boolean UseNavmeshOnly; // 0x81
    ::std::uint8_t _tail_pad_0x82[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F468F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETAILEADWAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETAILEADWAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetAILeadWay**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F468F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetAILeadWay** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETAILEADWAY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetAILeadWay**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETAILEADWAY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetAILeadWay*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F468FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetAILeadWay* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETAILEADWAY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetAILeadWay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETAILEADWAY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSetAILeadWay) == 0x88, "AdvSetAILeadWay size mismatch");
static_assert(offsetof(AdvSetAILeadWay, TargetType) == 0x18, "AdvSetAILeadWay.TargetType offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, EntityInstanceID) == 0x20, "AdvSetAILeadWay.EntityInstanceID offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, PathwayGroupID) == 0x28, "AdvSetAILeadWay.PathwayGroupID offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, PathwayID) == 0x2C, "AdvSetAILeadWay.PathwayID offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, StartIndex) == 0x30, "AdvSetAILeadWay.StartIndex offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, MotionFlag) == 0x34, "AdvSetAILeadWay.MotionFlag offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, ForbidTickLod) == 0x38, "AdvSetAILeadWay.ForbidTickLod offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, CenterOffset) == 0x3C, "AdvSetAILeadWay.CenterOffset offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, SpeedScale) == 0x40, "AdvSetAILeadWay.SpeedScale offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, WaitForPlayer) == 0x44, "AdvSetAILeadWay.WaitForPlayer offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, StartWaitDistance) == 0x48, "AdvSetAILeadWay.StartWaitDistance offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, StopWaitDistance) == 0x4C, "AdvSetAILeadWay.StopWaitDistance offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, ForcePlayerWalk) == 0x50, "AdvSetAILeadWay.ForcePlayerWalk offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, StartWalkDistance) == 0x54, "AdvSetAILeadWay.StartWalkDistance offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, EndWalkDistance) == 0x58, "AdvSetAILeadWay.EndWalkDistance offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, OverrideOverStepRadius) == 0x5C, "AdvSetAILeadWay.OverrideOverStepRadius offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, OverStepRadius) == 0x60, "AdvSetAILeadWay.OverStepRadius offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, OverrideRepathTime) == 0x64, "AdvSetAILeadWay.OverrideRepathTime offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, RepathTime) == 0x68, "AdvSetAILeadWay.RepathTime offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, OnReach) == 0x70, "AdvSetAILeadWay.OnReach offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, PathOffset) == 0x78, "AdvSetAILeadWay.PathOffset offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, MoveWhenPlayerMove) == 0x80, "AdvSetAILeadWay.MoveWhenPlayerMove offset mismatch");
static_assert(offsetof(AdvSetAILeadWay, UseNavmeshOnly) == 0x81, "AdvSetAILeadWay.UseNavmeshOnly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
