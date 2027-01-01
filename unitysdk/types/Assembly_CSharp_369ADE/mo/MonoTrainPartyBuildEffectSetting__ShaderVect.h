#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define CODE_MONOBEHAVIOR_LEVEL_MONOTRAINPARTYBUILDEFFECTSETTING_SHADERVECTOR_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x1026C0)

namespace Code::MonoBehavior::Level {
namespace offsets {
struct MonoTrainPartyBuildEffectSetting__ShaderVector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52180u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_value = 0x8u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x1026C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTrainPartyBuildEffectSetting__ShaderVector_TypeDefinitionIndex = 52180u;
#pragma pack(push, 1)
struct MonoTrainPartyBuildEffectSetting__ShaderVector {
    ::System::String* name; // 0x0
    ::UnityEngine::Vector4 value; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x1026C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODE_MONOBEHAVIOR_LEVEL_MONOTRAINPARTYBUILDEFFECTSETTING_SHADERVECTOR_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODE_MONOBEHAVIOR_LEVEL_MONOTRAINPARTYBUILDEFFECTSETTING_SHADERVECTOR_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTrainPartyBuildEffectSetting__ShaderVector) == 0x18, "MonoTrainPartyBuildEffectSetting__ShaderVector size mismatch");
static_assert(offsetof(MonoTrainPartyBuildEffectSetting__ShaderVector, name) == 0x0, "MonoTrainPartyBuildEffectSetting__ShaderVector.name offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildEffectSetting__ShaderVector, value) == 0x8, "MonoTrainPartyBuildEffectSetting__ShaderVector.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Code::MonoBehavior::Level
