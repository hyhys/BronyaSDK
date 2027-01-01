#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaBaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF44B910)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_GET_CURRENTTABINDEX_OFFSET UNITYSDK_OFFSET(0xF44B6C0)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_SET_CURRENTTABINDEX_OFFSET UNITYSDK_OFFSET(0xF44B6D0)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_SHOWDIALOG_OFFSET UNITYSDK_OFFSET(0xF44B6E0)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xF44B7D0)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xF44B9A0)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_SELECTTAB_OFFSET UNITYSDK_OFFSET(0xF44BF40)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_GETCURLEGENDROWS_OFFSET UNITYSDK_OFFSET(0xF44BFF0)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_GETLEGENDROW_OFFSET UNITYSDK_OFFSET(0xF44C0A0)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_GETLISTVIEWITEMPREFABINDEX_OFFSET UNITYSDK_OFFSET(0xF44C210)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_INITROOMCOMPTYPELIST_OFFSET UNITYSDK_OFFSET(0xF44B9F0)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_INITROOMCOMPTYPELISTROWS_OFFSET UNITYSDK_OFFSET(0xF44C370)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_INITATTRIBUTELIST_OFFSET UNITYSDK_OFFSET(0xF44BAF0)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_INITATTRIBUTELISTROWS_OFFSET UNITYSDK_OFFSET(0xF44C8E0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaLegendViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76236u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AttributeList = 0x20u;
    static constexpr ::std::size_t kField_RANDOM_COMP_LIST = 0x28u;
    static constexpr ::std::size_t kField_m_RoomCompTypeList = 0x30u;
    static constexpr ::std::size_t kField_FIXED_COMP_LIST = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentTabIndex_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF44B910u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTabIndex = 0xF44B6C0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTabIndex = 0xF44B6D0u;
    static constexpr ::std::uintptr_t kRva_ShowDialog = 0xF44B6E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF44B7D0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF44B9A0u;
    static constexpr ::std::uintptr_t kRva_SelectTab = 0xF44BF40u;
    static constexpr ::std::uintptr_t kRva_GetCurLegendRows = 0xF44BFF0u;
    static constexpr ::std::uintptr_t kRva_GetLegendRow = 0xF44C0A0u;
    static constexpr ::std::uintptr_t kRva_GetListViewItemPrefabIndex = 0xF44C210u;
    static constexpr ::std::uintptr_t kRva_m_InitRoomCompTypeList = 0xF44B9F0u;
    static constexpr ::std::uintptr_t kRva_m_InitRoomCompTypeListRows = 0xF44C370u;
    static constexpr ::std::uintptr_t kRva_m_InitAttributeList = 0xF44BAF0u;
    static constexpr ::std::uintptr_t kRva_m_InitAttributeListRows = 0xF44C8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaLegendViewModel_TypeDefinitionIndex = 76236u;
