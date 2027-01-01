#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SKIRTIK_HAIRBONEDATACLASS_CTOR_OFFSET UNITYSDK_OFFSET(0xFE651D0)

namespace offsets {
struct SkirtIK__HairBoneDataClass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49130u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HairBone = 0x10u;
    static constexpr ::std::size_t kField_OriHairRotation = 0x18u;
    static constexpr ::std::size_t kField_OriHairPosition = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE651D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkirtIK__HairBoneDataClass_TypeDefinitionIndex = 49130u;
#pragma pack(push, 1)
class SkirtIK__HairBoneDataClass : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* HairBone; // 0x10
    ::UnityEngine::Quaternion OriHairRotation; // 0x18
    ::UnityEngine::Vector3 OriHairPosition; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE651D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_HAIRBONEDATACLASS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_HAIRBONEDATACLASS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkirtIK__HairBoneDataClass) == 0x38, "SkirtIK__HairBoneDataClass size mismatch");
static_assert(offsetof(SkirtIK__HairBoneDataClass, HairBone) == 0x10, "SkirtIK__HairBoneDataClass.HairBone offset mismatch");
static_assert(offsetof(SkirtIK__HairBoneDataClass, OriHairRotation) == 0x18, "SkirtIK__HairBoneDataClass.OriHairRotation offset mismatch");
static_assert(offsetof(SkirtIK__HairBoneDataClass, OriHairPosition) == 0x28, "SkirtIK__HairBoneDataClass.OriHairPosition offset mismatch");
UNITYSDK_DIAG_POP
