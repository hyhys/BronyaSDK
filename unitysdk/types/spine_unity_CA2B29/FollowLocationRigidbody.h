#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY_CTOR_OFFSET UNITYSDK_OFFSET(0x20EB1780)
#define SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY_AWAKE_OFFSET UNITYSDK_OFFSET(0x20EB1630)
#define SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x20EB16A0)

namespace Spine::Unity {
namespace offsets {
struct FollowLocationRigidbody_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46960u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reference = 0x18u;
    static constexpr ::std::size_t kField_ownRigidbody = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EB1780u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20EB1630u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x20EB16A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FollowLocationRigidbody_TypeDefinitionIndex = 46960u;
#pragma pack(push, 1)
class FollowLocationRigidbody : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* reference; // 0x18
    ::UnityEngine::Rigidbody* ownRigidbody; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EB1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20EB1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x20EB16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FollowLocationRigidbody) == 0x28, "FollowLocationRigidbody size mismatch");
static_assert(offsetof(FollowLocationRigidbody, reference) == 0x18, "FollowLocationRigidbody.reference offset mismatch");
static_assert(offsetof(FollowLocationRigidbody, ownRigidbody) == 0x20, "FollowLocationRigidbody.ownRigidbody offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
