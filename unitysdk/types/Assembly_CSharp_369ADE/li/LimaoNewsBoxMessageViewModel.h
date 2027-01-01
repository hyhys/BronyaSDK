#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE77A870)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE77A730)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE77B4B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xE77B340)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ADDINITIALITEM_OFFSET UNITYSDK_OFFSET(0xE77B600)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ADDINITIALITEMS_OFFSET UNITYSDK_OFFSET(0xE77A900)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_SETOPTIONS_OFFSET UNITYSDK_OFFSET(0xE77ADD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_APPENDMESSAGESEQUENCE_OFFSET UNITYSDK_OFFSET(0xE77B6E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GETMESSAGEITEMVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE77B760)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GETOPTIONVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE77B7F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ONITEMPLAYFINISHED_OFFSET UNITYSDK_OFFSET(0xE77B880)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ONOPTIONCLICK_OFFSET UNITYSDK_OFFSET(0xE77B8F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ONALLITEMSPLAYED_OFFSET UNITYSDK_OFFSET(0xE77B980)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ADD_ITEMPLAYFINISHED_OFFSET UNITYSDK_OFFSET(0xE77B9E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_REMOVE_ITEMPLAYFINISHED_OFFSET UNITYSDK_OFFSET(0xE77BA40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ADD_OPTIONCLICKED_OFFSET UNITYSDK_OFFSET(0xE77BAA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_REMOVE_OPTIONCLICKED_OFFSET UNITYSDK_OFFSET(0xE77BB00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ADD_ALLITEMSPLAYED_OFFSET UNITYSDK_OFFSET(0xE77BB60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_REMOVE_ALLITEMSPLAYED_OFFSET UNITYSDK_OFFSET(0xE77BBC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_ONITEMPLAYFINISHED_OFFSET UNITYSDK_OFFSET(0xE77BC20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_SET_ONITEMPLAYFINISHED_OFFSET UNITYSDK_OFFSET(0xE77BC30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_ONOPTIONCLICK_OFFSET UNITYSDK_OFFSET(0xE77BC40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_SET_ONOPTIONCLICK_OFFSET UNITYSDK_OFFSET(0xE77BC50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_ONALLITEMSPLAYED_OFFSET UNITYSDK_OFFSET(0xE77BC60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_SET_ONALLITEMSPLAYED_OFFSET UNITYSDK_OFFSET(0xE77BC70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_MESSAGEITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE77BC80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_OPTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xE77BCD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_HISTORYMESSAGECOUNT_OFFSET UNITYSDK_OFFSET(0xE77BD20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_SET_HISTORYMESSAGECOUNT_OFFSET UNITYSDK_OFFSET(0xE77BD30)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsBoxMessageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85128u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AllItemsPlayed = 0x20u;
    static constexpr ::std::size_t kField_m_MessageItemViewModels = 0x28u;
    static constexpr ::std::size_t kField_m_OptionViewModels = 0x30u;
    static constexpr ::std::size_t kField_m_OnOptionClick_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_ItemPlayFinished = 0x40u;
    static constexpr ::std::size_t kField_m_OnItemPlayFinished_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentSequence = 0x50u;
    static constexpr ::std::size_t kField_m_OnAllItemsPlayed_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_OptionClicked = 0x60u;
    static constexpr ::std::size_t kField_m_HistoryMessageCount_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE77A870u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE77A730u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE77B4B0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE77B340u;
    static constexpr ::std::uintptr_t kRva_AddInitialItem = 0xE77B600u;
    static constexpr ::std::uintptr_t kRva_AddInitialItems = 0xE77A900u;
    static constexpr ::std::uintptr_t kRva_SetOptions = 0xE77ADD0u;
    static constexpr ::std::uintptr_t kRva_AppendMessageSequence = 0xE77B6E0u;
    static constexpr ::std::uintptr_t kRva_GetMessageItemViewModel = 0xE77B760u;
    static constexpr ::std::uintptr_t kRva_GetOptionViewModel = 0xE77B7F0u;
    static constexpr ::std::uintptr_t kRva_m_OnItemPlayFinished = 0xE77B880u;
    static constexpr ::std::uintptr_t kRva_m_OnOptionClick = 0xE77B8F0u;
    static constexpr ::std::uintptr_t kRva_m_OnAllItemsPlayed = 0xE77B980u;
    static constexpr ::std::uintptr_t kRva_add_ItemPlayFinished = 0xE77B9E0u;
    static constexpr ::std::uintptr_t kRva_remove_ItemPlayFinished = 0xE77BA40u;
    static constexpr ::std::uintptr_t kRva_add_OptionClicked = 0xE77BAA0u;
    static constexpr ::std::uintptr_t kRva_remove_OptionClicked = 0xE77BB00u;
    static constexpr ::std::uintptr_t kRva_add_AllItemsPlayed = 0xE77BB60u;
    static constexpr ::std::uintptr_t kRva_remove_AllItemsPlayed = 0xE77BBC0u;
    static constexpr ::std::uintptr_t kRva_get_OnItemPlayFinished = 0xE77BC20u;
    static constexpr ::std::uintptr_t kRva_set_OnItemPlayFinished = 0xE77BC30u;
    static constexpr ::std::uintptr_t kRva_get_OnOptionClick = 0xE77BC40u;
    static constexpr ::std::uintptr_t kRva_set_OnOptionClick = 0xE77BC50u;
    static constexpr ::std::uintptr_t kRva_get_OnAllItemsPlayed = 0xE77BC60u;
    static constexpr ::std::uintptr_t kRva_set_OnAllItemsPlayed = 0xE77BC70u;
    static constexpr ::std::uintptr_t kRva_get_MessageItemCount = 0xE77BC80u;
    static constexpr ::std::uintptr_t kRva_get_OptionCount = 0xE77BCD0u;
    static constexpr ::std::uintptr_t kRva_get_HistoryMessageCount = 0xE77BD20u;
    static constexpr ::std::uintptr_t kRva_set_HistoryMessageCount = 0xE77BD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsBoxMessageViewModel_TypeDefinitionIndex = 85128u;
