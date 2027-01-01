#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/ST_MoveTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/ST_ParamType.h"

#define RPG_GAMECORE_ST_MAIN_MOVETOTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB399B0)
#define RPG_GAMECORE_ST_MAIN_MOVETOTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB39960)
#define RPG_GAMECORE_ST_MAIN_MOVETOTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB399E0)

namespace RPG::GameCore {
namespace offsets {
struct ST_Main_MoveToTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21086u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_MoveStance = 0x1Cu;
    static constexpr ::std::size_t kField_StanceUseVariable = 0x20u;
    static constexpr ::std::size_t kField_StanceVariableName = 0x28u;
    static constexpr ::std::size_t kField_ToleranceType = 0x30u;
    static constexpr ::std::size_t kField_Tolerance = 0x34u;
    static constexpr ::std::size_t kField_AngleTolerance = 0x38u;
    static constexpr ::std::size_t kField_FourFeetMode = 0x3Cu;
    static constexpr ::std::size_t kField_SpeedScale = 0x40u;
    static constexpr ::std::size_t kField_ForbidPreSteerWhenPathing = 0x44u;
    static constexpr ::std::size_t kField_SkipStartTurn = 0x45u;
    static constexpr ::std::size_t kField_FailOnBlock = 0x46u;
    static constexpr ::std::size_t kField_RandomSlot = 0x47u;
    static constexpr ::std::size_t kField_SlotRadiusMin = 0x48u;
    static constexpr ::std::size_t kField_SlotRadiusMax = 0x4Cu;
    static constexpr ::std::size_t kField_SlotAngle = 0x50u;
    static constexpr ::std::size_t kField_SlotSampleCount = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB399B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB39960u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB399E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_MoveToTarget_TypeDefinitionIndex = 21086u;
#pragma pack(push, 1)
class ST_Main_MoveToTarget : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::ST_MoveTargetType TargetType; // 0x18
    ::RPG::GameCore::CharacterMotionFlag MoveStance; // 0x1C
    ::System::Boolean StanceUseVariable; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* StanceVariableName; // 0x28
    ::RPG::GameCore::ST_ParamType ToleranceType; // 0x30
    ::System::Single Tolerance; // 0x34
    ::System::Single AngleTolerance; // 0x38
    ::System::Boolean FourFeetMode; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single SpeedScale; // 0x40
    ::System::Boolean ForbidPreSteerWhenPathing; // 0x44
    ::System::Boolean SkipStartTurn; // 0x45
    ::System::Boolean FailOnBlock; // 0x46
    ::System::Boolean RandomSlot; // 0x47
    ::System::Single SlotRadiusMin; // 0x48
    ::System::Single SlotRadiusMax; // 0x4C
    ::System::Single SlotAngle; // 0x50
    ::System::Int32 SlotSampleCount; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB399B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_MOVETOTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_MOVETOTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_MoveToTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB39960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_MoveToTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_MOVETOTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_MoveToTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_MOVETOTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_MoveToTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB399E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_MoveToTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_MOVETOTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_MoveToTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_MOVETOTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_MoveToTarget) == 0x58, "ST_Main_MoveToTarget size mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, TargetType) == 0x18, "ST_Main_MoveToTarget.TargetType offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, MoveStance) == 0x1C, "ST_Main_MoveToTarget.MoveStance offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, StanceUseVariable) == 0x20, "ST_Main_MoveToTarget.StanceUseVariable offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, StanceVariableName) == 0x28, "ST_Main_MoveToTarget.StanceVariableName offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, ToleranceType) == 0x30, "ST_Main_MoveToTarget.ToleranceType offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, Tolerance) == 0x34, "ST_Main_MoveToTarget.Tolerance offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, AngleTolerance) == 0x38, "ST_Main_MoveToTarget.AngleTolerance offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, FourFeetMode) == 0x3C, "ST_Main_MoveToTarget.FourFeetMode offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, SpeedScale) == 0x40, "ST_Main_MoveToTarget.SpeedScale offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, ForbidPreSteerWhenPathing) == 0x44, "ST_Main_MoveToTarget.ForbidPreSteerWhenPathing offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, SkipStartTurn) == 0x45, "ST_Main_MoveToTarget.SkipStartTurn offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, FailOnBlock) == 0x46, "ST_Main_MoveToTarget.FailOnBlock offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, RandomSlot) == 0x47, "ST_Main_MoveToTarget.RandomSlot offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, SlotRadiusMin) == 0x48, "ST_Main_MoveToTarget.SlotRadiusMin offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, SlotRadiusMax) == 0x4C, "ST_Main_MoveToTarget.SlotRadiusMax offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, SlotAngle) == 0x50, "ST_Main_MoveToTarget.SlotAngle offset mismatch");
static_assert(offsetof(ST_Main_MoveToTarget, SlotSampleCount) == 0x54, "ST_Main_MoveToTarget.SlotSampleCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
