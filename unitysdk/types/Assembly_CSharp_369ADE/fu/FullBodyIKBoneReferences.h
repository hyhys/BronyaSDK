#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FULLBODYIKBONEREFERENCES_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xFA420)
#define RPG_CLIENT_FULLBODYIKBONEREFERENCES_EAGCDCPOFEL_OFFSET UNITYSDK_OFFSET(0xFA430)

namespace RPG::Client {
namespace offsets {
struct FullBodyIKBoneReferences_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71751u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_root = 0x0u;
    static constexpr ::std::size_t kField_pelvis = 0x8u;
    static constexpr ::std::size_t kField_leftThigh = 0x10u;
    static constexpr ::std::size_t kField_leftCalf = 0x18u;
    static constexpr ::std::size_t kField_leftFoot = 0x20u;
    static constexpr ::std::size_t kField_rightThigh = 0x28u;
    static constexpr ::std::size_t kField_rightCalf = 0x30u;
    static constexpr ::std::size_t kField_rightFoot = 0x38u;
    static constexpr ::std::size_t kField_leftUpperArm = 0x40u;
    static constexpr ::std::size_t kField_leftForearm = 0x48u;
    static constexpr ::std::size_t kField_leftHand = 0x50u;
    static constexpr ::std::size_t kField_rightUpperArm = 0x58u;
    static constexpr ::std::size_t kField_rightForearm = 0x60u;
    static constexpr ::std::size_t kField_rightHand = 0x68u;
    static constexpr ::std::size_t kField_head = 0x70u;
    static constexpr ::std::size_t kField_spine = 0x78u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xFA420u;
    static constexpr ::std::uintptr_t kRva_EAGCDCPOFEL = 0xFA430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FullBodyIKBoneReferences_TypeDefinitionIndex = 71751u;
#pragma pack(push, 1)
struct FullBodyIKBoneReferences {
    ::UnityEngine::Transform* root; // 0x0
    ::UnityEngine::Transform* pelvis; // 0x8
    ::UnityEngine::Transform* leftThigh; // 0x10
    ::UnityEngine::Transform* leftCalf; // 0x18
    ::UnityEngine::Transform* leftFoot; // 0x20
    ::UnityEngine::Transform* rightThigh; // 0x28
    ::UnityEngine::Transform* rightCalf; // 0x30
    ::UnityEngine::Transform* rightFoot; // 0x38
    ::UnityEngine::Transform* leftUpperArm; // 0x40
    ::UnityEngine::Transform* leftForearm; // 0x48
    ::UnityEngine::Transform* leftHand; // 0x50
    ::UnityEngine::Transform* rightUpperArm; // 0x58
    ::UnityEngine::Transform* rightForearm; // 0x60
    ::UnityEngine::Transform* rightHand; // 0x68
    ::UnityEngine::Transform* head; // 0x70
    ::Il2CppArray<::UnityEngine::Transform*>* spine; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xFA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODYIKBONEREFERENCES_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODYIKBONEREFERENCES_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EAGCDCPOFEL = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EAGCDCPOFEL { static constexpr ::std::uintptr_t rva = 0xFA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAGCDCPOFEL"; using Fn = Fn_EAGCDCPOFEL; };
    ::System::Boolean EAGCDCPOFEL(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODYIKBONEREFERENCES_EAGCDCPOFEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODYIKBONEREFERENCES_EAGCDCPOFEL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FullBodyIKBoneReferences) == 0x80, "FullBodyIKBoneReferences size mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, root) == 0x0, "FullBodyIKBoneReferences.root offset mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, pelvis) == 0x8, "FullBodyIKBoneReferences.pelvis offset mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, leftThigh) == 0x10, "FullBodyIKBoneReferences.leftThigh offset mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, leftCalf) == 0x18, "FullBodyIKBoneReferences.leftCalf offset mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, leftFoot) == 0x20, "FullBodyIKBoneReferences.leftFoot offset mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, rightThigh) == 0x28, "FullBodyIKBoneReferences.rightThigh offset mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, rightCalf) == 0x30, "FullBodyIKBoneReferences.rightCalf offset mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, rightFoot) == 0x38, "FullBodyIKBoneReferences.rightFoot offset mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, leftUpperArm) == 0x40, "FullBodyIKBoneReferences.leftUpperArm offset mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, leftForearm) == 0x48, "FullBodyIKBoneReferences.leftForearm offset mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, leftHand) == 0x50, "FullBodyIKBoneReferences.leftHand offset mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, rightUpperArm) == 0x58, "FullBodyIKBoneReferences.rightUpperArm offset mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, rightForearm) == 0x60, "FullBodyIKBoneReferences.rightForearm offset mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, rightHand) == 0x68, "FullBodyIKBoneReferences.rightHand offset mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, head) == 0x70, "FullBodyIKBoneReferences.head offset mismatch");
static_assert(offsetof(FullBodyIKBoneReferences, spine) == 0x78, "FullBodyIKBoneReferences.spine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
