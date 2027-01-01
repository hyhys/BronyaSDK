#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE249B50)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE249D50)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_ASYNCINITIALIZE_OFFSET UNITYSDK_OFFSET(0xE249DA0)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SWITCHDELETESTATE_OFFSET UNITYSDK_OFFSET(0xE249FE0)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_ONCARDCLICK_OFFSET UNITYSDK_OFFSET(0xE24A080)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SAVECHANGESTOUPPERPAGE_OFFSET UNITYSDK_OFFSET(0xE24A360)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_DECK_OFFSET UNITYSDK_OFFSET(0xE24A440)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SET_DECK_OFFSET UNITYSDK_OFFSET(0xE24A450)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_ISINDELETESTATE_OFFSET UNITYSDK_OFFSET(0xE24A460)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SET_ISINDELETESTATE_OFFSET UNITYSDK_OFFSET(0xE24A470)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_SWITCHDELETESTATE_OFFSET UNITYSDK_OFFSET(0xE24A480)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_ONCARDCLICK_OFFSET UNITYSDK_OFFSET(0xE24A490)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_SAVECHANGESTOUPPERPAGE_OFFSET UNITYSDK_OFFSET(0xE24A4A0)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinDeckEditPreviewViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85866u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardService = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_m_OnCardClick_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Deck_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_OwnerVmFactory = 0x40u;
    static constexpr ::std::size_t kField_m_CardVmFactory = 0x48u;
    static constexpr ::std::size_t kField_m_SwitchDeleteState_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_SaveChangesToUpperPage_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_IsInDeleteState_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_DeckModified = 0x61u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE249B50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE249D50u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_AsyncInitialize = 0xE249DA0u;
    static constexpr int kSlot_AsyncInitialize = 6;
    static constexpr ::std::uintptr_t kRva_m_SwitchDeleteState = 0xE249FE0u;
    static constexpr ::std::uintptr_t kRva_m_OnCardClick = 0xE24A080u;
    static constexpr ::std::uintptr_t kRva_m_SaveChangesToUpperPage = 0xE24A360u;
    static constexpr ::std::uintptr_t kRva_get_Deck = 0xE24A440u;
    static constexpr ::std::uintptr_t kRva_set_Deck = 0xE24A450u;
    static constexpr ::std::uintptr_t kRva_get_IsInDeleteState = 0xE24A460u;
    static constexpr ::std::uintptr_t kRva_set_IsInDeleteState = 0xE24A470u;
    static constexpr ::std::uintptr_t kRva_get_SwitchDeleteState = 0xE24A480u;
    static constexpr ::std::uintptr_t kRva_get_OnCardClick = 0xE24A490u;
    static constexpr ::std::uintptr_t kRva_get_SaveChangesToUpperPage = 0xE24A4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinDeckEditPreviewViewModel_TypeDefinitionIndex = 85866u;
