#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LOOKATADDITIVECURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xE8DF6B0)
#define RPG_CLIENT_LOOKATADDITIVECURVE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xE8DF410)
#define RPG_CLIENT_LOOKATADDITIVECURVE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0xE8DF4B0)
#define RPG_CLIENT_LOOKATADDITIVECURVE_GET_BLEND_OFFSET UNITYSDK_OFFSET(0xE8DF4C0)
#define RPG_CLIENT_LOOKATADDITIVECURVE_FIMKMGEHHCB_OFFSET UNITYSDK_OFFSET(0xE8DF4D0)
#define RPG_CLIENT_LOOKATADDITIVECURVE_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xE8DF5E0)
#define RPG_CLIENT_LOOKATADDITIVECURVE_GET_STOPTRACE_OFFSET UNITYSDK_OFFSET(0xE8DF5F0)
#define RPG_CLIENT_LOOKATADDITIVECURVE_GET_ISBLENDOUT_OFFSET UNITYSDK_OFFSET(0xE8DF610)
#define RPG_CLIENT_LOOKATADDITIVECURVE_GET_USESPINENUM_OFFSET UNITYSDK_OFFSET(0xE8DF690)
#define RPG_CLIENT_LOOKATADDITIVECURVE_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xE8DF6F0)
#define RPG_CLIENT_LOOKATADDITIVECURVE_AKPCHIFNFAM_OFFSET UNITYSDK_OFFSET(0xE8DF780)
#define RPG_CLIENT_LOOKATADDITIVECURVE_CBLJJNKHEOC_OFFSET UNITYSDK_OFFSET(0xE8DF9D0)
#define RPG_CLIENT_LOOKATADDITIVECURVE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xE8DFA50)
#define RPG_CLIENT_LOOKATADDITIVECURVE_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xE8DFE10)
#define RPG_CLIENT_LOOKATADDITIVECURVE_CLEAR_OFFSET UNITYSDK_OFFSET(0xE8DFFA0)
#define RPG_CLIENT_LOOKATADDITIVECURVE_EOCEFJFIJLK_OFFSET UNITYSDK_OFFSET(0xE8E00D0)

