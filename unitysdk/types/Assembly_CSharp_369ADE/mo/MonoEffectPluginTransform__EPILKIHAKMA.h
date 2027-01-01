#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginTransform__EPILKIHAKMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73307u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKLBJFJHOLF = 0x0u;
    static constexpr ::std::size_t kField_ONEFCLJPGLE = 0x8u;
    static constexpr ::std::size_t kField_IAFFJECALCI = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginTransform__EPILKIHAKMA_TypeDefinitionIndex = 73307u;
#pragma pack(push, 1)
struct MonoEffectPluginTransform__EPILKIHAKMA {
    ::UnityEngine::Transform* BKLBJFJHOLF; // 0x0
    ::UnityEngine::ParticleSystemRenderer* ONEFCLJPGLE; // 0x8
    ::UnityEngine::Matrix4x4 IAFFJECALCI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginTransform__EPILKIHAKMA) == 0x50, "MonoEffectPluginTransform__EPILKIHAKMA size mismatch");
static_assert(offsetof(MonoEffectPluginTransform__EPILKIHAKMA, BKLBJFJHOLF) == 0x0, "MonoEffectPluginTransform__EPILKIHAKMA.BKLBJFJHOLF offset mismatch");
static_assert(offsetof(MonoEffectPluginTransform__EPILKIHAKMA, ONEFCLJPGLE) == 0x8, "MonoEffectPluginTransform__EPILKIHAKMA.ONEFCLJPGLE offset mismatch");
static_assert(offsetof(MonoEffectPluginTransform__EPILKIHAKMA, IAFFJECALCI) == 0x10, "MonoEffectPluginTransform__EPILKIHAKMA.IAFFJECALCI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
