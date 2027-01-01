#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_CTOR_OFFSET UNITYSDK_OFFSET(0xE3807D0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_ISGROUNDED_OFFSET UNITYSDK_OFFSET(0xE383360)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_ISGROUNDED_OFFSET UNITYSDK_OFFSET(0xE383370)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_IKPOSITION_OFFSET UNITYSDK_OFFSET(0xE383380)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_IKPOSITION_OFFSET UNITYSDK_OFFSET(0xE3833A0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_INITIATED_OFFSET UNITYSDK_OFFSET(0xE3833C0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_INITIATED_OFFSET UNITYSDK_OFFSET(0xE3833D0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_HEIGHTFROMGROUND_OFFSET UNITYSDK_OFFSET(0xE3833E0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_HEIGHTFROMGROUND_OFFSET UNITYSDK_OFFSET(0xE3833F0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0xE383400)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_VELOCITY_OFFSET UNITYSDK_OFFSET(0xE383420)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xE383440)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xE383450)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0xE383460)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0xE383470)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_LOHDFFGFPIG_OFFSET UNITYSDK_OFFSET(0xE383480)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_KECLHMIIIMI_OFFSET UNITYSDK_OFFSET(0xE383510)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE380810)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE383580)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xE382120)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xE380A20)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_FCPAEPNHBCN_OFFSET UNITYSDK_OFFSET(0xE384B10)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_FJPMGDEAAKI_OFFSET UNITYSDK_OFFSET(0xE383DB0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_DMBJEGGOLGE_OFFSET UNITYSDK_OFFSET(0xE3842F0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_PLLHEFBGKLE_OFFSET UNITYSDK_OFFSET(0xE383620)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_IHMLDPHJGOB_OFFSET UNITYSDK_OFFSET(0xE384CF0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_JINHMLFBMND_OFFSET UNITYSDK_OFFSET(0xE383A40)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_OLALDPEMIPL_OFFSET UNITYSDK_OFFSET(0xE383B60)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_HHLPGKJEFED_OFFSET UNITYSDK_OFFSET(0xE384E00)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_LIBMOGKALFC_OFFSET UNITYSDK_OFFSET(0xE384B90)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_FCPJFLFIDGE_OFFSET UNITYSDK_OFFSET(0xE384FC0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_DBAKBGNBCLB_OFFSET UNITYSDK_OFFSET(0xE384EB0)

