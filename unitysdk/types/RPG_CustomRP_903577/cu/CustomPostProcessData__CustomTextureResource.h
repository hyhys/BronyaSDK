#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CUSTOMPOSTPROCESSDATA_CUSTOMTEXTURERESOURCES_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC31E40)

namespace RPG::CustomRP {
namespace offsets {
struct CustomPostProcessData__CustomTextureResources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39361u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SMAAAreaTex = 0x10u;
    static constexpr ::std::size_t kField_SMAASearchTex = 0x18u;
    static constexpr ::std::size_t kField_BlueNoiseTex3D = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC31E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomPostProcessData__CustomTextureResources_TypeDefinitionIndex = 39361u;
#pragma pack(push, 1)
class CustomPostProcessData__CustomTextureResources : public ::Il2CppObject {
public:
    ::UnityEngine::Texture2D* SMAAAreaTex; // 0x10
    ::UnityEngine::Texture2D* SMAASearchTex; // 0x18
    ::UnityEngine::Texture3D* BlueNoiseTex3D; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC31E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMPOSTPROCESSDATA_CUSTOMTEXTURERESOURCES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMPOSTPROCESSDATA_CUSTOMTEXTURERESOURCES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomPostProcessData__CustomTextureResources) == 0x28, "CustomPostProcessData__CustomTextureResources size mismatch");
static_assert(offsetof(CustomPostProcessData__CustomTextureResources, SMAAAreaTex) == 0x10, "CustomPostProcessData__CustomTextureResources.SMAAAreaTex offset mismatch");
static_assert(offsetof(CustomPostProcessData__CustomTextureResources, SMAASearchTex) == 0x18, "CustomPostProcessData__CustomTextureResources.SMAASearchTex offset mismatch");
static_assert(offsetof(CustomPostProcessData__CustomTextureResources, BlueNoiseTex3D) == 0x20, "CustomPostProcessData__CustomTextureResources.BlueNoiseTex3D offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
