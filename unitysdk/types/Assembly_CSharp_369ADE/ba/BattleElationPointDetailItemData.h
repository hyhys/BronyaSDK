#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA1DA30)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA1CC90)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_CREATEWITHPREVIEWDATA_OFFSET UNITYSDK_OFFSET(0xDA1D4A0)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_CREATEWITHAVATAR_OFFSET UNITYSDK_OFFSET(0xDA1D3E0)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_CREATEWITHBACKENDROLEBE_OFFSET UNITYSDK_OFFSET(0xDA1D440)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GETVIEWMODEINITDATA_OFFSET UNITYSDK_OFFSET(0xDA1DA40)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDA1DB70)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDA1DB80)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_SHOWICON_OFFSET UNITYSDK_OFFSET(0xDA1DB90)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xDA1DBF0)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xDA1DC00)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xDA1DC10)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_SET_DESC_OFFSET UNITYSDK_OFFSET(0xDA1DC20)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xDA1DC30)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_SET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xDA1DC40)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_PRIORITYVALUE_OFFSET UNITYSDK_OFFSET(0xDA1DC50)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_SET_PRIORITYVALUE_OFFSET UNITYSDK_OFFSET(0xDA1DC60)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_CANJUMPVIEWMODE_OFFSET UNITYSDK_OFFSET(0xDA1DC70)

