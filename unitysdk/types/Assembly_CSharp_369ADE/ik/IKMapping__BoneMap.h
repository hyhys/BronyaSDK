#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_CTOR_OFFSET UNITYSDK_OFFSET(0xE38AD40)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE3887A0)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_GET_SWINGDIRECTION_OFFSET UNITYSDK_OFFSET(0xE388820)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_LLNAPPLEBEL_OFFSET UNITYSDK_OFFSET(0xE3889D0)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_EALGLOMCMFI_OFFSET UNITYSDK_OFFSET(0xE388A90)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_GET_ISNODEBONE_OFFSET UNITYSDK_OFFSET(0xE388B30)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NCCFBEHADDE_OFFSET UNITYSDK_OFFSET(0xE388B40)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_BJPDBJFMBDA_OFFSET UNITYSDK_OFFSET(0xE388C80)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_BJPDBJFMBDA_OFFSET_2 UNITYSDK_OFFSET(0xE388CE0)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_FIKMKFDHKOL_OFFSET UNITYSDK_OFFSET(0xE388FF0)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_MIPPKCKDDJE_OFFSET UNITYSDK_OFFSET(0xE3891F0)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_GAKIPIFIJDD_OFFSET UNITYSDK_OFFSET(0xE3892E0)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_DPECFDGDKIE_OFFSET UNITYSDK_OFFSET(0xE389900)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_LLFCNLEAGLP_OFFSET UNITYSDK_OFFSET(0xE389980)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_ONBKFPCDMBP_OFFSET UNITYSDK_OFFSET(0xE3899F0)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NMBMNOJDDCI_OFFSET UNITYSDK_OFFSET(0xE389A60)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NHJLPHDKABA_OFFSET UNITYSDK_OFFSET(0xE389BD0)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NJGGBGHAHLN_OFFSET UNITYSDK_OFFSET(0xE389FF0)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_AMCIPPGOFPL_OFFSET UNITYSDK_OFFSET(0xE38A080)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NFPPDKANPBA_OFFSET UNITYSDK_OFFSET(0xE38A270)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NFPPDKANPBA_OFFSET_2 UNITYSDK_OFFSET(0xE38A360)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_JIDPJJLOAOB_OFFSET UNITYSDK_OFFSET(0xE38A700)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_DLPHBBLFDJP_OFFSET UNITYSDK_OFFSET(0xE38AAA0)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_OAFBLHICELO_OFFSET UNITYSDK_OFFSET(0xE38AB90)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_GELMHCEJDFF_OFFSET UNITYSDK_OFFSET(0xE389E10)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_GET_LASTANIMATEDTARGETROTATION_OFFSET UNITYSDK_OFFSET(0xE389650)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKMapping__BoneMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77642u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transform = 0x10u;
    static constexpr ::std::size_t kField_chainIndex = 0x18u;
    static constexpr ::std::size_t kField_nodeIndex = 0x1Cu;
    static constexpr ::std::size_t kField_defaultLocalPosition = 0x20u;
    static constexpr ::std::size_t kField_defaultLocalRotation = 0x2Cu;
    static constexpr ::std::size_t kField_localSwingAxis = 0x3Cu;
    static constexpr ::std::size_t kField_localTwistAxis = 0x48u;
    static constexpr ::std::size_t kField_planePosition = 0x54u;
    static constexpr ::std::size_t kField_ikPosition = 0x60u;
    static constexpr ::std::size_t kField_defaultLocalTargetRotation = 0x6Cu;
    static constexpr ::std::size_t kField_maintainRotation = 0x7Cu;
    static constexpr ::std::size_t kField_length = 0x8Cu;
    static constexpr ::std::size_t kField_animatedRotation = 0x90u;
    static constexpr ::std::size_t kField_planeBone1 = 0xA0u;
    static constexpr ::std::size_t kField_planeBone2 = 0xA8u;
    static constexpr ::std::size_t kField_planeBone3 = 0xB0u;
    static constexpr ::std::size_t kField_plane1ChainIndex = 0xB8u;
    static constexpr ::std::size_t kField_plane1NodeIndex = 0xBCu;
    static constexpr ::std::size_t kField_plane2ChainIndex = 0xC0u;
    static constexpr ::std::size_t kField_plane2NodeIndex = 0xC4u;
    static constexpr ::std::size_t kField_plane3ChainIndex = 0xC8u;
    static constexpr ::std::size_t kField_plane3NodeIndex = 0xCCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE38AD40u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE3887A0u;
    static constexpr ::std::uintptr_t kRva_get_swingDirection = 0xE388820u;
    static constexpr ::std::uintptr_t kRva_LLNAPPLEBEL = 0xE3889D0u;
    static constexpr ::std::uintptr_t kRva_EALGLOMCMFI = 0xE388A90u;
    static constexpr ::std::uintptr_t kRva_get_isNodeBone = 0xE388B30u;
    static constexpr ::std::uintptr_t kRva_NCCFBEHADDE = 0xE388B40u;
    static constexpr ::std::uintptr_t kRva_BJPDBJFMBDA = 0xE388C80u;
    static constexpr ::std::uintptr_t kRva_BJPDBJFMBDA_2 = 0xE388CE0u;
    static constexpr ::std::uintptr_t kRva_FIKMKFDHKOL = 0xE388FF0u;
    static constexpr ::std::uintptr_t kRva_MIPPKCKDDJE = 0xE3891F0u;
    static constexpr ::std::uintptr_t kRva_GAKIPIFIJDD = 0xE3892E0u;
    static constexpr ::std::uintptr_t kRva_DPECFDGDKIE = 0xE389900u;
    static constexpr ::std::uintptr_t kRva_LLFCNLEAGLP = 0xE389980u;
    static constexpr ::std::uintptr_t kRva_ONBKFPCDMBP = 0xE3899F0u;
    static constexpr ::std::uintptr_t kRva_NMBMNOJDDCI = 0xE389A60u;
    static constexpr ::std::uintptr_t kRva_NHJLPHDKABA = 0xE389BD0u;
    static constexpr ::std::uintptr_t kRva_NJGGBGHAHLN = 0xE389FF0u;
    static constexpr ::std::uintptr_t kRva_AMCIPPGOFPL = 0xE38A080u;
    static constexpr ::std::uintptr_t kRva_NFPPDKANPBA = 0xE38A270u;
    static constexpr ::std::uintptr_t kRva_NFPPDKANPBA_2 = 0xE38A360u;
    static constexpr ::std::uintptr_t kRva_JIDPJJLOAOB = 0xE38A700u;
    static constexpr ::std::uintptr_t kRva_DLPHBBLFDJP = 0xE38AAA0u;
    static constexpr ::std::uintptr_t kRva_OAFBLHICELO = 0xE38AB90u;
    static constexpr ::std::uintptr_t kRva_GELMHCEJDFF = 0xE389E10u;
    static constexpr ::std::uintptr_t kRva_get_lastAnimatedTargetRotation = 0xE389650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKMapping__BoneMap_TypeDefinitionIndex = 77642u;
