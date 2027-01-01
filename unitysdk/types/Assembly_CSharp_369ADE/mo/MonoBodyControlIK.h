#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOBODYCONTROLIK_CTOR_OFFSET UNITYSDK_OFFSET(0xEB790A0)
#define RPG_CLIENT_MONOBODYCONTROLIK_SAFEINIT_OFFSET UNITYSDK_OFFSET(0xEB77630)
#define RPG_CLIENT_MONOBODYCONTROLIK_GET_ISPROCESSABLE_OFFSET UNITYSDK_OFFSET(0xEB776C0)
#define RPG_CLIENT_MONOBODYCONTROLIK_PROCESS_OFFSET UNITYSDK_OFFSET(0xEB776D0)
#define RPG_CLIENT_MONOBODYCONTROLIK_PRESOLVE_OFFSET UNITYSDK_OFFSET(0xEB77880)
#define RPG_CLIENT_MONOBODYCONTROLIK_POSTSOLVE_OFFSET UNITYSDK_OFFSET(0xEB77EF0)
#define RPG_CLIENT_MONOBODYCONTROLIK_REINITIALIZE_OFFSET UNITYSDK_OFFSET(0xEB787E0)
#define RPG_CLIENT_MONOBODYCONTROLIK_SETTIPBONE_OFFSET UNITYSDK_OFFSET(0xEB78830)
#define RPG_CLIENT_MONOBODYCONTROLIK_SETSPINENUM_OFFSET UNITYSDK_OFFSET(0xEB788B0)
#define RPG_CLIENT_MONOBODYCONTROLIK_SETEFFECTORTARGET_OFFSET UNITYSDK_OFFSET(0xEB78930)
#define RPG_CLIENT_MONOBODYCONTROLIK_RESETEFFECTORTARGET_OFFSET UNITYSDK_OFFSET(0xEB78CD0)
#define RPG_CLIENT_MONOBODYCONTROLIK_SETFORCEUSEEFFECTOR_OFFSET UNITYSDK_OFFSET(0xEB78D90)
#define RPG_CLIENT_MONOBODYCONTROLIK_STOPTRACEEFFECTOR_OFFSET UNITYSDK_OFFSET(0xEB79010)

