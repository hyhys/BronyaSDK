#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTPORTALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D1580)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE5D1490)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE5D1620)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_BUILDBONUSDATA_OFFSET UNITYSDK_OFFSET(0xE5D1740)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE5D1CE0)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ISINBOOK_OFFSET UNITYSDK_OFFSET(0xE5D1D30)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE5D1D80)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE5D1DF0)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_DESCINGAME_OFFSET UNITYSDK_OFFSET(0xE5D2220)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_SHOWNPCIDLIST_OFFSET UNITYSDK_OFFSET(0xE5D2510)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_REMARK_OFFSET UNITYSDK_OFFSET(0xE5D2560)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE5D2730)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ISSHOWBONUS_OFFSET UNITYSDK_OFFSET(0xE5D2780)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_HADDELAYBONUS_OFFSET UNITYSDK_OFFSET(0xE5D2800)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_HASAVATAR_OFFSET UNITYSDK_OFFSET(0xE5D2860)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_HASEQUIP_OFFSET UNITYSDK_OFFSET(0xE5D28C0)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_HASORB_OFFSET UNITYSDK_OFFSET(0xE5D2920)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_AVATARLIST_OFFSET UNITYSDK_OFFSET(0xE5D2980)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_EQUIPLIST_OFFSET UNITYSDK_OFFSET(0xE5D29C0)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ORBLIST_OFFSET UNITYSDK_OFFSET(0xE5D2A00)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_AVATARDELAYINDEX_OFFSET UNITYSDK_OFFSET(0xE5D2A40)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_EQUIPDELAYINDEX_OFFSET UNITYSDK_OFFSET(0xE5D2A80)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_REMARKROW_OFFSET UNITYSDK_OFFSET(0xE5D2680)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_REFTRAITID_OFFSET UNITYSDK_OFFSET(0xE5D13E0)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_REFTRAITSCORE_OFFSET UNITYSDK_OFFSET(0xE5D1430)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ISOCEFFECTIVE_OFFSET UNITYSDK_OFFSET(0xE5D2AC0)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xE5D2B20)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_CURSEASONID_OFFSET UNITYSDK_OFFSET(0xE5D2C10)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_CURSUBSEASONID_OFFSET UNITYSDK_OFFSET(0xE5D2D00)
#define RPG_CLIENT_GRIDFIGHTPORTALDATA_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xE5D2B70)

