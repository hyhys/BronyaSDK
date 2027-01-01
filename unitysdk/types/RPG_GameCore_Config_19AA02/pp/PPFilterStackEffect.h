#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pp/PPEffectFilterPriority.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pp/PPEffectFilterPriorityGroup.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PPFILTERSTACKEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9AD070)
#define RPG_GAMECORE_PPFILTERSTACKEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9AD010)
#define RPG_GAMECORE_PPFILTERSTACKEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9AD0A0)

namespace RPG::GameCore {
namespace offsets {
struct PPFilterStackEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21245u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HiendOnly = 0x18u;
    static constexpr ::std::size_t kField_Active = 0x19u;
    static constexpr ::std::size_t kField_PriorityGroup = 0x1Cu;
    static constexpr ::std::size_t kField_Priority = 0x20u;
    static constexpr ::std::size_t kField_StartRate = 0x24u;
    static constexpr ::std::size_t kField_Rate = 0x28u;
    static constexpr ::std::size_t kField_Duration = 0x2Cu;
    static constexpr ::std::size_t kField_RecoverDuration = 0x30u;
    static constexpr ::std::size_t kField_AssetPath = 0x38u;
    static constexpr ::std::size_t kField_MuteAudioEvent = 0x40u;
    static constexpr ::std::size_t kField_IsDistanceAttenuationOn = 0x41u;
    static constexpr ::std::size_t kField_TargetType = 0x48u;
    static constexpr ::std::size_t kField_MaxAttenuationDistance = 0x50u;
    static constexpr ::std::size_t kField_MaxAttenuationDistanceRate = 0x54u;
    static constexpr ::std::size_t kField_MinAttenuationDistanceRate = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9AD070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9AD010u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9AD0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPFilterStackEffect_TypeDefinitionIndex = 21245u;
#pragma pack(push, 1)
class PPFilterStackEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean HiendOnly; // 0x18
    ::System::Boolean Active; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::RPG::GameCore::PPEffectFilterPriorityGroup PriorityGroup; // 0x1C
    ::RPG::GameCore::PPEffectFilterPriority Priority; // 0x20
    ::System::Single StartRate; // 0x24
    ::System::Single Rate; // 0x28
    ::System::Single Duration; // 0x2C
    ::System::Single RecoverDuration; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* AssetPath; // 0x38
    ::System::Boolean MuteAudioEvent; // 0x40
    ::System::Boolean IsDistanceAttenuationOn; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x48
    ::System::UInt32 MaxAttenuationDistance; // 0x50
    ::System::Single MaxAttenuationDistanceRate; // 0x54
    ::System::Single MinAttenuationDistanceRate; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9AD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PPFILTERSTACKEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PPFILTERSTACKEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PPFilterStackEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9AD010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PPFilterStackEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PPFILTERSTACKEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PPFilterStackEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PPFILTERSTACKEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PPFilterStackEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9AD0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PPFilterStackEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PPFILTERSTACKEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PPFilterStackEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PPFILTERSTACKEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPFilterStackEffect) == 0x60, "PPFilterStackEffect size mismatch");
static_assert(offsetof(PPFilterStackEffect, HiendOnly) == 0x18, "PPFilterStackEffect.HiendOnly offset mismatch");
static_assert(offsetof(PPFilterStackEffect, Active) == 0x19, "PPFilterStackEffect.Active offset mismatch");
static_assert(offsetof(PPFilterStackEffect, PriorityGroup) == 0x1C, "PPFilterStackEffect.PriorityGroup offset mismatch");
static_assert(offsetof(PPFilterStackEffect, Priority) == 0x20, "PPFilterStackEffect.Priority offset mismatch");
static_assert(offsetof(PPFilterStackEffect, StartRate) == 0x24, "PPFilterStackEffect.StartRate offset mismatch");
static_assert(offsetof(PPFilterStackEffect, Rate) == 0x28, "PPFilterStackEffect.Rate offset mismatch");
static_assert(offsetof(PPFilterStackEffect, Duration) == 0x2C, "PPFilterStackEffect.Duration offset mismatch");
static_assert(offsetof(PPFilterStackEffect, RecoverDuration) == 0x30, "PPFilterStackEffect.RecoverDuration offset mismatch");
static_assert(offsetof(PPFilterStackEffect, AssetPath) == 0x38, "PPFilterStackEffect.AssetPath offset mismatch");
static_assert(offsetof(PPFilterStackEffect, MuteAudioEvent) == 0x40, "PPFilterStackEffect.MuteAudioEvent offset mismatch");
static_assert(offsetof(PPFilterStackEffect, IsDistanceAttenuationOn) == 0x41, "PPFilterStackEffect.IsDistanceAttenuationOn offset mismatch");
static_assert(offsetof(PPFilterStackEffect, TargetType) == 0x48, "PPFilterStackEffect.TargetType offset mismatch");
static_assert(offsetof(PPFilterStackEffect, MaxAttenuationDistance) == 0x50, "PPFilterStackEffect.MaxAttenuationDistance offset mismatch");
static_assert(offsetof(PPFilterStackEffect, MaxAttenuationDistanceRate) == 0x54, "PPFilterStackEffect.MaxAttenuationDistanceRate offset mismatch");
static_assert(offsetof(PPFilterStackEffect, MinAttenuationDistanceRate) == 0x58, "PPFilterStackEffect.MinAttenuationDistanceRate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
