#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKSolver.h"

#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_CTOR_OFFSET UNITYSDK_OFFSET(0xE3924C0)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_CGBAMHBJPBK_OFFSET UNITYSDK_OFFSET(0xE390D30)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_HHDKLKNHIDI_OFFSET UNITYSDK_OFFSET(0xE390E40)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_PLPKAKNHJEN_OFFSET UNITYSDK_OFFSET(0xE379DE0)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_MBFECCIOMGB_OFFSET UNITYSDK_OFFSET(0xE386500)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_OFCHHAPMALA_OFFSET UNITYSDK_OFFSET(0xE3857A0)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_OMILLJFFGPC_OFFSET UNITYSDK_OFFSET(0xE390EC0)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_BMOMBCHEEEI_OFFSET UNITYSDK_OFFSET(0xE385460)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xE391150)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_LLNAPPLEBEL_OFFSET UNITYSDK_OFFSET(0xE391370)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_KPKDAIGMCHM_OFFSET UNITYSDK_OFFSET(0xE3914F0)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_IHGBABEACON_OFFSET UNITYSDK_OFFSET(0xE391630)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_AGHABIKPPNO_OFFSET UNITYSDK_OFFSET(0xE391800)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_KKANJACCOGM_OFFSET UNITYSDK_OFFSET(0xE391B30)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0xE391E10)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_GKIAMADONGP_OFFSET UNITYSDK_OFFSET(0xE3922B0)
#define RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_CFEMBBNLLDC_OFFSET UNITYSDK_OFFSET(0xE392320)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKSolverFullBody_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77653u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_iterations = 0x58u;
    static constexpr ::std::size_t kField_chain = 0x60u;
    static constexpr ::std::size_t kField_effectors = 0x68u;
    static constexpr ::std::size_t kField_spineMapping = 0x70u;
    static constexpr ::std::size_t kField_boneMappings = 0x78u;
    static constexpr ::std::size_t kField_limbMappings = 0x80u;
    static constexpr ::std::size_t kField_FABRIKPass = 0x88u;
    static constexpr ::std::size_t kField_OnPreRead = 0x90u;
    static constexpr ::std::size_t kField_OnPreSolve = 0x98u;
    static constexpr ::std::size_t kField_OnPreIteration = 0xA0u;
    static constexpr ::std::size_t kField_OnPostIteration = 0xA8u;
    static constexpr ::std::size_t kField_OnPreBend = 0xB0u;
    static constexpr ::std::size_t kField_OnPostSolve = 0xB8u;
    static constexpr ::std::size_t kField_OnStoreDefaultLocalState = 0xC0u;
    static constexpr ::std::size_t kField_OnFixTransforms = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3924C0u;
    static constexpr ::std::uintptr_t kRva_CGBAMHBJPBK = 0xE390D30u;
    static constexpr ::std::uintptr_t kRva_HHDKLKNHIDI = 0xE390E40u;
    static constexpr ::std::uintptr_t kRva_PLPKAKNHJEN = 0xE379DE0u;
    static constexpr ::std::uintptr_t kRva_MBFECCIOMGB = 0xE386500u;
    static constexpr ::std::uintptr_t kRva_OFCHHAPMALA = 0xE3857A0u;
    static constexpr ::std::uintptr_t kRva_OMILLJFFGPC = 0xE390EC0u;
    static constexpr int kSlot_OMILLJFFGPC = 6;
    static constexpr ::std::uintptr_t kRva_BMOMBCHEEEI = 0xE385460u;
    static constexpr int kSlot_BMOMBCHEEEI = 7;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xE391150u;
    static constexpr int kSlot_KKKIONIDKFA = 4;
    static constexpr ::std::uintptr_t kRva_LLNAPPLEBEL = 0xE391370u;
    static constexpr int kSlot_LLNAPPLEBEL = 9;
    static constexpr ::std::uintptr_t kRva_KPKDAIGMCHM = 0xE3914F0u;
    static constexpr int kSlot_KPKDAIGMCHM = 8;
    static constexpr ::std::uintptr_t kRva_IHGBABEACON = 0xE391630u;
    static constexpr int kSlot_IHGBABEACON = 10;
    static constexpr ::std::uintptr_t kRva_AGHABIKPPNO = 0xE391800u;
    static constexpr int kSlot_AGHABIKPPNO = 11;
    static constexpr ::std::uintptr_t kRva_KKANJACCOGM = 0xE391B30u;
    static constexpr int kSlot_KKANJACCOGM = 12;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0xE391E10u;
    static constexpr int kSlot_CIJDJDICMMM = 13;
    static constexpr ::std::uintptr_t kRva_GKIAMADONGP = 0xE3922B0u;
    static constexpr int kSlot_GKIAMADONGP = 14;
    static constexpr ::std::uintptr_t kRva_CFEMBBNLLDC = 0xE392320u;
    static constexpr int kSlot_CFEMBBNLLDC = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolverFullBody_TypeDefinitionIndex = 77653u;
