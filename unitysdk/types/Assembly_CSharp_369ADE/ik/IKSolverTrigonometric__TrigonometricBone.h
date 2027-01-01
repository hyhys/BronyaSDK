#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKSolver__Bone.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_CTOR_OFFSET UNITYSDK_OFFSET(0xE39D130)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE3980D0)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_HNEADNPJHEB_OFFSET UNITYSDK_OFFSET(0xE39CEF0)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_HNONNHOAFLK_OFFSET UNITYSDK_OFFSET(0xE397F20)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKSolverTrigonometric__TrigonometricBone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77661u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetToLocalSpace = 0x70u;
    static constexpr ::std::size_t kField_defaultLocalBendNormal = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE39D130u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE3980D0u;
    static constexpr ::std::uintptr_t kRva_HNEADNPJHEB = 0xE39CEF0u;
    static constexpr ::std::uintptr_t kRva_HNONNHOAFLK = 0xE397F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolverTrigonometric__TrigonometricBone_TypeDefinitionIndex = 77661u;
#pragma pack(push, 1)
class IKSolverTrigonometric__TrigonometricBone : public ::RPG::Client::FullBody::IKSolver__Bone {
public:
    ::UnityEngine::Quaternion targetToLocalSpace; // 0x70
    ::UnityEngine::Vector3 defaultLocalBendNormal; // 0x80
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE39D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE3980D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNEADNPJHEB = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HNEADNPJHEB { static constexpr ::std::uintptr_t rva = 0xE39CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNEADNPJHEB"; using Fn = Fn_HNEADNPJHEB; };
    ::UnityEngine::Quaternion HNEADNPJHEB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_HNEADNPJHEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_HNEADNPJHEB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNONNHOAFLK = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HNONNHOAFLK { static constexpr ::std::uintptr_t rva = 0xE397F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNONNHOAFLK"; using Fn = Fn_HNONNHOAFLK; };
    ::UnityEngine::Vector3 HNONNHOAFLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_HNONNHOAFLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_HNONNHOAFLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolverTrigonometric__TrigonometricBone) == 0x90, "IKSolverTrigonometric__TrigonometricBone size mismatch");
static_assert(offsetof(IKSolverTrigonometric__TrigonometricBone, targetToLocalSpace) == 0x70, "IKSolverTrigonometric__TrigonometricBone.targetToLocalSpace offset mismatch");
static_assert(offsetof(IKSolverTrigonometric__TrigonometricBone, defaultLocalBendNormal) == 0x80, "IKSolverTrigonometric__TrigonometricBone.defaultLocalBendNormal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
