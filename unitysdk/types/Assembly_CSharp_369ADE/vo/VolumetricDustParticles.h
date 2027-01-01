#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vo/VolumetricDustParticles__Direction.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vo/VolumetricDustParticles__ParticleType.h"

#define VLB_VOLUMETRICDUSTPARTICLES_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE1920)
#define VLB_VOLUMETRICDUSTPARTICLES_CCTOR_OFFSET UNITYSDK_OFFSET(0xFEE1960)
#define VLB_VOLUMETRICDUSTPARTICLES_GET_ISCULLED_OFFSET UNITYSDK_OFFSET(0xFEE18B0)
#define VLB_VOLUMETRICDUSTPARTICLES_SET_ISCULLED_OFFSET UNITYSDK_OFFSET(0xFEE18C0)
#define VLB_VOLUMETRICDUSTPARTICLES_INSTANTIATEPARTICLESYSTEM_OFFSET UNITYSDK_OFFSET(0xFEE18D0)

namespace VLB {
namespace offsets {
struct VolumetricDustParticles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50945u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_particleType = 0x30u;
    static constexpr ::std::size_t kField_particlePrefab = 0x38u;
    static constexpr ::std::size_t kField_alpha = 0x40u;
    static constexpr ::std::size_t kField_size = 0x44u;
    static constexpr ::std::size_t kField_direction = 0x48u;
    static constexpr ::std::size_t kField_speed = 0x4Cu;
    static constexpr ::std::size_t kField_density = 0x50u;
    static constexpr ::std::size_t kField_spawnMaxDistance = 0x54u;
    static constexpr ::std::size_t kField_cullingEnabled = 0x58u;
    static constexpr ::std::size_t kField_cullingMaxDistance = 0x5Cu;
    static constexpr ::std::size_t kField__isCulled_k_u_BackingField = 0x60u;
    static constexpr ::std::uint32_t kStatic_isFeatureSupported = 0x7A90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE1920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFEE1960u;
    static constexpr ::std::uintptr_t kRva_get_isCulled = 0xFEE18B0u;
    static constexpr ::std::uintptr_t kRva_set_isCulled = 0xFEE18C0u;
    static constexpr ::std::uintptr_t kRva_InstantiateParticleSystem = 0xFEE18D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumetricDustParticles_TypeDefinitionIndex = 50945u;
#pragma pack(push, 1)
class VolumetricDustParticles : public ::Il2CppObject {
public:
    using ParticleType = ::VLB::VolumetricDustParticles__ParticleType;
    using Direction = ::VLB::VolumetricDustParticles__Direction;
    ::std::uint8_t _pad_0x10[0x20];
    ::VLB::VolumetricDustParticles__ParticleType particleType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::ParticleSystem* particlePrefab; // 0x38
    ::System::Single alpha; // 0x40
    ::System::Single size; // 0x44
    ::VLB::VolumetricDustParticles__Direction direction; // 0x48
    ::System::Single speed; // 0x4C
    ::System::Single density; // 0x50
    ::System::Single spawnMaxDistance; // 0x54
    ::System::Boolean cullingEnabled; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single cullingMaxDistance; // 0x5C
    ::System::Boolean _isCulled_k_u_BackingField; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_isFeatureSupported() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(VolumetricDustParticles_TypeDefinitionIndex, 0x7A90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICDUSTPARTICLES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICDUSTPARTICLES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFEE1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICDUSTPARTICLES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICDUSTPARTICLES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_isCulled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isCulled { static constexpr ::std::uintptr_t rva = 0xFEE18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isCulled"; using Fn = Fn_get_isCulled; };
    ::System::Boolean get_isCulled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICDUSTPARTICLES_GET_ISCULLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICDUSTPARTICLES_GET_ISCULLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isCulled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isCulled { static constexpr ::std::uintptr_t rva = 0xFEE18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isCulled"; using Fn = Fn_set_isCulled; };
    ::System::Void set_isCulled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICDUSTPARTICLES_SET_ISCULLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICDUSTPARTICLES_SET_ISCULLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InstantiateParticleSystem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InstantiateParticleSystem { static constexpr ::std::uintptr_t rva = 0xFEE18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiateParticleSystem"; using Fn = Fn_InstantiateParticleSystem; };
    ::System::Void InstantiateParticleSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_VOLUMETRICDUSTPARTICLES_INSTANTIATEPARTICLESYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_VOLUMETRICDUSTPARTICLES_INSTANTIATEPARTICLESYSTEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumetricDustParticles) == 0x68, "VolumetricDustParticles size mismatch");
static_assert(offsetof(VolumetricDustParticles, particleType) == 0x30, "VolumetricDustParticles.particleType offset mismatch");
static_assert(offsetof(VolumetricDustParticles, particlePrefab) == 0x38, "VolumetricDustParticles.particlePrefab offset mismatch");
static_assert(offsetof(VolumetricDustParticles, alpha) == 0x40, "VolumetricDustParticles.alpha offset mismatch");
static_assert(offsetof(VolumetricDustParticles, size) == 0x44, "VolumetricDustParticles.size offset mismatch");
static_assert(offsetof(VolumetricDustParticles, direction) == 0x48, "VolumetricDustParticles.direction offset mismatch");
static_assert(offsetof(VolumetricDustParticles, speed) == 0x4C, "VolumetricDustParticles.speed offset mismatch");
static_assert(offsetof(VolumetricDustParticles, density) == 0x50, "VolumetricDustParticles.density offset mismatch");
static_assert(offsetof(VolumetricDustParticles, spawnMaxDistance) == 0x54, "VolumetricDustParticles.spawnMaxDistance offset mismatch");
static_assert(offsetof(VolumetricDustParticles, cullingEnabled) == 0x58, "VolumetricDustParticles.cullingEnabled offset mismatch");
static_assert(offsetof(VolumetricDustParticles, cullingMaxDistance) == 0x5C, "VolumetricDustParticles.cullingMaxDistance offset mismatch");
static_assert(offsetof(VolumetricDustParticles, _isCulled_k_u_BackingField) == 0x60, "VolumetricDustParticles._isCulled_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace VLB
