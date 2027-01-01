#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sp/SpringManager__BoneTag.h"

#define UNITYCHAN_SPRINGMANAGER_SPRINGBONECLASS_CTOR_OFFSET UNITYSDK_OFFSET(0xFED9180)

namespace UnityChan {
namespace offsets {
struct SpringManager__SpringBoneClass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49576u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_boneTag = 0x10u;
    static constexpr ::std::size_t kField_rootOffsetBlend = 0x14u;
    static constexpr ::std::size_t kField_rootOffsetBlendCurve = 0x18u;
    static constexpr ::std::size_t kField_dynamicRatioCurve = 0x20u;
    static constexpr ::std::size_t kField_dynamicRatio = 0x28u;
    static constexpr ::std::size_t kField_stiffnessCurve = 0x30u;
    static constexpr ::std::size_t kField_stiffnessForce = 0x38u;
    static constexpr ::std::size_t kField_dragCurve = 0x40u;
    static constexpr ::std::size_t kField_dragForce = 0x48u;
    static constexpr ::std::size_t kField_rootArray = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFED9180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpringManager__SpringBoneClass_TypeDefinitionIndex = 49576u;
#pragma pack(push, 1)
class SpringManager__SpringBoneClass : public ::Il2CppObject {
public:
    ::UnityChan::SpringManager__BoneTag boneTag; // 0x10
    ::System::Single rootOffsetBlend; // 0x14
    ::UnityEngine::AnimationCurve* rootOffsetBlendCurve; // 0x18
    ::UnityEngine::AnimationCurve* dynamicRatioCurve; // 0x20
    ::System::Single dynamicRatio; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* stiffnessCurve; // 0x30
    ::System::Single stiffnessForce; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::AnimationCurve* dragCurve; // 0x40
    ::System::Single dragForce; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::UnityEngine::Transform*>* rootArray; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFED9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGMANAGER_SPRINGBONECLASS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGMANAGER_SPRINGBONECLASS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpringManager__SpringBoneClass) == 0x58, "SpringManager__SpringBoneClass size mismatch");
static_assert(offsetof(SpringManager__SpringBoneClass, boneTag) == 0x10, "SpringManager__SpringBoneClass.boneTag offset mismatch");
static_assert(offsetof(SpringManager__SpringBoneClass, rootOffsetBlend) == 0x14, "SpringManager__SpringBoneClass.rootOffsetBlend offset mismatch");
static_assert(offsetof(SpringManager__SpringBoneClass, rootOffsetBlendCurve) == 0x18, "SpringManager__SpringBoneClass.rootOffsetBlendCurve offset mismatch");
static_assert(offsetof(SpringManager__SpringBoneClass, dynamicRatioCurve) == 0x20, "SpringManager__SpringBoneClass.dynamicRatioCurve offset mismatch");
static_assert(offsetof(SpringManager__SpringBoneClass, dynamicRatio) == 0x28, "SpringManager__SpringBoneClass.dynamicRatio offset mismatch");
static_assert(offsetof(SpringManager__SpringBoneClass, stiffnessCurve) == 0x30, "SpringManager__SpringBoneClass.stiffnessCurve offset mismatch");
static_assert(offsetof(SpringManager__SpringBoneClass, stiffnessForce) == 0x38, "SpringManager__SpringBoneClass.stiffnessForce offset mismatch");
static_assert(offsetof(SpringManager__SpringBoneClass, dragCurve) == 0x40, "SpringManager__SpringBoneClass.dragCurve offset mismatch");
static_assert(offsetof(SpringManager__SpringBoneClass, dragForce) == 0x48, "SpringManager__SpringBoneClass.dragForce offset mismatch");
static_assert(offsetof(SpringManager__SpringBoneClass, rootArray) == 0x50, "SpringManager__SpringBoneClass.rootArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityChan
