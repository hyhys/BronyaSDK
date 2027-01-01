#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_GROUNDER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA44CA0)
#define ROOTMOTION_FINALIK_GROUNDER_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA44EB0)
#define ROOTMOTION_FINALIK_GROUNDER_GET_ISIKENABLED_OFFSET UNITYSDK_OFFSET(0xBA44030)
#define ROOTMOTION_FINALIK_GROUNDER_SET_ISIKENABLED_OFFSET UNITYSDK_OFFSET(0xBA44040)
#define ROOTMOTION_FINALIK_GROUNDER_GET_ISIKUPDATEENABLED_OFFSET UNITYSDK_OFFSET(0xBA44110)
#define ROOTMOTION_FINALIK_GROUNDER_REFRESH_OFFSET UNITYSDK_OFFSET(0xBA44120)
#define ROOTMOTION_FINALIK_GROUNDER_GET_INITIATED_OFFSET UNITYSDK_OFFSET(0xBA441A0)
#define ROOTMOTION_FINALIK_GROUNDER_GETSPINEOFFSETTARGET_OFFSET UNITYSDK_OFFSET(0xBA441B0)
#define ROOTMOTION_FINALIK_GROUNDER_LOGWARNING_OFFSET UNITYSDK_OFFSET(0xBA44600)
#define ROOTMOTION_FINALIK_GROUNDER_GETLEGSPINEBENDVECTOR_OFFSET UNITYSDK_OFFSET(0xBA44270)
#define ROOTMOTION_FINALIK_GROUNDER_GETLEGSPINETANGENT_OFFSET UNITYSDK_OFFSET(0xBA44660)
#define ROOTMOTION_FINALIK_GROUNDER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBA44A60)
#define ROOTMOTION_FINALIK_GROUNDER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBA44A70)
#define ROOTMOTION_FINALIK_GROUNDER_ONSTARTIK_OFFSET UNITYSDK_OFFSET(0xBA44A80)
#define ROOTMOTION_FINALIK_GROUNDER_ONSTOPIK_OFFSET UNITYSDK_OFFSET(0xBA44AD0)
#define ROOTMOTION_FINALIK_GROUNDER_REFRESHIKSTATE_OFFSET UNITYSDK_OFFSET(0xBA44B20)

