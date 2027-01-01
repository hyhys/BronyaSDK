#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AIMSOLVERAIMER_CTOR_OFFSET UNITYSDK_OFFSET(0xD885040)
#define RPG_CLIENT_AIMSOLVERAIMER_MEILFKECFAA_OFFSET UNITYSDK_OFFSET(0xD881670)
#define RPG_CLIENT_AIMSOLVERAIMER_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0xD8846D0)
#define RPG_CLIENT_AIMSOLVERAIMER_OLMCIPPKBFP_OFFSET UNITYSDK_OFFSET(0xD882940)
#define RPG_CLIENT_AIMSOLVERAIMER_EPBMHKEOKMC_OFFSET UNITYSDK_OFFSET(0xD882A80)
#define RPG_CLIENT_AIMSOLVERAIMER_COBBLDGLBPC_OFFSET UNITYSDK_OFFSET(0xD883020)
#define RPG_CLIENT_AIMSOLVERAIMER_EBMEABMNFHC_OFFSET UNITYSDK_OFFSET(0xD884820)
#define RPG_CLIENT_AIMSOLVERAIMER_KOHDPDNNKHP_OFFSET UNITYSDK_OFFSET(0xD8842E0)
#define RPG_CLIENT_AIMSOLVERAIMER_BPBJABCGELJ_OFFSET UNITYSDK_OFFSET(0xD8848D0)
#define RPG_CLIENT_AIMSOLVERAIMER_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xD884F90)
#define RPG_CLIENT_AIMSOLVERAIMER_SET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xD884FA0)
#define RPG_CLIENT_AIMSOLVERAIMER_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xD884FB0)
#define RPG_CLIENT_AIMSOLVERAIMER_SET_TARGET_OFFSET UNITYSDK_OFFSET(0xD884FD0)
#define RPG_CLIENT_AIMSOLVERAIMER_GET_TARGETEVALUATOR_OFFSET UNITYSDK_OFFSET(0xD884FE0)
#define RPG_CLIENT_AIMSOLVERAIMER_SET_TARGETEVALUATOR_OFFSET UNITYSDK_OFFSET(0xD884FF0)
#define RPG_CLIENT_AIMSOLVERAIMER_GET_TARGETLIMITHEIGHT_OFFSET UNITYSDK_OFFSET(0xD885000)
#define RPG_CLIENT_AIMSOLVERAIMER_SET_TARGETLIMITHEIGHT_OFFSET UNITYSDK_OFFSET(0xD885010)
#define RPG_CLIENT_AIMSOLVERAIMER_GET_TARGETALPHA_OFFSET UNITYSDK_OFFSET(0xD885020)
#define RPG_CLIENT_AIMSOLVERAIMER_SET_TARGETALPHA_OFFSET UNITYSDK_OFFSET(0xD885030)
#define RPG_CLIENT_AIMSOLVERAIMER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD8828D0)

