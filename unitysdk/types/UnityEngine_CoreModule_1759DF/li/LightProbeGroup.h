#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_LIGHTPROBEGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x2159D370)
#define UNITYENGINE_LIGHTPROBEGROUP_GET_PROBEPOSITIONS_OFFSET UNITYSDK_OFFSET(0x2159D360)

namespace UnityEngine {
namespace offsets {
struct LightProbeGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4188u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2159D370u;
    static constexpr ::std::uintptr_t kRva_get_probePositions = 0x2159D360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightProbeGroup_TypeDefinitionIndex = 4188u;
#pragma pack(push, 1)
class LightProbeGroup : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2159D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBEGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBEGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_probePositions = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_probePositions { static constexpr ::std::uintptr_t rva = 0x2159D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_probePositions"; using Fn = Fn_get_probePositions; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_probePositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBEGROUP_GET_PROBEPOSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBEGROUP_GET_PROBEPOSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightProbeGroup) == 0x18, "LightProbeGroup size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
