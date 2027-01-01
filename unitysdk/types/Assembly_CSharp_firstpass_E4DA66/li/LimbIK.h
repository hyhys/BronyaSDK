#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IK.h"

#define ROOTMOTION_FINALIK_LIMBIK_CTOR_OFFSET UNITYSDK_OFFSET(0xBA619F0)
#define ROOTMOTION_FINALIK_LIMBIK_OPENUSERMANUAL_OFFSET UNITYSDK_OFFSET(0xBA61790)
#define ROOTMOTION_FINALIK_LIMBIK_OPENSCRIPTREFERENCE_OFFSET UNITYSDK_OFFSET(0xBA617E0)
#define ROOTMOTION_FINALIK_LIMBIK_SUPPORTGROUP_OFFSET UNITYSDK_OFFSET(0xBA61830)
#define ROOTMOTION_FINALIK_LIMBIK_ASTHREAD_OFFSET UNITYSDK_OFFSET(0xBA61880)
#define ROOTMOTION_FINALIK_LIMBIK_COPYTO_OFFSET UNITYSDK_OFFSET(0xBA469E0)
#define ROOTMOTION_FINALIK_LIMBIK_COPYFROM_OFFSET UNITYSDK_OFFSET(0xBA47370)
#define ROOTMOTION_FINALIK_LIMBIK_GETIKSOLVER_OFFSET UNITYSDK_OFFSET(0xBA618D0)
#define ROOTMOTION_FINALIK_LIMBIK_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBA618E0)

namespace RootMotion::FinalIK {
namespace offsets {
struct LimbIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47870u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_solver = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA619F0u;
    static constexpr ::std::uintptr_t kRva_OpenUserManual = 0xBA61790u;
    static constexpr int kSlot_OpenUserManual = 8;
    static constexpr ::std::uintptr_t kRva_OpenScriptReference = 0xBA617E0u;
    static constexpr int kSlot_OpenScriptReference = 9;
    static constexpr ::std::uintptr_t kRva_SupportGroup = 0xBA61830u;
    static constexpr ::std::uintptr_t kRva_ASThread = 0xBA61880u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xBA469E0u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0xBA47370u;
    static constexpr ::std::uintptr_t kRva_GetIKSolver = 0xBA618D0u;
    static constexpr int kSlot_GetIKSolver = 7;
    static constexpr ::std::uintptr_t kRva_ToString = 0xBA618E0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimbIK_TypeDefinitionIndex = 47870u;
#pragma pack(push, 1)
class LimbIK : public ::RootMotion::FinalIK::IK {
public:
    ::RootMotion::FinalIK::IKSolverLimb* solver; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA619F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_LIMBIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_LIMBIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenUserManual = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenUserManual { static constexpr ::std::uintptr_t rva = 0xBA61790u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OpenUserManual"; using Fn = Fn_OpenUserManual; };
    ::System::Void OpenUserManual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_LIMBIK_OPENUSERMANUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_LIMBIK_OPENUSERMANUAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OpenUserManual() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OpenScriptReference = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenScriptReference { static constexpr ::std::uintptr_t rva = 0xBA617E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OpenScriptReference"; using Fn = Fn_OpenScriptReference; };
    ::System::Void OpenScriptReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_LIMBIK_OPENSCRIPTREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_LIMBIK_OPENSCRIPTREFERENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OpenScriptReference() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SupportGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SupportGroup { static constexpr ::std::uintptr_t rva = 0xBA61830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportGroup"; using Fn = Fn_SupportGroup; };
    ::System::Void SupportGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_LIMBIK_SUPPORTGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_LIMBIK_SUPPORTGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ASThread = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ASThread { static constexpr ::std::uintptr_t rva = 0xBA61880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ASThread"; using Fn = Fn_ASThread; };
    ::System::Void ASThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_LIMBIK_ASTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_LIMBIK_ASTHREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::RootMotion::FinalIK::GrounderIKThreadSolver_Limb*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xBA469E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::RootMotion::FinalIK::GrounderIKThreadSolver_Limb* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_LIMBIK_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::GrounderIKThreadSolver_Limb*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_LIMBIK_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::RootMotion::FinalIK::GrounderIKThreadSolver_Limb*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0xBA47370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::RootMotion::FinalIK::GrounderIKThreadSolver_Limb* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_LIMBIK_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::GrounderIKThreadSolver_Limb*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_LIMBIK_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIKSolver = ::RootMotion::FinalIK::IKSolver* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIKSolver { static constexpr ::std::uintptr_t rva = 0xBA618D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetIKSolver"; using Fn = Fn_GetIKSolver; };
    ::RootMotion::FinalIK::IKSolver* GetIKSolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_LIMBIK_GETIKSOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::FinalIK::IKSolver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_LIMBIK_GETIKSOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RootMotion::FinalIK::IKSolver* CallVirtual_GetIKSolver() {
        return ::unitysdk::invoke_virtual<::RootMotion::FinalIK::IKSolver*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xBA618E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_LIMBIK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_LIMBIK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimbIK) == 0x48, "LimbIK size mismatch");
static_assert(offsetof(LimbIK, solver) == 0x40, "LimbIK.solver offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
