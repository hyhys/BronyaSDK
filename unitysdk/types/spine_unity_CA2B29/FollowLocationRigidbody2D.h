#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY2D_CTOR_OFFSET UNITYSDK_OFFSET(0x20EB1A00)
#define SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY2D_AWAKE_OFFSET UNITYSDK_OFFSET(0x20EB1790)
#define SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY2D_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x20EB1820)

namespace Spine::Unity {
namespace offsets {
struct FollowLocationRigidbody2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46961u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reference = 0x18u;
    static constexpr ::std::size_t kField_followFlippedX = 0x20u;
    static constexpr ::std::size_t kField_ownRigidbody = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EB1A00u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20EB1790u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x20EB1820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FollowLocationRigidbody2D_TypeDefinitionIndex = 46961u;
#pragma pack(push, 1)
class FollowLocationRigidbody2D : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* reference; // 0x18
    ::System::Boolean followFlippedX; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::UnityEngine::Rigidbody2D* ownRigidbody; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EB1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY2D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20EB1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY2D_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY2D_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x20EB1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY2D_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_FOLLOWLOCATIONRIGIDBODY2D_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FollowLocationRigidbody2D) == 0x30, "FollowLocationRigidbody2D size mismatch");
static_assert(offsetof(FollowLocationRigidbody2D, reference) == 0x18, "FollowLocationRigidbody2D.reference offset mismatch");
static_assert(offsetof(FollowLocationRigidbody2D, followFlippedX) == 0x20, "FollowLocationRigidbody2D.followFlippedX offset mismatch");
static_assert(offsetof(FollowLocationRigidbody2D, ownRigidbody) == 0x28, "FollowLocationRigidbody2D.ownRigidbody offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
