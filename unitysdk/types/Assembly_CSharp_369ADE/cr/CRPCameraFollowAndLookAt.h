#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_CRPCAMERAFOLLOWANDLOOKAT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD6BCF0)

namespace RPGTools::Timeline {
namespace offsets {
struct CRPCameraFollowAndLookAt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49764u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x10u;
    static constexpr ::std::size_t kField_FollowTargetUniqueName = 0x18u;
    static constexpr ::std::size_t kField_FollowTargetAttachPoint = 0x20u;
    static constexpr ::std::size_t kField_LookAtTargetUniqueName = 0x28u;
    static constexpr ::std::size_t kField_LookAtTargetAttachPoint = 0x30u;
    static constexpr ::std::size_t kField_LookAtTargetAnchorName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD6BCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPCameraFollowAndLookAt_TypeDefinitionIndex = 49764u;
#pragma pack(push, 1)
class CRPCameraFollowAndLookAt : public ::Il2CppObject {
public:
    ::System::String* AreaName; // 0x10
    ::System::String* FollowTargetUniqueName; // 0x18
    ::System::String* FollowTargetAttachPoint; // 0x20
    ::System::String* LookAtTargetUniqueName; // 0x28
    ::System::String* LookAtTargetAttachPoint; // 0x30
    ::System::String* LookAtTargetAnchorName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD6BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERAFOLLOWANDLOOKAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERAFOLLOWANDLOOKAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPCameraFollowAndLookAt) == 0x40, "CRPCameraFollowAndLookAt size mismatch");
static_assert(offsetof(CRPCameraFollowAndLookAt, AreaName) == 0x10, "CRPCameraFollowAndLookAt.AreaName offset mismatch");
static_assert(offsetof(CRPCameraFollowAndLookAt, FollowTargetUniqueName) == 0x18, "CRPCameraFollowAndLookAt.FollowTargetUniqueName offset mismatch");
static_assert(offsetof(CRPCameraFollowAndLookAt, FollowTargetAttachPoint) == 0x20, "CRPCameraFollowAndLookAt.FollowTargetAttachPoint offset mismatch");
static_assert(offsetof(CRPCameraFollowAndLookAt, LookAtTargetUniqueName) == 0x28, "CRPCameraFollowAndLookAt.LookAtTargetUniqueName offset mismatch");
static_assert(offsetof(CRPCameraFollowAndLookAt, LookAtTargetAttachPoint) == 0x30, "CRPCameraFollowAndLookAt.LookAtTargetAttachPoint offset mismatch");
static_assert(offsetof(CRPCameraFollowAndLookAt, LookAtTargetAnchorName) == 0x38, "CRPCameraFollowAndLookAt.LookAtTargetAnchorName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
