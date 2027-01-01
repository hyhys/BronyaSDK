#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LookAtTargetData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AVATARLOOKATCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD9518A0)
#define RPG_CLIENT_AVATARLOOKATCONTROLLER_STOPLOOKAT_OFFSET UNITYSDK_OFFSET(0xD950510)
#define RPG_CLIENT_AVATARLOOKATCONTROLLER_LOOKATTARGET_OFFSET UNITYSDK_OFFSET(0xD9505C0)
#define RPG_CLIENT_AVATARLOOKATCONTROLLER_MAPTARGETFORWARD_OFFSET UNITYSDK_OFFSET(0xD950660)
#define RPG_CLIENT_AVATARLOOKATCONTROLLER_SETUPCURVEBLENDER_OFFSET UNITYSDK_OFFSET(0xD950900)
#define RPG_CLIENT_AVATARLOOKATCONTROLLER_SWITCHSOLVER_OFFSET UNITYSDK_OFFSET(0xD950970)
#define RPG_CLIENT_AVATARLOOKATCONTROLLER_UPDATELOOKATSOLVE_OFFSET UNITYSDK_OFFSET(0xD950D00)
#define RPG_CLIENT_AVATARLOOKATCONTROLLER_SETDISABLEWITHCAUSE_OFFSET UNITYSDK_OFFSET(0xD9513D0)
#define RPG_CLIENT_AVATARLOOKATCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD951490)
#define RPG_CLIENT_AVATARLOOKATCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD951790)
#define RPG_CLIENT_AVATARLOOKATCONTROLLER_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xD9514F0)
#define RPG_CLIENT_AVATARLOOKATCONTROLLER_PHPJOKFCHGA_OFFSET UNITYSDK_OFFSET(0xD950F60)
#define RPG_CLIENT_AVATARLOOKATCONTROLLER_GET_ISLOOKATENABLED_OFFSET UNITYSDK_OFFSET(0xD9517E0)
#define RPG_CLIENT_AVATARLOOKATCONTROLLER_GET_CURRENTSOLVER_OFFSET UNITYSDK_OFFSET(0xD951870)
#define RPG_CLIENT_AVATARLOOKATCONTROLLER_GET_CURRENTSOLVERNAME_OFFSET UNITYSDK_OFFSET(0xD951880)
#define RPG_CLIENT_AVATARLOOKATCONTROLLER_SET_CURRENTSOLVERNAME_OFFSET UNITYSDK_OFFSET(0xD951890)

