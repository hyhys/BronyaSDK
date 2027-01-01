#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMAPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3B0BA0)
#define RPG_CLIENT_ROGUEMAPDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3AFC30)
#define RPG_CLIENT_ROGUEMAPDATA_REFRESHMAP_OFFSET UNITYSDK_OFFSET(0xF3AFCC0)
#define RPG_CLIENT_ROGUEMAPDATA_REFRESHCURSITEID_OFFSET UNITYSDK_OFFSET(0xF3B0230)
#define RPG_CLIENT_ROGUEMAPDATA_GETCURROGUESUBMODE_OFFSET UNITYSDK_OFFSET(0xF3B0280)
#define RPG_CLIENT_ROGUEMAPDATA_GETROGUESITEDATA_OFFSET UNITYSDK_OFFSET(0xF3B02F0)
#define RPG_CLIENT_ROGUEMAPDATA_GETSTARTROGUESITEDATA_OFFSET UNITYSDK_OFFSET(0xF3B03F0)
#define RPG_CLIENT_ROGUEMAPDATA_ISNEXTPLAYSITE_OFFSET UNITYSDK_OFFSET(0xF3B0550)
#define RPG_CLIENT_ROGUEMAPDATA_GETCURRENTROGUEROOMTYPEROW_OFFSET UNITYSDK_OFFSET(0xF3B0630)
#define RPG_CLIENT_ROGUEMAPDATA_GETCURRENTROGUEROOMROW_OFFSET UNITYSDK_OFFSET(0xF3B0770)
#define RPG_CLIENT_ROGUEMAPDATA_GETPROGRESSNUM_OFFSET UNITYSDK_OFFSET(0xF3B07E0)
#define RPG_CLIENT_ROGUEMAPDATA_GETBRANCHTOTALNUM_OFFSET UNITYSDK_OFFSET(0xF3B08C0)
#define RPG_CLIENT_ROGUEMAPDATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xF3B0B00)
#define RPG_CLIENT_ROGUEMAPDATA_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xF3B0B10)
#define RPG_CLIENT_ROGUEMAPDATA_GET_MAPID_OFFSET UNITYSDK_OFFSET(0xF3B0B20)
#define RPG_CLIENT_ROGUEMAPDATA_SET_MAPID_OFFSET UNITYSDK_OFFSET(0xF3B0B30)
#define RPG_CLIENT_ROGUEMAPDATA_GET_CURSITEID_OFFSET UNITYSDK_OFFSET(0xF3B0B40)
#define RPG_CLIENT_ROGUEMAPDATA_SET_CURSITEID_OFFSET UNITYSDK_OFFSET(0xF3B0B50)
#define RPG_CLIENT_ROGUEMAPDATA_GET_CURROOMID_OFFSET UNITYSDK_OFFSET(0xF3B0B60)
#define RPG_CLIENT_ROGUEMAPDATA_SET_CURROOMID_OFFSET UNITYSDK_OFFSET(0xF3B0B70)
#define RPG_CLIENT_ROGUEMAPDATA_GET_SITELIST_OFFSET UNITYSDK_OFFSET(0xF3B0B80)
#define RPG_CLIENT_ROGUEMAPDATA_SET_SITELIST_OFFSET UNITYSDK_OFFSET(0xF3B0B90)

