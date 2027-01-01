#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE24DBF0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_SETSELECTSTATE_OFFSET UNITYSDK_OFFSET(0xE24DE00)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_TABTYPE_OFFSET UNITYSDK_OFFSET(0xE24DDB0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_OWNERTYPE_OFFSET UNITYSDK_OFFSET(0xE24DE80)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE24DED0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_TABICONPATH_OFFSET UNITYSDK_OFFSET(0xE24DF30)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_UISTATE_OFFSET UNITYSDK_OFFSET(0xE24DFB0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_SET_UISTATE_OFFSET UNITYSDK_OFFSET(0xE24DFC0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_ISINSELECTSTATE_OFFSET UNITYSDK_OFFSET(0xE24DFD0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_SET_ISINSELECTSTATE_OFFSET UNITYSDK_OFFSET(0xE24DFE0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_ADD_ONSELECTSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xE24DFF0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_REMOVE_ONSELECTSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xE24E050)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_TABREPORTNAME_OFFSET UNITYSDK_OFFSET(0xE24E0B0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_SET_TABREPORTNAME_OFFSET UNITYSDK_OFFSET(0xE24E0C0)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinHandbookCardAvatarTabViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85891u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TabReportName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Model = 0x28u;
    static constexpr ::std::size_t kField_m_UIState_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_OnSelectStateChange = 0x38u;
    static constexpr ::std::size_t kField_m_AvatarModel = 0x40u;
    static constexpr ::std::size_t kField_m_IsInSelectState_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE24DBF0u;
    static constexpr ::std::uintptr_t kRva_SetSelectState = 0xE24DE00u;
    static constexpr int kSlot_SetSelectState = 9;
    static constexpr ::std::uintptr_t kRva_get_TabType = 0xE24DDB0u;
    static constexpr int kSlot_get_TabType = 6;
    static constexpr ::std::uintptr_t kRva_get_OwnerType = 0xE24DE80u;
    static constexpr int kSlot_get_OwnerType = 7;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE24DED0u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_get_TabIconPath = 0xE24DF30u;
    static constexpr int kSlot_get_TabIconPath = 11;
    static constexpr ::std::uintptr_t kRva_get_UIState = 0xE24DFB0u;
    static constexpr int kSlot_get_UIState = 12;
    static constexpr ::std::uintptr_t kRva_set_UIState = 0xE24DFC0u;
    static constexpr ::std::uintptr_t kRva_get_IsInSelectState = 0xE24DFD0u;
    static constexpr int kSlot_get_IsInSelectState = 10;
    static constexpr ::std::uintptr_t kRva_set_IsInSelectState = 0xE24DFE0u;
    static constexpr ::std::uintptr_t kRva_add_OnSelectStateChange = 0xE24DFF0u;
    static constexpr int kSlot_add_OnSelectStateChange = 13;
    static constexpr ::std::uintptr_t kRva_remove_OnSelectStateChange = 0xE24E050u;
    static constexpr int kSlot_remove_OnSelectStateChange = 14;
    static constexpr ::std::uintptr_t kRva_get_TabReportName = 0xE24E0B0u;
    static constexpr int kSlot_get_TabReportName = 15;
    static constexpr ::std::uintptr_t kRva_set_TabReportName = 0xE24E0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHandbookCardAvatarTabViewModel_TypeDefinitionIndex = 85891u;