namespace RPG::Client {
namespace offsets {
struct AvatarLookAtController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71517u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterRootYawMapping = 0x18u;
    static constexpr ::std::size_t kField_TargetHeightOffset = 0x20u;
    static constexpr ::std::size_t kField_TargetSwitchSpeed = 0x24u;
    static constexpr ::std::size_t kField_BlendInOutTime = 0x28u;
    static constexpr ::std::size_t kField_LookAtYawMapping = 0x30u;
    static constexpr ::std::size_t kField_Solver = 0x38u;
    static constexpr ::std::size_t kField_SolverConfigs = 0x40u;
    static constexpr ::std::size_t kField_AttachmentSolver = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentSolverName_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_HLFPJNCLONE = 0x58u;
    static constexpr ::std::size_t kField_IKGKGJIJDFK = 0xE0u;
    static constexpr ::std::size_t kField_OMOFNKPEMPI = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9518A0u;
    static constexpr ::std::uintptr_t kRva_StopLookAt = 0xD950510u;
    static constexpr ::std::uintptr_t kRva_LookAtTarget = 0xD9505C0u;
    static constexpr ::std::uintptr_t kRva_MapTargetForward = 0xD950660u;
    static constexpr ::std::uintptr_t kRva_SetupCurveBlender = 0xD950900u;
    static constexpr ::std::uintptr_t kRva_SwitchSolver = 0xD950970u;
    static constexpr ::std::uintptr_t kRva_UpdateLookAtSolve = 0xD950D00u;
    static constexpr ::std::uintptr_t kRva_SetDisableWithCause = 0xD9513D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD951490u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD951790u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xD9514F0u;
    static constexpr ::std::uintptr_t kRva_PHPJOKFCHGA = 0xD950F60u;
    static constexpr ::std::uintptr_t kRva_get_IsLookAtEnabled = 0xD9517E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSolver = 0xD951870u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSolverName = 0xD951880u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSolverName = 0xD951890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarLookAtController_TypeDefinitionIndex = 71517u;
#pragma pack(push, 1)
class AvatarLookAtController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::AnimationCurve* MonsterRootYawMapping; // 0x18
    ::System::Single TargetHeightOffset; // 0x20
    ::System::Single TargetSwitchSpeed; // 0x24
    ::System::Single BlendInOutTime; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* LookAtYawMapping; // 0x30
    ::RPG::Client::LookAtSolver* Solver; // 0x38
    ::Il2CppList<::RPG::Client::LookAtSolverConfigBase*>* SolverConfigs; // 0x40
    ::RPG::Client::AttachmentSolver* AttachmentSolver; // 0x48
    ::System::String* m_CurrentSolverName_k_u_BackingField; // 0x50
    ::RPG::Client::LookAtTargetData HLFPJNCLONE; // 0x58
    ::RPG::Client::LookAtSolver* IKGKGJIJDFK; // 0xE0
    ::RPG::Client::UVMoveLookAt* OMOFNKPEMPI; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9518A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopLookAt = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StopLookAt { static constexpr ::std::uintptr_t rva = 0xD950510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopLookAt"; using Fn = Fn_StopLookAt; };
    ::System::Void StopLookAt(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_STOPLOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_STOPLOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LookAtTarget = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LookAtTarget { static constexpr ::std::uintptr_t rva = 0xD9505C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookAtTarget"; using Fn = Fn_LookAtTarget; };
    ::System::Void LookAtTarget(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_LOOKATTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_LOOKATTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MapTargetForward = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_MapTargetForward { static constexpr ::std::uintptr_t rva = 0xD950660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapTargetForward"; using Fn = Fn_MapTargetForward; };
    static ::UnityEngine::Vector3 MapTargetForward(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::AnimationCurve* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_MAPTARGETFORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_MAPTARGETFORWARD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetupCurveBlender = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetupCurveBlender { static constexpr ::std::uintptr_t rva = 0xD950900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupCurveBlender"; using Fn = Fn_SetupCurveBlender; };
    ::System::Void SetupCurveBlender(::System::Single a1, ::UnityEngine::AnimationCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_SETUPCURVEBLENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_SETUPCURVEBLENDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SwitchSolver = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SwitchSolver { static constexpr ::std::uintptr_t rva = 0xD950970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchSolver"; using Fn = Fn_SwitchSolver; };
    ::System::Boolean SwitchSolver(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_SWITCHSOLVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_SWITCHSOLVER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLookAtSolve = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateLookAtSolve { static constexpr ::std::uintptr_t rva = 0xD950D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLookAtSolve"; using Fn = Fn_UpdateLookAtSolve; };
    ::System::Boolean UpdateLookAtSolve(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_UPDATELOOKATSOLVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_UPDATELOOKATSOLVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDisableWithCause = ::System::Void (*)(void*, ::RPG::Client::LookAtDisableCause, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDisableWithCause { static constexpr ::std::uintptr_t rva = 0xD9513D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisableWithCause"; using Fn = Fn_SetDisableWithCause; };
    ::System::Void SetDisableWithCause(::RPG::Client::LookAtDisableCause a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_SETDISABLEWITHCAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LookAtDisableCause, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_SETDISABLEWITHCAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD951490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD951790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xD9514F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHPJOKFCHGA = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PHPJOKFCHGA { static constexpr ::std::uintptr_t rva = 0xD950F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHPJOKFCHGA"; using Fn = Fn_PHPJOKFCHGA; };
    ::UnityEngine::Vector3 PHPJOKFCHGA(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_PHPJOKFCHGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_PHPJOKFCHGA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLookAtEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLookAtEnabled { static constexpr ::std::uintptr_t rva = 0xD9517E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLookAtEnabled"; using Fn = Fn_get_IsLookAtEnabled; };
    ::System::Boolean get_IsLookAtEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_GET_ISLOOKATENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_GET_ISLOOKATENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSolver = ::RPG::Client::LookAtSolver* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSolver { static constexpr ::std::uintptr_t rva = 0xD951870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSolver"; using Fn = Fn_get_CurrentSolver; };
    ::RPG::Client::LookAtSolver* get_CurrentSolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_GET_CURRENTSOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LookAtSolver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_GET_CURRENTSOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSolverName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSolverName { static constexpr ::std::uintptr_t rva = 0xD951880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSolverName"; using Fn = Fn_get_CurrentSolverName; };
    ::System::String* get_CurrentSolverName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_GET_CURRENTSOLVERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_GET_CURRENTSOLVERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSolverName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CurrentSolverName { static constexpr ::std::uintptr_t rva = 0xD951890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSolverName"; using Fn = Fn_set_CurrentSolverName; };
    ::System::Void set_CurrentSolverName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATCONTROLLER_SET_CURRENTSOLVERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATCONTROLLER_SET_CURRENTSOLVERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarLookAtController) == 0xF0, "AvatarLookAtController size mismatch");
static_assert(offsetof(AvatarLookAtController, MonsterRootYawMapping) == 0x18, "AvatarLookAtController.MonsterRootYawMapping offset mismatch");
static_assert(offsetof(AvatarLookAtController, TargetHeightOffset) == 0x20, "AvatarLookAtController.TargetHeightOffset offset mismatch");
static_assert(offsetof(AvatarLookAtController, TargetSwitchSpeed) == 0x24, "AvatarLookAtController.TargetSwitchSpeed offset mismatch");
static_assert(offsetof(AvatarLookAtController, BlendInOutTime) == 0x28, "AvatarLookAtController.BlendInOutTime offset mismatch");
static_assert(offsetof(AvatarLookAtController, LookAtYawMapping) == 0x30, "AvatarLookAtController.LookAtYawMapping offset mismatch");
static_assert(offsetof(AvatarLookAtController, Solver) == 0x38, "AvatarLookAtController.Solver offset mismatch");
static_assert(offsetof(AvatarLookAtController, SolverConfigs) == 0x40, "AvatarLookAtController.SolverConfigs offset mismatch");
static_assert(offsetof(AvatarLookAtController, AttachmentSolver) == 0x48, "AvatarLookAtController.AttachmentSolver offset mismatch");
static_assert(offsetof(AvatarLookAtController, m_CurrentSolverName_k_u_BackingField) == 0x50, "AvatarLookAtController.m_CurrentSolverName_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarLookAtController, HLFPJNCLONE) == 0x58, "AvatarLookAtController.HLFPJNCLONE offset mismatch");
static_assert(offsetof(AvatarLookAtController, IKGKGJIJDFK) == 0xE0, "AvatarLookAtController.IKGKGJIJDFK offset mismatch");
static_assert(offsetof(AvatarLookAtController, OMOFNKPEMPI) == 0xE8, "AvatarLookAtController.OMOFNKPEMPI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
