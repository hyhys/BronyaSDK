#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/Grounding__Quality.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define RPG_CLIENT_FULLBODY_GROUNDING_CTOR_OFFSET UNITYSDK_OFFSET(0xE37AF00)
#define RPG_CLIENT_FULLBODY_GROUNDING_GET_LEGS_OFFSET UNITYSDK_OFFSET(0xE37FEF0)
#define RPG_CLIENT_FULLBODY_GROUNDING_SET_LEGS_OFFSET UNITYSDK_OFFSET(0xE37FF00)
#define RPG_CLIENT_FULLBODY_GROUNDING_GET_PELVIS_OFFSET UNITYSDK_OFFSET(0xE37FF10)
#define RPG_CLIENT_FULLBODY_GROUNDING_SET_PELVIS_OFFSET UNITYSDK_OFFSET(0xE37FF20)
#define RPG_CLIENT_FULLBODY_GROUNDING_GET_ISGROUNDED_OFFSET UNITYSDK_OFFSET(0xE37FF30)
#define RPG_CLIENT_FULLBODY_GROUNDING_SET_ISGROUNDED_OFFSET UNITYSDK_OFFSET(0xE37FF40)
#define RPG_CLIENT_FULLBODY_GROUNDING_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xE37FF50)
#define RPG_CLIENT_FULLBODY_GROUNDING_SET_ROOT_OFFSET UNITYSDK_OFFSET(0xE37FF60)
#define RPG_CLIENT_FULLBODY_GROUNDING_GET_ROOTHIT_OFFSET UNITYSDK_OFFSET(0xE37FF70)
#define RPG_CLIENT_FULLBODY_GROUNDING_SET_ROOTHIT_OFFSET UNITYSDK_OFFSET(0xE37FFA0)
#define RPG_CLIENT_FULLBODY_GROUNDING_GET_ROOTGROUNDED_OFFSET UNITYSDK_OFFSET(0xE37FFD0)
#define RPG_CLIENT_FULLBODY_GROUNDING_JJHBHDFAPLP_OFFSET UNITYSDK_OFFSET(0xE380030)
#define RPG_CLIENT_FULLBODY_GROUNDING_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xE380730)
#define RPG_CLIENT_FULLBODY_GROUNDING_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE37C870)
#define RPG_CLIENT_FULLBODY_GROUNDING_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xE37E960)
#define RPG_CLIENT_FULLBODY_GROUNDING_ANMLJPDPDJJ_OFFSET UNITYSDK_OFFSET(0xE381C70)
#define RPG_CLIENT_FULLBODY_GROUNDING_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xE37B990)
#define RPG_CLIENT_FULLBODY_GROUNDING_LFKJJELMNPK_OFFSET UNITYSDK_OFFSET(0xE3809D0)
#define RPG_CLIENT_FULLBODY_GROUNDING_GET_UP_OFFSET UNITYSDK_OFFSET(0xE380450)
#define RPG_CLIENT_FULLBODY_GROUNDING_APNGEFIOCEH_OFFSET UNITYSDK_OFFSET(0xE382400)
#define RPG_CLIENT_FULLBODY_GROUNDING_AENJNFKJLBC_OFFSET UNITYSDK_OFFSET(0xE382580)
#define RPG_CLIENT_FULLBODY_GROUNDING_GET_USEROOTROTATION_OFFSET UNITYSDK_OFFSET(0xE382220)
#define RPG_CLIENT_FULLBODY_GROUNDING_NOIBBPDBKHA_OFFSET UNITYSDK_OFFSET(0xE382820)

