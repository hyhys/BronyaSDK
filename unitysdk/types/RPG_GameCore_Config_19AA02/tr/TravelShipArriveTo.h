#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TRAVELSHIPARRIVETO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF8BC0)
#define RPG_GAMECORE_TRAVELSHIPARRIVETO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCF8B50)
#define RPG_GAMECORE_TRAVELSHIPARRIVETO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCF8C10)

namespace RPG::GameCore {
namespace offsets {
struct TravelShipArriveTo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21959u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TargetCurve = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::size_t kField_CurveRotationOffset = 0x30u;
    static constexpr ::std::size_t kField_UseCurveRotationYaw = 0x3Cu;
    static constexpr ::std::size_t kField_UseCurveRotationRoll = 0x3Du;
    static constexpr ::std::size_t kField_UseCurveRotationPitch = 0x3Eu;
    static constexpr ::std::size_t kField_ForceTick = 0x3Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF8BC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCF8B50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCF8C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TravelShipArriveTo_TypeDefinitionIndex = 21959u;
#pragma pack(push, 1)
class TravelShipArriveTo : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicJson* TargetCurve; // 0x20
    ::RPG::GameCore::DynamicFloat* Duration; // 0x28
    ::RPG::MVector3 CurveRotationOffset; // 0x30
    ::System::Boolean UseCurveRotationYaw; // 0x3C
    ::System::Boolean UseCurveRotationRoll; // 0x3D
    ::System::Boolean UseCurveRotationPitch; // 0x3E
    ::System::Boolean ForceTick; // 0x3F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAVELSHIPARRIVETO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAVELSHIPARRIVETO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TravelShipArriveTo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCF8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TravelShipArriveTo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAVELSHIPARRIVETO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TravelShipArriveTo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAVELSHIPARRIVETO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TravelShipArriveTo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCF8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TravelShipArriveTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAVELSHIPARRIVETO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TravelShipArriveTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAVELSHIPARRIVETO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TravelShipArriveTo) == 0x40, "TravelShipArriveTo size mismatch");
static_assert(offsetof(TravelShipArriveTo, TargetType) == 0x18, "TravelShipArriveTo.TargetType offset mismatch");
static_assert(offsetof(TravelShipArriveTo, TargetCurve) == 0x20, "TravelShipArriveTo.TargetCurve offset mismatch");
static_assert(offsetof(TravelShipArriveTo, Duration) == 0x28, "TravelShipArriveTo.Duration offset mismatch");
static_assert(offsetof(TravelShipArriveTo, CurveRotationOffset) == 0x30, "TravelShipArriveTo.CurveRotationOffset offset mismatch");
static_assert(offsetof(TravelShipArriveTo, UseCurveRotationYaw) == 0x3C, "TravelShipArriveTo.UseCurveRotationYaw offset mismatch");
static_assert(offsetof(TravelShipArriveTo, UseCurveRotationRoll) == 0x3D, "TravelShipArriveTo.UseCurveRotationRoll offset mismatch");
static_assert(offsetof(TravelShipArriveTo, UseCurveRotationPitch) == 0x3E, "TravelShipArriveTo.UseCurveRotationPitch offset mismatch");
static_assert(offsetof(TravelShipArriveTo, ForceTick) == 0x3F, "TravelShipArriveTo.ForceTick offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
