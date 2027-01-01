#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDF8B2A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDF8A870)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_RESETVIEW_OFFSET UNITYSDK_OFFSET(0xDF8B060)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xDF8B120)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDF8B190)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_SETTEXT_OFFSET UNITYSDK_OFFSET(0xDF8AF20)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonBuffDescItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86250u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Data = 0x40u;
    static constexpr ::std::size_t kField_m_TitleText = 0x48u;
    static constexpr ::std::size_t kField_m_DescriptionText = 0x50u;
    static constexpr ::std::size_t kField_m_StackText = 0x58u;
    static constexpr ::std::size_t kField_m_IconImage = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF8B2A0u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xDF8A870u;
    static constexpr ::std::uintptr_t kRva_ResetView = 0xDF8B060u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xDF8B120u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDF8B190u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_SetText = 0xDF8AF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonBuffDescItem_TypeDefinitionIndex = 86250u;
#pragma pack(push, 1)
class MonoDiceyDungeonBuffDescItem : public ::Sofa::BaseSofaControl {
public:
    ::MAFLALFABEB* m_Data; // 0x40
    ::RPG::Client::LocalizedText* m_TitleText; // 0x48
    ::RPG::Client::LocalizedText* m_DescriptionText; // 0x50
    ::RPG::Client::LocalizedText* m_StackText; // 0x58
    ::UnityEngine::UI::Image* m_IconImage; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF8B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, ::MAFLALFABEB*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xDF8A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(::MAFLALFABEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAFLALFABEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetView { static constexpr ::std::uintptr_t rva = 0xDF8B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetView"; using Fn = Fn_ResetView; };
    ::System::Void ResetView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_RESETVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_RESETVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xDF8B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::Int32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDF8B190u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_SetText = ::System::Void (*)(::RPG::Client::LocalizedText*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_m_SetText { static constexpr ::std::uintptr_t rva = 0xDF8AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetText"; using Fn = Fn_m_SetText; };
    static ::System::Void m_SetText(::RPG::Client::LocalizedText* a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_SETTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LocalizedText*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_SETTEXT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonBuffDescItem) == 0x68, "MonoDiceyDungeonBuffDescItem size mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffDescItem, m_Data) == 0x40, "MonoDiceyDungeonBuffDescItem.m_Data offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffDescItem, m_TitleText) == 0x48, "MonoDiceyDungeonBuffDescItem.m_TitleText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffDescItem, m_DescriptionText) == 0x50, "MonoDiceyDungeonBuffDescItem.m_DescriptionText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffDescItem, m_StackText) == 0x58, "MonoDiceyDungeonBuffDescItem.m_StackText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffDescItem, m_IconImage) == 0x60, "MonoDiceyDungeonBuffDescItem.m_IconImage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
