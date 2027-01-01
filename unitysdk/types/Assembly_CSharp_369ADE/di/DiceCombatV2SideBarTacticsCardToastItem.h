#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceCombatV2SideBarToastItem.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTACTICSCARDTOASTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDF16F50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTACTICSCARDTOASTITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDF167F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTACTICSCARDTOASTITEM_GETSUPPORTEDMESSAGETYPES_OFFSET UNITYSDK_OFFSET(0xDF16C70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTACTICSCARDTOASTITEM_JONEGLMIINF_OFFSET UNITYSDK_OFFSET(0xDF16D10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTACTICSCARDTOASTITEM_CANIOAAGNPE_OFFSET UNITYSDK_OFFSET(0xDF16A10)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2SideBarTacticsCardToastItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79781u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MonoUIStateCtrlRoot = 0x30u;
    static constexpr ::std::size_t kField_m_TacticsCardIcon = 0x38u;
    static constexpr ::std::size_t kField_m_TacticsCardName = 0x40u;
    static constexpr ::std::size_t kField_m_ToastText = 0x48u;
    static constexpr ::std::size_t kField_PLJHFIECCII = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF16F50u;
    static constexpr ::std::uintptr_t kRva_SetUpView = 0xDF167F0u;
    static constexpr int kSlot_SetUpView = 6;
    static constexpr ::std::uintptr_t kRva_GetSupportedMessageTypes = 0xDF16C70u;
    static constexpr int kSlot_GetSupportedMessageTypes = 7;
    static constexpr ::std::uintptr_t kRva_JONEGLMIINF = 0xDF16D10u;
    static constexpr int kSlot_JONEGLMIINF = 8;
    static constexpr ::std::uintptr_t kRva_CANIOAAGNPE = 0xDF16A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2SideBarTacticsCardToastItem_TypeDefinitionIndex = 79781u;
#pragma pack(push, 1)
class DiceCombatV2SideBarTacticsCardToastItem : public ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastItem {
public:
    ::RPG::Client::UIStateCtrl* m_MonoUIStateCtrlRoot; // 0x30
    ::UnityEngine::UI::Image* m_TacticsCardIcon; // 0x38
    ::RPG::Client::LocalizedText* m_TacticsCardName; // 0x40
    ::RPG::Client::LocalizedText* m_ToastText; // 0x48
    ::UnityEngine::Sprite* PLJHFIECCII; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF16F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTACTICSCARDTOASTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTACTICSCARDTOASTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUpView = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage*, const ::MethodInfo*);
    struct Hook_SetUpView { static constexpr ::std::uintptr_t rva = 0xDF167F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetUpView"; using Fn = Fn_SetUpView; };
    ::System::Void SetUpView(::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTACTICSCARDTOASTITEM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTACTICSCARDTOASTITEM_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetUpView(::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetSupportedMessageTypes = ::Il2CppArray<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSupportedMessageTypes { static constexpr ::std::uintptr_t rva = 0xDF16C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetSupportedMessageTypes"; using Fn = Fn_GetSupportedMessageTypes; };
    ::Il2CppArray<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType>* GetSupportedMessageTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTACTICSCARDTOASTITEM_GETSUPPORTEDMESSAGETYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTACTICSCARDTOASTITEM_GETSUPPORTEDMESSAGETYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType>* CallVirtual_GetSupportedMessageTypes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JONEGLMIINF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JONEGLMIINF { static constexpr ::std::uintptr_t rva = 0xDF16D10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JONEGLMIINF"; using Fn = Fn_JONEGLMIINF; };
    ::System::Void JONEGLMIINF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTACTICSCARDTOASTITEM_JONEGLMIINF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTACTICSCARDTOASTITEM_JONEGLMIINF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JONEGLMIINF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CANIOAAGNPE = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage*, const ::MethodInfo*);
    struct Hook_CANIOAAGNPE { static constexpr ::std::uintptr_t rva = 0xDF16A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CANIOAAGNPE"; using Fn = Fn_CANIOAAGNPE; };
    ::System::Void CANIOAAGNPE(::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTACTICSCARDTOASTITEM_CANIOAAGNPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTACTICSCARDTOASTITEM_CANIOAAGNPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2SideBarTacticsCardToastItem) == 0x58, "DiceCombatV2SideBarTacticsCardToastItem size mismatch");
static_assert(offsetof(DiceCombatV2SideBarTacticsCardToastItem, m_MonoUIStateCtrlRoot) == 0x30, "DiceCombatV2SideBarTacticsCardToastItem.m_MonoUIStateCtrlRoot offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarTacticsCardToastItem, m_TacticsCardIcon) == 0x38, "DiceCombatV2SideBarTacticsCardToastItem.m_TacticsCardIcon offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarTacticsCardToastItem, m_TacticsCardName) == 0x40, "DiceCombatV2SideBarTacticsCardToastItem.m_TacticsCardName offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarTacticsCardToastItem, m_ToastText) == 0x48, "DiceCombatV2SideBarTacticsCardToastItem.m_ToastText offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarTacticsCardToastItem, PLJHFIECCII) == 0x50, "DiceCombatV2SideBarTacticsCardToastItem.PLJHFIECCII offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