namespace RootMotion::FinalIK {
namespace offsets {
struct Grounder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47849u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_weight = 0x18u;
    static constexpr ::std::size_t kField_solver = 0x20u;
    static constexpr ::std::size_t kField_isManualUpdate = 0x28u;
    static constexpr ::std::size_t kField_initiated = 0x29u;
    static constexpr ::std::size_t kField_isIKEnabled = 0x2Au;
    static constexpr ::std::size_t kField__coroutineIK = 0x30u;
    static constexpr ::std::uint32_t kStatic_QualitySettingEnabled = 0x25F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA44CA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA44EB0u;
    static constexpr ::std::uintptr_t kRva_get_IsIKEnabled = 0xBA44030u;
    static constexpr ::std::uintptr_t kRva_set_IsIKEnabled = 0xBA44040u;
    static constexpr ::std::uintptr_t kRva_get_IsIKUpdateEnabled = 0xBA44110u;
    static constexpr int kSlot_get_IsIKUpdateEnabled = 4;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xBA44120u;
    static constexpr int kSlot_Refresh = 6;
    static constexpr ::std::uintptr_t kRva_get_Initiated = 0xBA441A0u;
    static constexpr ::std::uintptr_t kRva_GetSpineOffsetTarget = 0xBA441B0u;
    static constexpr ::std::uintptr_t kRva_LogWarning = 0xBA44600u;
    static constexpr ::std::uintptr_t kRva_GetLegSpineBendVector = 0xBA44270u;
    static constexpr ::std::uintptr_t kRva_GetLegSpineTangent = 0xBA44660u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xBA44A60u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xBA44A70u;
    static constexpr int kSlot_OnDisable = 10;
    static constexpr ::std::uintptr_t kRva_OnStartIK = 0xBA44A80u;
    static constexpr int kSlot_OnStartIK = 11;
    static constexpr ::std::uintptr_t kRva_OnStopIK = 0xBA44AD0u;
    static constexpr int kSlot_OnStopIK = 12;
    static constexpr ::std::uintptr_t kRva_RefreshIKState = 0xBA44B20u;
    static constexpr int kSlot_RefreshIKState = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Grounder_TypeDefinitionIndex = 47849u;
#pragma pack(push, 1)
class Grounder : public ::UnityEngine::MonoBehaviour {
public:
    using m_OnStartIK_d_u_24 = ::RootMotion::FinalIK::Grounder__m_OnStartIK_d_u_24;
    using m_OnStopIK_d_u_25 = ::RootMotion::FinalIK::Grounder__m_OnStopIK_d_u_25;
    ::System::Single weight; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RootMotion::FinalIK::Grounding* solver; // 0x20
    ::System::Boolean isManualUpdate; // 0x28
    ::System::Boolean initiated; // 0x29
    ::System::Boolean isIKEnabled; // 0x2A
    ::std::uint8_t _pad_0x2B[0x5];
    ::UnityEngine::Coroutine* _coroutineIK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_QualitySettingEnabled() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Grounder_TypeDefinitionIndex, 0x25F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA44CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA44EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsIKEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIKEnabled { static constexpr ::std::uintptr_t rva = 0xBA44030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIKEnabled"; using Fn = Fn_get_IsIKEnabled; };
    ::System::Boolean get_IsIKEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_GET_ISIKENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_GET_ISIKENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsIKEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsIKEnabled { static constexpr ::std::uintptr_t rva = 0xBA44040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsIKEnabled"; using Fn = Fn_set_IsIKEnabled; };
    ::System::Void set_IsIKEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_SET_ISIKENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_SET_ISIKENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsIKUpdateEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIKUpdateEnabled { static constexpr ::std::uintptr_t rva = 0xBA44110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsIKUpdateEnabled"; using Fn = Fn_get_IsIKUpdateEnabled; };
    ::System::Boolean get_IsIKUpdateEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_GET_ISIKUPDATEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_GET_ISIKUPDATEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsIKUpdateEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xBA44120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Initiated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Initiated { static constexpr ::std::uintptr_t rva = 0xBA441A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Initiated"; using Fn = Fn_get_Initiated; };
    ::System::Boolean get_Initiated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_GET_INITIATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_GET_INITIATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpineOffsetTarget = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpineOffsetTarget { static constexpr ::std::uintptr_t rva = 0xBA441B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpineOffsetTarget"; using Fn = Fn_GetSpineOffsetTarget; };
    ::UnityEngine::Vector3 GetSpineOffsetTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_GETSPINEOFFSETTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_GETSPINEOFFSETTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LogWarning = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LogWarning { static constexpr ::std::uintptr_t rva = 0xBA44600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning; };
    ::System::Void LogWarning(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_LOGWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_LOGWARNING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLegSpineBendVector = ::UnityEngine::Vector3 (*)(void*, ::RootMotion::FinalIK::Grounding__Leg*, const ::MethodInfo*);
    struct Hook_GetLegSpineBendVector { static constexpr ::std::uintptr_t rva = 0xBA44270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLegSpineBendVector"; using Fn = Fn_GetLegSpineBendVector; };
    ::UnityEngine::Vector3 GetLegSpineBendVector(::RootMotion::FinalIK::Grounding__Leg* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_GETLEGSPINEBENDVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RootMotion::FinalIK::Grounding__Leg*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_GETLEGSPINEBENDVECTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLegSpineTangent = ::UnityEngine::Vector3 (*)(void*, ::RootMotion::FinalIK::Grounding__Leg*, const ::MethodInfo*);
    struct Hook_GetLegSpineTangent { static constexpr ::std::uintptr_t rva = 0xBA44660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLegSpineTangent"; using Fn = Fn_GetLegSpineTangent; };
    ::UnityEngine::Vector3 GetLegSpineTangent(::RootMotion::FinalIK::Grounding__Leg* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_GETLEGSPINETANGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RootMotion::FinalIK::Grounding__Leg*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_GETLEGSPINETANGENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xBA44A60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xBA44A70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnStartIK = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_OnStartIK { static constexpr ::std::uintptr_t rva = 0xBA44A80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnStartIK"; using Fn = Fn_OnStartIK; };
    ::System::Collections::IEnumerator* OnStartIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_ONSTARTIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_ONSTARTIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_OnStartIK() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnStopIK = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_OnStopIK { static constexpr ::std::uintptr_t rva = 0xBA44AD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnStopIK"; using Fn = Fn_OnStopIK; };
    ::System::Collections::IEnumerator* OnStopIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_ONSTOPIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_ONSTOPIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_OnStopIK() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_RefreshIKState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshIKState { static constexpr ::std::uintptr_t rva = 0xBA44B20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RefreshIKState"; using Fn = Fn_RefreshIKState; };
    ::System::Void RefreshIKState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDER_REFRESHIKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDER_REFRESHIKSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshIKState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Grounder) == 0x38, "Grounder size mismatch");
static_assert(offsetof(Grounder, weight) == 0x18, "Grounder.weight offset mismatch");
static_assert(offsetof(Grounder, solver) == 0x20, "Grounder.solver offset mismatch");
static_assert(offsetof(Grounder, isManualUpdate) == 0x28, "Grounder.isManualUpdate offset mismatch");
static_assert(offsetof(Grounder, initiated) == 0x29, "Grounder.initiated offset mismatch");
static_assert(offsetof(Grounder, isIKEnabled) == 0x2A, "Grounder.isIKEnabled offset mismatch");
static_assert(offsetof(Grounder, _coroutineIK) == 0x30, "Grounder._coroutineIK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
