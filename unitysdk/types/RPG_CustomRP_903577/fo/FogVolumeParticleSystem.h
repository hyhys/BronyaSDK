#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_FOGVOLUMEPARTICLESYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC3F300)
#define RPG_CUSTOMRP_FOGVOLUMEPARTICLESYSTEM_UPDATEPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1EC3F060)
#define RPG_CUSTOMRP_FOGVOLUMEPARTICLESYSTEM_START_OFFSET UNITYSDK_OFFSET(0x1EC3F2C0)

namespace RPG::CustomRP {
namespace offsets {
struct FogVolumeParticleSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39322u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__mpb = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC3F300u;
    static constexpr ::std::uintptr_t kRva_UpdateParameters = 0x1EC3F060u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1EC3F2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FogVolumeParticleSystem_TypeDefinitionIndex = 39322u;
#pragma pack(push, 1)
class FogVolumeParticleSystem : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::MaterialPropertyBlock* _mpb; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC3F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FOGVOLUMEPARTICLESYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FOGVOLUMEPARTICLESYSTEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateParameters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateParameters { static constexpr ::std::uintptr_t rva = 0x1EC3F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateParameters"; using Fn = Fn_UpdateParameters; };
    ::System::Void UpdateParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FOGVOLUMEPARTICLESYSTEM_UPDATEPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FOGVOLUMEPARTICLESYSTEM_UPDATEPARAMETERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1EC3F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FOGVOLUMEPARTICLESYSTEM_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FOGVOLUMEPARTICLESYSTEM_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FogVolumeParticleSystem) == 0x20, "FogVolumeParticleSystem size mismatch");
static_assert(offsetof(FogVolumeParticleSystem, _mpb) == 0x18, "FogVolumeParticleSystem._mpb offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
