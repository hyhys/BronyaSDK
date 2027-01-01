#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/Collider.h"

#define UNITYENGINE_CHARACTERCONTROLLER_MOVE_OFFSET UNITYSDK_OFFSET(0x2162A420)
#define UNITYENGINE_CHARACTERCONTROLLER_MOVE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2162A430)

namespace UnityEngine {
namespace offsets {
struct CharacterController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5332u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Move = 0x2162A420u;
    static constexpr ::std::uintptr_t kRva_Move_Injected = 0x2162A430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterController_TypeDefinitionIndex = 5332u;
#pragma pack(push, 1)
class CharacterController : public ::UnityEngine::Collider {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Move = ::UnityEngine::CollisionFlags (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Move { static constexpr ::std::uintptr_t rva = 0x2162A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move"; using Fn = Fn_Move; };
    ::UnityEngine::CollisionFlags Move(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CHARACTERCONTROLLER_MOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CollisionFlags (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CHARACTERCONTROLLER_MOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Move_Injected = ::UnityEngine::CollisionFlags (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Move_Injected { static constexpr ::std::uintptr_t rva = 0x2162A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move_Injected"; using Fn = Fn_Move_Injected; };
    ::UnityEngine::CollisionFlags Move_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CHARACTERCONTROLLER_MOVE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CollisionFlags (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CHARACTERCONTROLLER_MOVE_INJECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterController) == 0x18, "CharacterController size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
