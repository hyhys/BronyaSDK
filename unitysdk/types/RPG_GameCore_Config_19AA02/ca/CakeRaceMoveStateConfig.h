#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceCurveType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAKERACEMOVESTATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6122C0)
#define RPG_GAMECORE_CAKERACEMOVESTATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F611FE0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceMoveStateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19193u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChargeDurationMs = 0x10u;
    static constexpr ::std::size_t kField_DurationMs = 0x14u;
    static constexpr ::std::size_t kField_AmplitudeMm = 0x18u;
    static constexpr ::std::size_t kField_AnimTrigger = 0x20u;
    static constexpr ::std::size_t kField_CurveType = 0x28u;
    static constexpr ::std::size_t kField_Curve = 0x30u;
    static constexpr ::std::size_t kField_NeedApplyTrapSpeedFactor = 0x38u;
    static constexpr ::std::size_t kField_NeedApplyGravity = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6122C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F611FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceMoveStateConfig_TypeDefinitionIndex = 19193u;
#pragma pack(push, 1)
class CakeRaceMoveStateConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ChargeDurationMs; // 0x10
    ::System::UInt32 DurationMs; // 0x14
    ::System::UInt32 AmplitudeMm; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* AnimTrigger; // 0x20
    ::RPG::GameCore::CakeRaceCurveType CurveType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::FloatCurve* Curve; // 0x30
    ::System::Boolean NeedApplyTrapSpeedFactor; // 0x38
    ::System::Boolean NeedApplyGravity; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6122C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEMOVESTATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEMOVESTATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceMoveStateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F611FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceMoveStateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEMOVESTATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceMoveStateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEMOVESTATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceMoveStateConfig) == 0x40, "CakeRaceMoveStateConfig size mismatch");
static_assert(offsetof(CakeRaceMoveStateConfig, ChargeDurationMs) == 0x10, "CakeRaceMoveStateConfig.ChargeDurationMs offset mismatch");
static_assert(offsetof(CakeRaceMoveStateConfig, DurationMs) == 0x14, "CakeRaceMoveStateConfig.DurationMs offset mismatch");
static_assert(offsetof(CakeRaceMoveStateConfig, AmplitudeMm) == 0x18, "CakeRaceMoveStateConfig.AmplitudeMm offset mismatch");
static_assert(offsetof(CakeRaceMoveStateConfig, AnimTrigger) == 0x20, "CakeRaceMoveStateConfig.AnimTrigger offset mismatch");
static_assert(offsetof(CakeRaceMoveStateConfig, CurveType) == 0x28, "CakeRaceMoveStateConfig.CurveType offset mismatch");
static_assert(offsetof(CakeRaceMoveStateConfig, Curve) == 0x30, "CakeRaceMoveStateConfig.Curve offset mismatch");
static_assert(offsetof(CakeRaceMoveStateConfig, NeedApplyTrapSpeedFactor) == 0x38, "CakeRaceMoveStateConfig.NeedApplyTrapSpeedFactor offset mismatch");
static_assert(offsetof(CakeRaceMoveStateConfig, NeedApplyGravity) == 0x39, "CakeRaceMoveStateConfig.NeedApplyGravity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