#pragma pack(push, 1)
class LimaoNewsBoxMessageViewModel : public ::Sofa::BaseViewModel {
public:
    ::System::Action* AllItemsPlayed; // 0x20
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*>* m_MessageItemViewModels; // 0x28
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*>* m_OptionViewModels; // 0x30
    ::Il2CppObject* m_OnOptionClick_k_u_BackingField; // 0x38
    ::Il2CppObject* ItemPlayFinished; // 0x40
    ::Il2CppObject* m_OnItemPlayFinished_k_u_BackingField; // 0x48
    ::RPG::Client::LimaoNews::LimaoNewsMessageSequence* m_CurrentSequence; // 0x50
    ::Sofa::Core::SimpleCommand* m_OnAllItemsPlayed_k_u_BackingField; // 0x58
    ::Il2CppObject* OptionClicked; // 0x60
    ::System::Int32 m_HistoryMessageCount_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE77A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* (*)(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*>*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE77A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* Create(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*>* a1, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* (*)(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*>*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsMessageSequence*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE77B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* Create_2(::RPG::Client::LimaoNews::LimaoNewsMessageSequence* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsMessageSequence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE77B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddInitialItem = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*, const ::MethodInfo*);
    struct Hook_AddInitialItem { static constexpr ::std::uintptr_t rva = 0xE77B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInitialItem"; using Fn = Fn_AddInitialItem; };
    ::System::Void AddInitialItem(::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ADDINITIALITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ADDINITIALITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddInitialItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddInitialItems { static constexpr ::std::uintptr_t rva = 0xE77A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInitialItems"; using Fn = Fn_AddInitialItems; };
    ::System::Void AddInitialItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ADDINITIALITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ADDINITIALITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOptions = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetOptions { static constexpr ::std::uintptr_t rva = 0xE77ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOptions"; using Fn = Fn_SetOptions; };
    ::System::Void SetOptions(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_SETOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_SETOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendMessageSequence = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMessageSequence*, const ::MethodInfo*);
    struct Hook_AppendMessageSequence { static constexpr ::std::uintptr_t rva = 0xE77B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendMessageSequence"; using Fn = Fn_AppendMessageSequence; };
    ::System::Void AppendMessageSequence(::RPG::Client::LimaoNews::LimaoNewsMessageSequence* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_APPENDMESSAGESEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMessageSequence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_APPENDMESSAGESEQUENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMessageItemViewModel = ::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMessageItemViewModel { static constexpr ::std::uintptr_t rva = 0xE77B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMessageItemViewModel"; using Fn = Fn_GetMessageItemViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel* GetMessageItemViewModel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GETMESSAGEITEMVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GETMESSAGEITEMVIEWMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOptionViewModel = ::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOptionViewModel { static constexpr ::std::uintptr_t rva = 0xE77B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptionViewModel"; using Fn = Fn_GetOptionViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel* GetOptionViewModel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GETOPTIONVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GETOPTIONVIEWMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnItemPlayFinished = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnItemPlayFinished { static constexpr ::std::uintptr_t rva = 0xE77B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItemPlayFinished"; using Fn = Fn_m_OnItemPlayFinished; };
    ::System::Void m_OnItemPlayFinished(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ONITEMPLAYFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ONITEMPLAYFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnOptionClick = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnOptionClick { static constexpr ::std::uintptr_t rva = 0xE77B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOptionClick"; using Fn = Fn_m_OnOptionClick; };
    ::System::Void m_OnOptionClick(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ONOPTIONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ONOPTIONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAllItemsPlayed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAllItemsPlayed { static constexpr ::std::uintptr_t rva = 0xE77B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAllItemsPlayed"; using Fn = Fn_m_OnAllItemsPlayed; };
    ::System::Void m_OnAllItemsPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ONALLITEMSPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ONALLITEMSPLAYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ItemPlayFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ItemPlayFinished { static constexpr ::std::uintptr_t rva = 0xE77B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ItemPlayFinished"; using Fn = Fn_add_ItemPlayFinished; };
    ::System::Void add_ItemPlayFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ADD_ITEMPLAYFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ADD_ITEMPLAYFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ItemPlayFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ItemPlayFinished { static constexpr ::std::uintptr_t rva = 0xE77BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ItemPlayFinished"; using Fn = Fn_remove_ItemPlayFinished; };
    ::System::Void remove_ItemPlayFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_REMOVE_ITEMPLAYFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_REMOVE_ITEMPLAYFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OptionClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OptionClicked { static constexpr ::std::uintptr_t rva = 0xE77BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OptionClicked"; using Fn = Fn_add_OptionClicked; };
    ::System::Void add_OptionClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ADD_OPTIONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ADD_OPTIONCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OptionClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OptionClicked { static constexpr ::std::uintptr_t rva = 0xE77BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OptionClicked"; using Fn = Fn_remove_OptionClicked; };
    ::System::Void remove_OptionClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_REMOVE_OPTIONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_REMOVE_OPTIONCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_AllItemsPlayed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_AllItemsPlayed { static constexpr ::std::uintptr_t rva = 0xE77BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_AllItemsPlayed"; using Fn = Fn_add_AllItemsPlayed; };
    ::System::Void add_AllItemsPlayed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ADD_ALLITEMSPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_ADD_ALLITEMSPLAYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_AllItemsPlayed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_AllItemsPlayed { static constexpr ::std::uintptr_t rva = 0xE77BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_AllItemsPlayed"; using Fn = Fn_remove_AllItemsPlayed; };
    ::System::Void remove_AllItemsPlayed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_REMOVE_ALLITEMSPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_REMOVE_ALLITEMSPLAYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnItemPlayFinished = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnItemPlayFinished { static constexpr ::std::uintptr_t rva = 0xE77BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnItemPlayFinished"; using Fn = Fn_get_OnItemPlayFinished; };
    ::Il2CppObject* get_OnItemPlayFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_ONITEMPLAYFINISHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_ONITEMPLAYFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnItemPlayFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnItemPlayFinished { static constexpr ::std::uintptr_t rva = 0xE77BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnItemPlayFinished"; using Fn = Fn_set_OnItemPlayFinished; };
    ::System::Void set_OnItemPlayFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_SET_ONITEMPLAYFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_SET_ONITEMPLAYFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnOptionClick = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnOptionClick { static constexpr ::std::uintptr_t rva = 0xE77BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnOptionClick"; using Fn = Fn_get_OnOptionClick; };
    ::Il2CppObject* get_OnOptionClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_ONOPTIONCLICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_ONOPTIONCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnOptionClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnOptionClick { static constexpr ::std::uintptr_t rva = 0xE77BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnOptionClick"; using Fn = Fn_set_OnOptionClick; };
    ::System::Void set_OnOptionClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_SET_ONOPTIONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_SET_ONOPTIONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnAllItemsPlayed = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnAllItemsPlayed { static constexpr ::std::uintptr_t rva = 0xE77BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnAllItemsPlayed"; using Fn = Fn_get_OnAllItemsPlayed; };
    ::Sofa::Core::SimpleCommand* get_OnAllItemsPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_ONALLITEMSPLAYED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_ONALLITEMSPLAYED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnAllItemsPlayed = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnAllItemsPlayed { static constexpr ::std::uintptr_t rva = 0xE77BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnAllItemsPlayed"; using Fn = Fn_set_OnAllItemsPlayed; };
    ::System::Void set_OnAllItemsPlayed(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_SET_ONALLITEMSPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_SET_ONALLITEMSPLAYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MessageItemCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageItemCount { static constexpr ::std::uintptr_t rva = 0xE77BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageItemCount"; using Fn = Fn_get_MessageItemCount; };
    ::System::Int32 get_MessageItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_MESSAGEITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_MESSAGEITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionCount { static constexpr ::std::uintptr_t rva = 0xE77BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionCount"; using Fn = Fn_get_OptionCount; };
    ::System::Int32 get_OptionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_OPTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_OPTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HistoryMessageCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HistoryMessageCount { static constexpr ::std::uintptr_t rva = 0xE77BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HistoryMessageCount"; using Fn = Fn_get_HistoryMessageCount; };
    ::System::Int32 get_HistoryMessageCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_HISTORYMESSAGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_GET_HISTORYMESSAGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HistoryMessageCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HistoryMessageCount { static constexpr ::std::uintptr_t rva = 0xE77BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HistoryMessageCount"; using Fn = Fn_set_HistoryMessageCount; };
    ::System::Void set_HistoryMessageCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_SET_HISTORYMESSAGECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSBOXMESSAGEVIEWMODEL_SET_HISTORYMESSAGECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsBoxMessageViewModel) == 0x70, "LimaoNewsBoxMessageViewModel size mismatch");
static_assert(offsetof(LimaoNewsBoxMessageViewModel, AllItemsPlayed) == 0x20, "LimaoNewsBoxMessageViewModel.AllItemsPlayed offset mismatch");
static_assert(offsetof(LimaoNewsBoxMessageViewModel, m_MessageItemViewModels) == 0x28, "LimaoNewsBoxMessageViewModel.m_MessageItemViewModels offset mismatch");
static_assert(offsetof(LimaoNewsBoxMessageViewModel, m_OptionViewModels) == 0x30, "LimaoNewsBoxMessageViewModel.m_OptionViewModels offset mismatch");
static_assert(offsetof(LimaoNewsBoxMessageViewModel, m_OnOptionClick_k_u_BackingField) == 0x38, "LimaoNewsBoxMessageViewModel.m_OnOptionClick_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsBoxMessageViewModel, ItemPlayFinished) == 0x40, "LimaoNewsBoxMessageViewModel.ItemPlayFinished offset mismatch");
static_assert(offsetof(LimaoNewsBoxMessageViewModel, m_OnItemPlayFinished_k_u_BackingField) == 0x48, "LimaoNewsBoxMessageViewModel.m_OnItemPlayFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsBoxMessageViewModel, m_CurrentSequence) == 0x50, "LimaoNewsBoxMessageViewModel.m_CurrentSequence offset mismatch");
static_assert(offsetof(LimaoNewsBoxMessageViewModel, m_OnAllItemsPlayed_k_u_BackingField) == 0x58, "LimaoNewsBoxMessageViewModel.m_OnAllItemsPlayed_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsBoxMessageViewModel, OptionClicked) == 0x60, "LimaoNewsBoxMessageViewModel.OptionClicked offset mismatch");
static_assert(offsetof(LimaoNewsBoxMessageViewModel, m_HistoryMessageCount_k_u_BackingField) == 0x68, "LimaoNewsBoxMessageViewModel.m_HistoryMessageCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
