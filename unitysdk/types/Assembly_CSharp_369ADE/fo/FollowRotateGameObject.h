#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FOLLOWROTATEGAMEOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE35E6F0)

namespace RPG::Client {
namespace offsets {
struct FollowRotateGameObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71576u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FollowTransform = 0x10u;
    static constexpr ::std::size_t kField_RotateDirection = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE35E6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FollowRotateGameObject_TypeDefinitionIndex = 71576u;
#pragma pack(push, 1)
class FollowRotateGameObject : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* FollowTransform; // 0x10
    ::UnityEngine::Vector3 RotateDirection; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE35E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWROTATEGAMEOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWROTATEGAMEOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FollowRotateGameObject) == 0x28, "FollowRotateGameObject size mismatch");
static_assert(offsetof(FollowRotateGameObject, FollowTransform) == 0x10, "FollowRotateGameObject.FollowTransform offset mismatch");
static_assert(offsetof(FollowRotateGameObject, RotateDirection) == 0x18, "FollowRotateGameObject.RotateDirection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
