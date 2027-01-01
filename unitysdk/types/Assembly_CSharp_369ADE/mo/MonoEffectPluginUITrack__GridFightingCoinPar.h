#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOEFFECTPLUGINUITRACK_GRIDFIGHTINGCOINPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC168D0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginUITrack__GridFightingCoinParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73312u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParabolaInitSpeed = 0x10u;
    static constexpr ::std::size_t kField_ParabolaDownwardAcceleration = 0x18u;
    static constexpr ::std::size_t kField_ParabolaMaxTime = 0x1Cu;
    static constexpr ::std::size_t kField_ParabolaTargetSafeDistance = 0x20u;
    static constexpr ::std::size_t kField_ParabolaScreenSafeDistance = 0x24u;
    static constexpr ::std::size_t kField_LinearSpeed = 0x28u;
    static constexpr ::std::size_t kField_LinearOscillationCurve = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC168D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginUITrack__GridFightingCoinParam_TypeDefinitionIndex = 73312u;
#pragma pack(push, 1)
class MonoEffectPluginUITrack__GridFightingCoinParam : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 ParabolaInitSpeed; // 0x10
    ::System::Single ParabolaDownwardAcceleration; // 0x18
    ::System::Single ParabolaMaxTime; // 0x1C
    ::System::Single ParabolaTargetSafeDistance; // 0x20
    ::System::Single ParabolaScreenSafeDistance; // 0x24
    ::System::Single LinearSpeed; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* LinearOscillationCurve; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC168D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINUITRACK_GRIDFIGHTINGCOINPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINUITRACK_GRIDFIGHTINGCOINPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginUITrack__GridFightingCoinParam) == 0x38, "MonoEffectPluginUITrack__GridFightingCoinParam size mismatch");
static_assert(offsetof(MonoEffectPluginUITrack__GridFightingCoinParam, ParabolaInitSpeed) == 0x10, "MonoEffectPluginUITrack__GridFightingCoinParam.ParabolaInitSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginUITrack__GridFightingCoinParam, ParabolaDownwardAcceleration) == 0x18, "MonoEffectPluginUITrack__GridFightingCoinParam.ParabolaDownwardAcceleration offset mismatch");
static_assert(offsetof(MonoEffectPluginUITrack__GridFightingCoinParam, ParabolaMaxTime) == 0x1C, "MonoEffectPluginUITrack__GridFightingCoinParam.ParabolaMaxTime offset mismatch");
static_assert(offsetof(MonoEffectPluginUITrack__GridFightingCoinParam, ParabolaTargetSafeDistance) == 0x20, "MonoEffectPluginUITrack__GridFightingCoinParam.ParabolaTargetSafeDistance offset mismatch");
static_assert(offsetof(MonoEffectPluginUITrack__GridFightingCoinParam, ParabolaScreenSafeDistance) == 0x24, "MonoEffectPluginUITrack__GridFightingCoinParam.ParabolaScreenSafeDistance offset mismatch");
static_assert(offsetof(MonoEffectPluginUITrack__GridFightingCoinParam, LinearSpeed) == 0x28, "MonoEffectPluginUITrack__GridFightingCoinParam.LinearSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginUITrack__GridFightingCoinParam, LinearOscillationCurve) == 0x30, "MonoEffectPluginUITrack__GridFightingCoinParam.LinearOscillationCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
