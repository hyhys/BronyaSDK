#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/po/PONHNPLLKAB.h"

#define RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3AA0F0)
#define RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF3AA750)
#define RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_TALENTID_OFFSET UNITYSDK_OFFSET(0xF3AAE30)
#define RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF3AAD90)
#define RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xF3AAEA0)
#define RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF3AAF60)
#define RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF3AB050)
#define RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_COSTITEM_OFFSET UNITYSDK_OFFSET(0xF3AB0F0)
#define RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_DISPLAYSCEPTERS_OFFSET UNITYSDK_OFFSET(0xF3AB260)
#define RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_DISPLAYUNITS_OFFSET UNITYSDK_OFFSET(0xF3AB2B0)
#define RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF3AB300)
#define RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xF3AB310)
#define RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_CANACTIVE_OFFSET UNITYSDK_OFFSET(0xF3AAAA0)
#define RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF3AAE40)

namespace RPG::Client {
namespace offsets {
struct RogueMagicTalentNodeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70587u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HyperParams = 0x10u;
    static constexpr ::std::size_t kField_m_TalentID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3AA0F0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF3AA750u;
    static constexpr ::std::uintptr_t kRva_get_TalentID = 0xF3AAE30u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF3AAD90u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xF3AAEA0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF3AAF60u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF3AB050u;
    static constexpr ::std::uintptr_t kRva_get_CostItem = 0xF3AB0F0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayScepters = 0xF3AB260u;
    static constexpr ::std::uintptr_t kRva_get_DisplayUnits = 0xF3AB2B0u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF3AB300u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xF3AB310u;
    static constexpr ::std::uintptr_t kRva_get_CanActive = 0xF3AAAA0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF3AAE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicTalentNodeData_TypeDefinitionIndex = 70587u;
#pragma pack(push, 1)
class RogueMagicTalentNodeData : public ::Il2CppObject {
public:
    ::Il2CppList<::OJDIPBBEIOB*>* m_HyperParams; // 0x10
    ::System::UInt32 m_TalentID_k_u_BackingField; // 0x18
    ::PONHNPLLKAB m_Status_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RogueMagicTalentRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3AA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RogueMagicTalentRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMagicTalentRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OKPIPFKONMG*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF3AA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OKPIPFKONMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKPIPFKONMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentID { static constexpr ::std::uintptr_t rva = 0xF3AAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentID"; using Fn = Fn_get_TalentID; };
    ::System::UInt32 get_TalentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_TALENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_TALENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF3AAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xF3AAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF3AAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF3AB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostItem = ::RPG::GameCore::ItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostItem { static constexpr ::std::uintptr_t rva = 0xF3AB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostItem"; using Fn = Fn_get_CostItem; };
    ::RPG::GameCore::ItemConfig* get_CostItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_COSTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_COSTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayScepters = ::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayScepters { static constexpr ::std::uintptr_t rva = 0xF3AB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayScepters"; using Fn = Fn_get_DisplayScepters; };
    ::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* get_DisplayScepters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_DISPLAYSCEPTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_DISPLAYSCEPTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayUnits = ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayUnits { static constexpr ::std::uintptr_t rva = 0xF3AB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayUnits"; using Fn = Fn_get_DisplayUnits; };
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* get_DisplayUnits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_DISPLAYUNITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_DISPLAYUNITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::PONHNPLLKAB (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF3AB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::PONHNPLLKAB get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PONHNPLLKAB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::PONHNPLLKAB, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xF3AB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::PONHNPLLKAB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PONHNPLLKAB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanActive { static constexpr ::std::uintptr_t rva = 0xF3AAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanActive"; using Fn = Fn_get_CanActive; };
    ::System::Boolean get_CanActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_CANACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_CANACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueMagicTalentRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF3AAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueMagicTalentRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicTalentRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTNODEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicTalentNodeData) == 0x20, "RogueMagicTalentNodeData size mismatch");
static_assert(offsetof(RogueMagicTalentNodeData, m_HyperParams) == 0x10, "RogueMagicTalentNodeData.m_HyperParams offset mismatch");
static_assert(offsetof(RogueMagicTalentNodeData, m_TalentID_k_u_BackingField) == 0x18, "RogueMagicTalentNodeData.m_TalentID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicTalentNodeData, m_Status_k_u_BackingField) == 0x1C, "RogueMagicTalentNodeData.m_Status_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
