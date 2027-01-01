#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE24E520)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_REFRESHACQUIRE_OFFSET UNITYSDK_OFFSET(0xE24EAC0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_ONSHOWDETAILDIALOG_OFFSET UNITYSDK_OFFSET(0xE24ED40)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_OWNERTYPE_OFFSET UNITYSDK_OFFSET(0xE24EE40)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_SET_OWNERTYPE_OFFSET UNITYSDK_OFFSET(0xE24EE50)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE24EE60)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_UICOLORSTATE_OFFSET UNITYSDK_OFFSET(0xE24EFE0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_ACQUIREDCOUNT_OFFSET UNITYSDK_OFFSET(0xE24F130)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_SET_ACQUIREDCOUNT_OFFSET UNITYSDK_OFFSET(0xE24F140)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_ALLCOUNT_OFFSET UNITYSDK_OFFSET(0xE24F150)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE24F1A0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_CARDVIEWMODELLIST_OFFSET UNITYSDK_OFFSET(0xE24F2F0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_SHOWDETAILDIALOG_OFFSET UNITYSDK_OFFSET(0xE24F330)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_SET_SHOWDETAILDIALOG_OFFSET UNITYSDK_OFFSET(0xE24F340)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xE24F350)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinHandbookCardOwnerViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85886u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerVM = 0x20u;
    static constexpr ::std::size_t kField_m_CardViewModelList_ReadOnly = 0x28u;
    static constexpr ::std::size_t kField_m_ShowDetailDialog_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CardViewModelList = 0x38u;
    static constexpr ::std::size_t kField_m_OwnerType_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AcquiredCount_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE24E520u;
    static constexpr ::std::uintptr_t kRva_RefreshAcquire = 0xE24EAC0u;
    static constexpr int kSlot_RefreshAcquire = 13;
    static constexpr ::std::uintptr_t kRva_m_OnShowDetailDialog = 0xE24ED40u;
    static constexpr ::std::uintptr_t kRva_get_OwnerType = 0xE24EE40u;
    static constexpr int kSlot_get_OwnerType = 6;
    static constexpr ::std::uintptr_t kRva_set_OwnerType = 0xE24EE50u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE24EE60u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_get_UIColorState = 0xE24EFE0u;
    static constexpr int kSlot_get_UIColorState = 11;
    static constexpr ::std::uintptr_t kRva_get_AcquiredCount = 0xE24F130u;
    static constexpr int kSlot_get_AcquiredCount = 8;
    static constexpr ::std::uintptr_t kRva_set_AcquiredCount = 0xE24F140u;
    static constexpr ::std::uintptr_t kRva_get_AllCount = 0xE24F150u;
    static constexpr int kSlot_get_AllCount = 9;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE24F1A0u;
    static constexpr int kSlot_get_IconPath = 10;
    static constexpr ::std::uintptr_t kRva_get_CardViewModelList = 0xE24F2F0u;
    static constexpr int kSlot_get_CardViewModelList = 12;
    static constexpr ::std::uintptr_t kRva_get_ShowDetailDialog = 0xE24F330u;
    static constexpr int kSlot_get_ShowDetailDialog = 14;
    static constexpr ::std::uintptr_t kRva_set_ShowDetailDialog = 0xE24F340u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xE24F350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHandbookCardOwnerViewModel_TypeDefinitionIndex = 85886u;
