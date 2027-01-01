#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ANIMATORTRANSITIONINFO_GET_DURATIONUNIT_OFFSET UNITYSDK_OFFSET(0x3F084D0)
#define UNITYENGINE_ANIMATORTRANSITIONINFO_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xEE70)
#define UNITYENGINE_ANIMATORTRANSITIONINFO_GET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0xFB570)
#define UNITYENGINE_ANIMATORTRANSITIONINFO_GET_ANYSTATE_OFFSET UNITYSDK_OFFSET(0x1AD10)

namespace UnityEngine {
namespace offsets {
struct AnimatorTransitionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5726u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FullPath = 0x0u;
    static constexpr ::std::size_t kField_m_UserName = 0x4u;
    static constexpr ::std::size_t kField_m_Name = 0x8u;
    static constexpr ::std::size_t kField_m_HasFixedDuration = 0xCu;
    static constexpr ::std::size_t kField_m_Duration = 0x10u;
    static constexpr ::std::size_t kField_m_NormalizedTime = 0x14u;
    static constexpr ::std::size_t kField_m_AnyState = 0x18u;
    static constexpr ::std::size_t kField_m_TransitionType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_get_durationUnit = 0x3F084D0u;
    static constexpr ::std::uintptr_t kRva_get_duration = 0xEE70u;
    static constexpr ::std::uintptr_t kRva_get_normalizedTime = 0xFB570u;
    static constexpr ::std::uintptr_t kRva_get_anyState = 0x1AD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorTransitionInfo_TypeDefinitionIndex = 5726u;
#pragma pack(push, 1)
struct AnimatorTransitionInfo {
    ::System::Int32 m_FullPath; // 0x0
    ::System::Int32 m_UserName; // 0x4
    ::System::Int32 m_Name; // 0x8
    ::System::Boolean m_HasFixedDuration; // 0xC
    ::std::uint8_t _pad_0xD[0x3];
    ::System::Single m_Duration; // 0x10
    ::System::Single m_NormalizedTime; // 0x14
    ::System::Boolean m_AnyState; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 m_TransitionType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_durationUnit = ::UnityEngine::DurationUnit (*)(void*, const ::MethodInfo*);
    struct Hook_get_durationUnit { static constexpr ::std::uintptr_t rva = 0x3F084D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_durationUnit"; using Fn = Fn_get_durationUnit; };
    ::UnityEngine::DurationUnit get_durationUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORTRANSITIONINFO_GET_DURATIONUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::DurationUnit (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORTRANSITIONINFO_GET_DURATIONUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_duration { static constexpr ::std::uintptr_t rva = 0xEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_duration"; using Fn = Fn_get_duration; };
    ::System::Single get_duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORTRANSITIONINFO_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORTRANSITIONINFO_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normalizedTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalizedTime { static constexpr ::std::uintptr_t rva = 0xFB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalizedTime"; using Fn = Fn_get_normalizedTime; };
    ::System::Single get_normalizedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORTRANSITIONINFO_GET_NORMALIZEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORTRANSITIONINFO_GET_NORMALIZEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_anyState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_anyState { static constexpr ::std::uintptr_t rva = 0x1AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_anyState"; using Fn = Fn_get_anyState; };
    ::System::Boolean get_anyState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORTRANSITIONINFO_GET_ANYSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORTRANSITIONINFO_GET_ANYSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorTransitionInfo) == 0x20, "AnimatorTransitionInfo size mismatch");
static_assert(offsetof(AnimatorTransitionInfo, m_FullPath) == 0x0, "AnimatorTransitionInfo.m_FullPath offset mismatch");
static_assert(offsetof(AnimatorTransitionInfo, m_UserName) == 0x4, "AnimatorTransitionInfo.m_UserName offset mismatch");
static_assert(offsetof(AnimatorTransitionInfo, m_Name) == 0x8, "AnimatorTransitionInfo.m_Name offset mismatch");
static_assert(offsetof(AnimatorTransitionInfo, m_HasFixedDuration) == 0xC, "AnimatorTransitionInfo.m_HasFixedDuration offset mismatch");
static_assert(offsetof(AnimatorTransitionInfo, m_Duration) == 0x10, "AnimatorTransitionInfo.m_Duration offset mismatch");
static_assert(offsetof(AnimatorTransitionInfo, m_NormalizedTime) == 0x14, "AnimatorTransitionInfo.m_NormalizedTime offset mismatch");
static_assert(offsetof(AnimatorTransitionInfo, m_AnyState) == 0x18, "AnimatorTransitionInfo.m_AnyState offset mismatch");
static_assert(offsetof(AnimatorTransitionInfo, m_TransitionType) == 0x1C, "AnimatorTransitionInfo.m_TransitionType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
