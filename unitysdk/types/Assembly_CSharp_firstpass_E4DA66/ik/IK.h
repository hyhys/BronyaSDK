#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/so/SolverManager.h"

#define ROOTMOTION_FINALIK_IK_CTOR_OFFSET UNITYSDK_OFFSET(0xBA597C0)
#define ROOTMOTION_FINALIK_IK_UPDATESOLVER_OFFSET UNITYSDK_OFFSET(0xBA59240)
#define ROOTMOTION_FINALIK_IK_INITIATESOLVER_OFFSET UNITYSDK_OFFSET(0xBA59400)
#define ROOTMOTION_FINALIK_IK_FIXTRANSFORMS_OFFSET UNITYSDK_OFFSET(0xBA59650)
#define ROOTMOTION_FINALIK_IK_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xBA59720)

namespace RootMotion::FinalIK {
namespace offsets {
struct IK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47869u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lockIKPosition = 0x38u;
    static constexpr ::std::size_t kField_lockIKPhysics = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA597C0u;
    static constexpr ::std::uintptr_t kRva_UpdateSolver = 0xBA59240u;
    static constexpr int kSlot_UpdateSolver = 5;
    static constexpr ::std::uintptr_t kRva_InitiateSolver = 0xBA59400u;
    static constexpr int kSlot_InitiateSolver = 4;
    static constexpr ::std::uintptr_t kRva_FixTransforms = 0xBA59650u;
    static constexpr int kSlot_FixTransforms = 6;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xBA59720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IK_TypeDefinitionIndex = 47869u;
#pragma pack(push, 1)
class IK : public ::RootMotion::SolverManager {
public:
    ::System::Boolean lockIKPosition; // 0x38
    ::System::Boolean lockIKPhysics; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA597C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSolver = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSolver { static constexpr ::std::uintptr_t rva = 0xBA59240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UpdateSolver"; using Fn = Fn_UpdateSolver; };
    ::System::Void UpdateSolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IK_UPDATESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IK_UPDATESOLVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateSolver() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitiateSolver = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitiateSolver { static constexpr ::std::uintptr_t rva = 0xBA59400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "InitiateSolver"; using Fn = Fn_InitiateSolver; };
    ::System::Void InitiateSolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IK_INITIATESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IK_INITIATESOLVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitiateSolver() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FixTransforms = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixTransforms { static constexpr ::std::uintptr_t rva = 0xBA59650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FixTransforms"; using Fn = Fn_FixTransforms; };
    ::System::Void FixTransforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IK_FIXTRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IK_FIXTRANSFORMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FixTransforms() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xBA59720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IK_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IK_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IK) == 0x40, "IK size mismatch");
static_assert(offsetof(IK, lockIKPosition) == 0x38, "IK.lockIKPosition offset mismatch");
static_assert(offsetof(IK, lockIKPhysics) == 0x39, "IK.lockIKPhysics offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
