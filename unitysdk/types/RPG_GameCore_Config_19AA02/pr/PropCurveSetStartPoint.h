#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PROPCURVESETSTARTPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA395A0)
#define RPG_GAMECORE_PROPCURVESETSTARTPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA39520)
#define RPG_GAMECORE_PROPCURVESETSTARTPOINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA395F0)

namespace RPG::GameCore {
namespace offsets {
struct PropCurveSetStartPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21986u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TargetCurve = 0x20u;
    static constexpr ::std::size_t kField_CurvePointIndex = 0x28u;
    static constexpr ::std::size_t kField_Duration = 0x30u;
    static constexpr ::std::size_t kField_CurveRotationOffset = 0x38u;
    static constexpr ::std::size_t kField_Positive = 0x44u;
    static constexpr ::std::size_t kField_DurationLerp = 0x45u;
    static constexpr ::std::size_t kField_UseCurveGORotation = 0x46u;
    static constexpr ::std::size_t kField_UseCurveRotationYaw = 0x47u;
    static constexpr ::std::size_t kField_UseCurveRotationRoll = 0x48u;
    static constexpr ::std::size_t kField_UseCurveRotationPitch = 0x49u;
    static constexpr ::std::size_t kField_WaitFinish = 0x4Au;
    static constexpr ::std::size_t kField_ForceTick = 0x4Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA395A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA39520u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA395F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropCurveSetStartPoint_TypeDefinitionIndex = 21986u;
#pragma pack(push, 1)
class PropCurveSetStartPoint : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicJson* TargetCurve; // 0x20
    ::RPG::GameCore::DynamicString* CurvePointIndex; // 0x28
    ::RPG::GameCore::DynamicFloat* Duration; // 0x30
    ::RPG::MVector3 CurveRotationOffset; // 0x38
    ::System::Boolean Positive; // 0x44
    ::System::Boolean DurationLerp; // 0x45
    ::System::Boolean UseCurveGORotation; // 0x46
    ::System::Boolean UseCurveRotationYaw; // 0x47
    ::System::Boolean UseCurveRotationRoll; // 0x48
    ::System::Boolean UseCurveRotationPitch; // 0x49
    ::System::Boolean WaitFinish; // 0x4A
    ::System::Boolean ForceTick; // 0x4B
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA395A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCURVESETSTARTPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCURVESETSTARTPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropCurveSetStartPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA39520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropCurveSetStartPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCURVESETSTARTPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropCurveSetStartPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCURVESETSTARTPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropCurveSetStartPoint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA395F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropCurveSetStartPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCURVESETSTARTPOINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropCurveSetStartPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCURVESETSTARTPOINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropCurveSetStartPoint) == 0x50, "PropCurveSetStartPoint size mismatch");
static_assert(offsetof(PropCurveSetStartPoint, TargetType) == 0x18, "PropCurveSetStartPoint.TargetType offset mismatch");
static_assert(offsetof(PropCurveSetStartPoint, TargetCurve) == 0x20, "PropCurveSetStartPoint.TargetCurve offset mismatch");
static_assert(offsetof(PropCurveSetStartPoint, CurvePointIndex) == 0x28, "PropCurveSetStartPoint.CurvePointIndex offset mismatch");
static_assert(offsetof(PropCurveSetStartPoint, Duration) == 0x30, "PropCurveSetStartPoint.Duration offset mismatch");
static_assert(offsetof(PropCurveSetStartPoint, CurveRotationOffset) == 0x38, "PropCurveSetStartPoint.CurveRotationOffset offset mismatch");
static_assert(offsetof(PropCurveSetStartPoint, Positive) == 0x44, "PropCurveSetStartPoint.Positive offset mismatch");
static_assert(offsetof(PropCurveSetStartPoint, DurationLerp) == 0x45, "PropCurveSetStartPoint.DurationLerp offset mismatch");
static_assert(offsetof(PropCurveSetStartPoint, UseCurveGORotation) == 0x46, "PropCurveSetStartPoint.UseCurveGORotation offset mismatch");
static_assert(offsetof(PropCurveSetStartPoint, UseCurveRotationYaw) == 0x47, "PropCurveSetStartPoint.UseCurveRotationYaw offset mismatch");
static_assert(offsetof(PropCurveSetStartPoint, UseCurveRotationRoll) == 0x48, "PropCurveSetStartPoint.UseCurveRotationRoll offset mismatch");
static_assert(offsetof(PropCurveSetStartPoint, UseCurveRotationPitch) == 0x49, "PropCurveSetStartPoint.UseCurveRotationPitch offset mismatch");
static_assert(offsetof(PropCurveSetStartPoint, WaitFinish) == 0x4A, "PropCurveSetStartPoint.WaitFinish offset mismatch");
static_assert(offsetof(PropCurveSetStartPoint, ForceTick) == 0x4B, "PropCurveSetStartPoint.ForceTick offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
