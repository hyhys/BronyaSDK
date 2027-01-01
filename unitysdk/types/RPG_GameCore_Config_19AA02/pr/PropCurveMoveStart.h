#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ep/EPropCurveMoveType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PROPCURVEMOVESTART_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA38060)
#define RPG_GAMECORE_PROPCURVEMOVESTART_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA38020)
#define RPG_GAMECORE_PROPCURVEMOVESTART_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA381A0)

namespace RPG::GameCore {
namespace offsets {
struct PropCurveMoveStart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21993u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_MoveMode = 0x20u;
    static constexpr ::std::size_t kField_MoveType = 0x28u;
    static constexpr ::std::size_t kField_MoveTypeValue = 0x30u;
    static constexpr ::std::size_t kField_InterpHalfTime = 0x38u;
    static constexpr ::std::size_t kField_Acceleration = 0x40u;
    static constexpr ::std::size_t kField_Deceleration = 0x48u;
    static constexpr ::std::size_t kField_CurveRotationOffset = 0x50u;
    static constexpr ::std::size_t kField_UseCurveGORotation = 0x5Cu;
    static constexpr ::std::size_t kField_UseCurveRotationYaw = 0x5Du;
    static constexpr ::std::size_t kField_UseCurveRotationRoll = 0x5Eu;
    static constexpr ::std::size_t kField_UseCurveRotationPitch = 0x5Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA38060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA38020u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA381A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropCurveMoveStart_TypeDefinitionIndex = 21993u;
#pragma pack(push, 1)
class PropCurveMoveStart : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::PropCurveMoveStartMode* MoveMode; // 0x20
    ::RPG::GameCore::EPropCurveMoveType MoveType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::DynamicFloat* MoveTypeValue; // 0x30
    ::RPG::GameCore::DynamicFloat* InterpHalfTime; // 0x38
    ::RPG::GameCore::DynamicFloat* Acceleration; // 0x40
    ::RPG::GameCore::DynamicFloat* Deceleration; // 0x48
    ::RPG::MVector3 CurveRotationOffset; // 0x50
    ::System::Boolean UseCurveGORotation; // 0x5C
    ::System::Boolean UseCurveRotationYaw; // 0x5D
    ::System::Boolean UseCurveRotationRoll; // 0x5E
    ::System::Boolean UseCurveRotationPitch; // 0x5F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA38060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCURVEMOVESTART_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCURVEMOVESTART_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropCurveMoveStart**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA38020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropCurveMoveStart** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCURVEMOVESTART_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropCurveMoveStart**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCURVEMOVESTART_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropCurveMoveStart*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA381A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropCurveMoveStart* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCURVEMOVESTART_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropCurveMoveStart*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCURVEMOVESTART_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropCurveMoveStart) == 0x60, "PropCurveMoveStart size mismatch");
static_assert(offsetof(PropCurveMoveStart, TargetType) == 0x18, "PropCurveMoveStart.TargetType offset mismatch");
static_assert(offsetof(PropCurveMoveStart, MoveMode) == 0x20, "PropCurveMoveStart.MoveMode offset mismatch");
static_assert(offsetof(PropCurveMoveStart, MoveType) == 0x28, "PropCurveMoveStart.MoveType offset mismatch");
static_assert(offsetof(PropCurveMoveStart, MoveTypeValue) == 0x30, "PropCurveMoveStart.MoveTypeValue offset mismatch");
static_assert(offsetof(PropCurveMoveStart, InterpHalfTime) == 0x38, "PropCurveMoveStart.InterpHalfTime offset mismatch");
static_assert(offsetof(PropCurveMoveStart, Acceleration) == 0x40, "PropCurveMoveStart.Acceleration offset mismatch");
static_assert(offsetof(PropCurveMoveStart, Deceleration) == 0x48, "PropCurveMoveStart.Deceleration offset mismatch");
static_assert(offsetof(PropCurveMoveStart, CurveRotationOffset) == 0x50, "PropCurveMoveStart.CurveRotationOffset offset mismatch");
static_assert(offsetof(PropCurveMoveStart, UseCurveGORotation) == 0x5C, "PropCurveMoveStart.UseCurveGORotation offset mismatch");
static_assert(offsetof(PropCurveMoveStart, UseCurveRotationYaw) == 0x5D, "PropCurveMoveStart.UseCurveRotationYaw offset mismatch");
static_assert(offsetof(PropCurveMoveStart, UseCurveRotationRoll) == 0x5E, "PropCurveMoveStart.UseCurveRotationRoll offset mismatch");
static_assert(offsetof(PropCurveMoveStart, UseCurveRotationPitch) == 0x5F, "PropCurveMoveStart.UseCurveRotationPitch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
