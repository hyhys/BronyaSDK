#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKSolver.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_CTOR_OFFSET UNITYSDK_OFFSET(0xE399E30)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_OMIKPKNBOPO_OFFSET UNITYSDK_OFFSET(0xE39A170)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_LJKBJACLMLI_OFFSET UNITYSDK_OFFSET(0xE39A3D0)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_EKKLACELNCB_OFFSET UNITYSDK_OFFSET(0xE39A640)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_KBONOCPCNPJ_OFFSET UNITYSDK_OFFSET(0xE39A6A0)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_BIJIFIAJLPO_OFFSET UNITYSDK_OFFSET(0xE39A720)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_EOLJDHMJCAA_OFFSET UNITYSDK_OFFSET(0xE39A780)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_OMILLJFFGPC_OFFSET UNITYSDK_OFFSET(0xE39A7D0)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_BMOMBCHEEEI_OFFSET UNITYSDK_OFFSET(0xE39A970)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_LLNAPPLEBEL_OFFSET UNITYSDK_OFFSET(0xE39AAB0)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_KPKDAIGMCHM_OFFSET UNITYSDK_OFFSET(0xE39AB30)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xE39ABC0)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_LOLICLIHFHJ_OFFSET UNITYSDK_OFFSET(0xE39AE70)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0xE39AF30)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_KILIAOFAAEH_OFFSET UNITYSDK_OFFSET(0xE39B670)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_IHGBABEACON_OFFSET UNITYSDK_OFFSET(0xE39BA00)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_DEALNNNAHPB_OFFSET UNITYSDK_OFFSET(0xE39BD80)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_BGIANHJAPKE_OFFSET UNITYSDK_OFFSET(0xE39BBE0)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_AGHABIKPPNO_OFFSET UNITYSDK_OFFSET(0xE39BEA0)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_IELOPFIKFBB_OFFSET UNITYSDK_OFFSET(0xE39D070)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_LAKJEIDOCAE_OFFSET UNITYSDK_OFFSET(0xE39D0B0)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_CPHOCCHLJOJ_OFFSET UNITYSDK_OFFSET(0xE39D0F0)
#define RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_GPFKNLHFEMD_OFFSET UNITYSDK_OFFSET(0xE39CAA0)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKSolverTrigonometric_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77660u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x58u;
    static constexpr ::std::size_t kField_IKRotationWeight = 0x60u;
    static constexpr ::std::size_t kField_IKRotation = 0x64u;
    static constexpr ::std::size_t kField_bendNormal = 0x74u;
    static constexpr ::std::size_t kField_bone1 = 0x80u;
    static constexpr ::std::size_t kField_bone2 = 0x88u;
    static constexpr ::std::size_t kField_bone3 = 0x90u;
    static constexpr ::std::size_t kField_weightIKPosition = 0x98u;
    static constexpr ::std::size_t kField_directHierarchy = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE399E30u;
    static constexpr ::std::uintptr_t kRva_OMIKPKNBOPO = 0xE39A170u;
    static constexpr ::std::uintptr_t kRva_LJKBJACLMLI = 0xE39A3D0u;
    static constexpr ::std::uintptr_t kRva_EKKLACELNCB = 0xE39A640u;
    static constexpr ::std::uintptr_t kRva_KBONOCPCNPJ = 0xE39A6A0u;
    static constexpr ::std::uintptr_t kRva_BIJIFIAJLPO = 0xE39A720u;
    static constexpr ::std::uintptr_t kRva_EOLJDHMJCAA = 0xE39A780u;
    static constexpr ::std::uintptr_t kRva_OMILLJFFGPC = 0xE39A7D0u;
    static constexpr int kSlot_OMILLJFFGPC = 6;
    static constexpr ::std::uintptr_t kRva_BMOMBCHEEEI = 0xE39A970u;
    static constexpr int kSlot_BMOMBCHEEEI = 7;
    static constexpr ::std::uintptr_t kRva_LLNAPPLEBEL = 0xE39AAB0u;
    static constexpr int kSlot_LLNAPPLEBEL = 9;
    static constexpr ::std::uintptr_t kRva_KPKDAIGMCHM = 0xE39AB30u;
    static constexpr int kSlot_KPKDAIGMCHM = 8;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xE39ABC0u;
    static constexpr int kSlot_KKKIONIDKFA = 4;
    static constexpr ::std::uintptr_t kRva_LOLICLIHFHJ = 0xE39AE70u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0xE39AF30u;
    static constexpr ::std::uintptr_t kRva_KILIAOFAAEH = 0xE39B670u;
    static constexpr ::std::uintptr_t kRva_IHGBABEACON = 0xE39BA00u;
    static constexpr int kSlot_IHGBABEACON = 10;
    static constexpr ::std::uintptr_t kRva_DEALNNNAHPB = 0xE39BD80u;
    static constexpr ::std::uintptr_t kRva_BGIANHJAPKE = 0xE39BBE0u;
    static constexpr ::std::uintptr_t kRva_AGHABIKPPNO = 0xE39BEA0u;
    static constexpr int kSlot_AGHABIKPPNO = 11;
    static constexpr ::std::uintptr_t kRva_IELOPFIKFBB = 0xE39D070u;
    static constexpr int kSlot_IELOPFIKFBB = 12;
    static constexpr ::std::uintptr_t kRva_LAKJEIDOCAE = 0xE39D0B0u;
    static constexpr int kSlot_LAKJEIDOCAE = 13;
    static constexpr ::std::uintptr_t kRva_CPHOCCHLJOJ = 0xE39D0F0u;
    static constexpr int kSlot_CPHOCCHLJOJ = 14;
    static constexpr ::std::uintptr_t kRva_GPFKNLHFEMD = 0xE39CAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolverTrigonometric_TypeDefinitionIndex = 77660u;
