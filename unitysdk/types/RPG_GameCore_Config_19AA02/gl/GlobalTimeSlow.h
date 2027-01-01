#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimeSlowCurve.h"

#define RPG_GAMECORE_GLOBALTIMESLOW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B9EB0)
#define RPG_GAMECORE_GLOBALTIMESLOW_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7B9DE0)
#define RPG_GAMECORE_GLOBALTIMESLOW_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7B9F60)

namespace RPG::GameCore {
namespace offsets {
struct GlobalTimeSlow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21871u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimeScale = 0x18u;
    static constexpr ::std::size_t kField_Infinite = 0x20u;
    static constexpr ::std::size_t kField_ActiveNextFrame = 0x21u;
    static constexpr ::std::size_t kField_UnscaledDuration = 0x28u;
    static constexpr ::std::size_t kField_FadeInTime = 0x30u;
    static constexpr ::std::size_t kField_FadeOutTime = 0x38u;
    static constexpr ::std::size_t kField_FadeInCurveName = 0x40u;
    static constexpr ::std::size_t kField_FadeOutCurveName = 0x48u;
    static constexpr ::std::size_t kField_Curve = 0x50u;
    static constexpr ::std::size_t kField_SlowKey = 0x58u;
    static constexpr ::std::size_t kField_IgnoreTargetType = 0x60u;
    static constexpr ::std::size_t kField_IgnoreEntityTypeMask = 0x68u;
    static constexpr ::std::size_t kField_RemoveOnLockPlayerControl = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B9EB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7B9DE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7B9F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlobalTimeSlow_TypeDefinitionIndex = 21871u;
#pragma pack(push, 1)
class GlobalTimeSlow : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* TimeScale; // 0x18
    ::System::Boolean Infinite; // 0x20
    ::System::Boolean ActiveNextFrame; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::RPG::GameCore::DynamicFloat* UnscaledDuration; // 0x28
    ::RPG::GameCore::DynamicFloat* FadeInTime; // 0x30
    ::RPG::GameCore::DynamicFloat* FadeOutTime; // 0x38
    ::System::String* FadeInCurveName; // 0x40
    ::System::String* FadeOutCurveName; // 0x48
    ::RPG::GameCore::TimeSlowCurve Curve; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::String* SlowKey; // 0x58
    ::RPG::GameCore::TargetEvaluator* IgnoreTargetType; // 0x60
    ::RPG::GameCore::EntityTypeMask IgnoreEntityTypeMask; // 0x68
    ::System::Boolean RemoveOnLockPlayerControl; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GLOBALTIMESLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GLOBALTIMESLOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalTimeSlow**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7B9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GlobalTimeSlow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GLOBALTIMESLOW_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalTimeSlow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GLOBALTIMESLOW_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalTimeSlow*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7B9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GlobalTimeSlow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GLOBALTIMESLOW_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalTimeSlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GLOBALTIMESLOW_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlobalTimeSlow) == 0x78, "GlobalTimeSlow size mismatch");
static_assert(offsetof(GlobalTimeSlow, TimeScale) == 0x18, "GlobalTimeSlow.TimeScale offset mismatch");
static_assert(offsetof(GlobalTimeSlow, Infinite) == 0x20, "GlobalTimeSlow.Infinite offset mismatch");
static_assert(offsetof(GlobalTimeSlow, ActiveNextFrame) == 0x21, "GlobalTimeSlow.ActiveNextFrame offset mismatch");
static_assert(offsetof(GlobalTimeSlow, UnscaledDuration) == 0x28, "GlobalTimeSlow.UnscaledDuration offset mismatch");
static_assert(offsetof(GlobalTimeSlow, FadeInTime) == 0x30, "GlobalTimeSlow.FadeInTime offset mismatch");
static_assert(offsetof(GlobalTimeSlow, FadeOutTime) == 0x38, "GlobalTimeSlow.FadeOutTime offset mismatch");
static_assert(offsetof(GlobalTimeSlow, FadeInCurveName) == 0x40, "GlobalTimeSlow.FadeInCurveName offset mismatch");
static_assert(offsetof(GlobalTimeSlow, FadeOutCurveName) == 0x48, "GlobalTimeSlow.FadeOutCurveName offset mismatch");
static_assert(offsetof(GlobalTimeSlow, Curve) == 0x50, "GlobalTimeSlow.Curve offset mismatch");
static_assert(offsetof(GlobalTimeSlow, SlowKey) == 0x58, "GlobalTimeSlow.SlowKey offset mismatch");
static_assert(offsetof(GlobalTimeSlow, IgnoreTargetType) == 0x60, "GlobalTimeSlow.IgnoreTargetType offset mismatch");
static_assert(offsetof(GlobalTimeSlow, IgnoreEntityTypeMask) == 0x68, "GlobalTimeSlow.IgnoreEntityTypeMask offset mismatch");
static_assert(offsetof(GlobalTimeSlow, RemoveOnLockPlayerControl) == 0x70, "GlobalTimeSlow.RemoveOnLockPlayerControl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