#pragma pack(push, 1)
class IKSolverFullBody : public ::RPG::Client::FullBody::IKSolver {
public:
    ::System::Int32 iterations; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppArray<::RPG::Client::FullBody::FBIKChain*>* chain; // 0x60
    ::Il2CppArray<::RPG::Client::FullBody::IKEffector*>* effectors; // 0x68
    ::RPG::Client::FullBody::IKMappingSpine* spineMapping; // 0x70
    ::Il2CppArray<::RPG::Client::FullBody::IKMappingBone*>* boneMappings; // 0x78
    ::Il2CppArray<::RPG::Client::FullBody::IKMappingLimb*>* limbMappings; // 0x80
    ::System::Boolean FABRIKPass; // 0x88
    ::std::uint8_t _pad_0x89[0x7];
    ::RPG::Client::FullBody::IKSolver__GENEMKKJMHE* OnPreRead; // 0x90
    ::RPG::Client::FullBody::IKSolver__GENEMKKJMHE* OnPreSolve; // 0x98
    ::RPG::Client::FullBody::IKSolver__MGKFICHLOIH* OnPreIteration; // 0xA0
    ::RPG::Client::FullBody::IKSolver__MGKFICHLOIH* OnPostIteration; // 0xA8
    ::RPG::Client::FullBody::IKSolver__GENEMKKJMHE* OnPreBend; // 0xB0
    ::RPG::Client::FullBody::IKSolver__GENEMKKJMHE* OnPostSolve; // 0xB8
    ::RPG::Client::FullBody::IKSolver__GENEMKKJMHE* OnStoreDefaultLocalState; // 0xC0
    ::RPG::Client::FullBody::IKSolver__GENEMKKJMHE* OnFixTransforms; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3924C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGBAMHBJPBK = ::RPG::Client::FullBody::IKEffector* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CGBAMHBJPBK { static constexpr ::std::uintptr_t rva = 0xE390D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGBAMHBJPBK"; using Fn = Fn_CGBAMHBJPBK; };
    ::RPG::Client::FullBody::IKEffector* CGBAMHBJPBK(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_CGBAMHBJPBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FullBody::IKEffector* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_CGBAMHBJPBK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHDKLKNHIDI = ::RPG::Client::FullBody::FBIKChain* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HHDKLKNHIDI { static constexpr ::std::uintptr_t rva = 0xE390E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHDKLKNHIDI"; using Fn = Fn_HHDKLKNHIDI; };
    ::RPG::Client::FullBody::FBIKChain* HHDKLKNHIDI(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_HHDKLKNHIDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FullBody::FBIKChain* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_HHDKLKNHIDI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLPKAKNHJEN = ::System::Int32 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PLPKAKNHJEN { static constexpr ::std::uintptr_t rva = 0xE379DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLPKAKNHJEN"; using Fn = Fn_PLPKAKNHJEN; };
    ::System::Int32 PLPKAKNHJEN(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_PLPKAKNHJEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_PLPKAKNHJEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBFECCIOMGB = ::RPG::Client::FullBody::IKSolver__Node* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MBFECCIOMGB { static constexpr ::std::uintptr_t rva = 0xE386500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBFECCIOMGB"; using Fn = Fn_MBFECCIOMGB; };
    ::RPG::Client::FullBody::IKSolver__Node* MBFECCIOMGB(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_MBFECCIOMGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FullBody::IKSolver__Node* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_MBFECCIOMGB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFCHHAPMALA = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_OFCHHAPMALA { static constexpr ::std::uintptr_t rva = 0xE3857A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFCHHAPMALA"; using Fn = Fn_OFCHHAPMALA; };
    ::System::Void OFCHHAPMALA(::UnityEngine::Transform* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_OFCHHAPMALA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_OFCHHAPMALA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OMILLJFFGPC = ::Il2CppArray<::RPG::Client::FullBody::IKSolver__Point*>* (*)(void*, const ::MethodInfo*);
    struct Hook_OMILLJFFGPC { static constexpr ::std::uintptr_t rva = 0xE390EC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OMILLJFFGPC"; using Fn = Fn_OMILLJFFGPC; };
    ::Il2CppArray<::RPG::Client::FullBody::IKSolver__Point*>* OMILLJFFGPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_OMILLJFFGPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::FullBody::IKSolver__Point*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_OMILLJFFGPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::Client::FullBody::IKSolver__Point*>* CallVirtual_OMILLJFFGPC() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::Client::FullBody::IKSolver__Point*>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BMOMBCHEEEI = ::RPG::Client::FullBody::IKSolver__Point* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BMOMBCHEEEI { static constexpr ::std::uintptr_t rva = 0xE385460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BMOMBCHEEEI"; using Fn = Fn_BMOMBCHEEEI; };
    ::RPG::Client::FullBody::IKSolver__Point* BMOMBCHEEEI(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_BMOMBCHEEEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FullBody::IKSolver__Point* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_BMOMBCHEEEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::FullBody::IKSolver__Point* CallVirtual_BMOMBCHEEEI(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FullBody::IKSolver__Point*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xE391150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA(::System::String** a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LLNAPPLEBEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLNAPPLEBEL { static constexpr ::std::uintptr_t rva = 0xE391370u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LLNAPPLEBEL"; using Fn = Fn_LLNAPPLEBEL; };
    ::System::Void LLNAPPLEBEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_LLNAPPLEBEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_LLNAPPLEBEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LLNAPPLEBEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KPKDAIGMCHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPKDAIGMCHM { static constexpr ::std::uintptr_t rva = 0xE3914F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KPKDAIGMCHM"; using Fn = Fn_KPKDAIGMCHM; };
    ::System::Void KPKDAIGMCHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_KPKDAIGMCHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_KPKDAIGMCHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPKDAIGMCHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IHGBABEACON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHGBABEACON { static constexpr ::std::uintptr_t rva = 0xE391630u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IHGBABEACON"; using Fn = Fn_IHGBABEACON; };
    ::System::Void IHGBABEACON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_IHGBABEACON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_IHGBABEACON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IHGBABEACON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AGHABIKPPNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGHABIKPPNO { static constexpr ::std::uintptr_t rva = 0xE391800u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AGHABIKPPNO"; using Fn = Fn_AGHABIKPPNO; };
    ::System::Void AGHABIKPPNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_AGHABIKPPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_AGHABIKPPNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AGHABIKPPNO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KKANJACCOGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKANJACCOGM { static constexpr ::std::uintptr_t rva = 0xE391B30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "KKANJACCOGM"; using Fn = Fn_KKANJACCOGM; };
    ::System::Void KKANJACCOGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_KKANJACCOGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_KKANJACCOGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KKANJACCOGM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_CIJDJDICMMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0xE391E10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Void CIJDJDICMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_CIJDJDICMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_CIJDJDICMMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CIJDJDICMMM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GKIAMADONGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKIAMADONGP { static constexpr ::std::uintptr_t rva = 0xE3922B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GKIAMADONGP"; using Fn = Fn_GKIAMADONGP; };
    ::System::Void GKIAMADONGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_GKIAMADONGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_GKIAMADONGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GKIAMADONGP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_CFEMBBNLLDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFEMBBNLLDC { static constexpr ::std::uintptr_t rva = 0xE392320u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CFEMBBNLLDC"; using Fn = Fn_CFEMBBNLLDC; };
    ::System::Void CFEMBBNLLDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_CFEMBBNLLDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERFULLBODY_CFEMBBNLLDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CFEMBBNLLDC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolverFullBody) == 0xD0, "IKSolverFullBody size mismatch");
static_assert(offsetof(IKSolverFullBody, iterations) == 0x58, "IKSolverFullBody.iterations offset mismatch");
static_assert(offsetof(IKSolverFullBody, chain) == 0x60, "IKSolverFullBody.chain offset mismatch");
static_assert(offsetof(IKSolverFullBody, effectors) == 0x68, "IKSolverFullBody.effectors offset mismatch");
static_assert(offsetof(IKSolverFullBody, spineMapping) == 0x70, "IKSolverFullBody.spineMapping offset mismatch");
static_assert(offsetof(IKSolverFullBody, boneMappings) == 0x78, "IKSolverFullBody.boneMappings offset mismatch");
static_assert(offsetof(IKSolverFullBody, limbMappings) == 0x80, "IKSolverFullBody.limbMappings offset mismatch");
static_assert(offsetof(IKSolverFullBody, FABRIKPass) == 0x88, "IKSolverFullBody.FABRIKPass offset mismatch");
static_assert(offsetof(IKSolverFullBody, OnPreRead) == 0x90, "IKSolverFullBody.OnPreRead offset mismatch");
static_assert(offsetof(IKSolverFullBody, OnPreSolve) == 0x98, "IKSolverFullBody.OnPreSolve offset mismatch");
static_assert(offsetof(IKSolverFullBody, OnPreIteration) == 0xA0, "IKSolverFullBody.OnPreIteration offset mismatch");
static_assert(offsetof(IKSolverFullBody, OnPostIteration) == 0xA8, "IKSolverFullBody.OnPostIteration offset mismatch");
static_assert(offsetof(IKSolverFullBody, OnPreBend) == 0xB0, "IKSolverFullBody.OnPreBend offset mismatch");
static_assert(offsetof(IKSolverFullBody, OnPostSolve) == 0xB8, "IKSolverFullBody.OnPostSolve offset mismatch");
static_assert(offsetof(IKSolverFullBody, OnStoreDefaultLocalState) == 0xC0, "IKSolverFullBody.OnStoreDefaultLocalState offset mismatch");
static_assert(offsetof(IKSolverFullBody, OnFixTransforms) == 0xC8, "IKSolverFullBody.OnFixTransforms offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
