#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TARGETTIMESLOW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCCDC30)
#define RPG_GAMECORE_TARGETTIMESLOW_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCCDB60)
#define RPG_GAMECORE_TARGETTIMESLOW_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCCDCE0)

namespace RPG::GameCore {
namespace offsets {
struct TargetTimeSlow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24192u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ActiveDelay = 0x20u;
    static constexpr ::std::size_t kField_TimeScale = 0x24u;
    static constexpr ::std::size_t kField_Infinite = 0x28u;
    static constexpr ::std::size_t kField_UnscaledDuration = 0x2Cu;
    static constexpr ::std::size_t kField_FadeInTime = 0x30u;
    static constexpr ::std::size_t kField_FadeOutTime = 0x38u;
    static constexpr ::std::size_t kField_FadeInCurveName = 0x40u;
    static constexpr ::std::size_t kField_FadeOutCurveName = 0x48u;
    static constexpr ::std::size_t kField_SlowKey = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCCDC30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCCDB60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCCDCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetTimeSlow_TypeDefinitionIndex = 24192u;
#pragma pack(push, 1)
class TargetTimeSlow : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Single ActiveDelay; // 0x20
    ::System::Single TimeScale; // 0x24
    ::System::Boolean Infinite; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single UnscaledDuration; // 0x2C
    ::RPG::GameCore::DynamicFloat* FadeInTime; // 0x30
    ::RPG::GameCore::DynamicFloat* FadeOutTime; // 0x38
    ::System::String* FadeInCurveName; // 0x40
    ::System::String* FadeOutCurveName; // 0x48
    ::System::String* SlowKey; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCCDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETTIMESLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETTIMESLOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetTimeSlow**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCCDB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetTimeSlow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETTIMESLOW_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetTimeSlow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETTIMESLOW_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetTimeSlow*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCCDCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetTimeSlow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETTIMESLOW_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetTimeSlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETTIMESLOW_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetTimeSlow) == 0x58, "TargetTimeSlow size mismatch");
static_assert(offsetof(TargetTimeSlow, TargetType) == 0x18, "TargetTimeSlow.TargetType offset mismatch");
static_assert(offsetof(TargetTimeSlow, ActiveDelay) == 0x20, "TargetTimeSlow.ActiveDelay offset mismatch");
static_assert(offsetof(TargetTimeSlow, TimeScale) == 0x24, "TargetTimeSlow.TimeScale offset mismatch");
static_assert(offsetof(TargetTimeSlow, Infinite) == 0x28, "TargetTimeSlow.Infinite offset mismatch");
static_assert(offsetof(TargetTimeSlow, UnscaledDuration) == 0x2C, "TargetTimeSlow.UnscaledDuration offset mismatch");
static_assert(offsetof(TargetTimeSlow, FadeInTime) == 0x30, "TargetTimeSlow.FadeInTime offset mismatch");
static_assert(offsetof(TargetTimeSlow, FadeOutTime) == 0x38, "TargetTimeSlow.FadeOutTime offset mismatch");
static_assert(offsetof(TargetTimeSlow, FadeInCurveName) == 0x40, "TargetTimeSlow.FadeInCurveName offset mismatch");
static_assert(offsetof(TargetTimeSlow, FadeOutCurveName) == 0x48, "TargetTimeSlow.FadeOutCurveName offset mismatch");
static_assert(offsetof(TargetTimeSlow, SlowKey) == 0x50, "TargetTimeSlow.SlowKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
