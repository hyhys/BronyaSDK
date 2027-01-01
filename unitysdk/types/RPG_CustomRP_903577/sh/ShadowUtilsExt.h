#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_SHADOWUTILSEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC87900)
#define RPG_CUSTOMRP_SHADOWUTILSEXT_GET_SHADOWFORMAT_OFFSET UNITYSDK_OFFSET(0x1EC87740)
#define RPG_CUSTOMRP_SHADOWUTILSEXT_GET_FORCESHADOWPOINTSAMPLING_OFFSET UNITYSDK_OFFSET(0x1EC87770)
#define RPG_CUSTOMRP_SHADOWUTILSEXT_INIT_OFFSET UNITYSDK_OFFSET(0x1EC877B0)

namespace RPG::CustomRP {
namespace offsets {
struct ShadowUtilsExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39491u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__textureScaleAndBias = 0x3BF0u;
    static constexpr ::std::uint32_t kStatic_m_ShadowmapFormat = 0x3C30u;
    static constexpr ::std::uint32_t kStatic_usesReversedZBuffer = 0x3C34u;
    static constexpr ::std::uint32_t kStatic_m_ForceShadowPointSampling = 0x3C35u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC87900u;
    static constexpr ::std::uintptr_t kRva_get_shadowFormat = 0x1EC87740u;
    static constexpr ::std::uintptr_t kRva_get_forceShadowPointSampling = 0x1EC87770u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EC877B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShadowUtilsExt_TypeDefinitionIndex = 39491u;
#pragma pack(push, 1)
class ShadowUtilsExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Matrix4x4* StaticGet__textureScaleAndBias() noexcept {
        return reinterpret_cast<::UnityEngine::Matrix4x4*>(::Il2CppClass::GetStaticFieldFromIndex(ShadowUtilsExt_TypeDefinitionIndex, 0x3BF0u));
    }
    [[nodiscard]] static ::UnityEngine::RenderTextureFormat* StaticGet_m_ShadowmapFormat() noexcept {
        return reinterpret_cast<::UnityEngine::RenderTextureFormat*>(::Il2CppClass::GetStaticFieldFromIndex(ShadowUtilsExt_TypeDefinitionIndex, 0x3C30u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_usesReversedZBuffer() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ShadowUtilsExt_TypeDefinitionIndex, 0x3C34u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_ForceShadowPointSampling() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ShadowUtilsExt_TypeDefinitionIndex, 0x3C35u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC87900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADOWUTILSEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADOWUTILSEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_shadowFormat = ::UnityEngine::RenderTextureFormat (*)(const ::MethodInfo*);
    struct Hook_get_shadowFormat { static constexpr ::std::uintptr_t rva = 0x1EC87740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowFormat"; using Fn = Fn_get_shadowFormat; };
    static ::UnityEngine::RenderTextureFormat get_shadowFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADOWUTILSEXT_GET_SHADOWFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTextureFormat (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADOWUTILSEXT_GET_SHADOWFORMAT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_forceShadowPointSampling = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_forceShadowPointSampling { static constexpr ::std::uintptr_t rva = 0x1EC87770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_forceShadowPointSampling"; using Fn = Fn_get_forceShadowPointSampling; };
    static ::System::Boolean get_forceShadowPointSampling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADOWUTILSEXT_GET_FORCESHADOWPOINTSAMPLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADOWUTILSEXT_GET_FORCESHADOWPOINTSAMPLING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EC877B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADOWUTILSEXT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADOWUTILSEXT_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShadowUtilsExt) == 0x10, "ShadowUtilsExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
