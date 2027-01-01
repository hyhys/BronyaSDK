#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MANIKINLOOKATCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE927B60)
#define RPG_CLIENT_MANIKINLOOKATCONTROLLER_SETOWNER_OFFSET UNITYSDK_OFFSET(0xE9250B0)
#define RPG_CLIENT_MANIKINLOOKATCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xE925100)
#define RPG_CLIENT_MANIKINLOOKATCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xE925370)
#define RPG_CLIENT_MANIKINLOOKATCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE925430)
#define RPG_CLIENT_MANIKINLOOKATCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE925540)
#define RPG_CLIENT_MANIKINLOOKATCONTROLLER_DNHCDEFEAOD_OFFSET UNITYSDK_OFFSET(0xE9257D0)
#define RPG_CLIENT_MANIKINLOOKATCONTROLLER_KIAIOGFEFMC_OFFSET UNITYSDK_OFFSET(0xE925600)
#define RPG_CLIENT_MANIKINLOOKATCONTROLLER_ADDGEAEDKCJ_OFFSET UNITYSDK_OFFSET(0xE927750)
#define RPG_CLIENT_MANIKINLOOKATCONTROLLER_DOLATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE927860)
#define RPG_CLIENT_MANIKINLOOKATCONTROLLER_ENABLELOOKAT_OFFSET UNITYSDK_OFFSET(0xE9279F0)
#define RPG_CLIENT_MANIKINLOOKATCONTROLLER_DISABLELOOKAT_OFFSET UNITYSDK_OFFSET(0xE927AB0)
#define RPG_CLIENT_MANIKINLOOKATCONTROLLER_GET_ISLOOKATACTIVE_OFFSET UNITYSDK_OFFSET(0xE927B40)
#define RPG_CLIENT_MANIKINLOOKATCONTROLLER_SET_ISLOOKATACTIVE_OFFSET UNITYSDK_OFFSET(0xE927B50)

