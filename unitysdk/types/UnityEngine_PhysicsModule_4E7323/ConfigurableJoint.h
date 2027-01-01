#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/Joint.h"

#define UNITYENGINE_CONFIGURABLEJOINT_SET_YMOTION_OFFSET UNITYSDK_OFFSET(0x2162A930)

namespace UnityEngine {
namespace offsets {
struct ConfigurableJoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5339u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_set_yMotion = 0x2162A930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigurableJoint_TypeDefinitionIndex = 5339u;
#pragma pack(push, 1)
class ConfigurableJoint : public ::UnityEngine::Joint {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_yMotion = ::System::Void (*)(void*, ::UnityEngine::ConfigurableJointMotion, const ::MethodInfo*);
    struct Hook_set_yMotion { static constexpr ::std::uintptr_t rva = 0x2162A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_yMotion"; using Fn = Fn_set_yMotion; };
    ::System::Void set_yMotion(::UnityEngine::ConfigurableJointMotion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONFIGURABLEJOINT_SET_YMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ConfigurableJointMotion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONFIGURABLEJOINT_SET_YMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigurableJoint) == 0x18, "ConfigurableJoint size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
