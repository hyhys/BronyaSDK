#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE877710)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE877680)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE877720)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE877770)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xE8777E0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_IPDESC_OFFSET UNITYSDK_OFFSET(0xE877850)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_IPDESC2_OFFSET UNITYSDK_OFFSET(0xE8778C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xE877930)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_DESC1_OFFSET UNITYSDK_OFFSET(0xE877980)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_DESC2_OFFSET UNITYSDK_OFFSET(0xE8779F0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE877A60)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ICONPATH2_OFFSET UNITYSDK_OFFSET(0xE877AB0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_UI3DPATH_OFFSET UNITYSDK_OFFSET(0xE877B00)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ISHAVEUI3D_OFFSET UNITYSDK_OFFSET(0xE877B50)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ISDEFAULTSKILL_OFFSET UNITYSDK_OFFSET(0xE877BC0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE877D30)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_DEFAULTSKILLPANELCONFIGID_OFFSET UNITYSDK_OFFSET(0xE877C50)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_NEEDCHANGESKIN_OFFSET UNITYSDK_OFFSET(0xE877E60)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_NEEDHIDEMAINBUTTONSKILLNAME_OFFSET UNITYSDK_OFFSET(0xE877FA0)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimSkillInfoData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80821u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE877710u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE877680u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE877720u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE877770u;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xE8777E0u;
    static constexpr ::std::uintptr_t kRva_get_IpDesc = 0xE877850u;
    static constexpr ::std::uintptr_t kRva_get_IpDesc2 = 0xE8778C0u;
    static constexpr ::std::uintptr_t kRva_get_SkillType = 0xE877930u;
    static constexpr ::std::uintptr_t kRva_get_Desc1 = 0xE877980u;
    static constexpr ::std::uintptr_t kRva_get_Desc2 = 0xE8779F0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE877A60u;
    static constexpr ::std::uintptr_t kRva_get_IconPath2 = 0xE877AB0u;
    static constexpr ::std::uintptr_t kRva_get_UI3DPath = 0xE877B00u;
    static constexpr ::std::uintptr_t kRva_get_IsHaveUI3D = 0xE877B50u;
    static constexpr ::std::uintptr_t kRva_get_IsDefaultSkill = 0xE877BC0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE877D30u;
    static constexpr ::std::uintptr_t kRva_get_u_DefaultSkillPanelConfigID = 0xE877C50u;
    static constexpr ::std::uintptr_t kRva_NeedChangeSkin = 0xE877E60u;
    static constexpr ::std::uintptr_t kRva_NeedHideMainButtonSkillName = 0xE877FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSkillInfoData_TypeDefinitionIndex = 80821u;
#pragma pack(push, 1)
class FiveDimSkillInfoData : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimSkillPanelConfigRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE877710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LittleGame::FiveDim::FiveDimSkillInfoData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE877680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LittleGame::FiveDim::FiveDimSkillInfoData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimSkillInfoData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE877720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE877770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xE8777E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::RPG::Client::TextID get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_SKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IpDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IpDesc { static constexpr ::std::uintptr_t rva = 0xE877850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IpDesc"; using Fn = Fn_get_IpDesc; };
    ::RPG::Client::TextID get_IpDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_IPDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_IPDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IpDesc2 = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IpDesc2 { static constexpr ::std::uintptr_t rva = 0xE8778C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IpDesc2"; using Fn = Fn_get_IpDesc2; };
    ::RPG::Client::TextID get_IpDesc2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_IPDESC2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_IPDESC2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillType = ::RPG::GameCore::FiveDimPanelSkillType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillType { static constexpr ::std::uintptr_t rva = 0xE877930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillType"; using Fn = Fn_get_SkillType; };
    ::RPG::GameCore::FiveDimPanelSkillType get_SkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_SKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimPanelSkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_SKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc1 = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc1 { static constexpr ::std::uintptr_t rva = 0xE877980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc1"; using Fn = Fn_get_Desc1; };
    ::RPG::Client::TextID get_Desc1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_DESC1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_DESC1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc2 = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc2 { static constexpr ::std::uintptr_t rva = 0xE8779F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc2"; using Fn = Fn_get_Desc2; };
    ::RPG::Client::TextID get_Desc2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_DESC2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_DESC2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE877A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath2 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath2 { static constexpr ::std::uintptr_t rva = 0xE877AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath2"; using Fn = Fn_get_IconPath2; };
    ::System::String* get_IconPath2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ICONPATH2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ICONPATH2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UI3DPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UI3DPath { static constexpr ::std::uintptr_t rva = 0xE877B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UI3DPath"; using Fn = Fn_get_UI3DPath; };
    ::System::String* get_UI3DPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_UI3DPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_UI3DPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHaveUI3D = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHaveUI3D { static constexpr ::std::uintptr_t rva = 0xE877B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHaveUI3D"; using Fn = Fn_get_IsHaveUI3D; };
    ::System::Boolean get_IsHaveUI3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ISHAVEUI3D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ISHAVEUI3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDefaultSkill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefaultSkill { static constexpr ::std::uintptr_t rva = 0xE877BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDefaultSkill"; using Fn = Fn_get_IsDefaultSkill; };
    ::System::Boolean get_IsDefaultSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ISDEFAULTSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ISDEFAULTSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE877D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DefaultSkillPanelConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DefaultSkillPanelConfigID { static constexpr ::std::uintptr_t rva = 0xE877C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DefaultSkillPanelConfigID"; using Fn = Fn_get_u_DefaultSkillPanelConfigID; };
    ::System::UInt32 get_u_DefaultSkillPanelConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_DEFAULTSKILLPANELCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_GET_DEFAULTSKILLPANELCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NeedChangeSkin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NeedChangeSkin { static constexpr ::std::uintptr_t rva = 0xE877E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedChangeSkin"; using Fn = Fn_NeedChangeSkin; };
    ::System::Boolean NeedChangeSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_NEEDCHANGESKIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_NEEDCHANGESKIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NeedHideMainButtonSkillName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NeedHideMainButtonSkillName { static constexpr ::std::uintptr_t rva = 0xE877FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedHideMainButtonSkillName"; using Fn = Fn_NeedHideMainButtonSkillName; };
    ::System::Boolean NeedHideMainButtonSkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_NEEDHIDEMAINBUTTONSKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSKILLINFODATA_NEEDHIDEMAINBUTTONSKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSkillInfoData) == 0x18, "FiveDimSkillInfoData size mismatch");
static_assert(offsetof(FiveDimSkillInfoData, m_Row) == 0x10, "FiveDimSkillInfoData.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