namespace RPG::Client::FullBody {
namespace offsets {
struct Grounding__ODHIKODJAHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77636u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__transform_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_MDFCPEMDFDH = 0x18u;
    static constexpr ::std::size_t kField_OGOAJIEJGHD = 0x20u;
    static constexpr ::std::size_t kField_EKHFJEBFHEC = 0x2Cu;
    static constexpr ::std::size_t kField_GHMIAHNLJAM = 0x5Cu;
    static constexpr ::std::size_t kField__initiated_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_GFLNEGNFDFJ = 0x6Du;
    static constexpr ::std::size_t kField_BHOHDMMMONI = 0x6Eu;
    static constexpr ::std::size_t kField__isGrounded_k_u_BackingField = 0x6Fu;
    static constexpr ::std::size_t kField_BNGJBEHABJM = 0x70u;
    static constexpr ::std::size_t kField__velocity_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_FMAKHHPBKOE = 0x88u;
    static constexpr ::std::size_t kField_JNBCGIOIHGA = 0x94u;
    static constexpr ::std::size_t kField_NOKLGNBJIBG = 0xA4u;
    static constexpr ::std::size_t kField__heightFromGround_k_u_BackingField = 0xB4u;
    static constexpr ::std::size_t kField_JJLCNDIKPBA = 0xB8u;
    static constexpr ::std::size_t kField_JKKIMOPDMIH = 0xC4u;
    static constexpr ::std::size_t kField_m_IKPosition_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_IKOffset_k_u_BackingField = 0xD4u;
    static constexpr ::std::size_t kField_GBJBPHEGNDK = 0xD8u;
    static constexpr ::std::size_t kField_IEBLNLLOELE = 0xDCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3807D0u;
    static constexpr ::std::uintptr_t kRva_get_isGrounded = 0xE383360u;
    static constexpr ::std::uintptr_t kRva_set_isGrounded = 0xE383370u;
    static constexpr ::std::uintptr_t kRva_get_IKPosition = 0xE383380u;
    static constexpr ::std::uintptr_t kRva_set_IKPosition = 0xE3833A0u;
    static constexpr ::std::uintptr_t kRva_get_initiated = 0xE3833C0u;
    static constexpr ::std::uintptr_t kRva_set_initiated = 0xE3833D0u;
    static constexpr ::std::uintptr_t kRva_get_heightFromGround = 0xE3833E0u;
    static constexpr ::std::uintptr_t kRva_set_heightFromGround = 0xE3833F0u;
    static constexpr ::std::uintptr_t kRva_get_velocity = 0xE383400u;
    static constexpr ::std::uintptr_t kRva_set_velocity = 0xE383420u;
    static constexpr ::std::uintptr_t kRva_get_transform = 0xE383440u;
    static constexpr ::std::uintptr_t kRva_set_transform = 0xE383450u;
    static constexpr ::std::uintptr_t kRva_get_IKOffset = 0xE383460u;
    static constexpr ::std::uintptr_t kRva_set_IKOffset = 0xE383470u;
    static constexpr ::std::uintptr_t kRva_LOHDFFGFPIG = 0xE383480u;
    static constexpr ::std::uintptr_t kRva_KECLHMIIIMI = 0xE383510u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE380810u;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE383580u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xE382120u;
    static constexpr ::std::uintptr_t kRva_JBGIFBGMLMF = 0xE380A20u;
    static constexpr ::std::uintptr_t kRva_FCPAEPNHBCN = 0xE384B10u;
    static constexpr ::std::uintptr_t kRva_FJPMGDEAAKI = 0xE383DB0u;
    static constexpr ::std::uintptr_t kRva_DMBJEGGOLGE = 0xE3842F0u;
    static constexpr ::std::uintptr_t kRva_PLLHEFBGKLE = 0xE383620u;
    static constexpr ::std::uintptr_t kRva_IHMLDPHJGOB = 0xE384CF0u;
    static constexpr ::std::uintptr_t kRva_JINHMLFBMND = 0xE383A40u;
    static constexpr ::std::uintptr_t kRva_OLALDPEMIPL = 0xE383B60u;
    static constexpr ::std::uintptr_t kRva_HHLPGKJEFED = 0xE384E00u;
    static constexpr ::std::uintptr_t kRva_LIBMOGKALFC = 0xE384B90u;
    static constexpr ::std::uintptr_t kRva_FCPJFLFIDGE = 0xE384FC0u;
    static constexpr ::std::uintptr_t kRva_DBAKBGNBCLB = 0xE384EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Grounding__ODHIKODJAHF_TypeDefinitionIndex = 77636u;
#pragma pack(push, 1)
class Grounding__ODHIKODJAHF : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* _transform_k_u_BackingField; // 0x10
    ::RPG::Client::FullBody::Grounding* MDFCPEMDFDH; // 0x18
    ::UnityEngine::Vector3 OGOAJIEJGHD; // 0x20
    ::UnityEngine::RaycastHit EKHFJEBFHEC; // 0x2C
    ::UnityEngine::Quaternion GHMIAHNLJAM; // 0x5C
    ::System::Boolean _initiated_k_u_BackingField; // 0x6C
    ::System::Boolean GFLNEGNFDFJ; // 0x6D
    ::System::Boolean BHOHDMMMONI; // 0x6E
    ::System::Boolean _isGrounded_k_u_BackingField; // 0x6F
    ::UnityEngine::Vector3 BNGJBEHABJM; // 0x70
    ::UnityEngine::Vector3 _velocity_k_u_BackingField; // 0x7C
    ::UnityEngine::Vector3 FMAKHHPBKOE; // 0x88
    ::UnityEngine::Quaternion JNBCGIOIHGA; // 0x94
    ::UnityEngine::Quaternion NOKLGNBJIBG; // 0xA4
    ::System::Single _heightFromGround_k_u_BackingField; // 0xB4
    ::UnityEngine::Vector3 JJLCNDIKPBA; // 0xB8
    ::System::Single JKKIMOPDMIH; // 0xC4
    ::UnityEngine::Vector3 m_IKPosition_k_u_BackingField; // 0xC8
    ::System::Single m_IKOffset_k_u_BackingField; // 0xD4
    ::System::Single GBJBPHEGNDK; // 0xD8
    ::UnityEngine::RaycastHit IEBLNLLOELE; // 0xDC
    ::std::uint8_t _tail_pad_0x10C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3807D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isGrounded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isGrounded { static constexpr ::std::uintptr_t rva = 0xE383360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isGrounded"; using Fn = Fn_get_isGrounded; };
    ::System::Boolean get_isGrounded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_ISGROUNDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_ISGROUNDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isGrounded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isGrounded { static constexpr ::std::uintptr_t rva = 0xE383370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isGrounded"; using Fn = Fn_set_isGrounded; };
    ::System::Void set_isGrounded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_ISGROUNDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_ISGROUNDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IKPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IKPosition { static constexpr ::std::uintptr_t rva = 0xE383380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IKPosition"; using Fn = Fn_get_IKPosition; };
    ::UnityEngine::Vector3 get_IKPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_IKPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_IKPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IKPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_IKPosition { static constexpr ::std::uintptr_t rva = 0xE3833A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IKPosition"; using Fn = Fn_set_IKPosition; };
    ::System::Void set_IKPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_IKPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_IKPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_initiated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_initiated { static constexpr ::std::uintptr_t rva = 0xE3833C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_initiated"; using Fn = Fn_get_initiated; };
    ::System::Boolean get_initiated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_INITIATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_INITIATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_initiated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_initiated { static constexpr ::std::uintptr_t rva = 0xE3833D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_initiated"; using Fn = Fn_set_initiated; };
    ::System::Void set_initiated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_INITIATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_INITIATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_heightFromGround = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_heightFromGround { static constexpr ::std::uintptr_t rva = 0xE3833E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_heightFromGround"; using Fn = Fn_get_heightFromGround; };
    ::System::Single get_heightFromGround(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_HEIGHTFROMGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_HEIGHTFROMGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_heightFromGround = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_heightFromGround { static constexpr ::std::uintptr_t rva = 0xE3833F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_heightFromGround"; using Fn = Fn_set_heightFromGround; };
    ::System::Void set_heightFromGround(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_HEIGHTFROMGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_HEIGHTFROMGROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocity { static constexpr ::std::uintptr_t rva = 0xE383400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity"; using Fn = Fn_get_velocity; };
    ::UnityEngine::Vector3 get_velocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_VELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_VELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_velocity = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_velocity { static constexpr ::std::uintptr_t rva = 0xE383420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocity"; using Fn = Fn_set_velocity; };
    ::System::Void set_velocity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_VELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_VELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_transform { static constexpr ::std::uintptr_t rva = 0xE383440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transform"; using Fn = Fn_get_transform; };
    ::UnityEngine::Transform* get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_transform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_transform { static constexpr ::std::uintptr_t rva = 0xE383450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_transform"; using Fn = Fn_set_transform; };
    ::System::Void set_transform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_TRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IKOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_IKOffset { static constexpr ::std::uintptr_t rva = 0xE383460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IKOffset"; using Fn = Fn_get_IKOffset; };
    ::System::Single get_IKOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_IKOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_IKOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IKOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_IKOffset { static constexpr ::std::uintptr_t rva = 0xE383470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IKOffset"; using Fn = Fn_set_IKOffset; };
    ::System::Void set_IKOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_IKOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_IKOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOHDFFGFPIG = ::UnityEngine::RaycastHit (*)(void*, const ::MethodInfo*);
    struct Hook_LOHDFFGFPIG { static constexpr ::std::uintptr_t rva = 0xE383480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOHDFFGFPIG"; using Fn = Fn_LOHDFFGFPIG; };
    ::UnityEngine::RaycastHit LOHDFFGFPIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_LOHDFFGFPIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RaycastHit (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_LOHDFFGFPIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KECLHMIIIMI = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KECLHMIIIMI { static constexpr ::std::uintptr_t rva = 0xE383510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KECLHMIIIMI"; using Fn = Fn_KECLHMIIIMI; };
    ::System::Void KECLHMIIIMI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_KECLHMIIIMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_KECLHMIIIMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, ::RPG::Client::FullBody::Grounding*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE380810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(::RPG::Client::FullBody::Grounding* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::Grounding*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE383580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xE382120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBGIFBGMLMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBGIFBGMLMF { static constexpr ::std::uintptr_t rva = 0xE380A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBGIFBGMLMF"; using Fn = Fn_JBGIFBGMLMF; };
    ::System::Void JBGIFBGMLMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_JBGIFBGMLMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_JBGIFBGMLMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCPAEPNHBCN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FCPAEPNHBCN { static constexpr ::std::uintptr_t rva = 0xE384B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCPAEPNHBCN"; using Fn = Fn_FCPAEPNHBCN; };
    ::System::Single FCPAEPNHBCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_FCPAEPNHBCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_FCPAEPNHBCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJPMGDEAAKI = ::UnityEngine::RaycastHit (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FJPMGDEAAKI { static constexpr ::std::uintptr_t rva = 0xE383DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJPMGDEAAKI"; using Fn = Fn_FJPMGDEAAKI; };
    ::UnityEngine::RaycastHit FJPMGDEAAKI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_FJPMGDEAAKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RaycastHit (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_FJPMGDEAAKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMBJEGGOLGE = ::UnityEngine::RaycastHit (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DMBJEGGOLGE { static constexpr ::std::uintptr_t rva = 0xE3842F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMBJEGGOLGE"; using Fn = Fn_DMBJEGGOLGE; };
    ::UnityEngine::RaycastHit DMBJEGGOLGE(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_DMBJEGGOLGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RaycastHit (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_DMBJEGGOLGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLLHEFBGKLE = ::UnityEngine::RaycastHit (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PLLHEFBGKLE { static constexpr ::std::uintptr_t rva = 0xE383620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLLHEFBGKLE"; using Fn = Fn_PLLHEFBGKLE; };
    ::UnityEngine::RaycastHit PLLHEFBGKLE(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_PLLHEFBGKLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RaycastHit (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_PLLHEFBGKLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHMLDPHJGOB = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IHMLDPHJGOB { static constexpr ::std::uintptr_t rva = 0xE384CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHMLDPHJGOB"; using Fn = Fn_IHMLDPHJGOB; };
    ::UnityEngine::Vector3 IHMLDPHJGOB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_IHMLDPHJGOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_IHMLDPHJGOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JINHMLFBMND = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JINHMLFBMND { static constexpr ::std::uintptr_t rva = 0xE383A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JINHMLFBMND"; using Fn = Fn_JINHMLFBMND; };
    ::System::Void JINHMLFBMND(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_JINHMLFBMND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_JINHMLFBMND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OLALDPEMIPL = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OLALDPEMIPL { static constexpr ::std::uintptr_t rva = 0xE383B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLALDPEMIPL"; using Fn = Fn_OLALDPEMIPL; };
    ::System::Void OLALDPEMIPL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_OLALDPEMIPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_OLALDPEMIPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HHLPGKJEFED = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HHLPGKJEFED { static constexpr ::std::uintptr_t rva = 0xE384E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHLPGKJEFED"; using Fn = Fn_HHLPGKJEFED; };
    ::System::Single HHLPGKJEFED(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_HHLPGKJEFED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_HHLPGKJEFED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIBMOGKALFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIBMOGKALFC { static constexpr ::std::uintptr_t rva = 0xE384B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIBMOGKALFC"; using Fn = Fn_LIBMOGKALFC; };
    ::System::Void LIBMOGKALFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_LIBMOGKALFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_LIBMOGKALFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCPJFLFIDGE = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_FCPJFLFIDGE { static constexpr ::std::uintptr_t rva = 0xE384FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCPJFLFIDGE"; using Fn = Fn_FCPJFLFIDGE; };
    ::UnityEngine::Quaternion FCPJFLFIDGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_FCPJFLFIDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_FCPJFLFIDGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBAKBGNBCLB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DBAKBGNBCLB { static constexpr ::std::uintptr_t rva = 0xE384EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBAKBGNBCLB"; using Fn = Fn_DBAKBGNBCLB; };
    ::System::Single DBAKBGNBCLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_DBAKBGNBCLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_DBAKBGNBCLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Grounding__ODHIKODJAHF) == 0x110, "Grounding__ODHIKODJAHF size mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, _transform_k_u_BackingField) == 0x10, "Grounding__ODHIKODJAHF._transform_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, MDFCPEMDFDH) == 0x18, "Grounding__ODHIKODJAHF.MDFCPEMDFDH offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, OGOAJIEJGHD) == 0x20, "Grounding__ODHIKODJAHF.OGOAJIEJGHD offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, EKHFJEBFHEC) == 0x2C, "Grounding__ODHIKODJAHF.EKHFJEBFHEC offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, GHMIAHNLJAM) == 0x5C, "Grounding__ODHIKODJAHF.GHMIAHNLJAM offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, _initiated_k_u_BackingField) == 0x6C, "Grounding__ODHIKODJAHF._initiated_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, GFLNEGNFDFJ) == 0x6D, "Grounding__ODHIKODJAHF.GFLNEGNFDFJ offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, BHOHDMMMONI) == 0x6E, "Grounding__ODHIKODJAHF.BHOHDMMMONI offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, _isGrounded_k_u_BackingField) == 0x6F, "Grounding__ODHIKODJAHF._isGrounded_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, BNGJBEHABJM) == 0x70, "Grounding__ODHIKODJAHF.BNGJBEHABJM offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, _velocity_k_u_BackingField) == 0x7C, "Grounding__ODHIKODJAHF._velocity_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, FMAKHHPBKOE) == 0x88, "Grounding__ODHIKODJAHF.FMAKHHPBKOE offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, JNBCGIOIHGA) == 0x94, "Grounding__ODHIKODJAHF.JNBCGIOIHGA offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, NOKLGNBJIBG) == 0xA4, "Grounding__ODHIKODJAHF.NOKLGNBJIBG offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, _heightFromGround_k_u_BackingField) == 0xB4, "Grounding__ODHIKODJAHF._heightFromGround_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, JJLCNDIKPBA) == 0xB8, "Grounding__ODHIKODJAHF.JJLCNDIKPBA offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, JKKIMOPDMIH) == 0xC4, "Grounding__ODHIKODJAHF.JKKIMOPDMIH offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, m_IKPosition_k_u_BackingField) == 0xC8, "Grounding__ODHIKODJAHF.m_IKPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, m_IKOffset_k_u_BackingField) == 0xD4, "Grounding__ODHIKODJAHF.m_IKOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, GBJBPHEGNDK) == 0xD8, "Grounding__ODHIKODJAHF.GBJBPHEGNDK offset mismatch");
static_assert(offsetof(Grounding__ODHIKODJAHF, IEBLNLLOELE) == 0xDC, "Grounding__ODHIKODJAHF.IEBLNLLOELE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