#pragma pack(push, 1)
class FateRinHandbookCardOwnerViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::FateRin::Card::FateRinHandbookCardOwnerViewModel__u_u_c;
    ::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel* m_OwnerVM; // 0x20
    ::Il2CppObject* m_CardViewModelList_ReadOnly; // 0x28
    ::Il2CppObject* m_ShowDetailDialog_k_u_BackingField; // 0x30
    ::Il2CppList<::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*>* m_CardViewModelList; // 0x38
    ::RPG::GameCore::FateRinHouguOwnerType m_OwnerType_k_u_BackingField; // 0x40
    ::System::Int32 m_AcquiredCount_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, ::FNMDEKMKEKH*, ::KIEIGGGKJOD*, ::DEGELHCLDJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE24E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FateRinHouguOwnerType a1, ::FNMDEKMKEKH* a2, ::KIEIGGGKJOD* a3, ::DEGELHCLDJB* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, ::FNMDEKMKEKH*, ::KIEIGGGKJOD*, ::DEGELHCLDJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RefreshAcquire = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAcquire { static constexpr ::std::uintptr_t rva = 0xE24EAC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RefreshAcquire"; using Fn = Fn_RefreshAcquire; };
    ::System::Void RefreshAcquire(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_REFRESHACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_REFRESHACQUIRE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAcquire() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnShowDetailDialog = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*);
    struct Hook_m_OnShowDetailDialog { static constexpr ::std::uintptr_t rva = 0xE24ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowDetailDialog"; using Fn = Fn_m_OnShowDetailDialog; };
    ::System::Void m_OnShowDetailDialog(::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_ONSHOWDETAILDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_ONSHOWDETAILDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerType = ::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerType { static constexpr ::std::uintptr_t rva = 0xE24EE40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OwnerType"; using Fn = Fn_get_OwnerType; };
    ::RPG::GameCore::FateRinHouguOwnerType get_OwnerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_OWNERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_OWNERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FateRinHouguOwnerType CallVirtual_get_OwnerType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FateRinHouguOwnerType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OwnerType = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_set_OwnerType { static constexpr ::std::uintptr_t rva = 0xE24EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerType"; using Fn = Fn_set_OwnerType; };
    ::System::Void set_OwnerType(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_SET_OWNERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_SET_OWNERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE24EE60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_UIColorState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIColorState { static constexpr ::std::uintptr_t rva = 0xE24EFE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_UIColorState"; using Fn = Fn_get_UIColorState; };
    ::System::String* get_UIColorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_UICOLORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_UICOLORSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIColorState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_AcquiredCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AcquiredCount { static constexpr ::std::uintptr_t rva = 0xE24F130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_AcquiredCount"; using Fn = Fn_get_AcquiredCount; };
    ::System::Int32 get_AcquiredCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_ACQUIREDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_ACQUIREDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AcquiredCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_AcquiredCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AcquiredCount { static constexpr ::std::uintptr_t rva = 0xE24F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AcquiredCount"; using Fn = Fn_set_AcquiredCount; };
    ::System::Void set_AcquiredCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_SET_ACQUIREDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_SET_ACQUIREDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllCount { static constexpr ::std::uintptr_t rva = 0xE24F150u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_AllCount"; using Fn = Fn_get_AllCount; };
    ::System::Int32 get_AllCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_ALLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_ALLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AllCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE24F1A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_CardViewModelList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardViewModelList { static constexpr ::std::uintptr_t rva = 0xE24F2F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_CardViewModelList"; using Fn = Fn_get_CardViewModelList; };
    ::Il2CppObject* get_CardViewModelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_CARDVIEWMODELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_CARDVIEWMODELLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CardViewModelList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_ShowDetailDialog = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowDetailDialog { static constexpr ::std::uintptr_t rva = 0xE24F330u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ShowDetailDialog"; using Fn = Fn_get_ShowDetailDialog; };
    ::Il2CppObject* get_ShowDetailDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_SHOWDETAILDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_GET_SHOWDETAILDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ShowDetailDialog() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_ShowDetailDialog = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ShowDetailDialog { static constexpr ::std::uintptr_t rva = 0xE24F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowDetailDialog"; using Fn = Fn_set_ShowDetailDialog; };
    ::System::Void set_ShowDetailDialog(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_SET_SHOWDETAILDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_SET_SHOWDETAILDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Boolean (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE24F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Boolean u_u_ctor_b_u_0_0(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDOWNERVIEWMODEL_CTOR_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHandbookCardOwnerViewModel) == 0x48, "FateRinHandbookCardOwnerViewModel size mismatch");
static_assert(offsetof(FateRinHandbookCardOwnerViewModel, m_OwnerVM) == 0x20, "FateRinHandbookCardOwnerViewModel.m_OwnerVM offset mismatch");
static_assert(offsetof(FateRinHandbookCardOwnerViewModel, m_CardViewModelList_ReadOnly) == 0x28, "FateRinHandbookCardOwnerViewModel.m_CardViewModelList_ReadOnly offset mismatch");
static_assert(offsetof(FateRinHandbookCardOwnerViewModel, m_ShowDetailDialog_k_u_BackingField) == 0x30, "FateRinHandbookCardOwnerViewModel.m_ShowDetailDialog_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinHandbookCardOwnerViewModel, m_CardViewModelList) == 0x38, "FateRinHandbookCardOwnerViewModel.m_CardViewModelList offset mismatch");
static_assert(offsetof(FateRinHandbookCardOwnerViewModel, m_OwnerType_k_u_BackingField) == 0x40, "FateRinHandbookCardOwnerViewModel.m_OwnerType_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinHandbookCardOwnerViewModel, m_AcquiredCount_k_u_BackingField) == 0x44, "FateRinHandbookCardOwnerViewModel.m_AcquiredCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