namespace RPG::Client {
namespace offsets {
struct RogueMapData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70604u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SiteList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurSiteID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MapID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurRoomID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3B0BA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3AFC30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_RefreshMap = 0xF3AFCC0u;
    static constexpr ::std::uintptr_t kRva_RefreshCurSiteID = 0xF3B0230u;
    static constexpr ::std::uintptr_t kRva_GetCurRogueSubMode = 0xF3B0280u;
    static constexpr ::std::uintptr_t kRva_GetRogueSiteData = 0xF3B02F0u;
    static constexpr ::std::uintptr_t kRva_GetStartRogueSiteData = 0xF3B03F0u;
    static constexpr ::std::uintptr_t kRva_IsNextPlaySite = 0xF3B0550u;
    static constexpr ::std::uintptr_t kRva_GetCurrentRogueRoomTypeRow = 0xF3B0630u;
    static constexpr ::std::uintptr_t kRva_GetCurrentRogueRoomRow = 0xF3B0770u;
    static constexpr ::std::uintptr_t kRva_GetProgressNum = 0xF3B07E0u;
    static constexpr ::std::uintptr_t kRva_GetBranchTotalNum = 0xF3B08C0u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xF3B0B00u;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xF3B0B10u;
    static constexpr ::std::uintptr_t kRva_get_MapID = 0xF3B0B20u;
    static constexpr ::std::uintptr_t kRva_set_MapID = 0xF3B0B30u;
    static constexpr ::std::uintptr_t kRva_get_CurSiteID = 0xF3B0B40u;
    static constexpr ::std::uintptr_t kRva_set_CurSiteID = 0xF3B0B50u;
    static constexpr ::std::uintptr_t kRva_get_CurRoomID = 0xF3B0B60u;
    static constexpr ::std::uintptr_t kRva_set_CurRoomID = 0xF3B0B70u;
    static constexpr ::std::uintptr_t kRva_get_SiteList = 0xF3B0B80u;
    static constexpr ::std::uintptr_t kRva_set_SiteList = 0xF3B0B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMapData_TypeDefinitionIndex = 70604u;
#pragma pack(push, 1)
class RogueMapData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueMapData__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::RogueMapData__u_u_c_u_DisplayClass4_0;
    ::Il2CppList<::RPG::Client::RogueSiteData*>* m_SiteList_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurSiteID_k_u_BackingField; // 0x18
    ::System::UInt32 m_MapID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CurRoomID_k_u_BackingField; // 0x20
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3B0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3AFC30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RefreshMap = ::System::Void (*)(void*, ::DNDMLICBKEF*, const ::MethodInfo*);
    struct Hook_RefreshMap { static constexpr ::std::uintptr_t rva = 0xF3AFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshMap"; using Fn = Fn_RefreshMap; };
    ::System::Void RefreshMap(::DNDMLICBKEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_REFRESHMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNDMLICBKEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_REFRESHMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshCurSiteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RefreshCurSiteID { static constexpr ::std::uintptr_t rva = 0xF3B0230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCurSiteID"; using Fn = Fn_RefreshCurSiteID; };
    ::System::Void RefreshCurSiteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_REFRESHCURSITEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_REFRESHCURSITEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurRogueSubMode = ::RPG::GameCore::RogueSubMode (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurRogueSubMode { static constexpr ::std::uintptr_t rva = 0xF3B0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurRogueSubMode"; using Fn = Fn_GetCurRogueSubMode; };
    ::RPG::GameCore::RogueSubMode GetCurRogueSubMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_GETCURROGUESUBMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueSubMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_GETCURROGUESUBMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueSiteData = ::RPG::Client::RogueSiteData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueSiteData { static constexpr ::std::uintptr_t rva = 0xF3B02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueSiteData"; using Fn = Fn_GetRogueSiteData; };
    ::RPG::Client::RogueSiteData* GetRogueSiteData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_GETROGUESITEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueSiteData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_GETROGUESITEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStartRogueSiteData = ::RPG::Client::RogueSiteData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStartRogueSiteData { static constexpr ::std::uintptr_t rva = 0xF3B03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartRogueSiteData"; using Fn = Fn_GetStartRogueSiteData; };
    ::RPG::Client::RogueSiteData* GetStartRogueSiteData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_GETSTARTROGUESITEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueSiteData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_GETSTARTROGUESITEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNextPlaySite = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNextPlaySite { static constexpr ::std::uintptr_t rva = 0xF3B0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNextPlaySite"; using Fn = Fn_IsNextPlaySite; };
    ::System::Boolean IsNextPlaySite(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_ISNEXTPLAYSITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_ISNEXTPLAYSITE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentRogueRoomTypeRow = ::RPG::GameCore::RogueRoomTypeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentRogueRoomTypeRow { static constexpr ::std::uintptr_t rva = 0xF3B0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentRogueRoomTypeRow"; using Fn = Fn_GetCurrentRogueRoomTypeRow; };
    ::RPG::GameCore::RogueRoomTypeRow* GetCurrentRogueRoomTypeRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_GETCURRENTROGUEROOMTYPEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueRoomTypeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_GETCURRENTROGUEROOMTYPEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentRogueRoomRow = ::RPG::GameCore::RogueRoomRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentRogueRoomRow { static constexpr ::std::uintptr_t rva = 0xF3B0770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentRogueRoomRow"; using Fn = Fn_GetCurrentRogueRoomRow; };
    ::RPG::GameCore::RogueRoomRow* GetCurrentRogueRoomRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_GETCURRENTROGUEROOMROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueRoomRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_GETCURRENTROGUEROOMROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProgressNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetProgressNum { static constexpr ::std::uintptr_t rva = 0xF3B07E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgressNum"; using Fn = Fn_GetProgressNum; };
    ::System::UInt32 GetProgressNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_GETPROGRESSNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_GETPROGRESSNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBranchTotalNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBranchTotalNum { static constexpr ::std::uintptr_t rva = 0xF3B08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBranchTotalNum"; using Fn = Fn_GetBranchTotalNum; };
    ::System::UInt32 GetBranchTotalNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_GETBRANCHTOTALNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_GETBRANCHTOTALNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xF3B0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xF3B0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapID { static constexpr ::std::uintptr_t rva = 0xF3B0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapID"; using Fn = Fn_get_MapID; };
    ::System::UInt32 get_MapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapID { static constexpr ::std::uintptr_t rva = 0xF3B0B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapID"; using Fn = Fn_set_MapID; };
    ::System::Void set_MapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_SET_MAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_SET_MAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurSiteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSiteID { static constexpr ::std::uintptr_t rva = 0xF3B0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSiteID"; using Fn = Fn_get_CurSiteID; };
    ::System::UInt32 get_CurSiteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_GET_CURSITEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_GET_CURSITEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurSiteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurSiteID { static constexpr ::std::uintptr_t rva = 0xF3B0B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurSiteID"; using Fn = Fn_set_CurSiteID; };
    ::System::Void set_CurSiteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_SET_CURSITEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_SET_CURSITEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurRoomID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRoomID { static constexpr ::std::uintptr_t rva = 0xF3B0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRoomID"; using Fn = Fn_get_CurRoomID; };
    ::System::UInt32 get_CurRoomID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_GET_CURROOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_GET_CURROOMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurRoomID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurRoomID { static constexpr ::std::uintptr_t rva = 0xF3B0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurRoomID"; using Fn = Fn_set_CurRoomID; };
    ::System::Void set_CurRoomID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_SET_CURROOMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_SET_CURROOMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SiteList = ::Il2CppList<::RPG::Client::RogueSiteData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SiteList { static constexpr ::std::uintptr_t rva = 0xF3B0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SiteList"; using Fn = Fn_get_SiteList; };
    ::Il2CppList<::RPG::Client::RogueSiteData*>* get_SiteList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_GET_SITELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueSiteData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_GET_SITELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SiteList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueSiteData*>*, const ::MethodInfo*);
    struct Hook_set_SiteList { static constexpr ::std::uintptr_t rva = 0xF3B0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SiteList"; using Fn = Fn_set_SiteList; };
    ::System::Void set_SiteList(::Il2CppList<::RPG::Client::RogueSiteData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_SET_SITELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueSiteData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_SET_SITELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMapData) == 0x28, "RogueMapData size mismatch");
static_assert(offsetof(RogueMapData, m_SiteList_k_u_BackingField) == 0x10, "RogueMapData.m_SiteList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMapData, m_CurSiteID_k_u_BackingField) == 0x18, "RogueMapData.m_CurSiteID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMapData, m_MapID_k_u_BackingField) == 0x1C, "RogueMapData.m_MapID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMapData, m_CurRoomID_k_u_BackingField) == 0x20, "RogueMapData.m_CurRoomID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMapData, m_AreaID_k_u_BackingField) == 0x24, "RogueMapData.m_AreaID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
