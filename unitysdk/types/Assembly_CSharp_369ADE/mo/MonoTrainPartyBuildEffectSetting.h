#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define CODE_MONOBEHAVIOR_LEVEL_MONOTRAINPARTYBUILDEFFECTSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0xF320140)

namespace Code::MonoBehavior::Level {
namespace offsets {
struct MonoTrainPartyBuildEffectSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52178u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_allowTriggerEffect = 0x18u;
    static constexpr ::std::size_t kField_overrideShaderFloats = 0x20u;
    static constexpr ::std::size_t kField_overrideShaderVectors = 0x28u;
    static constexpr ::std::size_t kField_overrideShaderColors = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF320140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTrainPartyBuildEffectSetting_TypeDefinitionIndex = 52178u;
#pragma pack(push, 1)
class MonoTrainPartyBuildEffectSetting : public ::UnityEngine::MonoBehaviour {
public:
    using ShaderFloat = ::Code::MonoBehavior::Level::MonoTrainPartyBuildEffectSetting__ShaderFloat;
    using ShaderVector = ::Code::MonoBehavior::Level::MonoTrainPartyBuildEffectSetting__ShaderVector;
    using ShaderColor = ::Code::MonoBehavior::Level::MonoTrainPartyBuildEffectSetting__ShaderColor;
    ::System::Boolean allowTriggerEffect; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::Code::MonoBehavior::Level::MonoTrainPartyBuildEffectSetting__ShaderFloat>* overrideShaderFloats; // 0x20
    ::Il2CppArray<::Code::MonoBehavior::Level::MonoTrainPartyBuildEffectSetting__ShaderVector>* overrideShaderVectors; // 0x28
    ::Il2CppArray<::Code::MonoBehavior::Level::MonoTrainPartyBuildEffectSetting__ShaderColor>* overrideShaderColors; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF320140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODE_MONOBEHAVIOR_LEVEL_MONOTRAINPARTYBUILDEFFECTSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODE_MONOBEHAVIOR_LEVEL_MONOTRAINPARTYBUILDEFFECTSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTrainPartyBuildEffectSetting) == 0x38, "MonoTrainPartyBuildEffectSetting size mismatch");
static_assert(offsetof(MonoTrainPartyBuildEffectSetting, allowTriggerEffect) == 0x18, "MonoTrainPartyBuildEffectSetting.allowTriggerEffect offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildEffectSetting, overrideShaderFloats) == 0x20, "MonoTrainPartyBuildEffectSetting.overrideShaderFloats offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildEffectSetting, overrideShaderVectors) == 0x28, "MonoTrainPartyBuildEffectSetting.overrideShaderVectors offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildEffectSetting, overrideShaderColors) == 0x30, "MonoTrainPartyBuildEffectSetting.overrideShaderColors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Code::MonoBehavior::Level
