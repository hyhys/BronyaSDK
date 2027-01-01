#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define RPG_CLIENT_STATEFLOATPARAMMODIFYBYNORMALIZETIME_CTOR_OFFSET UNITYSDK_OFFSET(0xF553B60)
#define RPG_CLIENT_STATEFLOATPARAMMODIFYBYNORMALIZETIME_CBENHKLNMPE_OFFSET UNITYSDK_OFFSET(0xF553710)
#define RPG_CLIENT_STATEFLOATPARAMMODIFYBYNORMALIZETIME_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xF5537B0)
#define RPG_CLIENT_STATEFLOATPARAMMODIFYBYNORMALIZETIME_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF5539C0)

namespace RPG::Client {
namespace offsets {
struct StateFloatParamModifyByNormalizeTime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71981u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloatParamName = 0x18u;
    static constexpr ::std::size_t kField_LerpCurve = 0x20u;
    static constexpr ::std::size_t kField_NormalizeEndValue = 0x28u;
    static constexpr ::std::size_t kField_m_StartValue = 0x2Cu;
    static constexpr ::std::size_t kField_m_ParamHash = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF553B60u;
    static constexpr ::std::uintptr_t kRva_CBENHKLNMPE = 0xF553710u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xF5537B0u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xF5539C0u;
    static constexpr int kSlot_OnStateUpdate = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateFloatParamModifyByNormalizeTime_TypeDefinitionIndex = 71981u;
#pragma pack(push, 1)
class StateFloatParamModifyByNormalizeTime : public ::UnityEngine::StateMachineBehaviour {
public:
    ::System::String* FloatParamName; // 0x18
    ::UnityEngine::AnimationCurve* LerpCurve; // 0x20
    ::System::Single NormalizeEndValue; // 0x28
    ::System::Single m_StartValue; // 0x2C
    ::System::Int32 m_ParamHash; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF553B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEFLOATPARAMMODIFYBYNORMALIZETIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEFLOATPARAMMODIFYBYNORMALIZETIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBENHKLNMPE = ::System::Single (*)(void*, ::UnityEngine::AnimatorStateInfo, const ::MethodInfo*);
    struct Hook_CBENHKLNMPE { static constexpr ::std::uintptr_t rva = 0xF553710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBENHKLNMPE"; using Fn = Fn_CBENHKLNMPE; };
    ::System::Single CBENHKLNMPE(::UnityEngine::AnimatorStateInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEFLOATPARAMMODIFYBYNORMALIZETIME_CBENHKLNMPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AnimatorStateInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEFLOATPARAMMODIFYBYNORMALIZETIME_CBENHKLNMPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xF5537B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEFLOATPARAMMODIFYBYNORMALIZETIME_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEFLOATPARAMMODIFYBYNORMALIZETIME_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xF5539C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEFLOATPARAMMODIFYBYNORMALIZETIME_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEFLOATPARAMMODIFYBYNORMALIZETIME_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateFloatParamModifyByNormalizeTime) == 0x38, "StateFloatParamModifyByNormalizeTime size mismatch");
static_assert(offsetof(StateFloatParamModifyByNormalizeTime, FloatParamName) == 0x18, "StateFloatParamModifyByNormalizeTime.FloatParamName offset mismatch");
static_assert(offsetof(StateFloatParamModifyByNormalizeTime, LerpCurve) == 0x20, "StateFloatParamModifyByNormalizeTime.LerpCurve offset mismatch");
static_assert(offsetof(StateFloatParamModifyByNormalizeTime, NormalizeEndValue) == 0x28, "StateFloatParamModifyByNormalizeTime.NormalizeEndValue offset mismatch");
static_assert(offsetof(StateFloatParamModifyByNormalizeTime, m_StartValue) == 0x2C, "StateFloatParamModifyByNormalizeTime.m_StartValue offset mismatch");
static_assert(offsetof(StateFloatParamModifyByNormalizeTime, m_ParamHash) == 0x30, "StateFloatParamModifyByNormalizeTime.m_ParamHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
