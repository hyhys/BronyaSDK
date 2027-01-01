#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CODE_MONOBEHAVIOR_LEVEL_MONOTRAINPARTYBUILDEFFECTSETTING_SHADERFLOAT_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x102630)

namespace Code::MonoBehavior::Level {
namespace offsets {
struct MonoTrainPartyBuildEffectSetting__ShaderFloat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52179u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_value = 0x8u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x102630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTrainPartyBuildEffectSetting__ShaderFloat_TypeDefinitionIndex = 52179u;
#pragma pack(push, 1)
struct MonoTrainPartyBuildEffectSetting__ShaderFloat {
    ::System::String* name; // 0x0
    ::System::Single value; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x102630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODE_MONOBEHAVIOR_LEVEL_MONOTRAINPARTYBUILDEFFECTSETTING_SHADERFLOAT_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODE_MONOBEHAVIOR_LEVEL_MONOTRAINPARTYBUILDEFFECTSETTING_SHADERFLOAT_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTrainPartyBuildEffectSetting__ShaderFloat) == 0x10, "MonoTrainPartyBuildEffectSetting__ShaderFloat size mismatch");
static_assert(offsetof(MonoTrainPartyBuildEffectSetting__ShaderFloat, name) == 0x0, "MonoTrainPartyBuildEffectSetting__ShaderFloat.name offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildEffectSetting__ShaderFloat, value) == 0x8, "MonoTrainPartyBuildEffectSetting__ShaderFloat.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Code::MonoBehavior::Level
