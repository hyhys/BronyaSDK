#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceCombatV2SideBarToastItem.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARMARKDICETOASTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDF167D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARMARKDICETOASTITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDF16040)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARMARKDICETOASTITEM_GETSUPPORTEDMESSAGETYPES_OFFSET UNITYSDK_OFFSET(0xDF16740)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARMARKDICETOASTITEM_JONEGLMIINF_OFFSET UNITYSDK_OFFSET(0xDF16610)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2SideBarMarkDiceToastItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79780u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiceIcon = 0x30u;
    static constexpr ::std::size_t kField_m_HintTitle = 0x38u;
    static constexpr ::std::size_t kField_m_HintDetail = 0x40u;
    static constexpr ::std::size_t kField_PLJHFIECCII = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF167D0u;
    static constexpr ::std::uintptr_t kRva_SetUpView = 0xDF16040u;
    static constexpr int kSlot_SetUpView = 6;
    static constexpr ::std::uintptr_t kRva_GetSupportedMessageTypes = 0xDF16740u;
    static constexpr int kSlot_GetSupportedMessageTypes = 7;
    static constexpr ::std::uintptr_t kRva_JONEGLMIINF = 0xDF16610u;
    static constexpr int kSlot_JONEGLMIINF = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2SideBarMarkDiceToastItem_TypeDefinitionIndex = 79780u;
#pragma pack(push, 1)
class DiceCombatV2SideBarMarkDiceToastItem : public ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastItem {
public:
    ::UnityEngine::UI::Image* m_DiceIcon; // 0x30
    ::RPG::Client::LocalizedText* m_HintTitle; // 0x38
    ::RPG::Client::LocalizedText* m_HintDetail; // 0x40
    ::UnityEngine::Sprite* PLJHFIECCII; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF167D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARMARKDICETOASTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARMARKDICETOASTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUpView = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage*, const ::MethodInfo*);
    struct Hook_SetUpView { static constexpr ::std::uintptr_t rva = 0xDF16040u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetUpView"; using Fn = Fn_SetUpView; };
    ::System::Void SetUpView(::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARMARKDICETOASTITEM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARMARKDICETOASTITEM_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetUpView(::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetSupportedMessageTypes = ::Il2CppArray<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSupportedMessageTypes { static constexpr ::std::uintptr_t rva = 0xDF16740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetSupportedMessageTypes"; using Fn = Fn_GetSupportedMessageTypes; };
    ::Il2CppArray<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType>* GetSupportedMessageTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARMARKDICETOASTITEM_GETSUPPORTEDMESSAGETYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARMARKDICETOASTITEM_GETSUPPORTEDMESSAGETYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType>* CallVirtual_GetSupportedMessageTypes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JONEGLMIINF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JONEGLMIINF { static constexpr ::std::uintptr_t rva = 0xDF16610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JONEGLMIINF"; using Fn = Fn_JONEGLMIINF; };
    ::System::Void JONEGLMIINF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARMARKDICETOASTITEM_JONEGLMIINF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARMARKDICETOASTITEM_JONEGLMIINF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JONEGLMIINF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2SideBarMarkDiceToastItem) == 0x50, "DiceCombatV2SideBarMarkDiceToastItem size mismatch");
static_assert(offsetof(DiceCombatV2SideBarMarkDiceToastItem, m_DiceIcon) == 0x30, "DiceCombatV2SideBarMarkDiceToastItem.m_DiceIcon offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarMarkDiceToastItem, m_HintTitle) == 0x38, "DiceCombatV2SideBarMarkDiceToastItem.m_HintTitle offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarMarkDiceToastItem, m_HintDetail) == 0x40, "DiceCombatV2SideBarMarkDiceToastItem.m_HintDetail offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarMarkDiceToastItem, PLJHFIECCII) == 0x48, "DiceCombatV2SideBarMarkDiceToastItem.PLJHFIECCII offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
