#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition__Style.h"

#define CINEMACHINE_CINEMACHINEBLENDDEFINITION_CTOR_OFFSET UNITYSDK_OFFSET(0x3081300)
#define CINEMACHINE_CINEMACHINEBLENDDEFINITION_CREATESTANDARDCURVES_OFFSET UNITYSDK_OFFSET(0x3081320)
#define CINEMACHINE_CINEMACHINEBLENDDEFINITION_GET_BLENDCURVE_OFFSET UNITYSDK_OFFSET(0x3081330)

namespace Cinemachine {
namespace offsets {
struct CinemachineBlendDefinition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41391u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Style = 0x0u;
    static constexpr ::std::size_t kField_m_Time = 0x4u;
    static constexpr ::std::size_t kField_m_CustomCurve = 0x8u;
    static constexpr ::std::uint32_t kStatic_sStandardCurves = 0x20B80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3081300u;
    static constexpr ::std::uintptr_t kRva_CreateStandardCurves = 0x3081320u;
    static constexpr ::std::uintptr_t kRva_get_BlendCurve = 0x3081330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineBlendDefinition_TypeDefinitionIndex = 41391u;
#pragma pack(push, 1)
struct CinemachineBlendDefinition {
    using Style = ::Cinemachine::CinemachineBlendDefinition__Style;
    ::Cinemachine::CinemachineBlendDefinition__Style m_Style; // 0x0
    ::System::Single m_Time; // 0x4
    ::UnityEngine::AnimationCurve* m_CustomCurve; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::AnimationCurve*>** StaticGet_sStandardCurves() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::AnimationCurve*>**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineBlendDefinition_TypeDefinitionIndex, 0x20B80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Cinemachine::CinemachineBlendDefinition__Style, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3081300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cinemachine::CinemachineBlendDefinition__Style a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDDEFINITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBlendDefinition__Style, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDDEFINITION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateStandardCurves = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateStandardCurves { static constexpr ::std::uintptr_t rva = 0x3081320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStandardCurves"; using Fn = Fn_CreateStandardCurves; };
    ::System::Void CreateStandardCurves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDDEFINITION_CREATESTANDARDCURVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDDEFINITION_CREATESTANDARDCURVES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlendCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendCurve { static constexpr ::std::uintptr_t rva = 0x3081330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendCurve"; using Fn = Fn_get_BlendCurve; };
    ::UnityEngine::AnimationCurve* get_BlendCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDDEFINITION_GET_BLENDCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDDEFINITION_GET_BLENDCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineBlendDefinition) == 0x10, "CinemachineBlendDefinition size mismatch");
static_assert(offsetof(CinemachineBlendDefinition, m_Style) == 0x0, "CinemachineBlendDefinition.m_Style offset mismatch");
static_assert(offsetof(CinemachineBlendDefinition, m_Time) == 0x4, "CinemachineBlendDefinition.m_Time offset mismatch");
static_assert(offsetof(CinemachineBlendDefinition, m_CustomCurve) == 0x8, "CinemachineBlendDefinition.m_CustomCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
