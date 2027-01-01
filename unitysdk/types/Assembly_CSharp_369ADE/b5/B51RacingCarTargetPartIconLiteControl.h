#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONLITECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD980B90)
#define RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONLITECONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD980A80)
#define RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONLITECONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD96B080)
#define RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONLITECONTROL_PARTTYPETOSTATENAME_OFFSET UNITYSDK_OFFSET(0xD980B00)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarTargetPartIconLiteControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87273u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CarStateCtrl = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD980B90u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD980A80u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD96B080u;
    static constexpr ::std::uintptr_t kRva_m_PartTypeToStateName = 0xD980B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarTargetPartIconLiteControl_TypeDefinitionIndex = 87273u;
#pragma pack(push, 1)
class B51RacingCarTargetPartIconLiteControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::UIStateCtrl* m_CarStateCtrl; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD980B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONLITECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONLITECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD980A80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONLITECONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONLITECONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD96B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONLITECONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONLITECONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PartTypeToStateName = ::System::String* (*)(::RPG::GameCore::B51RacingPartType, const ::MethodInfo*);
    struct Hook_m_PartTypeToStateName { static constexpr ::std::uintptr_t rva = 0xD980B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PartTypeToStateName"; using Fn = Fn_m_PartTypeToStateName; };
    static ::System::String* m_PartTypeToStateName(::RPG::GameCore::B51RacingPartType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONLITECONTROL_PARTTYPETOSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::B51RacingPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONLITECONTROL_PARTTYPETOSTATENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarTargetPartIconLiteControl) == 0x48, "B51RacingCarTargetPartIconLiteControl size mismatch");
static_assert(offsetof(B51RacingCarTargetPartIconLiteControl, m_CarStateCtrl) == 0x40, "B51RacingCarTargetPartIconLiteControl.m_CarStateCtrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