namespace RPG::Client {
namespace offsets {
struct GridFightPortalData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67944u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipList = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarList = 0x18u;
    static constexpr ::std::size_t kField_m_OrbList = 0x20u;
    static constexpr ::std::size_t kField_m_ExpiredRow = 0x28u;
    static constexpr ::std::size_t kField_m_Row = 0x30u;
    static constexpr ::std::size_t kField_m_EquipDelayIndex = 0x38u;
    static constexpr ::std::size_t kField_m_AvatarDelayIndex = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D1580u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE5D1490u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE5D1620u;
    static constexpr ::std::uintptr_t kRva_BuildBonusData = 0xE5D1740u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE5D1CE0u;
    static constexpr ::std::uintptr_t kRva_get_IsInbook = 0xE5D1D30u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE5D1D80u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE5D1DF0u;
    static constexpr ::std::uintptr_t kRva_get_DescInGame = 0xE5D2220u;
    static constexpr ::std::uintptr_t kRva_get_ShowNpcIDList = 0xE5D2510u;
    static constexpr ::std::uintptr_t kRva_get_Remark = 0xE5D2560u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE5D2730u;
    static constexpr ::std::uintptr_t kRva_get_IsShowBonus = 0xE5D2780u;
    static constexpr ::std::uintptr_t kRva_get_HadDelayBonus = 0xE5D2800u;
    static constexpr ::std::uintptr_t kRva_get_HasAvatar = 0xE5D2860u;
    static constexpr ::std::uintptr_t kRva_get_HasEquip = 0xE5D28C0u;
    static constexpr ::std::uintptr_t kRva_get_HasOrb = 0xE5D2920u;
    static constexpr ::std::uintptr_t kRva_get_AvatarList = 0xE5D2980u;
    static constexpr ::std::uintptr_t kRva_get_EquipList = 0xE5D29C0u;
    static constexpr ::std::uintptr_t kRva_get_OrbList = 0xE5D2A00u;
    static constexpr ::std::uintptr_t kRva_get_AvatarDelayIndex = 0xE5D2A40u;
    static constexpr ::std::uintptr_t kRva_get_EquipDelayIndex = 0xE5D2A80u;
    static constexpr ::std::uintptr_t kRva_get_u_RemarkRow = 0xE5D2680u;
    static constexpr ::std::uintptr_t kRva_get_RefTraitID = 0xE5D13E0u;
    static constexpr ::std::uintptr_t kRva_get_RefTraitScore = 0xE5D1430u;
    static constexpr ::std::uintptr_t kRva_get_IsOCEffective = 0xE5D2AC0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xE5D2B20u;
    static constexpr ::std::uintptr_t kRva_get_CurSeasonID = 0xE5D2C10u;
    static constexpr ::std::uintptr_t kRva_get_CurSubSeasonID = 0xE5D2D00u;
    static constexpr ::std::uintptr_t kRva_m_IsExpired = 0xE5D2B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPortalData_TypeDefinitionIndex = 67944u;
#pragma pack(push, 1)
class GridFightPortalData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* m_EquipList; // 0x10
    ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* m_AvatarList; // 0x18
    ::Il2CppList<::RPG::Client::GridFightOrbData*>* m_OrbList; // 0x20
    ::RPG::GameCore::GridFightPortalExpiredConfigRow* m_ExpiredRow; // 0x28
    ::RPG::GameCore::GridFightPortalBuffConfigRow* m_Row; // 0x30
    ::System::Int32 m_EquipDelayIndex; // 0x38
    ::System::Int32 m_AvatarDelayIndex; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightPortalData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE5D1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightPortalData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPortalData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::GridFightPortalData* (*)(::GIDEDMOPFKF*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE5D1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::GridFightPortalData* Create_2(::GIDEDMOPFKF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPortalData* (*)(::GIDEDMOPFKF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildBonusData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BuildBonusData { static constexpr ::std::uintptr_t rva = 0xE5D1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildBonusData"; using Fn = Fn_BuildBonusData; };
    ::System::Void BuildBonusData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_BUILDBONUSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_BUILDBONUSDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE5D1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInbook = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInbook { static constexpr ::std::uintptr_t rva = 0xE5D1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInbook"; using Fn = Fn_get_IsInbook; };
    ::System::Boolean get_IsInbook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ISINBOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ISINBOOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE5D1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE5D1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescInGame = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescInGame { static constexpr ::std::uintptr_t rva = 0xE5D2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescInGame"; using Fn = Fn_get_DescInGame; };
    ::System::String* get_DescInGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_DESCINGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_DESCINGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowNpcIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowNpcIDList { static constexpr ::std::uintptr_t rva = 0xE5D2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowNpcIDList"; using Fn = Fn_get_ShowNpcIDList; };
    ::Il2CppArray<::System::UInt32>* get_ShowNpcIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_SHOWNPCIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_SHOWNPCIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Remark = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Remark { static constexpr ::std::uintptr_t rva = 0xE5D2560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Remark"; using Fn = Fn_get_Remark; };
    ::System::String* get_Remark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_REMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_REMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE5D2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowBonus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowBonus { static constexpr ::std::uintptr_t rva = 0xE5D2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowBonus"; using Fn = Fn_get_IsShowBonus; };
    ::System::Boolean get_IsShowBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ISSHOWBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ISSHOWBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HadDelayBonus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HadDelayBonus { static constexpr ::std::uintptr_t rva = 0xE5D2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HadDelayBonus"; using Fn = Fn_get_HadDelayBonus; };
    ::System::Boolean get_HadDelayBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_HADDELAYBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_HADDELAYBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAvatar { static constexpr ::std::uintptr_t rva = 0xE5D2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAvatar"; using Fn = Fn_get_HasAvatar; };
    ::System::Boolean get_HasAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_HASAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_HASAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasEquip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasEquip { static constexpr ::std::uintptr_t rva = 0xE5D28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasEquip"; using Fn = Fn_get_HasEquip; };
    ::System::Boolean get_HasEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_HASEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_HASEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasOrb = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOrb { static constexpr ::std::uintptr_t rva = 0xE5D2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOrb"; using Fn = Fn_get_HasOrb; };
    ::System::Boolean get_HasOrb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_HASORB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_HASORB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarList = ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarList { static constexpr ::std::uintptr_t rva = 0xE5D2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarList"; using Fn = Fn_get_AvatarList; };
    ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* get_AvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_AVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_AVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipList = ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipList { static constexpr ::std::uintptr_t rva = 0xE5D29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipList"; using Fn = Fn_get_EquipList; };
    ::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* get_EquipList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_EQUIPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightCommonDetailData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_EQUIPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrbList = ::Il2CppList<::RPG::Client::GridFightOrbData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrbList { static constexpr ::std::uintptr_t rva = 0xE5D2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrbList"; using Fn = Fn_get_OrbList; };
    ::Il2CppList<::RPG::Client::GridFightOrbData*>* get_OrbList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ORBLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightOrbData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ORBLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarDelayIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarDelayIndex { static constexpr ::std::uintptr_t rva = 0xE5D2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarDelayIndex"; using Fn = Fn_get_AvatarDelayIndex; };
    ::System::Int32 get_AvatarDelayIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_AVATARDELAYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_AVATARDELAYINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipDelayIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipDelayIndex { static constexpr ::std::uintptr_t rva = 0xE5D2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipDelayIndex"; using Fn = Fn_get_EquipDelayIndex; };
    ::System::Int32 get_EquipDelayIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_EQUIPDELAYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_EQUIPDELAYINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_RemarkRow = ::RPG::GameCore::GridFightPortalRemarkConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RemarkRow { static constexpr ::std::uintptr_t rva = 0xE5D2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RemarkRow"; using Fn = Fn_get_u_RemarkRow; };
    ::RPG::GameCore::GridFightPortalRemarkConfigRow* get_u_RemarkRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_REMARKROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightPortalRemarkConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_REMARKROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefTraitID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefTraitID { static constexpr ::std::uintptr_t rva = 0xE5D13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefTraitID"; using Fn = Fn_get_RefTraitID; };
    ::Il2CppArray<::System::UInt32>* get_RefTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_REFTRAITID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_REFTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefTraitScore = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefTraitScore { static constexpr ::std::uintptr_t rva = 0xE5D1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefTraitScore"; using Fn = Fn_get_RefTraitScore; };
    ::Il2CppArray<::System::UInt32>* get_RefTraitScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_REFTRAITSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_REFTRAITSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOCEffective = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOCEffective { static constexpr ::std::uintptr_t rva = 0xE5D2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOCEffective"; using Fn = Fn_get_IsOCEffective; };
    ::System::Boolean get_IsOCEffective(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ISOCEFFECTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ISOCEFFECTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xE5D2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurSeasonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSeasonID { static constexpr ::std::uintptr_t rva = 0xE5D2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSeasonID"; using Fn = Fn_get_CurSeasonID; };
    ::System::UInt32 get_CurSeasonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_CURSEASONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_CURSEASONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurSubSeasonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSubSeasonID { static constexpr ::std::uintptr_t rva = 0xE5D2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSubSeasonID"; using Fn = Fn_get_CurSubSeasonID; };
    ::System::UInt32 get_CurSubSeasonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_CURSUBSEASONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_GET_CURSUBSEASONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsExpired { static constexpr ::std::uintptr_t rva = 0xE5D2B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsExpired"; using Fn = Fn_m_IsExpired; };
    ::System::Boolean m_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALDATA_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALDATA_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPortalData) == 0x40, "GridFightPortalData size mismatch");
static_assert(offsetof(GridFightPortalData, m_EquipList) == 0x10, "GridFightPortalData.m_EquipList offset mismatch");
static_assert(offsetof(GridFightPortalData, m_AvatarList) == 0x18, "GridFightPortalData.m_AvatarList offset mismatch");
static_assert(offsetof(GridFightPortalData, m_OrbList) == 0x20, "GridFightPortalData.m_OrbList offset mismatch");
static_assert(offsetof(GridFightPortalData, m_ExpiredRow) == 0x28, "GridFightPortalData.m_ExpiredRow offset mismatch");
static_assert(offsetof(GridFightPortalData, m_Row) == 0x30, "GridFightPortalData.m_Row offset mismatch");
static_assert(offsetof(GridFightPortalData, m_EquipDelayIndex) == 0x38, "GridFightPortalData.m_EquipDelayIndex offset mismatch");
static_assert(offsetof(GridFightPortalData, m_AvatarDelayIndex) == 0x3C, "GridFightPortalData.m_AvatarDelayIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
