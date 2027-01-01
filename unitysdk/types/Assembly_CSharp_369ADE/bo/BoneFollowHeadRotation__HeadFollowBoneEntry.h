#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_BONEFOLLOWHEADROTATION_HEADFOLLOWBONEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xDB490E0)

namespace RPG::Client {
namespace offsets {
struct BoneFollowHeadRotation__HeadFollowBoneEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71592u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FollowBone = 0x10u;
    static constexpr ::std::size_t kField_FollowBoneName = 0x18u;
    static constexpr ::std::size_t kField_UseUniformCoefficient = 0x20u;
    static constexpr ::std::size_t kField_RotationCoefficient = 0x24u;
    static constexpr ::std::size_t kField_RotationCoefficientAxis = 0x28u;
    static constexpr ::std::size_t kField_BindFollowRotationInRef = 0x34u;
    static constexpr ::std::size_t kField_HasBindFollowRotation = 0x44u;
    static constexpr ::std::size_t kField_DebugIsValid = 0x45u;
    static constexpr ::std::size_t kField_DebugScaledDeltaEuler = 0x48u;
    static constexpr ::std::size_t kField_DebugFollowAngle = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB490E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoneFollowHeadRotation__HeadFollowBoneEntry_TypeDefinitionIndex = 71592u;
#pragma pack(push, 1)
class BoneFollowHeadRotation__HeadFollowBoneEntry : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* FollowBone; // 0x10
    ::System::String* FollowBoneName; // 0x18
    ::System::Boolean UseUniformCoefficient; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single RotationCoefficient; // 0x24
    ::UnityEngine::Vector3 RotationCoefficientAxis; // 0x28
    ::UnityEngine::Quaternion BindFollowRotationInRef; // 0x34
    ::System::Boolean HasBindFollowRotation; // 0x44
    ::System::Boolean DebugIsValid; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::UnityEngine::Vector3 DebugScaledDeltaEuler; // 0x48
    ::System::Single DebugFollowAngle; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB490E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_HEADFOLLOWBONEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_HEADFOLLOWBONEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoneFollowHeadRotation__HeadFollowBoneEntry) == 0x58, "BoneFollowHeadRotation__HeadFollowBoneEntry size mismatch");
static_assert(offsetof(BoneFollowHeadRotation__HeadFollowBoneEntry, FollowBone) == 0x10, "BoneFollowHeadRotation__HeadFollowBoneEntry.FollowBone offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation__HeadFollowBoneEntry, FollowBoneName) == 0x18, "BoneFollowHeadRotation__HeadFollowBoneEntry.FollowBoneName offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation__HeadFollowBoneEntry, UseUniformCoefficient) == 0x20, "BoneFollowHeadRotation__HeadFollowBoneEntry.UseUniformCoefficient offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation__HeadFollowBoneEntry, RotationCoefficient) == 0x24, "BoneFollowHeadRotation__HeadFollowBoneEntry.RotationCoefficient offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation__HeadFollowBoneEntry, RotationCoefficientAxis) == 0x28, "BoneFollowHeadRotation__HeadFollowBoneEntry.RotationCoefficientAxis offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation__HeadFollowBoneEntry, BindFollowRotationInRef) == 0x34, "BoneFollowHeadRotation__HeadFollowBoneEntry.BindFollowRotationInRef offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation__HeadFollowBoneEntry, HasBindFollowRotation) == 0x44, "BoneFollowHeadRotation__HeadFollowBoneEntry.HasBindFollowRotation offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation__HeadFollowBoneEntry, DebugIsValid) == 0x45, "BoneFollowHeadRotation__HeadFollowBoneEntry.DebugIsValid offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation__HeadFollowBoneEntry, DebugScaledDeltaEuler) == 0x48, "BoneFollowHeadRotation__HeadFollowBoneEntry.DebugScaledDeltaEuler offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation__HeadFollowBoneEntry, DebugFollowAngle) == 0x54, "BoneFollowHeadRotation__HeadFollowBoneEntry.DebugFollowAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
