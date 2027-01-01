#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVSETLOOPHITFEATUREPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46AFE0)
#define RPG_GAMECORE_ADVSETLOOPHITFEATUREPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46AFB0)
#define RPG_GAMECORE_ADVSETLOOPHITFEATUREPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F46AFF0)

namespace RPG::GameCore {
namespace offsets {
struct AdvSetLoopHitFeatureParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22852u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HitInterval = 0x18u;
    static constexpr ::std::size_t kField_HitIntervalNoise = 0x20u;
    static constexpr ::std::size_t kField_HitNormalizedTimeStart = 0x28u;
    static constexpr ::std::size_t kField_HitNormalizedTimeStartNoise = 0x30u;
    static constexpr ::std::size_t kField_HitNormalizedTransitionDuration = 0x38u;
    static constexpr ::std::size_t kField_HitConfig = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46AFE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46AFB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F46AFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSetLoopHitFeatureParam_TypeDefinitionIndex = 22852u;
#pragma pack(push, 1)
class AdvSetLoopHitFeatureParam : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* HitInterval; // 0x18
    ::RPG::GameCore::DynamicFloat* HitIntervalNoise; // 0x20
    ::RPG::GameCore::DynamicFloat* HitNormalizedTimeStart; // 0x28
    ::RPG::GameCore::DynamicFloat* HitNormalizedTimeStartNoise; // 0x30
    ::RPG::GameCore::DynamicFloat* HitNormalizedTransitionDuration; // 0x38
    ::RPG::GameCore::AdventureHitConfig* HitConfig; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETLOOPHITFEATUREPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETLOOPHITFEATUREPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetLoopHitFeatureParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetLoopHitFeatureParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETLOOPHITFEATUREPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetLoopHitFeatureParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETLOOPHITFEATUREPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetLoopHitFeatureParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F46AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetLoopHitFeatureParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETLOOPHITFEATUREPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetLoopHitFeatureParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETLOOPHITFEATUREPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSetLoopHitFeatureParam) == 0x48, "AdvSetLoopHitFeatureParam size mismatch");
static_assert(offsetof(AdvSetLoopHitFeatureParam, HitInterval) == 0x18, "AdvSetLoopHitFeatureParam.HitInterval offset mismatch");
static_assert(offsetof(AdvSetLoopHitFeatureParam, HitIntervalNoise) == 0x20, "AdvSetLoopHitFeatureParam.HitIntervalNoise offset mismatch");
static_assert(offsetof(AdvSetLoopHitFeatureParam, HitNormalizedTimeStart) == 0x28, "AdvSetLoopHitFeatureParam.HitNormalizedTimeStart offset mismatch");
static_assert(offsetof(AdvSetLoopHitFeatureParam, HitNormalizedTimeStartNoise) == 0x30, "AdvSetLoopHitFeatureParam.HitNormalizedTimeStartNoise offset mismatch");
static_assert(offsetof(AdvSetLoopHitFeatureParam, HitNormalizedTransitionDuration) == 0x38, "AdvSetLoopHitFeatureParam.HitNormalizedTransitionDuration offset mismatch");
static_assert(offsetof(AdvSetLoopHitFeatureParam, HitConfig) == 0x40, "AdvSetLoopHitFeatureParam.HitConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