#pragma pack(push, 1)
class IKSolverTrigonometric : public ::RPG::Client::FullBody::IKSolver {
public:
    using TrigonometricBone = ::RPG::Client::FullBody::IKSolverTrigonometric__TrigonometricBone;
    ::UnityEngine::Transform* target; // 0x58
    ::System::Single IKRotationWeight; // 0x60
    ::UnityEngine::Quaternion IKRotation; // 0x64
    ::UnityEngine::Vector3 bendNormal; // 0x74
    ::RPG::Client::FullBody::IKSolverTrigonometric__TrigonometricBone* bone1; // 0x80
    ::RPG::Client::FullBody::IKSolverTrigonometric__TrigonometricBone* bone2; // 0x88
    ::RPG::Client::FullBody::IKSolverTrigonometric__TrigonometricBone* bone3; // 0x90
    ::UnityEngine::Vector3 weightIKPosition; // 0x98
    ::System::Boolean directHierarchy; // 0xA4
    ::std::uint8_t _tail_pad_0xA5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE399E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMIKPKNBOPO = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OMIKPKNBOPO { static constexpr ::std::uintptr_t rva = 0xE39A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMIKPKNBOPO"; using Fn = Fn_OMIKPKNBOPO; };
    ::System::Void OMIKPKNBOPO(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_OMIKPKNBOPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_OMIKPKNBOPO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LJKBJACLMLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJKBJACLMLI { static constexpr ::std::uintptr_t rva = 0xE39A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJKBJACLMLI"; using Fn = Fn_LJKBJACLMLI; };
    ::System::Void LJKBJACLMLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_LJKBJACLMLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_LJKBJACLMLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKKLACELNCB = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_EKKLACELNCB { static constexpr ::std::uintptr_t rva = 0xE39A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKKLACELNCB"; using Fn = Fn_EKKLACELNCB; };
    ::System::Void EKKLACELNCB(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_EKKLACELNCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_EKKLACELNCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBONOCPCNPJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KBONOCPCNPJ { static constexpr ::std::uintptr_t rva = 0xE39A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBONOCPCNPJ"; using Fn = Fn_KBONOCPCNPJ; };
    ::System::Void KBONOCPCNPJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_KBONOCPCNPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_KBONOCPCNPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIJIFIAJLPO = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_BIJIFIAJLPO { static constexpr ::std::uintptr_t rva = 0xE39A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIJIFIAJLPO"; using Fn = Fn_BIJIFIAJLPO; };
    ::UnityEngine::Quaternion BIJIFIAJLPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_BIJIFIAJLPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_BIJIFIAJLPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOLJDHMJCAA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EOLJDHMJCAA { static constexpr ::std::uintptr_t rva = 0xE39A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOLJDHMJCAA"; using Fn = Fn_EOLJDHMJCAA; };
    ::System::Single EOLJDHMJCAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_EOLJDHMJCAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_EOLJDHMJCAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMILLJFFGPC = ::Il2CppArray<::RPG::Client::FullBody::IKSolver__Point*>* (*)(void*, const ::MethodInfo*);
    struct Hook_OMILLJFFGPC { static constexpr ::std::uintptr_t rva = 0xE39A7D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OMILLJFFGPC"; using Fn = Fn_OMILLJFFGPC; };
    ::Il2CppArray<::RPG::Client::FullBody::IKSolver__Point*>* OMILLJFFGPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_OMILLJFFGPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::FullBody::IKSolver__Point*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_OMILLJFFGPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::Client::FullBody::IKSolver__Point*>* CallVirtual_OMILLJFFGPC() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::Client::FullBody::IKSolver__Point*>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BMOMBCHEEEI = ::RPG::Client::FullBody::IKSolver__Point* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BMOMBCHEEEI { static constexpr ::std::uintptr_t rva = 0xE39A970u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BMOMBCHEEEI"; using Fn = Fn_BMOMBCHEEEI; };
    ::RPG::Client::FullBody::IKSolver__Point* BMOMBCHEEEI(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_BMOMBCHEEEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FullBody::IKSolver__Point* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_BMOMBCHEEEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::FullBody::IKSolver__Point* CallVirtual_BMOMBCHEEEI(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FullBody::IKSolver__Point*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LLNAPPLEBEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLNAPPLEBEL { static constexpr ::std::uintptr_t rva = 0xE39AAB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LLNAPPLEBEL"; using Fn = Fn_LLNAPPLEBEL; };
    ::System::Void LLNAPPLEBEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_LLNAPPLEBEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_LLNAPPLEBEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LLNAPPLEBEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KPKDAIGMCHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPKDAIGMCHM { static constexpr ::std::uintptr_t rva = 0xE39AB30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KPKDAIGMCHM"; using Fn = Fn_KPKDAIGMCHM; };
    ::System::Void KPKDAIGMCHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_KPKDAIGMCHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_KPKDAIGMCHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPKDAIGMCHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xE39ABC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA(::System::String** a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LOLICLIHFHJ = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_LOLICLIHFHJ { static constexpr ::std::uintptr_t rva = 0xE39AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOLICLIHFHJ"; using Fn = Fn_LOLICLIHFHJ; };
    ::System::Boolean LOLICLIHFHJ(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_LOLICLIHFHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_LOLICLIHFHJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CIJDJDICMMM = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0xE39AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    static ::System::Void CIJDJDICMMM(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_CIJDJDICMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_CIJDJDICMMM_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_KILIAOFAAEH = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KILIAOFAAEH { static constexpr ::std::uintptr_t rva = 0xE39B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KILIAOFAAEH"; using Fn = Fn_KILIAOFAAEH; };
    static ::UnityEngine::Vector3 KILIAOFAAEH(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_KILIAOFAAEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_KILIAOFAAEH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IHGBABEACON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHGBABEACON { static constexpr ::std::uintptr_t rva = 0xE39BA00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IHGBABEACON"; using Fn = Fn_IHGBABEACON; };
    ::System::Void IHGBABEACON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_IHGBABEACON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_IHGBABEACON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IHGBABEACON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DEALNNNAHPB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DEALNNNAHPB { static constexpr ::std::uintptr_t rva = 0xE39BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEALNNNAHPB"; using Fn = Fn_DEALNNNAHPB; };
    ::System::Boolean DEALNNNAHPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_DEALNNNAHPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_DEALNNNAHPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGIANHJAPKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGIANHJAPKE { static constexpr ::std::uintptr_t rva = 0xE39BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGIANHJAPKE"; using Fn = Fn_BGIANHJAPKE; };
    ::System::Void BGIANHJAPKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_BGIANHJAPKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_BGIANHJAPKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGHABIKPPNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGHABIKPPNO { static constexpr ::std::uintptr_t rva = 0xE39BEA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AGHABIKPPNO"; using Fn = Fn_AGHABIKPPNO; };
    ::System::Void AGHABIKPPNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_AGHABIKPPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_AGHABIKPPNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AGHABIKPPNO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_IELOPFIKFBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IELOPFIKFBB { static constexpr ::std::uintptr_t rva = 0xE39D070u; static constexpr int slot = 12; static constexpr ::std::string_view name = "IELOPFIKFBB"; using Fn = Fn_IELOPFIKFBB; };
    ::System::Void IELOPFIKFBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_IELOPFIKFBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_IELOPFIKFBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IELOPFIKFBB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LAKJEIDOCAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAKJEIDOCAE { static constexpr ::std::uintptr_t rva = 0xE39D0B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LAKJEIDOCAE"; using Fn = Fn_LAKJEIDOCAE; };
    ::System::Void LAKJEIDOCAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_LAKJEIDOCAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_LAKJEIDOCAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LAKJEIDOCAE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_CPHOCCHLJOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPHOCCHLJOJ { static constexpr ::std::uintptr_t rva = 0xE39D0F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "CPHOCCHLJOJ"; using Fn = Fn_CPHOCCHLJOJ; };
    ::System::Void CPHOCCHLJOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_CPHOCCHLJOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_CPHOCCHLJOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CPHOCCHLJOJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GPFKNLHFEMD = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GPFKNLHFEMD { static constexpr ::std::uintptr_t rva = 0xE39CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPFKNLHFEMD"; using Fn = Fn_GPFKNLHFEMD; };
    ::UnityEngine::Vector3 GPFKNLHFEMD(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_GPFKNLHFEMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERTRIGONOMETRIC_GPFKNLHFEMD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolverTrigonometric) == 0xA8, "IKSolverTrigonometric size mismatch");
static_assert(offsetof(IKSolverTrigonometric, target) == 0x58, "IKSolverTrigonometric.target offset mismatch");
static_assert(offsetof(IKSolverTrigonometric, IKRotationWeight) == 0x60, "IKSolverTrigonometric.IKRotationWeight offset mismatch");
static_assert(offsetof(IKSolverTrigonometric, IKRotation) == 0x64, "IKSolverTrigonometric.IKRotation offset mismatch");
static_assert(offsetof(IKSolverTrigonometric, bendNormal) == 0x74, "IKSolverTrigonometric.bendNormal offset mismatch");
static_assert(offsetof(IKSolverTrigonometric, bone1) == 0x80, "IKSolverTrigonometric.bone1 offset mismatch");
static_assert(offsetof(IKSolverTrigonometric, bone2) == 0x88, "IKSolverTrigonometric.bone2 offset mismatch");
static_assert(offsetof(IKSolverTrigonometric, bone3) == 0x90, "IKSolverTrigonometric.bone3 offset mismatch");
static_assert(offsetof(IKSolverTrigonometric, weightIKPosition) == 0x98, "IKSolverTrigonometric.weightIKPosition offset mismatch");
static_assert(offsetof(IKSolverTrigonometric, directHierarchy) == 0xA4, "IKSolverTrigonometric.directHierarchy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
