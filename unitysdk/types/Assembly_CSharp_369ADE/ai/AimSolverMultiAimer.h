#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AIMSOLVERMULTIAIMER_CTOR_OFFSET UNITYSDK_OFFSET(0xD886FD0)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_MEILFKECFAA_OFFSET UNITYSDK_OFFSET(0xD885110)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0xD885B90)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_OLMCIPPKBFP_OFFSET UNITYSDK_OFFSET(0xD885D00)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_EPBMHKEOKMC_OFFSET UNITYSDK_OFFSET(0xD885EC0)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_COBBLDGLBPC_OFFSET UNITYSDK_OFFSET(0xD886E90)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_EBMEABMNFHC_OFFSET UNITYSDK_OFFSET(0xD886340)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_BPBJABCGELJ_OFFSET UNITYSDK_OFFSET(0xD8863F0)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xD886F20)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_SET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xD886F30)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xD886F40)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_SET_TARGET_OFFSET UNITYSDK_OFFSET(0xD886F60)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_TARGETEVALUATOR_OFFSET UNITYSDK_OFFSET(0xD886F70)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_SET_TARGETEVALUATOR_OFFSET UNITYSDK_OFFSET(0xD886F80)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_TARGETLIMITHEIGHT_OFFSET UNITYSDK_OFFSET(0xD886F90)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_SET_TARGETLIMITHEIGHT_OFFSET UNITYSDK_OFFSET(0xD886FA0)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_TARGETALPHA_OFFSET UNITYSDK_OFFSET(0xD886FB0)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_SET_TARGETALPHA_OFFSET UNITYSDK_OFFSET(0xD886FC0)
#define RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD8853D0)