#pragma pack(push, 1)
class IKMapping__BoneMap : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* transform; // 0x10
    ::System::Int32 chainIndex; // 0x18
    ::System::Int32 nodeIndex; // 0x1C
    ::UnityEngine::Vector3 defaultLocalPosition; // 0x20
    ::UnityEngine::Quaternion defaultLocalRotation; // 0x2C
    ::UnityEngine::Vector3 localSwingAxis; // 0x3C
    ::UnityEngine::Vector3 localTwistAxis; // 0x48
    ::UnityEngine::Vector3 planePosition; // 0x54
    ::UnityEngine::Vector3 ikPosition; // 0x60
    ::UnityEngine::Quaternion defaultLocalTargetRotation; // 0x6C
    ::UnityEngine::Quaternion maintainRotation; // 0x7C
    ::System::Single length; // 0x8C
    ::UnityEngine::Quaternion animatedRotation; // 0x90
    ::UnityEngine::Transform* planeBone1; // 0xA0
    ::UnityEngine::Transform* planeBone2; // 0xA8
    ::UnityEngine::Transform* planeBone3; // 0xB0
    ::System::Int32 plane1ChainIndex; // 0xB8
    ::System::Int32 plane1NodeIndex; // 0xBC
    ::System::Int32 plane2ChainIndex; // 0xC0
    ::System::Int32 plane2NodeIndex; // 0xC4
    ::System::Int32 plane3ChainIndex; // 0xC8
    ::System::Int32 plane3NodeIndex; // 0xCC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE38AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE3887A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(::UnityEngine::Transform* a1, ::RPG::Client::FullBody::IKSolverFullBody* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_swingDirection = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_swingDirection { static constexpr ::std::uintptr_t rva = 0xE388820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_swingDirection"; using Fn = Fn_get_swingDirection; };
    ::UnityEngine::Vector3 get_swingDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_GET_SWINGDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_GET_SWINGDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLNAPPLEBEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLNAPPLEBEL { static constexpr ::std::uintptr_t rva = 0xE3889D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLNAPPLEBEL"; using Fn = Fn_LLNAPPLEBEL; };
    ::System::Void LLNAPPLEBEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_LLNAPPLEBEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_LLNAPPLEBEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EALGLOMCMFI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EALGLOMCMFI { static constexpr ::std::uintptr_t rva = 0xE388A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALGLOMCMFI"; using Fn = Fn_EALGLOMCMFI; };
    ::System::Void EALGLOMCMFI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_EALGLOMCMFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_EALGLOMCMFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isNodeBone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isNodeBone { static constexpr ::std::uintptr_t rva = 0xE388B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isNodeBone"; using Fn = Fn_get_isNodeBone; };
    ::System::Boolean get_isNodeBone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_GET_ISNODEBONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_GET_ISNODEBONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCCFBEHADDE = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKMapping__BoneMap*, const ::MethodInfo*);
    struct Hook_NCCFBEHADDE { static constexpr ::std::uintptr_t rva = 0xE388B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCCFBEHADDE"; using Fn = Fn_NCCFBEHADDE; };
    ::System::Void NCCFBEHADDE(::RPG::Client::FullBody::IKMapping__BoneMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NCCFBEHADDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKMapping__BoneMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NCCFBEHADDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJPDBJFMBDA = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKMapping__BoneMap*, const ::MethodInfo*);
    struct Hook_BJPDBJFMBDA { static constexpr ::std::uintptr_t rva = 0xE388C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPDBJFMBDA"; using Fn = Fn_BJPDBJFMBDA; };
    ::System::Void BJPDBJFMBDA(::RPG::Client::FullBody::IKMapping__BoneMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_BJPDBJFMBDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKMapping__BoneMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_BJPDBJFMBDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJPDBJFMBDA_2 = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKMapping__BoneMap*, ::RPG::Client::FullBody::IKMapping__BoneMap*, const ::MethodInfo*);
    struct Hook_BJPDBJFMBDA_2 { static constexpr ::std::uintptr_t rva = 0xE388CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPDBJFMBDA"; using Fn = Fn_BJPDBJFMBDA_2; };
    ::System::Void BJPDBJFMBDA_2(::RPG::Client::FullBody::IKMapping__BoneMap* a1, ::RPG::Client::FullBody::IKMapping__BoneMap* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_BJPDBJFMBDA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKMapping__BoneMap*, ::RPG::Client::FullBody::IKMapping__BoneMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_BJPDBJFMBDA_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FIKMKFDHKOL = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FIKMKFDHKOL { static constexpr ::std::uintptr_t rva = 0xE388FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIKMKFDHKOL"; using Fn = Fn_FIKMKFDHKOL; };
    ::System::Void FIKMKFDHKOL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_FIKMKFDHKOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_FIKMKFDHKOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIPPKCKDDJE = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_MIPPKCKDDJE { static constexpr ::std::uintptr_t rva = 0xE3891F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIPPKCKDDJE"; using Fn = Fn_MIPPKCKDDJE; };
    ::System::Void MIPPKCKDDJE(::RPG::Client::FullBody::IKSolverFullBody* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_MIPPKCKDDJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_MIPPKCKDDJE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GAKIPIFIJDD = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GAKIPIFIJDD { static constexpr ::std::uintptr_t rva = 0xE3892E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAKIPIFIJDD"; using Fn = Fn_GAKIPIFIJDD; };
    ::System::Void GAKIPIFIJDD(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_GAKIPIFIJDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_GAKIPIFIJDD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DPECFDGDKIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPECFDGDKIE { static constexpr ::std::uintptr_t rva = 0xE389900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPECFDGDKIE"; using Fn = Fn_DPECFDGDKIE; };
    ::System::Void DPECFDGDKIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_DPECFDGDKIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_DPECFDGDKIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLFCNLEAGLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLFCNLEAGLP { static constexpr ::std::uintptr_t rva = 0xE389980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLFCNLEAGLP"; using Fn = Fn_LLFCNLEAGLP; };
    ::System::Void LLFCNLEAGLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_LLFCNLEAGLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_LLFCNLEAGLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONBKFPCDMBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONBKFPCDMBP { static constexpr ::std::uintptr_t rva = 0xE3899F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONBKFPCDMBP"; using Fn = Fn_ONBKFPCDMBP; };
    ::System::Void ONBKFPCDMBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_ONBKFPCDMBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_ONBKFPCDMBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMBMNOJDDCI = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::System::Single, ::RPG::Client::FullBody::IKSolver__Node*, const ::MethodInfo*);
    struct Hook_NMBMNOJDDCI { static constexpr ::std::uintptr_t rva = 0xE389A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMBMNOJDDCI"; using Fn = Fn_NMBMNOJDDCI; };
    ::System::Void NMBMNOJDDCI(::RPG::Client::FullBody::IKSolverFullBody* a1, ::System::Single a2, ::RPG::Client::FullBody::IKSolver__Node* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NMBMNOJDDCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::System::Single, ::RPG::Client::FullBody::IKSolver__Node*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NMBMNOJDDCI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NHJLPHDKABA = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_NHJLPHDKABA { static constexpr ::std::uintptr_t rva = 0xE389BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHJLPHDKABA"; using Fn = Fn_NHJLPHDKABA; };
    ::UnityEngine::Vector3 NHJLPHDKABA(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NHJLPHDKABA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NHJLPHDKABA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJGGBGHAHLN = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_NJGGBGHAHLN { static constexpr ::std::uintptr_t rva = 0xE389FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJGGBGHAHLN"; using Fn = Fn_NJGGBGHAHLN; };
    ::System::Void NJGGBGHAHLN(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NJGGBGHAHLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NJGGBGHAHLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMCIPPGOFPL = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::System::Single, const ::MethodInfo*);
    struct Hook_AMCIPPGOFPL { static constexpr ::std::uintptr_t rva = 0xE38A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMCIPPGOFPL"; using Fn = Fn_AMCIPPGOFPL; };
    ::System::Void AMCIPPGOFPL(::RPG::Client::FullBody::IKSolverFullBody* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_AMCIPPGOFPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_AMCIPPGOFPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NFPPDKANPBA = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_NFPPDKANPBA { static constexpr ::std::uintptr_t rva = 0xE38A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPPDKANPBA"; using Fn = Fn_NFPPDKANPBA; };
    ::System::Void NFPPDKANPBA(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NFPPDKANPBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NFPPDKANPBA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NFPPDKANPBA_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_NFPPDKANPBA_2 { static constexpr ::std::uintptr_t rva = 0xE38A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPPDKANPBA"; using Fn = Fn_NFPPDKANPBA_2; };
    ::System::Void NFPPDKANPBA_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NFPPDKANPBA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_NFPPDKANPBA_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JIDPJJLOAOB = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_JIDPJJLOAOB { static constexpr ::std::uintptr_t rva = 0xE38A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIDPJJLOAOB"; using Fn = Fn_JIDPJJLOAOB; };
    ::System::Void JIDPJJLOAOB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_JIDPJJLOAOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_JIDPJJLOAOB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DLPHBBLFDJP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DLPHBBLFDJP { static constexpr ::std::uintptr_t rva = 0xE38AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLPHBBLFDJP"; using Fn = Fn_DLPHBBLFDJP; };
    ::System::Void DLPHBBLFDJP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_DLPHBBLFDJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_DLPHBBLFDJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAFBLHICELO = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::System::Single, const ::MethodInfo*);
    struct Hook_OAFBLHICELO { static constexpr ::std::uintptr_t rva = 0xE38AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAFBLHICELO"; using Fn = Fn_OAFBLHICELO; };
    ::System::Void OAFBLHICELO(::RPG::Client::FullBody::IKSolverFullBody* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_OAFBLHICELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_OAFBLHICELO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GELMHCEJDFF = ::UnityEngine::Quaternion (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_GELMHCEJDFF { static constexpr ::std::uintptr_t rva = 0xE389E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GELMHCEJDFF"; using Fn = Fn_GELMHCEJDFF; };
    ::UnityEngine::Quaternion GELMHCEJDFF(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_GELMHCEJDFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_GELMHCEJDFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lastAnimatedTargetRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_lastAnimatedTargetRotation { static constexpr ::std::uintptr_t rva = 0xE389650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lastAnimatedTargetRotation"; using Fn = Fn_get_lastAnimatedTargetRotation; };
    ::UnityEngine::Quaternion get_lastAnimatedTargetRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_GET_LASTANIMATEDTARGETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BONEMAP_GET_LASTANIMATEDTARGETROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKMapping__BoneMap) == 0xD0, "IKMapping__BoneMap size mismatch");
static_assert(offsetof(IKMapping__BoneMap, transform) == 0x10, "IKMapping__BoneMap.transform offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, chainIndex) == 0x18, "IKMapping__BoneMap.chainIndex offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, nodeIndex) == 0x1C, "IKMapping__BoneMap.nodeIndex offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, defaultLocalPosition) == 0x20, "IKMapping__BoneMap.defaultLocalPosition offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, defaultLocalRotation) == 0x2C, "IKMapping__BoneMap.defaultLocalRotation offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, localSwingAxis) == 0x3C, "IKMapping__BoneMap.localSwingAxis offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, localTwistAxis) == 0x48, "IKMapping__BoneMap.localTwistAxis offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, planePosition) == 0x54, "IKMapping__BoneMap.planePosition offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, ikPosition) == 0x60, "IKMapping__BoneMap.ikPosition offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, defaultLocalTargetRotation) == 0x6C, "IKMapping__BoneMap.defaultLocalTargetRotation offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, maintainRotation) == 0x7C, "IKMapping__BoneMap.maintainRotation offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, length) == 0x8C, "IKMapping__BoneMap.length offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, animatedRotation) == 0x90, "IKMapping__BoneMap.animatedRotation offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, planeBone1) == 0xA0, "IKMapping__BoneMap.planeBone1 offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, planeBone2) == 0xA8, "IKMapping__BoneMap.planeBone2 offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, planeBone3) == 0xB0, "IKMapping__BoneMap.planeBone3 offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, plane1ChainIndex) == 0xB8, "IKMapping__BoneMap.plane1ChainIndex offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, plane1NodeIndex) == 0xBC, "IKMapping__BoneMap.plane1NodeIndex offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, plane2ChainIndex) == 0xC0, "IKMapping__BoneMap.plane2ChainIndex offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, plane2NodeIndex) == 0xC4, "IKMapping__BoneMap.plane2NodeIndex offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, plane3ChainIndex) == 0xC8, "IKMapping__BoneMap.plane3ChainIndex offset mismatch");
static_assert(offsetof(IKMapping__BoneMap, plane3NodeIndex) == 0xCC, "IKMapping__BoneMap.plane3NodeIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