namespace RPG::Client {
namespace offsets {
struct MonoBodyControlIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71681u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Root = 0x18u;
    static constexpr ::std::size_t kField_TipBone = 0x20u;
    static constexpr ::std::size_t kField_SpineBoneNum = 0x28u;
    static constexpr ::std::size_t kField_WeightCurve = 0x30u;
    static constexpr ::std::size_t kField_Shoulders = 0x38u;
    static constexpr ::std::size_t kField_ShoulderRecoverWeight = 0x40u;
    static constexpr ::std::size_t kField_Pelvis = 0x48u;
    static constexpr ::std::size_t kField_PelvisAngleToForwardMoveCurve = 0x50u;
    static constexpr ::std::size_t kField_PelvisAngleToRightMoveCurve = 0x58u;
    static constexpr ::std::size_t kField_Limbs = 0x60u;
    static constexpr ::std::size_t kField_FadeInTime = 0x68u;
    static constexpr ::std::size_t kField_FadeOutTime = 0x6Cu;
    static constexpr ::std::size_t kField_MBIJMKPPLIO = 0x70u;
    static constexpr ::std::size_t kField_MOFKDLANDGM = 0x78u;
    static constexpr ::std::size_t kField_AIICNHGGDAF = 0x80u;
    static constexpr ::std::size_t kField_DLPMLCCNGHM = 0x90u;
    static constexpr ::std::size_t kField_PAJFNAGPJKL = 0xA8u;
    static constexpr ::std::size_t kField_JFJBCDCILJP = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB790A0u;
    static constexpr ::std::uintptr_t kRva_SafeInit = 0xEB77630u;
    static constexpr int kSlot_SafeInit = 4;
    static constexpr ::std::uintptr_t kRva_get_IsProcessable = 0xEB776C0u;
    static constexpr int kSlot_get_IsProcessable = 5;
    static constexpr ::std::uintptr_t kRva_Process = 0xEB776D0u;
    static constexpr int kSlot_Process = 6;
    static constexpr ::std::uintptr_t kRva_PreSolve = 0xEB77880u;
    static constexpr ::std::uintptr_t kRva_PostSolve = 0xEB77EF0u;
    static constexpr ::std::uintptr_t kRva_Reinitialize = 0xEB787E0u;
    static constexpr ::std::uintptr_t kRva_SetTipBone = 0xEB78830u;
    static constexpr ::std::uintptr_t kRva_SetSpineNum = 0xEB788B0u;
    static constexpr ::std::uintptr_t kRva_SetEffectorTarget = 0xEB78930u;
    static constexpr ::std::uintptr_t kRva_ResetEffectorTarget = 0xEB78CD0u;
    static constexpr ::std::uintptr_t kRva_SetForceUseEffector = 0xEB78D90u;
    static constexpr ::std::uintptr_t kRva_StopTraceEffector = 0xEB79010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoBodyControlIK_TypeDefinitionIndex = 71681u;
#pragma pack(push, 1)
class MonoBodyControlIK : public ::UnityEngine::MonoBehaviour {
public:
    using LimbData = ::RPG::Client::MonoBodyControlIK__LimbData;
    using JAOHHHGCDLJ = ::RPG::Client::MonoBodyControlIK__JAOHHHGCDLJ;
    ::UnityEngine::Transform* Root; // 0x18
    ::UnityEngine::Transform* TipBone; // 0x20
    ::System::UInt32 SpineBoneNum; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* WeightCurve; // 0x30
    ::Il2CppArray<::UnityEngine::Transform*>* Shoulders; // 0x38
    ::System::Single ShoulderRecoverWeight; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Transform* Pelvis; // 0x48
    ::UnityEngine::AnimationCurve* PelvisAngleToForwardMoveCurve; // 0x50
    ::UnityEngine::AnimationCurve* PelvisAngleToRightMoveCurve; // 0x58
    ::Il2CppArray<::RPG::Client::MonoBodyControlIK__LimbData>* Limbs; // 0x60
    ::System::Single FadeInTime; // 0x68
    ::System::Single FadeOutTime; // 0x6C
    ::System::Boolean MBIJMKPPLIO; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::KPNFBIOLIMA* MOFKDLANDGM; // 0x78
    ::std::uint8_t AIICNHGGDAF[0x10]; // 0x80 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::std::uint8_t DLPMLCCNGHM[0x14]; // 0x90 (opaque: System.Nullable<UnityEngine.Quaternion>)
    ::std::uint8_t _pad_0xA4[0x4];
    ::UnityEngine::Transform* PAJFNAGPJKL; // 0xA8
    ::RPG::Client::MonoBodyControlIK__JAOHHHGCDLJ* JFJBCDCILJP; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB790A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeInit = ::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*);
    struct Hook_SafeInit { static constexpr ::std::uintptr_t rva = 0xEB77630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SafeInit"; using Fn = Fn_SafeInit; };
    ::System::Void SafeInit(::RPG::Client::AttachPointMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_SAFEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_SAFEINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeInit(::RPG::Client::AttachPointMapping* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_IsProcessable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProcessable { static constexpr ::std::uintptr_t rva = 0xEB776C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsProcessable"; using Fn = Fn_get_IsProcessable; };
    ::System::Boolean get_IsProcessable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_GET_ISPROCESSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_GET_ISPROCESSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProcessable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Process = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xEB776D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Boolean Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_PROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_PROCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Process(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PreSolve = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PreSolve { static constexpr ::std::uintptr_t rva = 0xEB77880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreSolve"; using Fn = Fn_PreSolve; };
    ::System::Void PreSolve(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_PRESOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_PRESOLVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostSolve = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PostSolve { static constexpr ::std::uintptr_t rva = 0xEB77EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostSolve"; using Fn = Fn_PostSolve; };
    ::System::Void PostSolve(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_POSTSOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_POSTSOLVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reinitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reinitialize { static constexpr ::std::uintptr_t rva = 0xEB787E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reinitialize"; using Fn = Fn_Reinitialize; };
    ::System::Void Reinitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_REINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_REINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTipBone = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetTipBone { static constexpr ::std::uintptr_t rva = 0xEB78830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTipBone"; using Fn = Fn_SetTipBone; };
    ::System::Void SetTipBone(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_SETTIPBONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_SETTIPBONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSpineNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSpineNum { static constexpr ::std::uintptr_t rva = 0xEB788B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpineNum"; using Fn = Fn_SetSpineNum; };
    ::System::Void SetSpineNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_SETSPINENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_SETSPINENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEffectorTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetEffectorTarget { static constexpr ::std::uintptr_t rva = 0xEB78930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEffectorTarget"; using Fn = Fn_SetEffectorTarget; };
    ::System::Void SetEffectorTarget(::UnityEngine::Transform* a1, ::System::Single a2, ::UnityEngine::AnimationCurve* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_SETEFFECTORTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_SETEFFECTORTARGET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetEffectorTarget = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_ResetEffectorTarget { static constexpr ::std::uintptr_t rva = 0xEB78CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetEffectorTarget"; using Fn = Fn_ResetEffectorTarget; };
    ::System::Void ResetEffectorTarget(::System::Single a1, ::UnityEngine::AnimationCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_RESETEFFECTORTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_RESETEFFECTORTARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetForceUseEffector = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetForceUseEffector { static constexpr ::std::uintptr_t rva = 0xEB78D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForceUseEffector"; using Fn = Fn_SetForceUseEffector; };
    ::System::Void SetForceUseEffector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_SETFORCEUSEEFFECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_SETFORCEUSEEFFECTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopTraceEffector = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopTraceEffector { static constexpr ::std::uintptr_t rva = 0xEB79010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopTraceEffector"; using Fn = Fn_StopTraceEffector; };
    ::System::Void StopTraceEffector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_STOPTRACEEFFECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_STOPTRACEEFFECTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoBodyControlIK) == 0xB8, "MonoBodyControlIK size mismatch");
static_assert(offsetof(MonoBodyControlIK, Root) == 0x18, "MonoBodyControlIK.Root offset mismatch");
static_assert(offsetof(MonoBodyControlIK, TipBone) == 0x20, "MonoBodyControlIK.TipBone offset mismatch");
static_assert(offsetof(MonoBodyControlIK, SpineBoneNum) == 0x28, "MonoBodyControlIK.SpineBoneNum offset mismatch");
static_assert(offsetof(MonoBodyControlIK, WeightCurve) == 0x30, "MonoBodyControlIK.WeightCurve offset mismatch");
static_assert(offsetof(MonoBodyControlIK, Shoulders) == 0x38, "MonoBodyControlIK.Shoulders offset mismatch");
static_assert(offsetof(MonoBodyControlIK, ShoulderRecoverWeight) == 0x40, "MonoBodyControlIK.ShoulderRecoverWeight offset mismatch");
static_assert(offsetof(MonoBodyControlIK, Pelvis) == 0x48, "MonoBodyControlIK.Pelvis offset mismatch");
static_assert(offsetof(MonoBodyControlIK, PelvisAngleToForwardMoveCurve) == 0x50, "MonoBodyControlIK.PelvisAngleToForwardMoveCurve offset mismatch");
static_assert(offsetof(MonoBodyControlIK, PelvisAngleToRightMoveCurve) == 0x58, "MonoBodyControlIK.PelvisAngleToRightMoveCurve offset mismatch");
static_assert(offsetof(MonoBodyControlIK, Limbs) == 0x60, "MonoBodyControlIK.Limbs offset mismatch");
static_assert(offsetof(MonoBodyControlIK, FadeInTime) == 0x68, "MonoBodyControlIK.FadeInTime offset mismatch");
static_assert(offsetof(MonoBodyControlIK, FadeOutTime) == 0x6C, "MonoBodyControlIK.FadeOutTime offset mismatch");
static_assert(offsetof(MonoBodyControlIK, MBIJMKPPLIO) == 0x70, "MonoBodyControlIK.MBIJMKPPLIO offset mismatch");
static_assert(offsetof(MonoBodyControlIK, MOFKDLANDGM) == 0x78, "MonoBodyControlIK.MOFKDLANDGM offset mismatch");
static_assert(offsetof(MonoBodyControlIK, AIICNHGGDAF) == 0x80, "MonoBodyControlIK.AIICNHGGDAF offset mismatch");
static_assert(offsetof(MonoBodyControlIK, DLPMLCCNGHM) == 0x90, "MonoBodyControlIK.DLPMLCCNGHM offset mismatch");
static_assert(offsetof(MonoBodyControlIK, PAJFNAGPJKL) == 0xA8, "MonoBodyControlIK.PAJFNAGPJKL offset mismatch");
static_assert(offsetof(MonoBodyControlIK, JFJBCDCILJP) == 0xB0, "MonoBodyControlIK.JFJBCDCILJP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
