#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKSolverLimb__BendModifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKSolverTrigonometric.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AvatarIKGoal.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_IKSOLVERLIMB_CTOR_OFFSET UNITYSDK_OFFSET(0xE399DC0)
#define RPG_CLIENT_FULLBODY_IKSOLVERLIMB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE399F80)
#define RPG_CLIENT_FULLBODY_IKSOLVERLIMB_LLFCNLEAGLP_OFFSET UNITYSDK_OFFSET(0xE397A50)
#define RPG_CLIENT_FULLBODY_IKSOLVERLIMB_LJLNCOLHLJF_OFFSET UNITYSDK_OFFSET(0xE397AE0)
#define RPG_CLIENT_FULLBODY_IKSOLVERLIMB_IELOPFIKFBB_OFFSET UNITYSDK_OFFSET(0xE3983C0)
#define RPG_CLIENT_FULLBODY_IKSOLVERLIMB_LAKJEIDOCAE_OFFSET UNITYSDK_OFFSET(0xE398A00)
#define RPG_CLIENT_FULLBODY_IKSOLVERLIMB_CPHOCCHLJOJ_OFFSET UNITYSDK_OFFSET(0xE399CA0)
#define RPG_CLIENT_FULLBODY_IKSOLVERLIMB_GET_AXISDIRECTIONS_OFFSET UNITYSDK_OFFSET(0xE39A000)
#define RPG_CLIENT_FULLBODY_IKSOLVERLIMB_NEJALJCBDGA_OFFSET UNITYSDK_OFFSET(0xE398840)
#define RPG_CLIENT_FULLBODY_IKSOLVERLIMB_EFMBPPNCEAN_OFFSET UNITYSDK_OFFSET(0xE398B60)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKSolverLimb_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77657u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_goal = 0xA8u;
    static constexpr ::std::size_t kField_bendModifier = 0xACu;
    static constexpr ::std::size_t kField_maintainRotationWeight = 0xB0u;
    static constexpr ::std::size_t kField_bendModifierWeight = 0xB4u;
    static constexpr ::std::size_t kField_bendGoal = 0xB8u;
    static constexpr ::std::size_t kField_maintainBendFor1Frame = 0xC0u;
    static constexpr ::std::size_t kField_maintainRotationFor1Frame = 0xC1u;
    static constexpr ::std::size_t kField_defaultRootRotation = 0xC4u;
    static constexpr ::std::size_t kField_parentDefaultRotation = 0xD4u;
    static constexpr ::std::size_t kField_bone3RotationBeforeSolve = 0xE4u;
    static constexpr ::std::size_t kField_maintainRotation = 0xF4u;
    static constexpr ::std::size_t kField_bone3DefaultRotation = 0x104u;
    static constexpr ::std::size_t kField__bendNormal = 0x114u;
    static constexpr ::std::size_t kField_animationNormal = 0x120u;
    static constexpr ::std::size_t kField_axisDirectionsLeft = 0x130u;
    static constexpr ::std::size_t kField_axisDirectionsRight = 0x138u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE399DC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE399F80u;
    static constexpr ::std::uintptr_t kRva_LLFCNLEAGLP = 0xE397A50u;
    static constexpr ::std::uintptr_t kRva_LJLNCOLHLJF = 0xE397AE0u;
    static constexpr ::std::uintptr_t kRva_IELOPFIKFBB = 0xE3983C0u;
    static constexpr int kSlot_IELOPFIKFBB = 12;
    static constexpr ::std::uintptr_t kRva_LAKJEIDOCAE = 0xE398A00u;
    static constexpr int kSlot_LAKJEIDOCAE = 13;
    static constexpr ::std::uintptr_t kRva_CPHOCCHLJOJ = 0xE399CA0u;
    static constexpr int kSlot_CPHOCCHLJOJ = 14;
    static constexpr ::std::uintptr_t kRva_get_axisDirections = 0xE39A000u;
    static constexpr ::std::uintptr_t kRva_NEJALJCBDGA = 0xE398840u;
    static constexpr ::std::uintptr_t kRva_EFMBPPNCEAN = 0xE398B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolverLimb_TypeDefinitionIndex = 77657u;