namespace RPG::Client {
namespace offsets {
struct AimSolverAimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71581u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Axis = 0x18u;
    static constexpr ::std::size_t kField_AimTransform = 0x28u;
    static constexpr ::std::size_t kField_AimOnBone = 0x30u;
    static constexpr ::std::size_t kField_PitchUpLimit = 0x34u;
    static constexpr ::std::size_t kField_PitchDownLimit = 0x38u;
    static constexpr ::std::size_t kField_WeightCurves = 0x40u;
    static constexpr ::std::size_t kField_Bones = 0x48u;
    static constexpr ::std::size_t kField_m_Weight_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Target_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_TargetEvaluator_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_TargetLimitHeight_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_TargetAlpha_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_AimRelativeMatrix = 0x74u;
    static constexpr ::std::size_t kField_m_ActualTarget = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD885040u;
    static constexpr ::std::uintptr_t kRva_MEILFKECFAA = 0xD881670u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0xD8846D0u;
    static constexpr ::std::uintptr_t kRva_OLMCIPPKBFP = 0xD882940u;
    static constexpr ::std::uintptr_t kRva_EPBMHKEOKMC = 0xD882A80u;
    static constexpr ::std::uintptr_t kRva_COBBLDGLBPC = 0xD883020u;
    static constexpr ::std::uintptr_t kRva_EBMEABMNFHC = 0xD884820u;
    static constexpr ::std::uintptr_t kRva_KOHDPDNNKHP = 0xD8842E0u;
    static constexpr ::std::uintptr_t kRva_BPBJABCGELJ = 0xD8848D0u;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0xD884F90u;
    static constexpr ::std::uintptr_t kRva_set_Weight = 0xD884FA0u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0xD884FB0u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0xD884FD0u;
    static constexpr ::std::uintptr_t kRva_get_TargetEvaluator = 0xD884FE0u;
    static constexpr ::std::uintptr_t kRva_set_TargetEvaluator = 0xD884FF0u;
    static constexpr ::std::uintptr_t kRva_get_TargetLimitHeight = 0xD885000u;
    static constexpr ::std::uintptr_t kRva_set_TargetLimitHeight = 0xD885010u;
    static constexpr ::std::uintptr_t kRva_get_TargetAlpha = 0xD885020u;
    static constexpr ::std::uintptr_t kRva_set_TargetAlpha = 0xD885030u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xD8828D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AimSolverAimer_TypeDefinitionIndex = 71581u;
#pragma pack(push, 1)
class AimSolverAimer : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::UnityEngine::Vector3 Axis; // 0x18
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Transform* AimTransform; // 0x28
    ::System::Boolean AimOnBone; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 PitchUpLimit; // 0x34
    ::System::Int32 PitchDownLimit; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::AnimationCurve* WeightCurves; // 0x40
    ::Il2CppArray<::UnityEngine::Transform*>* Bones; // 0x48
    ::System::Single m_Weight_k_u_BackingField; // 0x50
    ::UnityEngine::Vector3 m_Target_k_u_BackingField; // 0x54
    ::Il2CppObject* m_TargetEvaluator_k_u_BackingField; // 0x60
    ::System::Single m_TargetLimitHeight_k_u_BackingField; // 0x68
    ::UnityEngine::Vector2 m_TargetAlpha_k_u_BackingField; // 0x6C
    ::UnityEngine::Matrix4x4 m_AimRelativeMatrix; // 0x74
    ::UnityEngine::Vector3 m_ActualTarget; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD885040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEILFKECFAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEILFKECFAA { static constexpr ::std::uintptr_t rva = 0xD881670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEILFKECFAA"; using Fn = Fn_MEILFKECFAA; };
    ::System::Void MEILFKECFAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_MEILFKECFAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_MEILFKECFAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIJDJDICMMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0xD8846D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Void CIJDJDICMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_CIJDJDICMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_CIJDJDICMMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLMCIPPKBFP = ::UnityEngine::Quaternion (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OLMCIPPKBFP { static constexpr ::std::uintptr_t rva = 0xD882940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMCIPPKBFP"; using Fn = Fn_OLMCIPPKBFP; };
    ::UnityEngine::Quaternion OLMCIPPKBFP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_OLMCIPPKBFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_OLMCIPPKBFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPBMHKEOKMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPBMHKEOKMC { static constexpr ::std::uintptr_t rva = 0xD882A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPBMHKEOKMC"; using Fn = Fn_EPBMHKEOKMC; };
    ::System::Void EPBMHKEOKMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_EPBMHKEOKMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_EPBMHKEOKMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COBBLDGLBPC = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_COBBLDGLBPC { static constexpr ::std::uintptr_t rva = 0xD883020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COBBLDGLBPC"; using Fn = Fn_COBBLDGLBPC; };
    ::System::Boolean COBBLDGLBPC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_COBBLDGLBPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_COBBLDGLBPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBMEABMNFHC = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EBMEABMNFHC { static constexpr ::std::uintptr_t rva = 0xD884820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBMEABMNFHC"; using Fn = Fn_EBMEABMNFHC; };
    ::System::Single EBMEABMNFHC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_EBMEABMNFHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_EBMEABMNFHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOHDPDNNKHP = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_KOHDPDNNKHP { static constexpr ::std::uintptr_t rva = 0xD8842E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOHDPDNNKHP"; using Fn = Fn_KOHDPDNNKHP; };
    ::System::Void KOHDPDNNKHP(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_KOHDPDNNKHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_KOHDPDNNKHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPBJABCGELJ = ::UnityEngine::Quaternion (*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_BPBJABCGELJ { static constexpr ::std::uintptr_t rva = 0xD8848D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPBJABCGELJ"; using Fn = Fn_BPBJABCGELJ; };
    static ::UnityEngine::Quaternion BPBJABCGELJ(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_BPBJABCGELJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_BPBJABCGELJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0xD884F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::Single get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Weight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Weight { static constexpr ::std::uintptr_t rva = 0xD884FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Weight"; using Fn = Fn_set_Weight; };
    ::System::Void set_Weight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_SET_WEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_SET_WEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Target = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0xD884FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::UnityEngine::Vector3 get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_GET_TARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0xD884FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetEvaluator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetEvaluator { static constexpr ::std::uintptr_t rva = 0xD884FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetEvaluator"; using Fn = Fn_get_TargetEvaluator; };
    ::Il2CppObject* get_TargetEvaluator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_GET_TARGETEVALUATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_GET_TARGETEVALUATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetEvaluator = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TargetEvaluator { static constexpr ::std::uintptr_t rva = 0xD884FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetEvaluator"; using Fn = Fn_set_TargetEvaluator; };
    ::System::Void set_TargetEvaluator(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_SET_TARGETEVALUATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_SET_TARGETEVALUATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetLimitHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetLimitHeight { static constexpr ::std::uintptr_t rva = 0xD885000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetLimitHeight"; using Fn = Fn_get_TargetLimitHeight; };
    ::System::Single get_TargetLimitHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_GET_TARGETLIMITHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_GET_TARGETLIMITHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetLimitHeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TargetLimitHeight { static constexpr ::std::uintptr_t rva = 0xD885010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetLimitHeight"; using Fn = Fn_set_TargetLimitHeight; };
    ::System::Void set_TargetLimitHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_SET_TARGETLIMITHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_SET_TARGETLIMITHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetAlpha = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAlpha { static constexpr ::std::uintptr_t rva = 0xD885020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAlpha"; using Fn = Fn_get_TargetAlpha; };
    ::UnityEngine::Vector2 get_TargetAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_GET_TARGETALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_GET_TARGETALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetAlpha = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_TargetAlpha { static constexpr ::std::uintptr_t rva = 0xD885030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetAlpha"; using Fn = Fn_set_TargetAlpha; };
    ::System::Void set_TargetAlpha(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_SET_TARGETALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_SET_TARGETALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xD8828D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERAIMER_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERAIMER_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AimSolverAimer) == 0xC0, "AimSolverAimer size mismatch");
static_assert(offsetof(AimSolverAimer, Name) == 0x10, "AimSolverAimer.Name offset mismatch");
static_assert(offsetof(AimSolverAimer, Axis) == 0x18, "AimSolverAimer.Axis offset mismatch");
static_assert(offsetof(AimSolverAimer, AimTransform) == 0x28, "AimSolverAimer.AimTransform offset mismatch");
static_assert(offsetof(AimSolverAimer, AimOnBone) == 0x30, "AimSolverAimer.AimOnBone offset mismatch");
static_assert(offsetof(AimSolverAimer, PitchUpLimit) == 0x34, "AimSolverAimer.PitchUpLimit offset mismatch");
static_assert(offsetof(AimSolverAimer, PitchDownLimit) == 0x38, "AimSolverAimer.PitchDownLimit offset mismatch");
static_assert(offsetof(AimSolverAimer, WeightCurves) == 0x40, "AimSolverAimer.WeightCurves offset mismatch");
static_assert(offsetof(AimSolverAimer, Bones) == 0x48, "AimSolverAimer.Bones offset mismatch");
static_assert(offsetof(AimSolverAimer, m_Weight_k_u_BackingField) == 0x50, "AimSolverAimer.m_Weight_k_u_BackingField offset mismatch");
static_assert(offsetof(AimSolverAimer, m_Target_k_u_BackingField) == 0x54, "AimSolverAimer.m_Target_k_u_BackingField offset mismatch");
static_assert(offsetof(AimSolverAimer, m_TargetEvaluator_k_u_BackingField) == 0x60, "AimSolverAimer.m_TargetEvaluator_k_u_BackingField offset mismatch");
static_assert(offsetof(AimSolverAimer, m_TargetLimitHeight_k_u_BackingField) == 0x68, "AimSolverAimer.m_TargetLimitHeight_k_u_BackingField offset mismatch");
static_assert(offsetof(AimSolverAimer, m_TargetAlpha_k_u_BackingField) == 0x6C, "AimSolverAimer.m_TargetAlpha_k_u_BackingField offset mismatch");
static_assert(offsetof(AimSolverAimer, m_AimRelativeMatrix) == 0x74, "AimSolverAimer.m_AimRelativeMatrix offset mismatch");
static_assert(offsetof(AimSolverAimer, m_ActualTarget) == 0xB4, "AimSolverAimer.m_ActualTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