#pragma pack(push, 1)
class RogueTournPersonaLegendViewModel : public ::RPG::Client::RogueTournPersonaBaseViewModel {
public:
    ::Il2CppList<::RPG::Client::IRogueTournPersonaLegendRow*>* m_AttributeList; // 0x20
    ::System::String* RANDOM_COMP_LIST; // 0x28
    ::Il2CppList<::RPG::Client::IRogueTournPersonaLegendRow*>* m_RoomCompTypeList; // 0x30
    ::System::String* FIXED_COMP_LIST; // 0x38
    ::System::Int32 m_CurrentTabIndex_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF44B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentTabIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTabIndex { static constexpr ::std::uintptr_t rva = 0xF44B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTabIndex"; using Fn = Fn_get_CurrentTabIndex; };
    ::System::Int32 get_CurrentTabIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_GET_CURRENTTABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_GET_CURRENTTABINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentTabIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentTabIndex { static constexpr ::std::uintptr_t rva = 0xF44B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTabIndex"; using Fn = Fn_set_CurrentTabIndex; };
    ::System::Void set_CurrentTabIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_SET_CURRENTTABINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_SET_CURRENTTABINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowDialog = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowDialog { static constexpr ::std::uintptr_t rva = 0xF44B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDialog"; using Fn = Fn_ShowDialog; };
    static ::System::Void ShowDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_SHOWDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_SHOWDIALOG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaLegendViewModel* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF44B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaLegendViewModel* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaLegendViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF44B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectTab = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SelectTab { static constexpr ::std::uintptr_t rva = 0xF44BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectTab"; using Fn = Fn_SelectTab; };
    ::System::Void SelectTab(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_SELECTTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_SELECTTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurLegendRows = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurLegendRows { static constexpr ::std::uintptr_t rva = 0xF44BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurLegendRows"; using Fn = Fn_GetCurLegendRows; };
    ::Il2CppObject* GetCurLegendRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_GETCURLEGENDROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_GETCURLEGENDROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLegendRow = ::RPG::Client::IRogueTournPersonaLegendRow* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLegendRow { static constexpr ::std::uintptr_t rva = 0xF44C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLegendRow"; using Fn = Fn_GetLegendRow; };
    ::RPG::Client::IRogueTournPersonaLegendRow* GetLegendRow(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_GETLEGENDROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaLegendRow* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_GETLEGENDROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetListViewItemPrefabIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetListViewItemPrefabIndex { static constexpr ::std::uintptr_t rva = 0xF44C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetListViewItemPrefabIndex"; using Fn = Fn_GetListViewItemPrefabIndex; };
    ::System::Int32 GetListViewItemPrefabIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_GETLISTVIEWITEMPREFABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_GETLISTVIEWITEMPREFABINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRoomCompTypeList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRoomCompTypeList { static constexpr ::std::uintptr_t rva = 0xF44B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRoomCompTypeList"; using Fn = Fn_m_InitRoomCompTypeList; };
    ::System::Void m_InitRoomCompTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_INITROOMCOMPTYPELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_INITROOMCOMPTYPELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRoomCompTypeListRows = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook_m_InitRoomCompTypeListRows { static constexpr ::std::uintptr_t rva = 0xF44C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRoomCompTypeListRows"; using Fn = Fn_m_InitRoomCompTypeListRows; };
    ::System::Void m_InitRoomCompTypeListRows(::RPG::Client::TextID a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_INITROOMCOMPTYPELISTROWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_INITROOMCOMPTYPELISTROWS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitAttributeList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAttributeList { static constexpr ::std::uintptr_t rva = 0xF44BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAttributeList"; using Fn = Fn_m_InitAttributeList; };
    ::System::Void m_InitAttributeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_INITATTRIBUTELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_INITATTRIBUTELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAttributeListRows = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_InitAttributeListRows { static constexpr ::std::uintptr_t rva = 0xF44C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAttributeListRows"; using Fn = Fn_m_InitAttributeListRows; };
    ::System::Void m_InitAttributeListRows(::RPG::Client::TextID a1, ::System::String* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_INITATTRIBUTELISTROWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDVIEWMODEL_INITATTRIBUTELISTROWS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaLegendViewModel) == 0x48, "RogueTournPersonaLegendViewModel size mismatch");
static_assert(offsetof(RogueTournPersonaLegendViewModel, m_AttributeList) == 0x20, "RogueTournPersonaLegendViewModel.m_AttributeList offset mismatch");
static_assert(offsetof(RogueTournPersonaLegendViewModel, RANDOM_COMP_LIST) == 0x28, "RogueTournPersonaLegendViewModel.RANDOM_COMP_LIST offset mismatch");
static_assert(offsetof(RogueTournPersonaLegendViewModel, m_RoomCompTypeList) == 0x30, "RogueTournPersonaLegendViewModel.m_RoomCompTypeList offset mismatch");
static_assert(offsetof(RogueTournPersonaLegendViewModel, FIXED_COMP_LIST) == 0x38, "RogueTournPersonaLegendViewModel.FIXED_COMP_LIST offset mismatch");
static_assert(offsetof(RogueTournPersonaLegendViewModel, m_CurrentTabIndex_k_u_BackingField) == 0x40, "RogueTournPersonaLegendViewModel.m_CurrentTabIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
