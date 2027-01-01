#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKSolver__Point.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_IKSOLVER_BONE_CTOR_OFFSET UNITYSDK_OFFSET(0xE3905C0)
#define RPG_CLIENT_FULLBODY_IKSOLVER_BONE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE390620)
#define RPG_CLIENT_FULLBODY_IKSOLVER_BONE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xE390660)
#define RPG_CLIENT_FULLBODY_IKSOLVER_BONE_NFPPDKANPBA_OFFSET UNITYSDK_OFFSET(0xE38F8B0)
#define RPG_CLIENT_FULLBODY_IKSOLVER_BONE_IJFJNDFMIFP_OFFSET UNITYSDK_OFFSET(0xE38FD40)
#define RPG_CLIENT_FULLBODY_IKSOLVER_BONE_HKIBLMADOGK_OFFSET UNITYSDK_OFFSET(0xE3901B0)
#define RPG_CLIENT_FULLBODY_IKSOLVER_BONE_MIPMBLHOLNC_OFFSET UNITYSDK_OFFSET(0xE390550)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKSolver__Bone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77649u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_length = 0x58u;
    static constexpr ::std::size_t kField_sqrMag = 0x5Cu;
    static constexpr ::std::size_t kField_axis = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3905C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE390620u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xE390660u;
    static constexpr ::std::uintptr_t kRva_NFPPDKANPBA = 0xE38F8B0u;
    static constexpr ::std::uintptr_t kRva_IJFJNDFMIFP = 0xE38FD40u;
    static constexpr ::std::uintptr_t kRva_HKIBLMADOGK = 0xE3901B0u;
    static constexpr ::std::uintptr_t kRva_MIPMBLHOLNC = 0xE390550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolver__Bone_TypeDefinitionIndex = 77649u;
#pragma pack(push, 1)
class IKSolver__Bone : public ::RPG::Client::FullBody::IKSolver__Point {
public:
    ::System::Single length; // 0x58
    ::System::Single sqrMag; // 0x5C
    ::UnityEngine::Vector3 axis; // 0x60
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3905C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_BONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_BONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE390620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_BONE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_BONE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xE390660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::UnityEngine::Transform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_BONE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_BONE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NFPPDKANPBA = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_NFPPDKANPBA { static constexpr ::std::uintptr_t rva = 0xE38F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPPDKANPBA"; using Fn = Fn_NFPPDKANPBA; };
    ::System::Void NFPPDKANPBA(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_BONE_NFPPDKANPBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_BONE_NFPPDKANPBA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IJFJNDFMIFP = ::System::Void (*)(::Il2CppArray<::RPG::Client::FullBody::IKSolver__Bone*>*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_IJFJNDFMIFP { static constexpr ::std::uintptr_t rva = 0xE38FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJFJNDFMIFP"; using Fn = Fn_IJFJNDFMIFP; };
    static ::System::Void IJFJNDFMIFP(::Il2CppArray<::RPG::Client::FullBody::IKSolver__Bone*>* a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_BONE_IJFJNDFMIFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::Client::FullBody::IKSolver__Bone*>*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_BONE_IJFJNDFMIFP_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HKIBLMADOGK = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_HKIBLMADOGK { static constexpr ::std::uintptr_t rva = 0xE3901B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKIBLMADOGK"; using Fn = Fn_HKIBLMADOGK; };
    ::System::Void HKIBLMADOGK(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_BONE_HKIBLMADOGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_BONE_HKIBLMADOGK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIPMBLHOLNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIPMBLHOLNC { static constexpr ::std::uintptr_t rva = 0xE390550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIPMBLHOLNC"; using Fn = Fn_MIPMBLHOLNC; };
    ::System::Void MIPMBLHOLNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_BONE_MIPMBLHOLNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_BONE_MIPMBLHOLNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolver__Bone) == 0x70, "IKSolver__Bone size mismatch");
static_assert(offsetof(IKSolver__Bone, length) == 0x58, "IKSolver__Bone.length offset mismatch");
static_assert(offsetof(IKSolver__Bone, sqrMag) == 0x5C, "IKSolver__Bone.sqrMag offset mismatch");
static_assert(offsetof(IKSolver__Bone, axis) == 0x60, "IKSolver__Bone.axis offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