namespace RPG::Client {
namespace offsets {
struct AimSolverMultiAimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71641u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_VirtualAimer = 0x18u;
    static constexpr ::std::size_t kField_MainAimer = 0x20u;
    static constexpr ::std::size_t kField_AttachAimers = 0x28u;
    static constexpr ::std::size_t kField_WeightCurves = 0x30u;
    static constexpr ::std::size_t kField_Bones = 0x38u;
    static constexpr ::std::size_t kField_m_Weight_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Target_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_TargetEvaluator_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_TargetLimitHeight_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_TargetAlpha_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD886FD0u;
    static constexpr ::std::uintptr_t kRva_MEILFKECFAA = 0xD885110u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0xD885B90u;
    static constexpr ::std::uintptr_t kRva_OLMCIPPKBFP = 0xD885D00u;
    static constexpr ::std::uintptr_t kRva_EPBMHKEOKMC = 0xD885EC0u;
    static constexpr ::std::uintptr_t kRva_COBBLDGLBPC = 0xD886E90u;
    static constexpr ::std::uintptr_t kRva_EBMEABMNFHC = 0xD886340u;
    static constexpr ::std::uintptr_t kRva_BPBJABCGELJ = 0xD8863F0u;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0xD886F20u;
    static constexpr ::std::uintptr_t kRva_set_Weight = 0xD886F30u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0xD886F40u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0xD886F60u;
    static constexpr ::std::uintptr_t kRva_get_TargetEvaluator = 0xD886F70u;
    static constexpr ::std::uintptr_t kRva_set_TargetEvaluator = 0xD886F80u;
    static constexpr ::std::uintptr_t kRva_get_TargetLimitHeight = 0xD886F90u;
    static constexpr ::std::uintptr_t kRva_set_TargetLimitHeight = 0xD886FA0u;
    static constexpr ::std::uintptr_t kRva_get_TargetAlpha = 0xD886FB0u;
    static constexpr ::std::uintptr_t kRva_set_TargetAlpha = 0xD886FC0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xD8853D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AimSolverMultiAimer_TypeDefinitionIndex = 71641u;
#pragma pack(push, 1)
class AimSolverMultiAimer : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::RPG::Client::AimerConfig* VirtualAimer; // 0x18
    ::RPG::Client::AimerConfig* MainAimer; // 0x20
    ::Il2CppArray<::RPG::Client::AimerConfig*>* AttachAimers; // 0x28
    ::UnityEngine::AnimationCurve* WeightCurves; // 0x30
    ::Il2CppArray<::UnityEngine::Transform*>* Bones; // 0x38
    ::System::Single m_Weight_k_u_BackingField; // 0x40
    ::UnityEngine::Vector3 m_Target_k_u_BackingField; // 0x44
    ::Il2CppObject* m_TargetEvaluator_k_u_BackingField; // 0x50
    ::System::Single m_TargetLimitHeight_k_u_BackingField; // 0x58
    ::UnityEngine::Vector2 m_TargetAlpha_k_u_BackingField; // 0x5C
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD886FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEILFKECFAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEILFKECFAA { static constexpr ::std::uintptr_t rva = 0xD885110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEILFKECFAA"; using Fn = Fn_MEILFKECFAA; };
    ::System::Void MEILFKECFAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_MEILFKECFAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_MEILFKECFAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIJDJDICMMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0xD885B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Void CIJDJDICMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_CIJDJDICMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_CIJDJDICMMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLMCIPPKBFP = ::UnityEngine::Quaternion (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OLMCIPPKBFP { static constexpr ::std::uintptr_t rva = 0xD885D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMCIPPKBFP"; using Fn = Fn_OLMCIPPKBFP; };
    ::UnityEngine::Quaternion OLMCIPPKBFP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_OLMCIPPKBFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_OLMCIPPKBFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPBMHKEOKMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPBMHKEOKMC { static constexpr ::std::uintptr_t rva = 0xD885EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPBMHKEOKMC"; using Fn = Fn_EPBMHKEOKMC; };
    ::System::Void EPBMHKEOKMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_EPBMHKEOKMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_EPBMHKEOKMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COBBLDGLBPC = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_COBBLDGLBPC { static constexpr ::std::uintptr_t rva = 0xD886E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COBBLDGLBPC"; using Fn = Fn_COBBLDGLBPC; };
    ::System::Boolean COBBLDGLBPC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_COBBLDGLBPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_COBBLDGLBPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBMEABMNFHC = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EBMEABMNFHC { static constexpr ::std::uintptr_t rva = 0xD886340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBMEABMNFHC"; using Fn = Fn_EBMEABMNFHC; };
    ::System::Single EBMEABMNFHC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_EBMEABMNFHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_EBMEABMNFHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPBJABCGELJ = ::UnityEngine::Quaternion (*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_BPBJABCGELJ { static constexpr ::std::uintptr_t rva = 0xD8863F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPBJABCGELJ"; using Fn = Fn_BPBJABCGELJ; };
    static ::UnityEngine::Quaternion BPBJABCGELJ(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_BPBJABCGELJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_BPBJABCGELJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0xD886F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::Single get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Weight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Weight { static constexpr ::std::uintptr_t rva = 0xD886F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Weight"; using Fn = Fn_set_Weight; };
    ::System::Void set_Weight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_SET_WEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_SET_WEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Target = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0xD886F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::UnityEngine::Vector3 get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_TARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0xD886F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetEvaluator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetEvaluator { static constexpr ::std::uintptr_t rva = 0xD886F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetEvaluator"; using Fn = Fn_get_TargetEvaluator; };
    ::Il2CppObject* get_TargetEvaluator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_TARGETEVALUATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_TARGETEVALUATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetEvaluator = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TargetEvaluator { static constexpr ::std::uintptr_t rva = 0xD886F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetEvaluator"; using Fn = Fn_set_TargetEvaluator; };
    ::System::Void set_TargetEvaluator(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_SET_TARGETEVALUATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_SET_TARGETEVALUATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetLimitHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetLimitHeight { static constexpr ::std::uintptr_t rva = 0xD886F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetLimitHeight"; using Fn = Fn_get_TargetLimitHeight; };
    ::System::Single get_TargetLimitHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_TARGETLIMITHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_TARGETLIMITHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetLimitHeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TargetLimitHeight { static constexpr ::std::uintptr_t rva = 0xD886FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetLimitHeight"; using Fn = Fn_set_TargetLimitHeight; };
    ::System::Void set_TargetLimitHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_SET_TARGETLIMITHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_SET_TARGETLIMITHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetAlpha = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAlpha { static constexpr ::std::uintptr_t rva = 0xD886FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAlpha"; using Fn = Fn_get_TargetAlpha; };
    ::UnityEngine::Vector2 get_TargetAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_TARGETALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_TARGETALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetAlpha = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_TargetAlpha { static constexpr ::std::uintptr_t rva = 0xD886FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetAlpha"; using Fn = Fn_set_TargetAlpha; };
    ::System::Void set_TargetAlpha(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_SET_TARGETALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_SET_TARGETALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xD8853D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMSOLVERMULTIAIMER_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AimSolverMultiAimer) == 0x68, "AimSolverMultiAimer size mismatch");
static_assert(offsetof(AimSolverMultiAimer, Name) == 0x10, "AimSolverMultiAimer.Name offset mismatch");
static_assert(offsetof(AimSolverMultiAimer, VirtualAimer) == 0x18, "AimSolverMultiAimer.VirtualAimer offset mismatch");
static_assert(offsetof(AimSolverMultiAimer, MainAimer) == 0x20, "AimSolverMultiAimer.MainAimer offset mismatch");
static_assert(offsetof(AimSolverMultiAimer, AttachAimers) == 0x28, "AimSolverMultiAimer.AttachAimers offset mismatch");
static_assert(offsetof(AimSolverMultiAimer, WeightCurves) == 0x30, "AimSolverMultiAimer.WeightCurves offset mismatch");
static_assert(offsetof(AimSolverMultiAimer, Bones) == 0x38, "AimSolverMultiAimer.Bones offset mismatch");
static_assert(offsetof(AimSolverMultiAimer, m_Weight_k_u_BackingField) == 0x40, "AimSolverMultiAimer.m_Weight_k_u_BackingField offset mismatch");
static_assert(offsetof(AimSolverMultiAimer, m_Target_k_u_BackingField) == 0x44, "AimSolverMultiAimer.m_Target_k_u_BackingField offset mismatch");
static_assert(offsetof(AimSolverMultiAimer, m_TargetEvaluator_k_u_BackingField) == 0x50, "AimSolverMultiAimer.m_TargetEvaluator_k_u_BackingField offset mismatch");
static_assert(offsetof(AimSolverMultiAimer, m_TargetLimitHeight_k_u_BackingField) == 0x58, "AimSolverMultiAimer.m_TargetLimitHeight_k_u_BackingField offset mismatch");
static_assert(offsetof(AimSolverMultiAimer, m_TargetAlpha_k_u_BackingField) == 0x5C, "AimSolverMultiAimer.m_TargetAlpha_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