namespace RPG::Client {
namespace offsets {
struct ManikinLookAtController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71655u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsLookAtActive_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LookAtStates = 0x20u;
    static constexpr ::std::size_t kField_lookWaitTime = 0x28u;
    static constexpr ::std::size_t kField_idleShowWaitTime = 0x2Cu;
    static constexpr ::std::size_t kField_RequireTargetMoveAfterAnimForbid = 0x30u;
    static constexpr ::std::size_t kField_upWeight = 0x34u;
    static constexpr ::std::size_t kField_forwardWeight = 0x38u;
    static constexpr ::std::size_t kField_rightWeight = 0x3Cu;
    static constexpr ::std::size_t kField_OutOfConstraintTimer = 0x40u;
    static constexpr ::std::size_t kField_Constraint = 0x48u;
    static constexpr ::std::size_t kField_AnotherConstraint = 0x50u;
    static constexpr ::std::size_t kField_ConstraintSpeed = 0x58u;
    static constexpr ::std::size_t kField_ConstraintCurve = 0x60u;
    static constexpr ::std::size_t kField_OutConstraintSpeed = 0x68u;
    static constexpr ::std::size_t kField_OutConstraintCurve = 0x70u;
    static constexpr ::std::size_t kField_MIPMCEJIAMC = 0x78u;
    static constexpr ::std::size_t kField_FJLAEGFIMCK = 0x80u;
    static constexpr ::std::size_t kField_KNOIJPMAFOB = 0x88u;
    static constexpr ::std::size_t kField_KOOBIGFLPKI = 0x90u;
    static constexpr ::std::size_t kField_GKJGKIPPAIP = 0x98u;
    static constexpr ::std::size_t kField_NAHOHKAHBPK = 0xA0u;
    static constexpr ::std::size_t kField_CPNEGCNHMLA = 0xA8u;
    static constexpr ::std::size_t kField_JCJAPHGBLPB = 0xB0u;
    static constexpr ::std::size_t kField_DEKAPAGCCGL = 0xB8u;
    static constexpr ::std::size_t kField_JBCLEIBCDJO = 0xC0u;
    static constexpr ::std::size_t kField_HILDHBAKDFJ = 0xC8u;
    static constexpr ::std::size_t kField_CBLICFGIKAC = 0xD0u;
    static constexpr ::std::size_t kField_IPEKFACFJGG = 0xD4u;
    static constexpr ::std::size_t kField_IIBBCLPNNDE = 0xE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE927B60u;
    static constexpr ::std::uintptr_t kRva_SetOwner = 0xE9250B0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE925100u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE925370u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE925430u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE925540u;
    static constexpr ::std::uintptr_t kRva_DNHCDEFEAOD = 0xE9257D0u;
    static constexpr ::std::uintptr_t kRva_KIAIOGFEFMC = 0xE925600u;
    static constexpr ::std::uintptr_t kRva_ADDGEAEDKCJ = 0xE927750u;
    static constexpr ::std::uintptr_t kRva_DoLateUpdate = 0xE927860u;
    static constexpr ::std::uintptr_t kRva_EnableLookAt = 0xE9279F0u;
    static constexpr ::std::uintptr_t kRva_DisableLookAt = 0xE927AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsLookAtActive = 0xE927B40u;
    static constexpr ::std::uintptr_t kRva_set_IsLookAtActive = 0xE927B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManikinLookAtController_TypeDefinitionIndex = 71655u;
#pragma pack(push, 1)
class ManikinLookAtController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_IsLookAtActive_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::System::String*>* LookAtStates; // 0x20
    ::System::Single lookWaitTime; // 0x28
    ::System::Single idleShowWaitTime; // 0x2C
    ::System::Boolean RequireTargetMoveAfterAnimForbid; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single upWeight; // 0x34
    ::System::Single forwardWeight; // 0x38
    ::System::Single rightWeight; // 0x3C
    ::System::Single OutOfConstraintTimer; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::LookAtTargetConstraint* Constraint; // 0x48
    ::RPG::Client::LookAtTargetConstraint* AnotherConstraint; // 0x50
    ::System::Single ConstraintSpeed; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::AnimationCurve* ConstraintCurve; // 0x60
    ::System::Single OutConstraintSpeed; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::AnimationCurve* OutConstraintCurve; // 0x70
    ::PNMFPMHFFPM* MIPMCEJIAMC; // 0x78
    ::RPG::Client::LookAtIK* FJLAEGFIMCK; // 0x80
    ::RPG::Client::EmoEyeCtrl* KNOIJPMAFOB; // 0x88
    ::SkirtIK* KOOBIGFLPKI; // 0x90
    ::UnityChan::SpringManager* GKJGKIPPAIP; // 0x98
    ::UnityEngine::Animator* NAHOHKAHBPK; // 0xA0
    ::RPG::Client::StateIdleTimer* CPNEGCNHMLA; // 0xA8
    ::System::Single JCJAPHGBLPB; // 0xB0
    ::std::uint8_t _pad_0xB4[0x4];
    ::UnityEngine::Transform* DEKAPAGCCGL; // 0xB8
    ::System::Single JBCLEIBCDJO; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::Il2CppArray<::System::Int32>* HILDHBAKDFJ; // 0xC8
    ::System::Single CBLICFGIKAC; // 0xD0
    ::std::uint8_t IPEKFACFJGG[0x10]; // 0xD4 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::std::uint8_t IIBBCLPNNDE[0x10]; // 0xE4 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::std::uint8_t _tail_pad_0xF4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE927B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINLOOKATCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINLOOKATCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOwner = ::System::Void (*)(void*, ::PNMFPMHFFPM*, const ::MethodInfo*);
    struct Hook_SetOwner { static constexpr ::std::uintptr_t rva = 0xE9250B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOwner"; using Fn = Fn_SetOwner; };
    ::System::Void SetOwner(::PNMFPMHFFPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINLOOKATCONTROLLER_SETOWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNMFPMHFFPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINLOOKATCONTROLLER_SETOWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE925100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINLOOKATCONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINLOOKATCONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE925370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINLOOKATCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINLOOKATCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE925430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINLOOKATCONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINLOOKATCONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE925540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINLOOKATCONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINLOOKATCONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNHCDEFEAOD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DNHCDEFEAOD { static constexpr ::std::uintptr_t rva = 0xE9257D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNHCDEFEAOD"; using Fn = Fn_DNHCDEFEAOD; };
    ::System::Void DNHCDEFEAOD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINLOOKATCONTROLLER_DNHCDEFEAOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINLOOKATCONTROLLER_DNHCDEFEAOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIAIOGFEFMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIAIOGFEFMC { static constexpr ::std::uintptr_t rva = 0xE925600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIAIOGFEFMC"; using Fn = Fn_KIAIOGFEFMC; };
    ::System::Void KIAIOGFEFMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINLOOKATCONTROLLER_KIAIOGFEFMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINLOOKATCONTROLLER_KIAIOGFEFMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADDGEAEDKCJ = ::System::Boolean (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ADDGEAEDKCJ { static constexpr ::std::uintptr_t rva = 0xE927750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADDGEAEDKCJ"; using Fn = Fn_ADDGEAEDKCJ; };
    ::System::Boolean ADDGEAEDKCJ(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINLOOKATCONTROLLER_ADDGEAEDKCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINLOOKATCONTROLLER_ADDGEAEDKCJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoLateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DoLateUpdate { static constexpr ::std::uintptr_t rva = 0xE927860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoLateUpdate"; using Fn = Fn_DoLateUpdate; };
    ::System::Void DoLateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINLOOKATCONTROLLER_DOLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINLOOKATCONTROLLER_DOLATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableLookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EnableLookAt { static constexpr ::std::uintptr_t rva = 0xE9279F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableLookAt"; using Fn = Fn_EnableLookAt; };
    ::System::Void EnableLookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINLOOKATCONTROLLER_ENABLELOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINLOOKATCONTROLLER_ENABLELOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableLookAt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableLookAt { static constexpr ::std::uintptr_t rva = 0xE927AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableLookAt"; using Fn = Fn_DisableLookAt; };
    ::System::Void DisableLookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINLOOKATCONTROLLER_DISABLELOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINLOOKATCONTROLLER_DISABLELOOKAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLookAtActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLookAtActive { static constexpr ::std::uintptr_t rva = 0xE927B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLookAtActive"; using Fn = Fn_get_IsLookAtActive; };
    ::System::Boolean get_IsLookAtActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINLOOKATCONTROLLER_GET_ISLOOKATACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINLOOKATCONTROLLER_GET_ISLOOKATACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLookAtActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLookAtActive { static constexpr ::std::uintptr_t rva = 0xE927B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLookAtActive"; using Fn = Fn_set_IsLookAtActive; };
    ::System::Void set_IsLookAtActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANIKINLOOKATCONTROLLER_SET_ISLOOKATACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANIKINLOOKATCONTROLLER_SET_ISLOOKATACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManikinLookAtController) == 0xF8, "ManikinLookAtController size mismatch");
static_assert(offsetof(ManikinLookAtController, m_IsLookAtActive_k_u_BackingField) == 0x18, "ManikinLookAtController.m_IsLookAtActive_k_u_BackingField offset mismatch");
static_assert(offsetof(ManikinLookAtController, LookAtStates) == 0x20, "ManikinLookAtController.LookAtStates offset mismatch");
static_assert(offsetof(ManikinLookAtController, lookWaitTime) == 0x28, "ManikinLookAtController.lookWaitTime offset mismatch");
static_assert(offsetof(ManikinLookAtController, idleShowWaitTime) == 0x2C, "ManikinLookAtController.idleShowWaitTime offset mismatch");
static_assert(offsetof(ManikinLookAtController, RequireTargetMoveAfterAnimForbid) == 0x30, "ManikinLookAtController.RequireTargetMoveAfterAnimForbid offset mismatch");
static_assert(offsetof(ManikinLookAtController, upWeight) == 0x34, "ManikinLookAtController.upWeight offset mismatch");
static_assert(offsetof(ManikinLookAtController, forwardWeight) == 0x38, "ManikinLookAtController.forwardWeight offset mismatch");
static_assert(offsetof(ManikinLookAtController, rightWeight) == 0x3C, "ManikinLookAtController.rightWeight offset mismatch");
static_assert(offsetof(ManikinLookAtController, OutOfConstraintTimer) == 0x40, "ManikinLookAtController.OutOfConstraintTimer offset mismatch");
static_assert(offsetof(ManikinLookAtController, Constraint) == 0x48, "ManikinLookAtController.Constraint offset mismatch");
static_assert(offsetof(ManikinLookAtController, AnotherConstraint) == 0x50, "ManikinLookAtController.AnotherConstraint offset mismatch");
static_assert(offsetof(ManikinLookAtController, ConstraintSpeed) == 0x58, "ManikinLookAtController.ConstraintSpeed offset mismatch");
static_assert(offsetof(ManikinLookAtController, ConstraintCurve) == 0x60, "ManikinLookAtController.ConstraintCurve offset mismatch");
static_assert(offsetof(ManikinLookAtController, OutConstraintSpeed) == 0x68, "ManikinLookAtController.OutConstraintSpeed offset mismatch");
static_assert(offsetof(ManikinLookAtController, OutConstraintCurve) == 0x70, "ManikinLookAtController.OutConstraintCurve offset mismatch");
static_assert(offsetof(ManikinLookAtController, MIPMCEJIAMC) == 0x78, "ManikinLookAtController.MIPMCEJIAMC offset mismatch");
static_assert(offsetof(ManikinLookAtController, FJLAEGFIMCK) == 0x80, "ManikinLookAtController.FJLAEGFIMCK offset mismatch");
static_assert(offsetof(ManikinLookAtController, KNOIJPMAFOB) == 0x88, "ManikinLookAtController.KNOIJPMAFOB offset mismatch");
static_assert(offsetof(ManikinLookAtController, KOOBIGFLPKI) == 0x90, "ManikinLookAtController.KOOBIGFLPKI offset mismatch");
static_assert(offsetof(ManikinLookAtController, GKJGKIPPAIP) == 0x98, "ManikinLookAtController.GKJGKIPPAIP offset mismatch");
static_assert(offsetof(ManikinLookAtController, NAHOHKAHBPK) == 0xA0, "ManikinLookAtController.NAHOHKAHBPK offset mismatch");
static_assert(offsetof(ManikinLookAtController, CPNEGCNHMLA) == 0xA8, "ManikinLookAtController.CPNEGCNHMLA offset mismatch");
static_assert(offsetof(ManikinLookAtController, JCJAPHGBLPB) == 0xB0, "ManikinLookAtController.JCJAPHGBLPB offset mismatch");
static_assert(offsetof(ManikinLookAtController, DEKAPAGCCGL) == 0xB8, "ManikinLookAtController.DEKAPAGCCGL offset mismatch");
static_assert(offsetof(ManikinLookAtController, JBCLEIBCDJO) == 0xC0, "ManikinLookAtController.JBCLEIBCDJO offset mismatch");
static_assert(offsetof(ManikinLookAtController, HILDHBAKDFJ) == 0xC8, "ManikinLookAtController.HILDHBAKDFJ offset mismatch");
static_assert(offsetof(ManikinLookAtController, CBLICFGIKAC) == 0xD0, "ManikinLookAtController.CBLICFGIKAC offset mismatch");
static_assert(offsetof(ManikinLookAtController, IPEKFACFJGG) == 0xD4, "ManikinLookAtController.IPEKFACFJGG offset mismatch");
static_assert(offsetof(ManikinLookAtController, IIBBCLPNNDE) == 0xE4, "ManikinLookAtController.IIBBCLPNNDE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
