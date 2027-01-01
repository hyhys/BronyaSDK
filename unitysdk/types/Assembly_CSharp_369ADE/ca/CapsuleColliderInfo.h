#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CROWDANIMATOR_CAPSULECOLLIDERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7E9E0)

namespace RPG::Client::CrowdAnimator {
namespace offsets {
struct CapsuleColliderInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77088u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_center = 0x10u;
    static constexpr ::std::size_t kField_direction = 0x1Cu;
    static constexpr ::std::size_t kField_radius = 0x20u;
    static constexpr ::std::size_t kField_height = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7E9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CapsuleColliderInfo_TypeDefinitionIndex = 77088u;
#pragma pack(push, 1)
class CapsuleColliderInfo : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 center; // 0x10
    ::System::Int32 direction; // 0x1C
    ::System::Single radius; // 0x20
    ::System::Single height; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CAPSULECOLLIDERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CAPSULECOLLIDERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CapsuleColliderInfo) == 0x28, "CapsuleColliderInfo size mismatch");
static_assert(offsetof(CapsuleColliderInfo, center) == 0x10, "CapsuleColliderInfo.center offset mismatch");
static_assert(offsetof(CapsuleColliderInfo, direction) == 0x1C, "CapsuleColliderInfo.direction offset mismatch");
static_assert(offsetof(CapsuleColliderInfo, radius) == 0x20, "CapsuleColliderInfo.radius offset mismatch");
static_assert(offsetof(CapsuleColliderInfo, height) == 0x24, "CapsuleColliderInfo.height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CrowdAnimator
