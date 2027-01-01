#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_VOXELIRRADIANCECACHE_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x215E79F0)
#define UNITYENGINE_VOXELIRRADIANCECACHE_SET_DATA_OFFSET UNITYSDK_OFFSET(0x215E7A10)
#define UNITYENGINE_VOXELIRRADIANCECACHE_SET_BORDERFADE_OFFSET UNITYSDK_OFFSET(0x215E7A20)
#define UNITYENGINE_VOXELIRRADIANCECACHE_SET_ROUGHNESSBIAS_OFFSET UNITYSDK_OFFSET(0x215E7A30)
#define UNITYENGINE_VOXELIRRADIANCECACHE_SET_APPLYAO_OFFSET UNITYSDK_OFFSET(0x215E7A40)
#define UNITYENGINE_VOXELIRRADIANCECACHE_SET_PROXYMESH_OFFSET UNITYSDK_OFFSET(0x215E7A50)
#define UNITYENGINE_VOXELIRRADIANCECACHE_SET_PROXYMODE_OFFSET UNITYSDK_OFFSET(0x215E7A60)
#define UNITYENGINE_VOXELIRRADIANCECACHE_SET_STRENGTHFADEFACTOR_OFFSET UNITYSDK_OFFSET(0x215E7A70)
#define UNITYENGINE_VOXELIRRADIANCECACHE_SET_SIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E7A00)

namespace UnityEngine {
namespace offsets {
struct VoxelIrradianceCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4268u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_set_size = 0x215E79F0u;
    static constexpr ::std::uintptr_t kRva_set_data = 0x215E7A10u;
    static constexpr ::std::uintptr_t kRva_set_borderFade = 0x215E7A20u;
    static constexpr ::std::uintptr_t kRva_set_roughnessBias = 0x215E7A30u;
    static constexpr ::std::uintptr_t kRva_set_applyAO = 0x215E7A40u;
    static constexpr ::std::uintptr_t kRva_set_proxyMesh = 0x215E7A50u;
    static constexpr ::std::uintptr_t kRva_set_proxyMode = 0x215E7A60u;
    static constexpr ::std::uintptr_t kRva_set_strengthFadeFactor = 0x215E7A70u;
    static constexpr ::std::uintptr_t kRva_set_size_Injected = 0x215E7A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VoxelIrradianceCache_TypeDefinitionIndex = 4268u;
#pragma pack(push, 1)
class VoxelIrradianceCache : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_size = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x215E79F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOXELIRRADIANCECACHE_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOXELIRRADIANCECACHE_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_data = ::System::Void (*)(void*, ::UnityEngine::VoxelIrradianceCacheData*, const ::MethodInfo*);
    struct Hook_set_data { static constexpr ::std::uintptr_t rva = 0x215E7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_data"; using Fn = Fn_set_data; };
    ::System::Void set_data(::UnityEngine::VoxelIrradianceCacheData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOXELIRRADIANCECACHE_SET_DATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::VoxelIrradianceCacheData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOXELIRRADIANCECACHE_SET_DATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_borderFade = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_borderFade { static constexpr ::std::uintptr_t rva = 0x215E7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_borderFade"; using Fn = Fn_set_borderFade; };
    ::System::Void set_borderFade(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOXELIRRADIANCECACHE_SET_BORDERFADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOXELIRRADIANCECACHE_SET_BORDERFADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_roughnessBias = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_roughnessBias { static constexpr ::std::uintptr_t rva = 0x215E7A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_roughnessBias"; using Fn = Fn_set_roughnessBias; };
    ::System::Void set_roughnessBias(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOXELIRRADIANCECACHE_SET_ROUGHNESSBIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOXELIRRADIANCECACHE_SET_ROUGHNESSBIAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_applyAO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_applyAO { static constexpr ::std::uintptr_t rva = 0x215E7A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_applyAO"; using Fn = Fn_set_applyAO; };
    ::System::Void set_applyAO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOXELIRRADIANCECACHE_SET_APPLYAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOXELIRRADIANCECACHE_SET_APPLYAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_proxyMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_proxyMesh { static constexpr ::std::uintptr_t rva = 0x215E7A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_proxyMesh"; using Fn = Fn_set_proxyMesh; };
    ::System::Void set_proxyMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOXELIRRADIANCECACHE_SET_PROXYMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOXELIRRADIANCECACHE_SET_PROXYMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_proxyMode = ::System::Void (*)(void*, ::UnityEngine::VoxelIrradianceCacheProxyMode, const ::MethodInfo*);
    struct Hook_set_proxyMode { static constexpr ::std::uintptr_t rva = 0x215E7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_proxyMode"; using Fn = Fn_set_proxyMode; };
    ::System::Void set_proxyMode(::UnityEngine::VoxelIrradianceCacheProxyMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOXELIRRADIANCECACHE_SET_PROXYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::VoxelIrradianceCacheProxyMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOXELIRRADIANCECACHE_SET_PROXYMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_strengthFadeFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_strengthFadeFactor { static constexpr ::std::uintptr_t rva = 0x215E7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_strengthFadeFactor"; using Fn = Fn_set_strengthFadeFactor; };
    ::System::Void set_strengthFadeFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOXELIRRADIANCECACHE_SET_STRENGTHFADEFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOXELIRRADIANCECACHE_SET_STRENGTHFADEFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_size_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_size_Injected { static constexpr ::std::uintptr_t rva = 0x215E7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size_Injected"; using Fn = Fn_set_size_Injected; };
    ::System::Void set_size_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VOXELIRRADIANCECACHE_SET_SIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VOXELIRRADIANCECACHE_SET_SIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VoxelIrradianceCache) == 0x18, "VoxelIrradianceCache size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
