#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ea/EAxis.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LOOKATADDITIVECURVECONSTRAINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E1670)
#define RPG_GAMECORE_LOOKATADDITIVECURVECONSTRAINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8E12B0)

namespace RPG::GameCore {
namespace offsets {
struct LookAtAdditiveCurveConstraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22951u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StopTrace = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x14u;
    static constexpr ::std::size_t kField_BlendInTime = 0x18u;
    static constexpr ::std::size_t kField_BlendOutTime = 0x1Cu;
    static constexpr ::std::size_t kField_Axis = 0x20u;
    static constexpr ::std::size_t kField_UseSpineNum = 0x24u;
    static constexpr ::std::size_t kField_PitchUp = 0x28u;
    static constexpr ::std::size_t kField_PitchDown = 0x2Cu;
    static constexpr ::std::size_t kField_YawLeft = 0x30u;
    static constexpr ::std::size_t kField_YawRight = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8E1670u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8E12B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LookAtAdditiveCurveConstraint_TypeDefinitionIndex = 22951u;
#pragma pack(push, 1)
class LookAtAdditiveCurveConstraint : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean StopTrace; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single Duration; // 0x14
    ::System::Single BlendInTime; // 0x18
    ::System::Single BlendOutTime; // 0x1C
    ::RPG::GameCore::EAxis Axis; // 0x20
    ::System::Int32 UseSpineNum; // 0x24
    ::System::Single PitchUp; // 0x28
    ::System::Single PitchDown; // 0x2C
    ::System::Single YawLeft; // 0x30
    ::System::Single YawRight; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8E1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOOKATADDITIVECURVECONSTRAINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOOKATADDITIVECURVECONSTRAINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LookAtAdditiveCurveConstraint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8E12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LookAtAdditiveCurveConstraint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOOKATADDITIVECURVECONSTRAINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LookAtAdditiveCurveConstraint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOOKATADDITIVECURVECONSTRAINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LookAtAdditiveCurveConstraint) == 0x38, "LookAtAdditiveCurveConstraint size mismatch");
static_assert(offsetof(LookAtAdditiveCurveConstraint, StopTrace) == 0x10, "LookAtAdditiveCurveConstraint.StopTrace offset mismatch");
static_assert(offsetof(LookAtAdditiveCurveConstraint, Duration) == 0x14, "LookAtAdditiveCurveConstraint.Duration offset mismatch");
static_assert(offsetof(LookAtAdditiveCurveConstraint, BlendInTime) == 0x18, "LookAtAdditiveCurveConstraint.BlendInTime offset mismatch");
static_assert(offsetof(LookAtAdditiveCurveConstraint, BlendOutTime) == 0x1C, "LookAtAdditiveCurveConstraint.BlendOutTime offset mismatch");
static_assert(offsetof(LookAtAdditiveCurveConstraint, Axis) == 0x20, "LookAtAdditiveCurveConstraint.Axis offset mismatch");
static_assert(offsetof(LookAtAdditiveCurveConstraint, UseSpineNum) == 0x24, "LookAtAdditiveCurveConstraint.UseSpineNum offset mismatch");
static_assert(offsetof(LookAtAdditiveCurveConstraint, PitchUp) == 0x28, "LookAtAdditiveCurveConstraint.PitchUp offset mismatch");
static_assert(offsetof(LookAtAdditiveCurveConstraint, PitchDown) == 0x2C, "LookAtAdditiveCurveConstraint.PitchDown offset mismatch");
static_assert(offsetof(LookAtAdditiveCurveConstraint, YawLeft) == 0x30, "LookAtAdditiveCurveConstraint.YawLeft offset mismatch");
static_assert(offsetof(LookAtAdditiveCurveConstraint, YawRight) == 0x34, "LookAtAdditiveCurveConstraint.YawRight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
