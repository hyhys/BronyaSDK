#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define BONECONSTRAINT_CTOR_OFFSET UNITYSDK_OFFSET(0xD518BD0)
#define BONECONSTRAINT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD517C50)
#define BONECONSTRAINT_HJFFHBPCBNC_OFFSET UNITYSDK_OFFSET(0xD517CC0)
#define BONECONSTRAINT_CPOICLJHJDK_OFFSET UNITYSDK_OFFSET(0xD518B60)

namespace offsets {
struct BoneConstraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49316u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LookAtIK = 0x18u;
    static constexpr ::std::size_t kField_SelfBone = 0x20u;
    static constexpr ::std::size_t kField_WeightCurve = 0x28u;
    static constexpr ::std::size_t kField_X = 0x30u;
    static constexpr ::std::size_t kField_Y = 0x31u;
    static constexpr ::std::size_t kField_Z = 0x32u;
    static constexpr ::std::size_t kField_AdjustBoneList = 0x38u;
    static constexpr ::std::size_t kField_MBMNNOHKIEI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD518BD0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD517C50u;
    static constexpr ::std::uintptr_t kRva_HJFFHBPCBNC = 0xD517CC0u;
    static constexpr ::std::uintptr_t kRva_CPOICLJHJDK = 0xD518B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoneConstraint_TypeDefinitionIndex = 49316u;
#pragma pack(push, 1)
class BoneConstraint : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::LookAtIK* LookAtIK; // 0x18
    ::UnityEngine::Transform* SelfBone; // 0x20
    ::UnityEngine::AnimationCurve* WeightCurve; // 0x28
    ::System::Boolean X; // 0x30
    ::System::Boolean Y; // 0x31
    ::System::Boolean Z; // 0x32
    ::std::uint8_t _pad_0x33[0x5];
    ::Il2CppArray<::ConstraintBones*>* AdjustBoneList; // 0x38
    ::UnityEngine::Quaternion MBMNNOHKIEI; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD518BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONECONSTRAINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONECONSTRAINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD517C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONECONSTRAINT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONECONSTRAINT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJFFHBPCBNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJFFHBPCBNC { static constexpr ::std::uintptr_t rva = 0xD517CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJFFHBPCBNC"; using Fn = Fn_HJFFHBPCBNC; };
    ::System::Void HJFFHBPCBNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONECONSTRAINT_HJFFHBPCBNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONECONSTRAINT_HJFFHBPCBNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPOICLJHJDK = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_CPOICLJHJDK { static constexpr ::std::uintptr_t rva = 0xD518B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPOICLJHJDK"; using Fn = Fn_CPOICLJHJDK; };
    ::System::Void CPOICLJHJDK(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONECONSTRAINT_CPOICLJHJDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONECONSTRAINT_CPOICLJHJDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoneConstraint) == 0x50, "BoneConstraint size mismatch");
static_assert(offsetof(BoneConstraint, LookAtIK) == 0x18, "BoneConstraint.LookAtIK offset mismatch");
static_assert(offsetof(BoneConstraint, SelfBone) == 0x20, "BoneConstraint.SelfBone offset mismatch");
static_assert(offsetof(BoneConstraint, WeightCurve) == 0x28, "BoneConstraint.WeightCurve offset mismatch");
static_assert(offsetof(BoneConstraint, X) == 0x30, "BoneConstraint.X offset mismatch");
static_assert(offsetof(BoneConstraint, Y) == 0x31, "BoneConstraint.Y offset mismatch");
static_assert(offsetof(BoneConstraint, Z) == 0x32, "BoneConstraint.Z offset mismatch");
static_assert(offsetof(BoneConstraint, AdjustBoneList) == 0x38, "BoneConstraint.AdjustBoneList offset mismatch");
static_assert(offsetof(BoneConstraint, MBMNNOHKIEI) == 0x40, "BoneConstraint.MBMNNOHKIEI offset mismatch");
UNITYSDK_DIAG_POP
