#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropSteerMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/SteerModeV2.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVPROPSTEERV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1F466A30)
#define RPG_GAMECORE_ADVPROPSTEERV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4669E0)
#define RPG_GAMECORE_ADVPROPSTEERV2_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F466A60)

namespace RPG::GameCore {
namespace offsets {
struct AdvPropSteerV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23104u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SteerMode = 0x20u;
    static constexpr ::std::size_t kField_SteerAngle = 0x28u;
    static constexpr ::std::size_t kField_SteerTarget = 0x30u;
    static constexpr ::std::size_t kField_SteerFollowTarget = 0x38u;
    static constexpr ::std::size_t kField_EnableFollow = 0x40u;
    static constexpr ::std::size_t kField_StartThreshold = 0x48u;
    static constexpr ::std::size_t kField_StopThreshold = 0x50u;
    static constexpr ::std::size_t kField_SpeedMode = 0x58u;
    static constexpr ::std::size_t kField_Duration = 0x60u;
    static constexpr ::std::size_t kField_Speed = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F466A30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4669E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F466A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvPropSteerV2_TypeDefinitionIndex = 23104u;
#pragma pack(push, 1)
class AdvPropSteerV2 : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::SteerModeV2 SteerMode; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* SteerAngle; // 0x28
    ::RPG::GameCore::TargetEvaluator* SteerTarget; // 0x30
    ::RPG::GameCore::TargetEvaluator* SteerFollowTarget; // 0x38
    ::System::Boolean EnableFollow; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::GameCore::DynamicFloat* StartThreshold; // 0x48
    ::RPG::GameCore::DynamicFloat* StopThreshold; // 0x50
    ::RPG::GameCore::PropSteerMode SpeedMode; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::GameCore::DynamicFloat* Duration; // 0x60
    ::RPG::GameCore::DynamicFloat* Speed; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F466A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPROPSTEERV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPROPSTEERV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPropSteerV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4669E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvPropSteerV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPROPSTEERV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPropSteerV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPROPSTEERV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPropSteerV2*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F466A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvPropSteerV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPROPSTEERV2_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPropSteerV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPROPSTEERV2_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvPropSteerV2) == 0x70, "AdvPropSteerV2 size mismatch");
static_assert(offsetof(AdvPropSteerV2, TargetType) == 0x18, "AdvPropSteerV2.TargetType offset mismatch");
static_assert(offsetof(AdvPropSteerV2, SteerMode) == 0x20, "AdvPropSteerV2.SteerMode offset mismatch");
static_assert(offsetof(AdvPropSteerV2, SteerAngle) == 0x28, "AdvPropSteerV2.SteerAngle offset mismatch");
static_assert(offsetof(AdvPropSteerV2, SteerTarget) == 0x30, "AdvPropSteerV2.SteerTarget offset mismatch");
static_assert(offsetof(AdvPropSteerV2, SteerFollowTarget) == 0x38, "AdvPropSteerV2.SteerFollowTarget offset mismatch");
static_assert(offsetof(AdvPropSteerV2, EnableFollow) == 0x40, "AdvPropSteerV2.EnableFollow offset mismatch");
static_assert(offsetof(AdvPropSteerV2, StartThreshold) == 0x48, "AdvPropSteerV2.StartThreshold offset mismatch");
static_assert(offsetof(AdvPropSteerV2, StopThreshold) == 0x50, "AdvPropSteerV2.StopThreshold offset mismatch");
static_assert(offsetof(AdvPropSteerV2, SpeedMode) == 0x58, "AdvPropSteerV2.SpeedMode offset mismatch");
static_assert(offsetof(AdvPropSteerV2, Duration) == 0x60, "AdvPropSteerV2.Duration offset mismatch");
static_assert(offsetof(AdvPropSteerV2, Speed) == 0x68, "AdvPropSteerV2.Speed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