namespace RPG::Client::FullBody {
namespace offsets {
struct Grounding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77630u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_layers = 0x10u;
    static constexpr ::std::size_t kField_maxStep = 0x14u;
    static constexpr ::std::size_t kField_heightOffset = 0x18u;
    static constexpr ::std::size_t kField_footSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_footLerpHalfTime = 0x20u;
    static constexpr ::std::size_t kField_footRadius = 0x24u;
    static constexpr ::std::size_t kField_footCenterOffset = 0x28u;
    static constexpr ::std::size_t kField_prediction = 0x2Cu;
    static constexpr ::std::size_t kField_footRotationWeight = 0x30u;
    static constexpr ::std::size_t kField_footRotationSpeed = 0x34u;
    static constexpr ::std::size_t kField_maxFootRotationAngle = 0x38u;
    static constexpr ::std::size_t kField_rotateSolver = 0x3Cu;
    static constexpr ::std::size_t kField_pelvisSpeed = 0x40u;
    static constexpr ::std::size_t kField_pelvisDamper = 0x44u;
    static constexpr ::std::size_t kField_lowerPelvisWeight = 0x48u;
    static constexpr ::std::size_t kField_liftPelvisWeight = 0x4Cu;
    static constexpr ::std::size_t kField_rootSphereCastRadius = 0x50u;
    static constexpr ::std::size_t kField_overstepFallsDown = 0x54u;
    static constexpr ::std::size_t kField_quality = 0x58u;
    static constexpr ::std::size_t kField_forceUseWorldRotateUp = 0x5Cu;
    static constexpr ::std::size_t kField__legs_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField__pelvis_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField__isGrounded_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField__root_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField__rootHit_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_Raycast = 0xB0u;
    static constexpr ::std::size_t kField_CapsuleCast = 0xB8u;
    static constexpr ::std::size_t kField_SphereCast = 0xC0u;
    static constexpr ::std::size_t kField_BoxCast = 0xC8u;
    static constexpr ::std::size_t kField_initiated = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE37AF00u;
    static constexpr ::std::uintptr_t kRva_get_legs = 0xE37FEF0u;
    static constexpr ::std::uintptr_t kRva_set_legs = 0xE37FF00u;
    static constexpr ::std::uintptr_t kRva_get_pelvis = 0xE37FF10u;
    static constexpr ::std::uintptr_t kRva_set_pelvis = 0xE37FF20u;
    static constexpr ::std::uintptr_t kRva_get_isGrounded = 0xE37FF30u;
    static constexpr ::std::uintptr_t kRva_set_isGrounded = 0xE37FF40u;
    static constexpr ::std::uintptr_t kRva_get_root = 0xE37FF50u;
    static constexpr ::std::uintptr_t kRva_set_root = 0xE37FF60u;
    static constexpr ::std::uintptr_t kRva_get_rootHit = 0xE37FF70u;
    static constexpr ::std::uintptr_t kRva_set_rootHit = 0xE37FFA0u;
    static constexpr ::std::uintptr_t kRva_get_rootGrounded = 0xE37FFD0u;
    static constexpr ::std::uintptr_t kRva_JJHBHDFAPLP = 0xE380030u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xE380730u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE37C870u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xE37E960u;
    static constexpr ::std::uintptr_t kRva_ANMLJPDPDJJ = 0xE381C70u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xE37B990u;
    static constexpr ::std::uintptr_t kRva_LFKJJELMNPK = 0xE3809D0u;
    static constexpr ::std::uintptr_t kRva_get_up = 0xE380450u;
    static constexpr ::std::uintptr_t kRva_APNGEFIOCEH = 0xE382400u;
    static constexpr ::std::uintptr_t kRva_AENJNFKJLBC = 0xE382580u;
    static constexpr ::std::uintptr_t kRva_get_useRootRotation = 0xE382220u;
    static constexpr ::std::uintptr_t kRva_NOIBBPDBKHA = 0xE382820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Grounding_TypeDefinitionIndex = 77630u;
#pragma pack(push, 1)
class Grounding : public ::Il2CppObject {
public:
    using Quality = ::RPG::Client::FullBody::Grounding__Quality;
    using BELNPMHCADA = ::RPG::Client::FullBody::Grounding__BELNPMHCADA;
    using PLHFOJLFMGK = ::RPG::Client::FullBody::Grounding__PLHFOJLFMGK;
    using FDIMCLFAMBM = ::RPG::Client::FullBody::Grounding__FDIMCLFAMBM;
    using KEHPPILGEFG = ::RPG::Client::FullBody::Grounding__KEHPPILGEFG;
    using ODHIKODJAHF = ::RPG::Client::FullBody::Grounding__ODHIKODJAHF;
    using JGJCNOBMEOJ = ::RPG::Client::FullBody::Grounding__JGJCNOBMEOJ;
    using u_u_O = ::RPG::Client::FullBody::Grounding__u_u_O;
    ::UnityEngine::LayerMask layers; // 0x10
    ::System::Single maxStep; // 0x14
    ::System::Single heightOffset; // 0x18
    ::System::Single footSpeed; // 0x1C
    ::System::Single footLerpHalfTime; // 0x20
    ::System::Single footRadius; // 0x24
    ::System::Single footCenterOffset; // 0x28
    ::System::Single prediction; // 0x2C
    ::System::Single footRotationWeight; // 0x30
    ::System::Single footRotationSpeed; // 0x34
    ::System::Single maxFootRotationAngle; // 0x38
    ::System::Boolean rotateSolver; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single pelvisSpeed; // 0x40
    ::System::Single pelvisDamper; // 0x44
    ::System::Single lowerPelvisWeight; // 0x48
    ::System::Single liftPelvisWeight; // 0x4C
    ::System::Single rootSphereCastRadius; // 0x50
    ::System::Boolean overstepFallsDown; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::Client::FullBody::Grounding__Quality quality; // 0x58
    ::System::Boolean forceUseWorldRotateUp; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::Il2CppArray<::RPG::Client::FullBody::Grounding__ODHIKODJAHF*>* _legs_k_u_BackingField; // 0x60
    ::RPG::Client::FullBody::Grounding__JGJCNOBMEOJ* _pelvis_k_u_BackingField; // 0x68
    ::System::Boolean _isGrounded_k_u_BackingField; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::UnityEngine::Transform* _root_k_u_BackingField; // 0x78
    ::UnityEngine::RaycastHit _rootHit_k_u_BackingField; // 0x80
    ::RPG::Client::FullBody::Grounding__BELNPMHCADA* Raycast; // 0xB0
    ::RPG::Client::FullBody::Grounding__PLHFOJLFMGK* CapsuleCast; // 0xB8
    ::RPG::Client::FullBody::Grounding__FDIMCLFAMBM* SphereCast; // 0xC0
    ::RPG::Client::FullBody::Grounding__KEHPPILGEFG* BoxCast; // 0xC8
    ::System::Boolean initiated; // 0xD0
    ::std::uint8_t _tail_pad_0xD1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE37AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_legs = ::Il2CppArray<::RPG::Client::FullBody::Grounding__ODHIKODJAHF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_legs { static constexpr ::std::uintptr_t rva = 0xE37FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_legs"; using Fn = Fn_get_legs; };
    ::Il2CppArray<::RPG::Client::FullBody::Grounding__ODHIKODJAHF*>* get_legs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_GET_LEGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::FullBody::Grounding__ODHIKODJAHF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_GET_LEGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_legs = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::FullBody::Grounding__ODHIKODJAHF*>*, const ::MethodInfo*);
    struct Hook_set_legs { static constexpr ::std::uintptr_t rva = 0xE37FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_legs"; using Fn = Fn_set_legs; };
    ::System::Void set_legs(::Il2CppArray<::RPG::Client::FullBody::Grounding__ODHIKODJAHF*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_SET_LEGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::FullBody::Grounding__ODHIKODJAHF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_SET_LEGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pelvis = ::RPG::Client::FullBody::Grounding__JGJCNOBMEOJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_pelvis { static constexpr ::std::uintptr_t rva = 0xE37FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pelvis"; using Fn = Fn_get_pelvis; };
    ::RPG::Client::FullBody::Grounding__JGJCNOBMEOJ* get_pelvis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_GET_PELVIS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FullBody::Grounding__JGJCNOBMEOJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_GET_PELVIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pelvis = ::System::Void (*)(void*, ::RPG::Client::FullBody::Grounding__JGJCNOBMEOJ*, const ::MethodInfo*);
    struct Hook_set_pelvis { static constexpr ::std::uintptr_t rva = 0xE37FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pelvis"; using Fn = Fn_set_pelvis; };
    ::System::Void set_pelvis(::RPG::Client::FullBody::Grounding__JGJCNOBMEOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_SET_PELVIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::Grounding__JGJCNOBMEOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_SET_PELVIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isGrounded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isGrounded { static constexpr ::std::uintptr_t rva = 0xE37FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isGrounded"; using Fn = Fn_get_isGrounded; };
    ::System::Boolean get_isGrounded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_GET_ISGROUNDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_GET_ISGROUNDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isGrounded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isGrounded { static constexpr ::std::uintptr_t rva = 0xE37FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isGrounded"; using Fn = Fn_set_isGrounded; };
    ::System::Void set_isGrounded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_SET_ISGROUNDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_SET_ISGROUNDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_root = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_root { static constexpr ::std::uintptr_t rva = 0xE37FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_root"; using Fn = Fn_get_root; };
    ::UnityEngine::Transform* get_root(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_GET_ROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_GET_ROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_root = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_root { static constexpr ::std::uintptr_t rva = 0xE37FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_root"; using Fn = Fn_set_root; };
    ::System::Void set_root(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_SET_ROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_SET_ROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rootHit = ::UnityEngine::RaycastHit (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootHit { static constexpr ::std::uintptr_t rva = 0xE37FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootHit"; using Fn = Fn_get_rootHit; };
    ::UnityEngine::RaycastHit get_rootHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_GET_ROOTHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RaycastHit (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_GET_ROOTHIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rootHit = ::System::Void (*)(void*, ::UnityEngine::RaycastHit, const ::MethodInfo*);
    struct Hook_set_rootHit { static constexpr ::std::uintptr_t rva = 0xE37FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rootHit"; using Fn = Fn_set_rootHit; };
    ::System::Void set_rootHit(::UnityEngine::RaycastHit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_SET_ROOTHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RaycastHit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_SET_ROOTHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rootGrounded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootGrounded { static constexpr ::std::uintptr_t rva = 0xE37FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootGrounded"; using Fn = Fn_get_rootGrounded; };
    ::System::Boolean get_rootGrounded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_GET_ROOTGROUNDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_GET_ROOTGROUNDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJHBHDFAPLP = ::UnityEngine::RaycastHit (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JJHBHDFAPLP { static constexpr ::std::uintptr_t rva = 0xE380030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJHBHDFAPLP"; using Fn = Fn_JJHBHDFAPLP; };
    ::UnityEngine::RaycastHit JJHBHDFAPLP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_JJHBHDFAPLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RaycastHit (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_JJHBHDFAPLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xE380730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE37C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(::UnityEngine::Transform* a1, ::Il2CppArray<::UnityEngine::Transform*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xE37E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANMLJPDPDJJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_ANMLJPDPDJJ { static constexpr ::std::uintptr_t rva = 0xE381C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANMLJPDPDJJ"; using Fn = Fn_ANMLJPDPDJJ; };
    ::UnityEngine::Vector3 ANMLJPDPDJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_ANMLJPDPDJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_ANMLJPDPDJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xE37B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFKJJELMNPK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LFKJJELMNPK { static constexpr ::std::uintptr_t rva = 0xE3809D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFKJJELMNPK"; using Fn = Fn_LFKJJELMNPK; };
    ::System::Void LFKJJELMNPK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_LFKJJELMNPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_LFKJJELMNPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_up = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_up { static constexpr ::std::uintptr_t rva = 0xE380450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_up"; using Fn = Fn_get_up; };
    ::UnityEngine::Vector3 get_up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_GET_UP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APNGEFIOCEH = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_APNGEFIOCEH { static constexpr ::std::uintptr_t rva = 0xE382400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APNGEFIOCEH"; using Fn = Fn_APNGEFIOCEH; };
    ::System::Single APNGEFIOCEH(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_APNGEFIOCEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_APNGEFIOCEH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AENJNFKJLBC = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AENJNFKJLBC { static constexpr ::std::uintptr_t rva = 0xE382580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENJNFKJLBC"; using Fn = Fn_AENJNFKJLBC; };
    ::UnityEngine::Vector3 AENJNFKJLBC(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_AENJNFKJLBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_AENJNFKJLBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useRootRotation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useRootRotation { static constexpr ::std::uintptr_t rva = 0xE382220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useRootRotation"; using Fn = Fn_get_useRootRotation; };
    ::System::Boolean get_useRootRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_GET_USEROOTROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_GET_USEROOTROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOIBBPDBKHA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NOIBBPDBKHA { static constexpr ::std::uintptr_t rva = 0xE382820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOIBBPDBKHA"; using Fn = Fn_NOIBBPDBKHA; };
    ::UnityEngine::Vector3 NOIBBPDBKHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_NOIBBPDBKHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_NOIBBPDBKHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Grounding) == 0xD8, "Grounding size mismatch");
static_assert(offsetof(Grounding, layers) == 0x10, "Grounding.layers offset mismatch");
static_assert(offsetof(Grounding, maxStep) == 0x14, "Grounding.maxStep offset mismatch");
static_assert(offsetof(Grounding, heightOffset) == 0x18, "Grounding.heightOffset offset mismatch");
static_assert(offsetof(Grounding, footSpeed) == 0x1C, "Grounding.footSpeed offset mismatch");
static_assert(offsetof(Grounding, footLerpHalfTime) == 0x20, "Grounding.footLerpHalfTime offset mismatch");
static_assert(offsetof(Grounding, footRadius) == 0x24, "Grounding.footRadius offset mismatch");
static_assert(offsetof(Grounding, footCenterOffset) == 0x28, "Grounding.footCenterOffset offset mismatch");
static_assert(offsetof(Grounding, prediction) == 0x2C, "Grounding.prediction offset mismatch");
static_assert(offsetof(Grounding, footRotationWeight) == 0x30, "Grounding.footRotationWeight offset mismatch");
static_assert(offsetof(Grounding, footRotationSpeed) == 0x34, "Grounding.footRotationSpeed offset mismatch");
static_assert(offsetof(Grounding, maxFootRotationAngle) == 0x38, "Grounding.maxFootRotationAngle offset mismatch");
static_assert(offsetof(Grounding, rotateSolver) == 0x3C, "Grounding.rotateSolver offset mismatch");
static_assert(offsetof(Grounding, pelvisSpeed) == 0x40, "Grounding.pelvisSpeed offset mismatch");
static_assert(offsetof(Grounding, pelvisDamper) == 0x44, "Grounding.pelvisDamper offset mismatch");
static_assert(offsetof(Grounding, lowerPelvisWeight) == 0x48, "Grounding.lowerPelvisWeight offset mismatch");
static_assert(offsetof(Grounding, liftPelvisWeight) == 0x4C, "Grounding.liftPelvisWeight offset mismatch");
static_assert(offsetof(Grounding, rootSphereCastRadius) == 0x50, "Grounding.rootSphereCastRadius offset mismatch");
static_assert(offsetof(Grounding, overstepFallsDown) == 0x54, "Grounding.overstepFallsDown offset mismatch");
static_assert(offsetof(Grounding, quality) == 0x58, "Grounding.quality offset mismatch");
static_assert(offsetof(Grounding, forceUseWorldRotateUp) == 0x5C, "Grounding.forceUseWorldRotateUp offset mismatch");
static_assert(offsetof(Grounding, _legs_k_u_BackingField) == 0x60, "Grounding._legs_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding, _pelvis_k_u_BackingField) == 0x68, "Grounding._pelvis_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding, _isGrounded_k_u_BackingField) == 0x70, "Grounding._isGrounded_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding, _root_k_u_BackingField) == 0x78, "Grounding._root_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding, _rootHit_k_u_BackingField) == 0x80, "Grounding._rootHit_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding, Raycast) == 0xB0, "Grounding.Raycast offset mismatch");
static_assert(offsetof(Grounding, CapsuleCast) == 0xB8, "Grounding.CapsuleCast offset mismatch");
static_assert(offsetof(Grounding, SphereCast) == 0xC0, "Grounding.SphereCast offset mismatch");
static_assert(offsetof(Grounding, BoxCast) == 0xC8, "Grounding.BoxCast offset mismatch");
static_assert(offsetof(Grounding, initiated) == 0xD0, "Grounding.initiated offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
