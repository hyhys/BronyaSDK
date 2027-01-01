#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE25B900)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_ADD_ONSELECTTAB_OFFSET UNITYSDK_OFFSET(0xE25B820)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_REMOVE_ONSELECTTAB_OFFSET UNITYSDK_OFFSET(0xE25B880)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_GET_SELECTEDTABINDEX_OFFSET UNITYSDK_OFFSET(0xE25B8E0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_SET_SELECTEDTABINDEX_OFFSET UNITYSDK_OFFSET(0xE25B8F0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_ASYNCINITIALIZE_OFFSET UNITYSDK_OFFSET(0xE25B9A0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_GETDETAILITEMS_OFFSET UNITYSDK_OFFSET(0xE25BC20)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_GETDETAILITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0xE25BC60)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_SELECTTAB_OFFSET UNITYSDK_OFFSET(0xE25BCE0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_INITDETAILITEMS_OFFSET UNITYSDK_OFFSET(0xE25BB10)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardDetailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85501u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamViewModel = 0x20u;
    static constexpr ::std::size_t kField_m_DetailItemFactory = 0x28u;
    static constexpr ::std::size_t kField_OnSelectTab = 0x30u;
    static constexpr ::std::size_t kField_m_DetailItems = 0x38u;
    static constexpr ::std::size_t kField_m_SelectedTabIndex_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25B900u;
    static constexpr ::std::uintptr_t kRva_add_OnSelectTab = 0xE25B820u;
    static constexpr ::std::uintptr_t kRva_remove_OnSelectTab = 0xE25B880u;
    static constexpr ::std::uintptr_t kRva_get_SelectedTabIndex = 0xE25B8E0u;
    static constexpr ::std::uintptr_t kRva_set_SelectedTabIndex = 0xE25B8F0u;
    static constexpr ::std::uintptr_t kRva_AsyncInitialize = 0xE25B9A0u;
    static constexpr int kSlot_AsyncInitialize = 6;
    static constexpr ::std::uintptr_t kRva_GetDetailItems = 0xE25BC20u;
    static constexpr ::std::uintptr_t kRva_GetDetailItemByIndex = 0xE25BC60u;
    static constexpr ::std::uintptr_t kRva_SelectTab = 0xE25BCE0u;
    static constexpr ::std::uintptr_t kRva_m_InitDetailItems = 0xE25BB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardDetailViewModel_TypeDefinitionIndex = 85501u;
#pragma pack(push, 1)
class CaseBoardDetailViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::RPG::Client::FateRin::CaseBoard::TeamViewModel* m_TeamViewModel; // 0x20
    ::HIOFEGAHCKE* m_DetailItemFactory; // 0x28
    ::Il2CppObject* OnSelectTab; // 0x30
    ::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* m_DetailItems; // 0x38
    ::System::Int32 m_SelectedTabIndex_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HIOFEGAHCKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HIOFEGAHCKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOFEGAHCKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnSelectTab = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnSelectTab { static constexpr ::std::uintptr_t rva = 0xE25B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSelectTab"; using Fn = Fn_add_OnSelectTab; };
    ::System::Void add_OnSelectTab(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_ADD_ONSELECTTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_ADD_ONSELECTTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnSelectTab = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnSelectTab { static constexpr ::std::uintptr_t rva = 0xE25B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSelectTab"; using Fn = Fn_remove_OnSelectTab; };
    ::System::Void remove_OnSelectTab(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_REMOVE_ONSELECTTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_REMOVE_ONSELECTTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedTabIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedTabIndex { static constexpr ::std::uintptr_t rva = 0xE25B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedTabIndex"; using Fn = Fn_get_SelectedTabIndex; };
    ::System::Int32 get_SelectedTabIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_GET_SELECTEDTABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_GET_SELECTEDTABINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedTabIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SelectedTabIndex { static constexpr ::std::uintptr_t rva = 0xE25B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedTabIndex"; using Fn = Fn_set_SelectedTabIndex; };
    ::System::Void set_SelectedTabIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_SET_SELECTEDTABINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_SET_SELECTEDTABINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncInitialize = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AsyncInitialize { static constexpr ::std::uintptr_t rva = 0xE25B9A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AsyncInitialize"; using Fn = Fn_AsyncInitialize; };
    ::RPG::Client::Promises::IPromise* AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_ASYNCINITIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_ASYNCINITIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetDetailItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDetailItems { static constexpr ::std::uintptr_t rva = 0xE25BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDetailItems"; using Fn = Fn_GetDetailItems; };
    ::Il2CppObject* GetDetailItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_GETDETAILITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_GETDETAILITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDetailItemByIndex = ::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDetailItemByIndex { static constexpr ::std::uintptr_t rva = 0xE25BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDetailItemByIndex"; using Fn = Fn_GetDetailItemByIndex; };
    ::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel* GetDetailItemByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_GETDETAILITEMBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_GETDETAILITEMBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectTab = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SelectTab { static constexpr ::std::uintptr_t rva = 0xE25BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectTab"; using Fn = Fn_SelectTab; };
    ::System::Void SelectTab(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_SELECTTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_SELECTTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitDetailItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDetailItems { static constexpr ::std::uintptr_t rva = 0xE25BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDetailItems"; using Fn = Fn_m_InitDetailItems; };
    ::System::Void m_InitDetailItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_INITDETAILITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILVIEWMODEL_INITDETAILITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardDetailViewModel) == 0x48, "CaseBoardDetailViewModel size mismatch");
static_assert(offsetof(CaseBoardDetailViewModel, m_TeamViewModel) == 0x20, "CaseBoardDetailViewModel.m_TeamViewModel offset mismatch");
static_assert(offsetof(CaseBoardDetailViewModel, m_DetailItemFactory) == 0x28, "CaseBoardDetailViewModel.m_DetailItemFactory offset mismatch");
static_assert(offsetof(CaseBoardDetailViewModel, OnSelectTab) == 0x30, "CaseBoardDetailViewModel.OnSelectTab offset mismatch");
static_assert(offsetof(CaseBoardDetailViewModel, m_DetailItems) == 0x38, "CaseBoardDetailViewModel.m_DetailItems offset mismatch");
static_assert(offsetof(CaseBoardDetailViewModel, m_SelectedTabIndex_k_u_BackingField) == 0x40, "CaseBoardDetailViewModel.m_SelectedTabIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