namespace RPG::Client {
namespace offsets {
struct LookAtAdditiveCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71626u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Enabled = 0x10u;
    static constexpr ::std::size_t kField_m_Duration = 0x14u;
    static constexpr ::std::size_t kField_m_Curve = 0x18u;
    static constexpr ::std::size_t kField_m_Constraint = 0x20u;
    static constexpr ::std::size_t kField_m_InterruptedCurves = 0x28u;
    static constexpr ::std::size_t kField_m_Progress = 0x30u;
    static constexpr ::std::size_t kField_m_Blend = 0x34u;
    static constexpr ::std::size_t kField_m_Interrupted = 0x38u;
    static constexpr ::std::size_t kField_m_InterruptedBlendOutTime = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8DF6B0u;
    static constexpr ::std::uintptr_t kRva_get_Enabled = 0xE8DF410u;
    static constexpr ::std::uintptr_t kRva_set_Enabled = 0xE8DF4B0u;
    static constexpr ::std::uintptr_t kRva_get_Blend = 0xE8DF4C0u;
    static constexpr ::std::uintptr_t kRva_FIMKMGEHHCB = 0xE8DF4D0u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0xE8DF5E0u;
    static constexpr ::std::uintptr_t kRva_get_StopTrace = 0xE8DF5F0u;
    static constexpr ::std::uintptr_t kRva_get_IsBlendOut = 0xE8DF610u;
    static constexpr ::std::uintptr_t kRva_get_UseSpineNum = 0xE8DF690u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xE8DF6F0u;
    static constexpr ::std::uintptr_t kRva_AKPCHIFNFAM = 0xE8DF780u;
    static constexpr ::std::uintptr_t kRva_CBLJJNKHEOC = 0xE8DF9D0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xE8DFA50u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xE8DFE10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE8DFFA0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_EOCEFJFIJLK = 0xE8E00D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LookAtAdditiveCurve_TypeDefinitionIndex = 71626u;
#pragma pack(push, 1)
class LookAtAdditiveCurve : public ::Il2CppObject {
public:
    ::System::Boolean m_Enabled; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single m_Duration; // 0x14
    ::UnityEngine::AnimationCurve* m_Curve; // 0x18
    ::RPG::Client::LookAtAdditiveCurveConstraint* m_Constraint; // 0x20
    ::Il2CppList<::RPG::Client::LookAtAdditiveCurve*>* m_InterruptedCurves; // 0x28
    ::System::Single m_Progress; // 0x30
    ::System::Single m_Blend; // 0x34
    ::System::Boolean m_Interrupted; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single m_InterruptedBlendOutTime; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8DF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enabled { static constexpr ::std::uintptr_t rva = 0xE8DF410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enabled"; using Fn = Fn_get_Enabled; };
    ::System::Boolean get_Enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Enabled { static constexpr ::std::uintptr_t rva = 0xE8DF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enabled"; using Fn = Fn_set_Enabled; };
    ::System::Void set_Enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Blend = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Blend { static constexpr ::std::uintptr_t rva = 0xE8DF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Blend"; using Fn = Fn_get_Blend; };
    ::System::Single get_Blend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_GET_BLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_GET_BLEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIMKMGEHHCB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FIMKMGEHHCB { static constexpr ::std::uintptr_t rva = 0xE8DF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIMKMGEHHCB"; using Fn = Fn_FIMKMGEHHCB; };
    ::System::Single FIMKMGEHHCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_FIMKMGEHHCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_FIMKMGEHHCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0xE8DF5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StopTrace = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_StopTrace { static constexpr ::std::uintptr_t rva = 0xE8DF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StopTrace"; using Fn = Fn_get_StopTrace; };
    ::System::Boolean get_StopTrace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_GET_STOPTRACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_GET_STOPTRACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBlendOut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlendOut { static constexpr ::std::uintptr_t rva = 0xE8DF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlendOut"; using Fn = Fn_get_IsBlendOut; };
    ::System::Boolean get_IsBlendOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_GET_ISBLENDOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_GET_ISBLENDOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseSpineNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseSpineNum { static constexpr ::std::uintptr_t rva = 0xE8DF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseSpineNum"; using Fn = Fn_get_UseSpineNum; };
    ::System::Int32 get_UseSpineNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_GET_USESPINENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_GET_USESPINENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::RPG::Client::LookAtAdditiveCurve*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xE8DF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::RPG::Client::LookAtAdditiveCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LookAtAdditiveCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKPCHIFNFAM = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::RPG::Client::LookAtAdditiveCurveConstraint*, const ::MethodInfo*);
    struct Hook_AKPCHIFNFAM { static constexpr ::std::uintptr_t rva = 0xE8DF780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKPCHIFNFAM"; using Fn = Fn_AKPCHIFNFAM; };
    ::System::Void AKPCHIFNFAM(::UnityEngine::AnimationCurve* a1, ::RPG::Client::LookAtAdditiveCurveConstraint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_AKPCHIFNFAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::RPG::Client::LookAtAdditiveCurveConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_AKPCHIFNFAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CBLJJNKHEOC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CBLJJNKHEOC { static constexpr ::std::uintptr_t rva = 0xE8DF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBLJJNKHEOC"; using Fn = Fn_CBLJJNKHEOC; };
    ::System::Void CBLJJNKHEOC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_CBLJJNKHEOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_CBLJJNKHEOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xE8DFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xE8DFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::Vector3* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE8DFFA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EOCEFJFIJLK = ::System::Void (*)(void*, ::ABKMDDDHPCG*, const ::MethodInfo*);
    struct Hook_EOCEFJFIJLK { static constexpr ::std::uintptr_t rva = 0xE8E00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCEFJFIJLK"; using Fn = Fn_EOCEFJFIJLK; };
    ::System::Void EOCEFJFIJLK(::ABKMDDDHPCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVE_EOCEFJFIJLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABKMDDDHPCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVE_EOCEFJFIJLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LookAtAdditiveCurve) == 0x40, "LookAtAdditiveCurve size mismatch");
static_assert(offsetof(LookAtAdditiveCurve, m_Enabled) == 0x10, "LookAtAdditiveCurve.m_Enabled offset mismatch");
static_assert(offsetof(LookAtAdditiveCurve, m_Duration) == 0x14, "LookAtAdditiveCurve.m_Duration offset mismatch");
static_assert(offsetof(LookAtAdditiveCurve, m_Curve) == 0x18, "LookAtAdditiveCurve.m_Curve offset mismatch");
static_assert(offsetof(LookAtAdditiveCurve, m_Constraint) == 0x20, "LookAtAdditiveCurve.m_Constraint offset mismatch");
static_assert(offsetof(LookAtAdditiveCurve, m_InterruptedCurves) == 0x28, "LookAtAdditiveCurve.m_InterruptedCurves offset mismatch");
static_assert(offsetof(LookAtAdditiveCurve, m_Progress) == 0x30, "LookAtAdditiveCurve.m_Progress offset mismatch");
static_assert(offsetof(LookAtAdditiveCurve, m_Blend) == 0x34, "LookAtAdditiveCurve.m_Blend offset mismatch");
static_assert(offsetof(LookAtAdditiveCurve, m_Interrupted) == 0x38, "LookAtAdditiveCurve.m_Interrupted offset mismatch");
static_assert(offsetof(LookAtAdditiveCurve, m_InterruptedBlendOutTime) == 0x3C, "LookAtAdditiveCurve.m_InterruptedBlendOutTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
