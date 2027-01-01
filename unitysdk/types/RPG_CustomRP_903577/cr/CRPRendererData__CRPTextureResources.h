#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPRENDERERDATA_CRPTEXTURERESOURCES_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC15AA0)

namespace RPG::CustomRP {
namespace offsets {
struct CRPRendererData__CRPTextureResources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39453u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOJitterTexture = 0x10u;
    static constexpr ::std::size_t kField_ltc_1 = 0x18u;
    static constexpr ::std::size_t kField_ltc_2 = 0x20u;
    static constexpr ::std::size_t kField_ltc_3 = 0x28u;
    static constexpr ::std::size_t kField_capsuleBakeTex = 0x30u;
    static constexpr ::std::size_t kField_deformationNoiseTex = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC15AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPRendererData__CRPTextureResources_TypeDefinitionIndex = 39453u;
#pragma pack(push, 1)
class CRPRendererData__CRPTextureResources : public ::Il2CppObject {
public:
    ::UnityEngine::Texture2D* AOJitterTexture; // 0x10
    ::UnityEngine::Texture2D* ltc_1; // 0x18
    ::UnityEngine::Texture2D* ltc_2; // 0x20
    ::UnityEngine::Texture2D* ltc_3; // 0x28
    ::UnityEngine::Texture2D* capsuleBakeTex; // 0x30
    ::UnityEngine::Texture2D* deformationNoiseTex; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC15AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_CRPTEXTURERESOURCES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_CRPTEXTURERESOURCES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPRendererData__CRPTextureResources) == 0x40, "CRPRendererData__CRPTextureResources size mismatch");
static_assert(offsetof(CRPRendererData__CRPTextureResources, AOJitterTexture) == 0x10, "CRPRendererData__CRPTextureResources.AOJitterTexture offset mismatch");
static_assert(offsetof(CRPRendererData__CRPTextureResources, ltc_1) == 0x18, "CRPRendererData__CRPTextureResources.ltc_1 offset mismatch");
static_assert(offsetof(CRPRendererData__CRPTextureResources, ltc_2) == 0x20, "CRPRendererData__CRPTextureResources.ltc_2 offset mismatch");
static_assert(offsetof(CRPRendererData__CRPTextureResources, ltc_3) == 0x28, "CRPRendererData__CRPTextureResources.ltc_3 offset mismatch");
static_assert(offsetof(CRPRendererData__CRPTextureResources, capsuleBakeTex) == 0x30, "CRPRendererData__CRPTextureResources.capsuleBakeTex offset mismatch");
static_assert(offsetof(CRPRendererData__CRPTextureResources, deformationNoiseTex) == 0x38, "CRPRendererData__CRPTextureResources.deformationNoiseTex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