#pragma pack(push, 1)
class FateRinDeckEditPreviewViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::FateRin::Card::FateRinDeckEditPreviewViewModel__u_u_c_u_DisplayClass4_0;
    ::FNMDEKMKEKH* m_CardService; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
    ::Il2CppObject* m_OnCardClick_k_u_BackingField; // 0x30
    ::RPG::Client::FateRin::Card::FateRinCardDeckViewModel* m_Deck_k_u_BackingField; // 0x38
    ::DEGELHCLDJB* m_OwnerVmFactory; // 0x40
    ::EIBDNNIIBBE* m_CardVmFactory; // 0x48
    ::CEEGMMCFCBG* m_SwitchDeleteState_k_u_BackingField; // 0x50
    ::CEEGMMCFCBG* m_SaveChangesToUpperPage_k_u_BackingField; // 0x58
    ::System::Boolean m_IsInDeleteState_k_u_BackingField; // 0x60
    ::System::Boolean m_DeckModified; // 0x61
    ::std::uint8_t _tail_pad_0x62[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FNMDEKMKEKH*, ::EIBDNNIIBBE*, ::DEGELHCLDJB*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE249B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FNMDEKMKEKH* a1, ::EIBDNNIIBBE* a2, ::DEGELHCLDJB* a3, ::OBJANKHLNGO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNMDEKMKEKH*, ::EIBDNNIIBBE*, ::DEGELHCLDJB*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE249D50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AsyncInitialize = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AsyncInitialize { static constexpr ::std::uintptr_t rva = 0xE249DA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AsyncInitialize"; using Fn = Fn_AsyncInitialize; };
    ::RPG::Client::Promises::IPromise* AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_ASYNCINITIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_ASYNCINITIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_SwitchDeleteState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwitchDeleteState { static constexpr ::std::uintptr_t rva = 0xE249FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchDeleteState"; using Fn = Fn_m_SwitchDeleteState; };
    ::System::Void m_SwitchDeleteState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SWITCHDELETESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SWITCHDELETESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCardClick = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*);
    struct Hook_m_OnCardClick { static constexpr ::std::uintptr_t rva = 0xE24A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCardClick"; using Fn = Fn_m_OnCardClick; };
    ::System::Void m_OnCardClick(::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_ONCARDCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_ONCARDCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SaveChangesToUpperPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SaveChangesToUpperPage { static constexpr ::std::uintptr_t rva = 0xE24A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SaveChangesToUpperPage"; using Fn = Fn_m_SaveChangesToUpperPage; };
    ::System::Void m_SaveChangesToUpperPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SAVECHANGESTOUPPERPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SAVECHANGESTOUPPERPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Deck = ::RPG::Client::FateRin::Card::FateRinCardDeckViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Deck { static constexpr ::std::uintptr_t rva = 0xE24A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Deck"; using Fn = Fn_get_Deck; };
    ::RPG::Client::FateRin::Card::FateRinCardDeckViewModel* get_Deck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_DECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::FateRinCardDeckViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_DECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Deck = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::FateRinCardDeckViewModel*, const ::MethodInfo*);
    struct Hook_set_Deck { static constexpr ::std::uintptr_t rva = 0xE24A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Deck"; using Fn = Fn_set_Deck; };
    ::System::Void set_Deck(::RPG::Client::FateRin::Card::FateRinCardDeckViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SET_DECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::FateRinCardDeckViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SET_DECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInDeleteState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInDeleteState { static constexpr ::std::uintptr_t rva = 0xE24A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInDeleteState"; using Fn = Fn_get_IsInDeleteState; };
    ::System::Boolean get_IsInDeleteState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_ISINDELETESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_ISINDELETESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInDeleteState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInDeleteState { static constexpr ::std::uintptr_t rva = 0xE24A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInDeleteState"; using Fn = Fn_set_IsInDeleteState; };
    ::System::Void set_IsInDeleteState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SET_ISINDELETESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SET_ISINDELETESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SwitchDeleteState = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchDeleteState { static constexpr ::std::uintptr_t rva = 0xE24A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchDeleteState"; using Fn = Fn_get_SwitchDeleteState; };
    ::CEEGMMCFCBG* get_SwitchDeleteState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_SWITCHDELETESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_SWITCHDELETESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnCardClick = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCardClick { static constexpr ::std::uintptr_t rva = 0xE24A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnCardClick"; using Fn = Fn_get_OnCardClick; };
    ::Il2CppObject* get_OnCardClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_ONCARDCLICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_ONCARDCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SaveChangesToUpperPage = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SaveChangesToUpperPage { static constexpr ::std::uintptr_t rva = 0xE24A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SaveChangesToUpperPage"; using Fn = Fn_get_SaveChangesToUpperPage; };
    ::CEEGMMCFCBG* get_SaveChangesToUpperPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_SAVECHANGESTOUPPERPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_SAVECHANGESTOUPPERPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinDeckEditPreviewViewModel) == 0x68, "FateRinDeckEditPreviewViewModel size mismatch");
static_assert(offsetof(FateRinDeckEditPreviewViewModel, m_CardService) == 0x20, "FateRinDeckEditPreviewViewModel.m_CardService offset mismatch");
static_assert(offsetof(FateRinDeckEditPreviewViewModel, m_Messenger) == 0x28, "FateRinDeckEditPreviewViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinDeckEditPreviewViewModel, m_OnCardClick_k_u_BackingField) == 0x30, "FateRinDeckEditPreviewViewModel.m_OnCardClick_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinDeckEditPreviewViewModel, m_Deck_k_u_BackingField) == 0x38, "FateRinDeckEditPreviewViewModel.m_Deck_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinDeckEditPreviewViewModel, m_OwnerVmFactory) == 0x40, "FateRinDeckEditPreviewViewModel.m_OwnerVmFactory offset mismatch");
static_assert(offsetof(FateRinDeckEditPreviewViewModel, m_CardVmFactory) == 0x48, "FateRinDeckEditPreviewViewModel.m_CardVmFactory offset mismatch");
static_assert(offsetof(FateRinDeckEditPreviewViewModel, m_SwitchDeleteState_k_u_BackingField) == 0x50, "FateRinDeckEditPreviewViewModel.m_SwitchDeleteState_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinDeckEditPreviewViewModel, m_SaveChangesToUpperPage_k_u_BackingField) == 0x58, "FateRinDeckEditPreviewViewModel.m_SaveChangesToUpperPage_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinDeckEditPreviewViewModel, m_IsInDeleteState_k_u_BackingField) == 0x60, "FateRinDeckEditPreviewViewModel.m_IsInDeleteState_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinDeckEditPreviewViewModel, m_DeckModified) == 0x61, "FateRinDeckEditPreviewViewModel.m_DeckModified offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
