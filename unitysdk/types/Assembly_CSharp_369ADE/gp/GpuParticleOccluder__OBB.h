#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GPUPARTICLEOCCLUDER_OBB_CTOR_OFFSET UNITYSDK_OFFSET(0xFA720)

namespace RPG::Client {
namespace offsets {
struct GpuParticleOccluder__OBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72975u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_center = 0x0u;
    static constexpr ::std::size_t kField_size = 0xCu;
    static constexpr ::std::size_t kField_rotation = 0x18u;
    static constexpr ::std::size_t kField_axes = 0x28u;
    static constexpr ::std::size_t kField_extents = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GpuParticleOccluder__OBB_TypeDefinitionIndex = 72975u;
#pragma pack(push, 1)
struct GpuParticleOccluder__OBB {
    ::UnityEngine::Vector3 center; // 0x0
    ::UnityEngine::Vector3 size; // 0xC
    ::UnityEngine::Quaternion rotation; // 0x18
    ::Il2CppArray<::UnityEngine::Vector3>* axes; // 0x28
    ::UnityEngine::Vector3 extents; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLEOCCLUDER_OBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLEOCCLUDER_OBB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GpuParticleOccluder__OBB) == 0x40, "GpuParticleOccluder__OBB size mismatch");
static_assert(offsetof(GpuParticleOccluder__OBB, center) == 0x0, "GpuParticleOccluder__OBB.center offset mismatch");
static_assert(offsetof(GpuParticleOccluder__OBB, size) == 0xC, "GpuParticleOccluder__OBB.size offset mismatch");
static_assert(offsetof(GpuParticleOccluder__OBB, rotation) == 0x18, "GpuParticleOccluder__OBB.rotation offset mismatch");
static_assert(offsetof(GpuParticleOccluder__OBB, axes) == 0x28, "GpuParticleOccluder__OBB.axes offset mismatch");
static_assert(offsetof(GpuParticleOccluder__OBB, extents) == 0x30, "GpuParticleOccluder__OBB.extents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