#pragma pack(push, 1)
class IKSolverLimb : public ::RPG::Client::FullBody::IKSolverTrigonometric {
public:
    using BendModifier = ::RPG::Client::FullBody::IKSolverLimb__BendModifier;
    using AxisDirection = ::RPG::Client::FullBody::IKSolverLimb__AxisDirection;
    ::UnityEngine::AvatarIKGoal goal; // 0xA8
    ::RPG::Client::FullBody::IKSolverLimb__BendModifier bendModifier; // 0xAC
    ::System::Single maintainRotationWeight; // 0xB0
    ::System::Single bendModifierWeight; // 0xB4
    ::UnityEngine::Transform* bendGoal; // 0xB8
    ::System::Boolean maintainBendFor1Frame; // 0xC0
    ::System::Boolean maintainRotationFor1Frame; // 0xC1
    ::std::uint8_t _pad_0xC2[0x2];
    ::UnityEngine::Quaternion defaultRootRotation; // 0xC4
    ::UnityEngine::Quaternion parentDefaultRotation; // 0xD4
    ::UnityEngine::Quaternion bone3RotationBeforeSolve; // 0xE4
    ::UnityEngine::Quaternion maintainRotation; // 0xF4
    ::UnityEngine::Quaternion bone3DefaultRotation; // 0x104
    ::UnityEngine::Vector3 _bendNormal; // 0x114
    ::UnityEngine::Vector3 animationNormal; // 0x120
    ::std::uint8_t _pad_0x12C[0x4];
    ::Il2CppArray<::RPG::Client::FullBody::IKSolverLimb__AxisDirection>* axisDirectionsLeft; // 0x130
    ::Il2CppArray<::RPG::Client::FullBody::IKSolverLimb__AxisDirection>* axisDirectionsRight; // 0x138
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE399DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERLIMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERLIMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::AvatarIKGoal, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE399F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::AvatarIKGoal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERLIMB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AvatarIKGoal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERLIMB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLFCNLEAGLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLFCNLEAGLP { static constexpr ::std::uintptr_t rva = 0xE397A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLFCNLEAGLP"; using Fn = Fn_LLFCNLEAGLP; };
    ::System::Void LLFCNLEAGLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERLIMB_LLFCNLEAGLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERLIMB_LLFCNLEAGLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJLNCOLHLJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJLNCOLHLJF { static constexpr ::std::uintptr_t rva = 0xE397AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJLNCOLHLJF"; using Fn = Fn_LJLNCOLHLJF; };
    ::System::Void LJLNCOLHLJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERLIMB_LJLNCOLHLJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERLIMB_LJLNCOLHLJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IELOPFIKFBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IELOPFIKFBB { static constexpr ::std::uintptr_t rva = 0xE3983C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "IELOPFIKFBB"; using Fn = Fn_IELOPFIKFBB; };
    ::System::Void IELOPFIKFBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERLIMB_IELOPFIKFBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERLIMB_IELOPFIKFBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IELOPFIKFBB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LAKJEIDOCAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAKJEIDOCAE { static constexpr ::std::uintptr_t rva = 0xE398A00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LAKJEIDOCAE"; using Fn = Fn_LAKJEIDOCAE; };
    ::System::Void LAKJEIDOCAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERLIMB_LAKJEIDOCAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERLIMB_LAKJEIDOCAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LAKJEIDOCAE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_CPHOCCHLJOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPHOCCHLJOJ { static constexpr ::std::uintptr_t rva = 0xE399CA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "CPHOCCHLJOJ"; using Fn = Fn_CPHOCCHLJOJ; };
    ::System::Void CPHOCCHLJOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERLIMB_CPHOCCHLJOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERLIMB_CPHOCCHLJOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CPHOCCHLJOJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_axisDirections = ::Il2CppArray<::RPG::Client::FullBody::IKSolverLimb__AxisDirection>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_axisDirections { static constexpr ::std::uintptr_t rva = 0xE39A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_axisDirections"; using Fn = Fn_get_axisDirections; };
    ::Il2CppArray<::RPG::Client::FullBody::IKSolverLimb__AxisDirection>* get_axisDirections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERLIMB_GET_AXISDIRECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::FullBody::IKSolverLimb__AxisDirection>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERLIMB_GET_AXISDIRECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NEJALJCBDGA = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::FullBody::IKSolverLimb__AxisDirection>**, const ::MethodInfo*);
    struct Hook_NEJALJCBDGA { static constexpr ::std::uintptr_t rva = 0xE398840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEJALJCBDGA"; using Fn = Fn_NEJALJCBDGA; };
    ::System::Void NEJALJCBDGA(::Il2CppArray<::RPG::Client::FullBody::IKSolverLimb__AxisDirection>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERLIMB_NEJALJCBDGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::FullBody::IKSolverLimb__AxisDirection>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERLIMB_NEJALJCBDGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFMBPPNCEAN = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_EFMBPPNCEAN { static constexpr ::std::uintptr_t rva = 0xE398B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFMBPPNCEAN"; using Fn = Fn_EFMBPPNCEAN; };
    ::UnityEngine::Vector3 EFMBPPNCEAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERLIMB_EFMBPPNCEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERLIMB_EFMBPPNCEAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolverLimb) == 0x140, "IKSolverLimb size mismatch");
static_assert(offsetof(IKSolverLimb, goal) == 0xA8, "IKSolverLimb.goal offset mismatch");
static_assert(offsetof(IKSolverLimb, bendModifier) == 0xAC, "IKSolverLimb.bendModifier offset mismatch");
static_assert(offsetof(IKSolverLimb, maintainRotationWeight) == 0xB0, "IKSolverLimb.maintainRotationWeight offset mismatch");
static_assert(offsetof(IKSolverLimb, bendModifierWeight) == 0xB4, "IKSolverLimb.bendModifierWeight offset mismatch");
static_assert(offsetof(IKSolverLimb, bendGoal) == 0xB8, "IKSolverLimb.bendGoal offset mismatch");
static_assert(offsetof(IKSolverLimb, maintainBendFor1Frame) == 0xC0, "IKSolverLimb.maintainBendFor1Frame offset mismatch");
static_assert(offsetof(IKSolverLimb, maintainRotationFor1Frame) == 0xC1, "IKSolverLimb.maintainRotationFor1Frame offset mismatch");
static_assert(offsetof(IKSolverLimb, defaultRootRotation) == 0xC4, "IKSolverLimb.defaultRootRotation offset mismatch");
static_assert(offsetof(IKSolverLimb, parentDefaultRotation) == 0xD4, "IKSolverLimb.parentDefaultRotation offset mismatch");
static_assert(offsetof(IKSolverLimb, bone3RotationBeforeSolve) == 0xE4, "IKSolverLimb.bone3RotationBeforeSolve offset mismatch");
static_assert(offsetof(IKSolverLimb, maintainRotation) == 0xF4, "IKSolverLimb.maintainRotation offset mismatch");
static_assert(offsetof(IKSolverLimb, bone3DefaultRotation) == 0x104, "IKSolverLimb.bone3DefaultRotation offset mismatch");
static_assert(offsetof(IKSolverLimb, _bendNormal) == 0x114, "IKSolverLimb._bendNormal offset mismatch");
static_assert(offsetof(IKSolverLimb, animationNormal) == 0x120, "IKSolverLimb.animationNormal offset mismatch");
static_assert(offsetof(IKSolverLimb, axisDirectionsLeft) == 0x130, "IKSolverLimb.axisDirectionsLeft offset mismatch");
static_assert(offsetof(IKSolverLimb, axisDirectionsRight) == 0x138, "IKSolverLimb.axisDirectionsRight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
