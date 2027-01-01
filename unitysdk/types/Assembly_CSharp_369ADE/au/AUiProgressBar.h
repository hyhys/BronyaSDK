#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AUiProgressBar__OPCHIOOKPJE.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sm/SmoothMask__FillType.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_UI_AUIPROGRESSBAR_CTOR_OFFSET UNITYSDK_OFFSET(0xFED9DE0)
#define UNITYENGINE_UI_AUIPROGRESSBAR_RESET_OFFSET UNITYSDK_OFFSET(0xFED9DC0)

namespace UnityEngine::UI {
namespace offsets {
struct AUiProgressBar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49608u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaskComp = 0x18u;
    static constexpr ::std::size_t kField_TextPanel = 0x20u;
    static constexpr ::std::size_t kField_TextSlash = 0x28u;
    static constexpr ::std::size_t kField_TextTotal = 0x30u;
    static constexpr ::std::size_t kField_PointCtrl = 0x38u;
    static constexpr ::std::size_t kField_m_FillAmount = 0x40u;
    static constexpr ::std::size_t kField_m_FillClockwise = 0x44u;
    static constexpr ::std::size_t kField_m_PointAutoHide = 0x45u;
    static constexpr ::std::size_t kField_m_TextType = 0x48u;
    static constexpr ::std::size_t kField_m_FillType = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFED9DE0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFED9DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AUiProgressBar_TypeDefinitionIndex = 49608u;
#pragma pack(push, 1)
class AUiProgressBar : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    using OPCHIOOKPJE = ::UnityEngine::UI::AUiProgressBar__OPCHIOOKPJE;
    ::UnityEngine::UI::SmoothMask* MaskComp; // 0x18
    ::UnityEngine::Transform* TextPanel; // 0x20
    ::UnityEngine::Transform* TextSlash; // 0x28
    ::UnityEngine::Transform* TextTotal; // 0x30
    ::UnityEngine::RectTransform* PointCtrl; // 0x38
    ::System::Single m_FillAmount; // 0x40
    ::System::Boolean m_FillClockwise; // 0x44
    ::System::Boolean m_PointAutoHide; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::UnityEngine::UI::AUiProgressBar__OPCHIOOKPJE m_TextType; // 0x48
    ::UnityEngine::UI::SmoothMask__FillType m_FillType; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFED9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_AUIPROGRESSBAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_AUIPROGRESSBAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFED9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_AUIPROGRESSBAR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_AUIPROGRESSBAR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AUiProgressBar) == 0x50, "AUiProgressBar size mismatch");
static_assert(offsetof(AUiProgressBar, MaskComp) == 0x18, "AUiProgressBar.MaskComp offset mismatch");
static_assert(offsetof(AUiProgressBar, TextPanel) == 0x20, "AUiProgressBar.TextPanel offset mismatch");
static_assert(offsetof(AUiProgressBar, TextSlash) == 0x28, "AUiProgressBar.TextSlash offset mismatch");
static_assert(offsetof(AUiProgressBar, TextTotal) == 0x30, "AUiProgressBar.TextTotal offset mismatch");
static_assert(offsetof(AUiProgressBar, PointCtrl) == 0x38, "AUiProgressBar.PointCtrl offset mismatch");
static_assert(offsetof(AUiProgressBar, m_FillAmount) == 0x40, "AUiProgressBar.m_FillAmount offset mismatch");
static_assert(offsetof(AUiProgressBar, m_FillClockwise) == 0x44, "AUiProgressBar.m_FillClockwise offset mismatch");
static_assert(offsetof(AUiProgressBar, m_PointAutoHide) == 0x45, "AUiProgressBar.m_PointAutoHide offset mismatch");
static_assert(offsetof(AUiProgressBar, m_TextType) == 0x48, "AUiProgressBar.m_TextType offset mismatch");
static_assert(offsetof(AUiProgressBar, m_FillType) == 0x4C, "AUiProgressBar.m_FillType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