namespace RPG::Client {
namespace offsets {
struct BattleElationPointDetailItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75392u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Character = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ViewModeInitData = 0x20u;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PriorityValue_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsBackendRoleBE = 0x34u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA1DA30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA1CC90u;
    static constexpr ::std::uintptr_t kRva_CreateWithPreviewData = 0xDA1D4A0u;
    static constexpr ::std::uintptr_t kRva_CreateWithAvatar = 0xDA1D3E0u;
    static constexpr ::std::uintptr_t kRva_CreateWithBackendRoleBE = 0xDA1D440u;
    static constexpr ::std::uintptr_t kRva_GetViewModeInitData = 0xDA1DA40u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDA1DB70u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xDA1DB80u;
    static constexpr ::std::uintptr_t kRva_get_ShowIcon = 0xDA1DB90u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xDA1DBF0u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xDA1DC00u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xDA1DC10u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xDA1DC20u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xDA1DC30u;
    static constexpr ::std::uintptr_t kRva_set_ParamList = 0xDA1DC40u;
    static constexpr ::std::uintptr_t kRva_get_PriorityValue = 0xDA1DC50u;
    static constexpr ::std::uintptr_t kRva_set_PriorityValue = 0xDA1DC60u;
    static constexpr ::std::uintptr_t kRva_get_CanJumpViewMode = 0xDA1DC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleElationPointDetailItemData_TypeDefinitionIndex = 75392u;
#pragma pack(push, 1)
class BattleElationPointDetailItemData : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_Character; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::RPG::Client::BattleViewModeInitData* m_ViewModeInitData; // 0x20
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ParamList_k_u_BackingField; // 0x28
    ::System::Int32 m_PriorityValue_k_u_BackingField; // 0x30
    ::System::Boolean m_IsBackendRoleBE; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x38
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA1DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleElationPointDetailItemData* (*)(::System::String*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA1CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleElationPointDetailItemData* Create(::System::String* a1, ::RPG::Client::TextID a2, ::RPG::Client::TextID a3, ::Il2CppArray<::RPG::GameCore::FixPoint>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleElationPointDetailItemData* (*)(::System::String*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateWithPreviewData = ::RPG::Client::BattleElationPointDetailItemData* (*)(::KOBGLFENCOL*, const ::MethodInfo*);
    struct Hook_CreateWithPreviewData { static constexpr ::std::uintptr_t rva = 0xDA1D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithPreviewData"; using Fn = Fn_CreateWithPreviewData; };
    static ::RPG::Client::BattleElationPointDetailItemData* CreateWithPreviewData(::KOBGLFENCOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_CREATEWITHPREVIEWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleElationPointDetailItemData* (*)(::KOBGLFENCOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_CREATEWITHPREVIEWDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateWithAvatar = ::RPG::Client::BattleElationPointDetailItemData* (*)(::KOBGLFENCOL*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CreateWithAvatar { static constexpr ::std::uintptr_t rva = 0xDA1D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithAvatar"; using Fn = Fn_CreateWithAvatar; };
    static ::RPG::Client::BattleElationPointDetailItemData* CreateWithAvatar(::KOBGLFENCOL* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_CREATEWITHAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleElationPointDetailItemData* (*)(::KOBGLFENCOL*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_CREATEWITHAVATAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateWithBackendRoleBE = ::RPG::Client::BattleElationPointDetailItemData* (*)(::KOBGLFENCOL*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CreateWithBackendRoleBE { static constexpr ::std::uintptr_t rva = 0xDA1D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithBackendRoleBE"; using Fn = Fn_CreateWithBackendRoleBE; };
    static ::RPG::Client::BattleElationPointDetailItemData* CreateWithBackendRoleBE(::KOBGLFENCOL* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_CREATEWITHBACKENDROLEBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleElationPointDetailItemData* (*)(::KOBGLFENCOL*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_CREATEWITHBACKENDROLEBE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetViewModeInitData = ::RPG::Client::BattleViewModeInitData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetViewModeInitData { static constexpr ::std::uintptr_t rva = 0xDA1DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetViewModeInitData"; using Fn = Fn_GetViewModeInitData; };
    ::RPG::Client::BattleViewModeInitData* GetViewModeInitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GETVIEWMODEINITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeInitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GETVIEWMODEINITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDA1DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xDA1DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowIcon = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowIcon { static constexpr ::std::uintptr_t rva = 0xDA1DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowIcon"; using Fn = Fn_get_ShowIcon; };
    ::System::Boolean get_ShowIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_SHOWICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_SHOWICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xDA1DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xDA1DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xDA1DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xDA1DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xDA1DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_ParamList { static constexpr ::std::uintptr_t rva = 0xDA1DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamList"; using Fn = Fn_set_ParamList; };
    ::System::Void set_ParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_SET_PARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_SET_PARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PriorityValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PriorityValue { static constexpr ::std::uintptr_t rva = 0xDA1DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PriorityValue"; using Fn = Fn_get_PriorityValue; };
    ::System::Int32 get_PriorityValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_PRIORITYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_PRIORITYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PriorityValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PriorityValue { static constexpr ::std::uintptr_t rva = 0xDA1DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PriorityValue"; using Fn = Fn_set_PriorityValue; };
    ::System::Void set_PriorityValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_SET_PRIORITYVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_SET_PRIORITYVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanJumpViewMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanJumpViewMode { static constexpr ::std::uintptr_t rva = 0xDA1DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanJumpViewMode"; using Fn = Fn_get_CanJumpViewMode; };
    ::System::Boolean get_CanJumpViewMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_CANJUMPVIEWMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILITEMDATA_GET_CANJUMPVIEWMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleElationPointDetailItemData) == 0x58, "BattleElationPointDetailItemData size mismatch");
static_assert(offsetof(BattleElationPointDetailItemData, m_Character) == 0x10, "BattleElationPointDetailItemData.m_Character offset mismatch");
static_assert(offsetof(BattleElationPointDetailItemData, m_IconPath_k_u_BackingField) == 0x18, "BattleElationPointDetailItemData.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleElationPointDetailItemData, m_ViewModeInitData) == 0x20, "BattleElationPointDetailItemData.m_ViewModeInitData offset mismatch");
static_assert(offsetof(BattleElationPointDetailItemData, m_ParamList_k_u_BackingField) == 0x28, "BattleElationPointDetailItemData.m_ParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleElationPointDetailItemData, m_PriorityValue_k_u_BackingField) == 0x30, "BattleElationPointDetailItemData.m_PriorityValue_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleElationPointDetailItemData, m_IsBackendRoleBE) == 0x34, "BattleElationPointDetailItemData.m_IsBackendRoleBE offset mismatch");
static_assert(offsetof(BattleElationPointDetailItemData, m_Title_k_u_BackingField) == 0x38, "BattleElationPointDetailItemData.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleElationPointDetailItemData, m_Desc_k_u_BackingField) == 0x48, "BattleElationPointDetailItemData.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
