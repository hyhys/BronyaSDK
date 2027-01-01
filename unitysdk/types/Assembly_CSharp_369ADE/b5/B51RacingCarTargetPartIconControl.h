#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD980A50)
#define RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9807A0)
#define RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD973920)
#define RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_GETCARPARTIMAGE_OFFSET UNITYSDK_OFFSET(0xD980970)
#define RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_GETCARPARTSMOOTHMASKIMAGE_OFFSET UNITYSDK_OFFSET(0xD9809E0)
#define RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_PARTTYPETOSTATENAME_OFFSET UNITYSDK_OFFSET(0xD9808E0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarTargetPartIconControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87272u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CarStateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_HeadImage = 0x48u;
    static constexpr ::std::size_t kField_m_BodyImage = 0x50u;
    static constexpr ::std::size_t kField_m_WingImage = 0x58u;
    static constexpr ::std::size_t kField_m_HeadSmoothMaskImage = 0x60u;
    static constexpr ::std::size_t kField_m_BodySmoothMaskImage = 0x68u;
    static constexpr ::std::size_t kField_m_WingSmoothMaskImage = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD980A50u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9807A0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD973920u;
    static constexpr ::std::uintptr_t kRva_m_GetCarPartImage = 0xD980970u;
    static constexpr ::std::uintptr_t kRva_m_GetCarPartSmoothMaskImage = 0xD9809E0u;
    static constexpr ::std::uintptr_t kRva_m_PartTypeToStateName = 0xD9808E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarTargetPartIconControl_TypeDefinitionIndex = 87272u;
#pragma pack(push, 1)
class B51RacingCarTargetPartIconControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::UIStateCtrl* m_CarStateCtrl; // 0x40
    ::UnityEngine::UI::Image* m_HeadImage; // 0x48
    ::UnityEngine::UI::Image* m_BodyImage; // 0x50
    ::UnityEngine::UI::Image* m_WingImage; // 0x58
    ::UnityEngine::UI::SmoothMask* m_HeadSmoothMaskImage; // 0x60
    ::UnityEngine::UI::SmoothMask* m_BodySmoothMaskImage; // 0x68
    ::UnityEngine::UI::SmoothMask* m_WingSmoothMaskImage; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD980A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9807A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD973920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCarPartImage = ::UnityEngine::UI::Image* (*)(void*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*);
    struct Hook_m_GetCarPartImage { static constexpr ::std::uintptr_t rva = 0xD980970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCarPartImage"; using Fn = Fn_m_GetCarPartImage; };
    ::UnityEngine::UI::Image* m_GetCarPartImage(::RPG::GameCore::B51RacingPartType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_GETCARPARTIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_GETCARPARTIMAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCarPartSmoothMaskImage = ::UnityEngine::UI::SmoothMask* (*)(void*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*);
    struct Hook_m_GetCarPartSmoothMaskImage { static constexpr ::std::uintptr_t rva = 0xD9809E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCarPartSmoothMaskImage"; using Fn = Fn_m_GetCarPartSmoothMaskImage; };
    ::UnityEngine::UI::SmoothMask* m_GetCarPartSmoothMaskImage(::RPG::GameCore::B51RacingPartType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_GETCARPARTSMOOTHMASKIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask* (*)(void*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_GETCARPARTSMOOTHMASKIMAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PartTypeToStateName = ::System::String* (*)(::RPG::GameCore::B51RacingPartType, const ::MethodInfo*);
    struct Hook_m_PartTypeToStateName { static constexpr ::std::uintptr_t rva = 0xD9808E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PartTypeToStateName"; using Fn = Fn_m_PartTypeToStateName; };
    static ::System::String* m_PartTypeToStateName(::RPG::GameCore::B51RacingPartType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_PARTTYPETOSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::B51RacingPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONCONTROL_PARTTYPETOSTATENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarTargetPartIconControl) == 0x78, "B51RacingCarTargetPartIconControl size mismatch");
static_assert(offsetof(B51RacingCarTargetPartIconControl, m_CarStateCtrl) == 0x40, "B51RacingCarTargetPartIconControl.m_CarStateCtrl offset mismatch");
static_assert(offsetof(B51RacingCarTargetPartIconControl, m_HeadImage) == 0x48, "B51RacingCarTargetPartIconControl.m_HeadImage offset mismatch");
static_assert(offsetof(B51RacingCarTargetPartIconControl, m_BodyImage) == 0x50, "B51RacingCarTargetPartIconControl.m_BodyImage offset mismatch");
static_assert(offsetof(B51RacingCarTargetPartIconControl, m_WingImage) == 0x58, "B51RacingCarTargetPartIconControl.m_WingImage offset mismatch");
static_assert(offsetof(B51RacingCarTargetPartIconControl, m_HeadSmoothMaskImage) == 0x60, "B51RacingCarTargetPartIconControl.m_HeadSmoothMaskImage offset mismatch");
static_assert(offsetof(B51RacingCarTargetPartIconControl, m_BodySmoothMaskImage) == 0x68, "B51RacingCarTargetPartIconControl.m_BodySmoothMaskImage offset mismatch");
static_assert(offsetof(B51RacingCarTargetPartIconControl, m_WingSmoothMaskImage) == 0x70, "B51RacingCarTargetPartIconControl.m_WingSmoothMaskImage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
