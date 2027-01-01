#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraBlendType.h"

#define TRACKCAMERABLENDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFECF520)
#define TRACKCAMERABLENDCONFIG_GIIEFOFHKDE_OFFSET UNITYSDK_OFFSET(0xFECF380)
#define TRACKCAMERABLENDCONFIG_IMCECPDAODJ_OFFSET UNITYSDK_OFFSET(0xFECF3D0)

namespace offsets {
struct TrackCameraBlendConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49157u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlendType = 0x10u;
    static constexpr ::std::size_t kField_BlendTime = 0x14u;
    static constexpr ::std::size_t kField_CustomCurve = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFECF520u;
    static constexpr ::std::uintptr_t kRva_GIIEFOFHKDE = 0xFECF380u;
    static constexpr ::std::uintptr_t kRva_IMCECPDAODJ = 0xFECF3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackCameraBlendConfig_TypeDefinitionIndex = 49157u;
#pragma pack(push, 1)
class TrackCameraBlendConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::VCameraBlendType BlendType; // 0x10
    ::System::Single BlendTime; // 0x14
    ::UnityEngine::AnimationCurve* CustomCurve; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFECF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERABLENDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERABLENDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIIEFOFHKDE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GIIEFOFHKDE { static constexpr ::std::uintptr_t rva = 0xFECF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIIEFOFHKDE"; using Fn = Fn_GIIEFOFHKDE; };
    ::System::Boolean GIIEFOFHKDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERABLENDCONFIG_GIIEFOFHKDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERABLENDCONFIG_GIIEFOFHKDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IMCECPDAODJ = ::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*);
    struct Hook_IMCECPDAODJ { static constexpr ::std::uintptr_t rva = 0xFECF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMCECPDAODJ"; using Fn = Fn_IMCECPDAODJ; };
    ::System::Void IMCECPDAODJ(::Cinemachine::CinemachineBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERABLENDCONFIG_IMCECPDAODJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERABLENDCONFIG_IMCECPDAODJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackCameraBlendConfig) == 0x20, "TrackCameraBlendConfig size mismatch");
static_assert(offsetof(TrackCameraBlendConfig, BlendType) == 0x10, "TrackCameraBlendConfig.BlendType offset mismatch");
static_assert(offsetof(TrackCameraBlendConfig, BlendTime) == 0x14, "TrackCameraBlendConfig.BlendTime offset mismatch");
static_assert(offsetof(TrackCameraBlendConfig, CustomCurve) == 0x18, "TrackCameraBlendConfig.CustomCurve offset mismatch");
UNITYSDK_DIAG_POP
