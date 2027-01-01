#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B5700)
#define RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9B54D0)
#define RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9B4B20)
#define RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMCONTROL_SETCHECKED_OFFSET UNITYSDK_OFFSET(0xD9B4EC0)
#define RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMCONTROL_SETUPCARICON_OFFSET UNITYSDK_OFFSET(0xD9B5630)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingPartRetentionItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87247u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NameText = 0x40u;
    static constexpr ::std::size_t kField_m_HintText = 0x48u;
    static constexpr ::std::size_t kField_m_NewTagRoot = 0x50u;
    static constexpr ::std::size_t kField_m_NewTagText = 0x58u;
    static constexpr ::std::size_t kField_m_CarPartIconControl = 0x60u;
    static constexpr ::std::size_t kField_m_AnimatorButton = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B5700u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9B54D0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9B4B20u;
    static constexpr ::std::uintptr_t kRva_SetChecked = 0xD9B4EC0u;
    static constexpr ::std::uintptr_t kRva_m_SetupCarIcon = 0xD9B5630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingPartRetentionItemControl_TypeDefinitionIndex = 87247u;
#pragma pack(push, 1)
class B51RacingPartRetentionItemControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::LocalizedText* m_NameText; // 0x40
    ::RPG::Client::LocalizedText* m_HintText; // 0x48
    ::UnityEngine::GameObject* m_NewTagRoot; // 0x50
    ::RPG::Client::LocalizedText* m_NewTagText; // 0x58
    ::RPG::Client::B51Racing::B51RacingCarTargetPartIconControl* m_CarPartIconControl; // 0x60
    ::RPG::Client::AnimatorButton* m_AnimatorButton; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9B54D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9B4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(::RPG::GameCore::B51RacingPartType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetChecked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChecked { static constexpr ::std::uintptr_t rva = 0xD9B4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChecked"; using Fn = Fn_SetChecked; };
    ::System::Void SetChecked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMCONTROL_SETCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMCONTROL_SETCHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupCarIcon = ::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SetupCarIcon { static constexpr ::std::uintptr_t rva = 0xD9B5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupCarIcon"; using Fn = Fn_m_SetupCarIcon; };
    ::System::Void m_SetupCarIcon(::RPG::GameCore::B51RacingPartType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMCONTROL_SETUPCARICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMCONTROL_SETUPCARICON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingPartRetentionItemControl) == 0x70, "B51RacingPartRetentionItemControl size mismatch");
static_assert(offsetof(B51RacingPartRetentionItemControl, m_NameText) == 0x40, "B51RacingPartRetentionItemControl.m_NameText offset mismatch");
static_assert(offsetof(B51RacingPartRetentionItemControl, m_HintText) == 0x48, "B51RacingPartRetentionItemControl.m_HintText offset mismatch");
static_assert(offsetof(B51RacingPartRetentionItemControl, m_NewTagRoot) == 0x50, "B51RacingPartRetentionItemControl.m_NewTagRoot offset mismatch");
static_assert(offsetof(B51RacingPartRetentionItemControl, m_NewTagText) == 0x58, "B51RacingPartRetentionItemControl.m_NewTagText offset mismatch");
static_assert(offsetof(B51RacingPartRetentionItemControl, m_CarPartIconControl) == 0x60, "B51RacingPartRetentionItemControl.m_CarPartIconControl offset mismatch");
static_assert(offsetof(B51RacingPartRetentionItemControl, m_AnimatorButton) == 0x68, "B51RacingPartRetentionItemControl.m_AnimatorButton offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
