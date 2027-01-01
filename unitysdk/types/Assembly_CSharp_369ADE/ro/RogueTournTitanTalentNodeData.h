#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/po/PONHNPLLKAB.h"

#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4714B0)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GETTITANTITLE_OFFSET UNITYSDK_OFFSET(0xF4721F0)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GETTITANICONPATH_OFFSET UNITYSDK_OFFSET(0xF4722A0)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_TALENTID_OFFSET UNITYSDK_OFFSET(0xF472330)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF472150)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_PREID_OFFSET UNITYSDK_OFFSET(0xF471D40)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_TITANTYPE_OFFSET UNITYSDK_OFFSET(0xF4714E0)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xF4723A0)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_STORYTITLE_OFFSET UNITYSDK_OFFSET(0xF472480)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF472560)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF472700)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_STORYJSONPATH_OFFSET UNITYSDK_OFFSET(0xF4727A0)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_COSTITEM_OFFSET UNITYSDK_OFFSET(0xF472840)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF4729B0)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xF4729C0)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_CANACTIVE_OFFSET UNITYSDK_OFFSET(0xF4729D0)
#define RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF472340)

namespace RPG::Client {
namespace offsets {
struct RogueTournTitanTalentNodeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71010u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalentID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4714B0u;
    static constexpr ::std::uintptr_t kRva_GetTitanTitle = 0xF4721F0u;
    static constexpr ::std::uintptr_t kRva_GetTitanIconPath = 0xF4722A0u;
    static constexpr ::std::uintptr_t kRva_get_TalentID = 0xF472330u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF472150u;
    static constexpr ::std::uintptr_t kRva_get_PreID = 0xF471D40u;
    static constexpr ::std::uintptr_t kRva_get_TitanType = 0xF4714E0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xF4723A0u;
    static constexpr ::std::uintptr_t kRva_get_StoryTitle = 0xF472480u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF472560u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF472700u;
    static constexpr ::std::uintptr_t kRva_get_StoryJSONPath = 0xF4727A0u;
    static constexpr ::std::uintptr_t kRva_get_CostItem = 0xF472840u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF4729B0u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xF4729C0u;
    static constexpr ::std::uintptr_t kRva_get_CanActive = 0xF4729D0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF472340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournTitanTalentNodeData_TypeDefinitionIndex = 71010u;
#pragma pack(push, 1)
class RogueTournTitanTalentNodeData : public ::Il2CppObject {
public:
    ::System::UInt32 m_TalentID_k_u_BackingField; // 0x10
    ::PONHNPLLKAB m_Status_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournTitanTalentRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4714B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RogueTournTitanTalentRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournTitanTalentRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTitanTitle = ::RPG::Client::TextID (*)(::RPG::GameCore::RogueTitanType, const ::MethodInfo*);
    struct Hook_GetTitanTitle { static constexpr ::std::uintptr_t rva = 0xF4721F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTitanTitle"; using Fn = Fn_GetTitanTitle; };
    static ::RPG::Client::TextID GetTitanTitle(::RPG::GameCore::RogueTitanType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GETTITANTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::RPG::GameCore::RogueTitanType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GETTITANTITLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTitanIconPath = ::System::String* (*)(::RPG::GameCore::RogueTitanType, const ::MethodInfo*);
    struct Hook_GetTitanIconPath { static constexpr ::std::uintptr_t rva = 0xF4722A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTitanIconPath"; using Fn = Fn_GetTitanIconPath; };
    static ::System::String* GetTitanIconPath(::RPG::GameCore::RogueTitanType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GETTITANICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::RogueTitanType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GETTITANICONPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TalentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentID { static constexpr ::std::uintptr_t rva = 0xF472330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentID"; using Fn = Fn_get_TalentID; };
    ::System::UInt32 get_TalentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_TALENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_TALENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF472150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreID { static constexpr ::std::uintptr_t rva = 0xF471D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreID"; using Fn = Fn_get_PreID; };
    ::System::UInt32 get_PreID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_PREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_PREID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitanType = ::RPG::GameCore::RogueTitanType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitanType { static constexpr ::std::uintptr_t rva = 0xF4714E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitanType"; using Fn = Fn_get_TitanType; };
    ::RPG::GameCore::RogueTitanType get_TitanType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_TITANTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTitanType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_TITANTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xF4723A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryTitle { static constexpr ::std::uintptr_t rva = 0xF472480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryTitle"; using Fn = Fn_get_StoryTitle; };
    ::RPG::Client::TextID get_StoryTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_STORYTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_STORYTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF472560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF472700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryJSONPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryJSONPath { static constexpr ::std::uintptr_t rva = 0xF4727A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryJSONPath"; using Fn = Fn_get_StoryJSONPath; };
    ::System::String* get_StoryJSONPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_STORYJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_STORYJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostItem = ::RPG::GameCore::ItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostItem { static constexpr ::std::uintptr_t rva = 0xF472840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostItem"; using Fn = Fn_get_CostItem; };
    ::RPG::GameCore::ItemConfig* get_CostItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_COSTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_COSTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::PONHNPLLKAB (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF4729B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::PONHNPLLKAB get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PONHNPLLKAB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::PONHNPLLKAB, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xF4729C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::PONHNPLLKAB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PONHNPLLKAB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanActive { static constexpr ::std::uintptr_t rva = 0xF4729D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanActive"; using Fn = Fn_get_CanActive; };
    ::System::Boolean get_CanActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_CANACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_CANACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueTournTitanTalentRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF472340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueTournTitanTalentRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournTitanTalentRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTNODEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournTitanTalentNodeData) == 0x18, "RogueTournTitanTalentNodeData size mismatch");
static_assert(offsetof(RogueTournTitanTalentNodeData, m_TalentID_k_u_BackingField) == 0x10, "RogueTournTitanTalentNodeData.m_TalentID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournTitanTalentNodeData, m_Status_k_u_BackingField) == 0x14, "RogueTournTitanTalentNodeData.m_Status_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
