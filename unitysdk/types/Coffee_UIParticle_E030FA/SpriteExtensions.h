#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFFEE_UIPARTICLEINTERNAL_SPRITEEXTENSIONS_GETACTUALTEXTURE_OFFSET UNITYSDK_OFFSET(0x17E03EA0)

namespace Coffee::UIParticleInternal {
namespace offsets {
struct SpriteExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41496u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetActualTexture = 0x17E03EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpriteExtensions_TypeDefinitionIndex = 41496u;
#pragma pack(push, 1)
class SpriteExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetActualTexture = ::UnityEngine::Texture2D* (*)(::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_GetActualTexture { static constexpr ::std::uintptr_t rva = 0x17E03EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActualTexture"; using Fn = Fn_GetActualTexture; };
    static ::UnityEngine::Texture2D* GetActualTexture(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_SPRITEEXTENSIONS_GETACTUALTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_SPRITEEXTENSIONS_GETACTUALTEXTURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpriteExtensions) == 0x10, "SpriteExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIParticleInternal
