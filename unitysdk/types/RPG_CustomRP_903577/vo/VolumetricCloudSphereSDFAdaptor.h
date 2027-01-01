#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_VOLUMETRICCLOUDSPHERESDFADAPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC8B3D0)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDSPHERESDFADAPTOR_START_OFFSET UNITYSDK_OFFSET(0x1EC8AAB0)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDSPHERESDFADAPTOR_UPDATESHADERPARAMS_OFFSET UNITYSDK_OFFSET(0x1EC8AC10)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDSPHERESDFADAPTOR_SYNCCLOUDTRANSITIONPARAMS_OFFSET UNITYSDK_OFFSET(0x1EC8B380)

namespace RPG::CustomRP {
namespace offsets {
struct VolumetricCloudSphereSDFAdaptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39326u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SDFCloud = 0x18u;
    static constexpr ::std::size_t kField_m_CloudSphere = 0x20u;
    static constexpr ::std::size_t kField_m_CloudTransition = 0x28u;
    static constexpr ::std::size_t kField_m_Mpb = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC8B3D0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1EC8AAB0u;
    static constexpr ::std::uintptr_t kRva_UpdateShaderParams = 0x1EC8AC10u;
    static constexpr ::std::uintptr_t kRva_SyncCloudTransitionParams = 0x1EC8B380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumetricCloudSphereSDFAdaptor_TypeDefinitionIndex = 39326u;
#pragma pack(push, 1)
class VolumetricCloudSphereSDFAdaptor : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::CustomRP::VolumetricCloudLayer* SDFCloud; // 0x18
    ::UnityEngine::VolumetricCloudSphere* m_CloudSphere; // 0x20
    ::RPG::CustomRP::CloudTransition* m_CloudTransition; // 0x28
    ::UnityEngine::MaterialPropertyBlock* m_Mpb; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC8B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDSPHERESDFADAPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDSPHERESDFADAPTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1EC8AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDSPHERESDFADAPTOR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDSPHERESDFADAPTOR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateShaderParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateShaderParams { static constexpr ::std::uintptr_t rva = 0x1EC8AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateShaderParams"; using Fn = Fn_UpdateShaderParams; };
    ::System::Void UpdateShaderParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDSPHERESDFADAPTOR_UPDATESHADERPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDSPHERESDFADAPTOR_UPDATESHADERPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncCloudTransitionParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncCloudTransitionParams { static constexpr ::std::uintptr_t rva = 0x1EC8B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCloudTransitionParams"; using Fn = Fn_SyncCloudTransitionParams; };
    ::System::Void SyncCloudTransitionParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDSPHERESDFADAPTOR_SYNCCLOUDTRANSITIONPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDSPHERESDFADAPTOR_SYNCCLOUDTRANSITIONPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumetricCloudSphereSDFAdaptor) == 0x38, "VolumetricCloudSphereSDFAdaptor size mismatch");
static_assert(offsetof(VolumetricCloudSphereSDFAdaptor, SDFCloud) == 0x18, "VolumetricCloudSphereSDFAdaptor.SDFCloud offset mismatch");
static_assert(offsetof(VolumetricCloudSphereSDFAdaptor, m_CloudSphere) == 0x20, "VolumetricCloudSphereSDFAdaptor.m_CloudSphere offset mismatch");
static_assert(offsetof(VolumetricCloudSphereSDFAdaptor, m_CloudTransition) == 0x28, "VolumetricCloudSphereSDFAdaptor.m_CloudTransition offset mismatch");
static_assert(offsetof(VolumetricCloudSphereSDFAdaptor, m_Mpb) == 0x30, "VolumetricCloudSphereSDFAdaptor.m_Mpb offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