#pragma pack(push, 1)
class FateRinHandbookCardAvatarTabViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::System::String* m_TabReportName_k_u_BackingField; // 0x20
    ::FJOHALKABDJ* m_Model; // 0x28
    ::System::String* m_UIState_k_u_BackingField; // 0x30
    ::RPG::Client::FateRin::ViewModelEventHandler* OnSelectStateChange; // 0x38
    ::RPG::AvatarSystem::IAvatar* m_AvatarModel; // 0x40
    ::System::Boolean m_IsInSelectState_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FJOHALKABDJ*, ::FEIPLKMMIOI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE24DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FJOHALKABDJ* a1, ::FEIPLKMMIOI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJOHALKABDJ*, ::FEIPLKMMIOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSelectState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelectState { static constexpr ::std::uintptr_t rva = 0xE24DE00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SetSelectState"; using Fn = Fn_SetSelectState; };
    ::System::Void SetSelectState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_SETSELECTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_SETSELECTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSelectState(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_TabType = ::RPG::Client::FateRin::Card::FateRinHandbookCardTabType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabType { static constexpr ::std::uintptr_t rva = 0xE24DDB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TabType"; using Fn = Fn_get_TabType; };
    ::RPG::Client::FateRin::Card::FateRinHandbookCardTabType get_TabType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_TABTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::FateRinHandbookCardTabType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_TABTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::FateRinHandbookCardTabType CallVirtual_get_TabType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::FateRinHandbookCardTabType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_OwnerType = ::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerType { static constexpr ::std::uintptr_t rva = 0xE24DE80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_OwnerType"; using Fn = Fn_get_OwnerType; };
    ::RPG::GameCore::FateRinHouguOwnerType get_OwnerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_OWNERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_OWNERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FateRinHouguOwnerType CallVirtual_get_OwnerType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FateRinHouguOwnerType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE24DED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_TabIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabIconPath { static constexpr ::std::uintptr_t rva = 0xE24DF30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_TabIconPath"; using Fn = Fn_get_TabIconPath; };
    ::System::String* get_TabIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_TABICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_TABICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TabIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_UIState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIState { static constexpr ::std::uintptr_t rva = 0xE24DFB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_UIState"; using Fn = Fn_get_UIState; };
    ::System::String* get_UIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_UISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_UISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_UIState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UIState { static constexpr ::std::uintptr_t rva = 0xE24DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIState"; using Fn = Fn_set_UIState; };
    ::System::Void set_UIState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_SET_UISTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_SET_UISTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInSelectState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSelectState { static constexpr ::std::uintptr_t rva = 0xE24DFD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsInSelectState"; using Fn = Fn_get_IsInSelectState; };
    ::System::Boolean get_IsInSelectState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_ISINSELECTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_ISINSELECTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInSelectState() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_IsInSelectState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInSelectState { static constexpr ::std::uintptr_t rva = 0xE24DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInSelectState"; using Fn = Fn_set_IsInSelectState; };
    ::System::Void set_IsInSelectState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_SET_ISINSELECTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_SET_ISINSELECTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnSelectStateChange = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnSelectStateChange { static constexpr ::std::uintptr_t rva = 0xE24DFF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "add_OnSelectStateChange"; using Fn = Fn_add_OnSelectStateChange; };
    ::System::Void add_OnSelectStateChange(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_ADD_ONSELECTSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_ADD_ONSELECTSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnSelectStateChange(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_remove_OnSelectStateChange = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnSelectStateChange { static constexpr ::std::uintptr_t rva = 0xE24E050u; static constexpr int slot = 14; static constexpr ::std::string_view name = "remove_OnSelectStateChange"; using Fn = Fn_remove_OnSelectStateChange; };
    ::System::Void remove_OnSelectStateChange(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_REMOVE_ONSELECTSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_REMOVE_ONSELECTSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnSelectStateChange(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_TabReportName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabReportName { static constexpr ::std::uintptr_t rva = 0xE24E0B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_TabReportName"; using Fn = Fn_get_TabReportName; };
    ::System::String* get_TabReportName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_TABREPORTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_GET_TABREPORTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TabReportName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_TabReportName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TabReportName { static constexpr ::std::uintptr_t rva = 0xE24E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TabReportName"; using Fn = Fn_set_TabReportName; };
    ::System::Void set_TabReportName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_SET_TABREPORTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDAVATARTABVIEWMODEL_SET_TABREPORTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHandbookCardAvatarTabViewModel) == 0x50, "FateRinHandbookCardAvatarTabViewModel size mismatch");
static_assert(offsetof(FateRinHandbookCardAvatarTabViewModel, m_TabReportName_k_u_BackingField) == 0x20, "FateRinHandbookCardAvatarTabViewModel.m_TabReportName_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinHandbookCardAvatarTabViewModel, m_Model) == 0x28, "FateRinHandbookCardAvatarTabViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinHandbookCardAvatarTabViewModel, m_UIState_k_u_BackingField) == 0x30, "FateRinHandbookCardAvatarTabViewModel.m_UIState_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinHandbookCardAvatarTabViewModel, OnSelectStateChange) == 0x38, "FateRinHandbookCardAvatarTabViewModel.OnSelectStateChange offset mismatch");
static_assert(offsetof(FateRinHandbookCardAvatarTabViewModel, m_AvatarModel) == 0x40, "FateRinHandbookCardAvatarTabViewModel.m_AvatarModel offset mismatch");
static_assert(offsetof(FateRinHandbookCardAvatarTabViewModel, m_IsInSelectState_k_u_BackingField) == 0x48, "FateRinHandbookCardAvatarTabViewModel.m_IsInSelectState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
