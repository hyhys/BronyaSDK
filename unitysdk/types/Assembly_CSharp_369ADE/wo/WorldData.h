#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ve/VerseParam.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_NAVMAP_WORLDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEDC51F0)
#define RPG_CLIENT_NAVMAP_WORLDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEDC15E0)
#define RPG_CLIENT_NAVMAP_WORLDDATA_GETTRACKINGSUBMISSIONFORSHOW_OFFSET UNITYSDK_OFFSET(0xEDC04E0)
#define RPG_CLIENT_NAVMAP_WORLDDATA_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0xEDC5200)
#define RPG_CLIENT_NAVMAP_WORLDDATA_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0xEDC5210)
#define RPG_CLIENT_NAVMAP_WORLDDATA_GET_VERSEPARAM_OFFSET UNITYSDK_OFFSET(0xEDC5220)
#define RPG_CLIENT_NAVMAP_WORLDDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEDC52C0)
#define RPG_CLIENT_NAVMAP_WORLDDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xEDC5330)
#define RPG_CLIENT_NAVMAP_WORLDDATA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xEDC53A0)
#define RPG_CLIENT_NAVMAP_WORLDDATA_GET_SPACETYPELIST_OFFSET UNITYSDK_OFFSET(0xEDC53F0)
#define RPG_CLIENT_NAVMAP_WORLDDATA_GET_NEEDSHOWSPACETYPE_OFFSET UNITYSDK_OFFSET(0xEDC5440)
#define RPG_CLIENT_NAVMAP_WORLDDATA_GET_TABS_OFFSET UNITYSDK_OFFSET(0xEDC54D0)
#define RPG_CLIENT_NAVMAP_WORLDDATA_SET_TABS_OFFSET UNITYSDK_OFFSET(0xEDC54E0)
#define RPG_CLIENT_NAVMAP_WORLDDATA_GET_SHOWTABS_OFFSET UNITYSDK_OFFSET(0xEDBFE60)
#define RPG_CLIENT_NAVMAP_WORLDDATA_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xEDC5080)
#define RPG_CLIENT_NAVMAP_WORLDDATA_GET_ISPLAYERHERE_OFFSET UNITYSDK_OFFSET(0xEDC0030)
#define RPG_CLIENT_NAVMAP_WORLDDATA_GET_ISTRAINWORLD_OFFSET UNITYSDK_OFFSET(0xEDC54F0)
#define RPG_CLIENT_NAVMAP_WORLDDATA_GET_TRAINSPACETYPE_OFFSET UNITYSDK_OFFSET(0xEDC5590)
#define RPG_CLIENT_NAVMAP_WORLDDATA_GET_PREWORLDID_OFFSET UNITYSDK_OFFSET(0xEDC55E0)

namespace RPG::Client::NavMap {
namespace offsets {
struct WorldData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78037u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Tabs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockRow = 0x18u;
    static constexpr ::std::size_t kField_m_Row = 0x20u;
    static constexpr ::std::size_t kField_UniverseData = 0x28u;
    static constexpr ::std::size_t kField_m_WorldID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDC51F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEDC15E0u;
    static constexpr ::std::uintptr_t kRva_GetTrackingSubMissionForShow = 0xEDC04E0u;
    static constexpr ::std::uintptr_t kRva_get_WorldID = 0xEDC5200u;
    static constexpr ::std::uintptr_t kRva_set_WorldID = 0xEDC5210u;
    static constexpr ::std::uintptr_t kRva_get_VerseParam = 0xEDC5220u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEDC52C0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xEDC5330u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xEDC53A0u;
    static constexpr ::std::uintptr_t kRva_get_SpaceTypeList = 0xEDC53F0u;
    static constexpr ::std::uintptr_t kRva_get_NeedShowSpaceType = 0xEDC5440u;
    static constexpr ::std::uintptr_t kRva_get_Tabs = 0xEDC54D0u;
    static constexpr ::std::uintptr_t kRva_set_Tabs = 0xEDC54E0u;
    static constexpr ::std::uintptr_t kRva_get_ShowTabs = 0xEDBFE60u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xEDC5080u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerHere = 0xEDC0030u;
    static constexpr ::std::uintptr_t kRva_get_IsTrainWorld = 0xEDC54F0u;
    static constexpr ::std::uintptr_t kRva_get_TrainSpaceType = 0xEDC5590u;
    static constexpr ::std::uintptr_t kRva_get_PreWorldID = 0xEDC55E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WorldData_TypeDefinitionIndex = 78037u;
#pragma pack(push, 1)
class WorldData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::NavMap::WorldData__u_u_c;
    ::Il2CppObject* m_Tabs_k_u_BackingField; // 0x10
    ::RPG::GameCore::WorldUnlockConfigRow* m_UnlockRow; // 0x18
    ::RPG::GameCore::WorldDataConfigRow* m_Row; // 0x20
    ::RPG::Client::NavMap::UniverseData* UniverseData; // 0x28
    ::System::UInt32 m_WorldID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDC51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::NavMap::WorldData* (*)(::System::UInt32, ::RPG::Client::NavMap::UniverseData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEDC15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::NavMap::WorldData* Create(::System::UInt32 a1, ::RPG::Client::NavMap::UniverseData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::WorldData* (*)(::System::UInt32, ::RPG::Client::NavMap::UniverseData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTrackingSubMissionForShow = ::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrackingSubMissionForShow { static constexpr ::std::uintptr_t rva = 0xEDC04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackingSubMissionForShow"; using Fn = Fn_GetTrackingSubMissionForShow; };
    ::RPG::Client::SubMissionData* GetTrackingSubMissionForShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_GETTRACKINGSUBMISSIONFORSHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_GETTRACKINGSUBMISSIONFORSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldID { static constexpr ::std::uintptr_t rva = 0xEDC5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldID"; using Fn = Fn_get_WorldID; };
    ::System::UInt32 get_WorldID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_GET_WORLDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_GET_WORLDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorldID { static constexpr ::std::uintptr_t rva = 0xEDC5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldID"; using Fn = Fn_set_WorldID; };
    ::System::Void set_WorldID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_SET_WORLDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_SET_WORLDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VerseParam = ::RPG::Client::VerseParam (*)(void*, const ::MethodInfo*);
    struct Hook_get_VerseParam { static constexpr ::std::uintptr_t rva = 0xEDC5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VerseParam"; using Fn = Fn_get_VerseParam; };
    ::RPG::Client::VerseParam get_VerseParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_GET_VERSEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VerseParam (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_GET_VERSEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEDC52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xEDC5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xEDC53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpaceTypeList = ::Il2CppArray<::RPG::GameCore::MapSpaceType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpaceTypeList { static constexpr ::std::uintptr_t rva = 0xEDC53F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpaceTypeList"; using Fn = Fn_get_SpaceTypeList; };
    ::Il2CppArray<::RPG::GameCore::MapSpaceType>* get_SpaceTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_GET_SPACETYPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::MapSpaceType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_GET_SPACETYPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedShowSpaceType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedShowSpaceType { static constexpr ::std::uintptr_t rva = 0xEDC5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedShowSpaceType"; using Fn = Fn_get_NeedShowSpaceType; };
    ::System::Boolean get_NeedShowSpaceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_GET_NEEDSHOWSPACETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_GET_NEEDSHOWSPACETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tabs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tabs { static constexpr ::std::uintptr_t rva = 0xEDC54D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tabs"; using Fn = Fn_get_Tabs; };
    ::Il2CppObject* get_Tabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_GET_TABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_GET_TABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Tabs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Tabs { static constexpr ::std::uintptr_t rva = 0xEDC54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Tabs"; using Fn = Fn_set_Tabs; };
    ::System::Void set_Tabs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_SET_TABS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_SET_TABS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowTabs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowTabs { static constexpr ::std::uintptr_t rva = 0xEDBFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowTabs"; using Fn = Fn_get_ShowTabs; };
    ::Il2CppObject* get_ShowTabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_GET_SHOWTABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_GET_SHOWTABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xEDC5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayerHere = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerHere { static constexpr ::std::uintptr_t rva = 0xEDC0030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerHere"; using Fn = Fn_get_IsPlayerHere; };
    ::System::Boolean get_IsPlayerHere(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_GET_ISPLAYERHERE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_GET_ISPLAYERHERE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTrainWorld = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrainWorld { static constexpr ::std::uintptr_t rva = 0xEDC54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrainWorld"; using Fn = Fn_get_IsTrainWorld; };
    ::System::Boolean get_IsTrainWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_GET_ISTRAINWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_GET_ISTRAINWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrainSpaceType = ::RPG::GameCore::MapSpaceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrainSpaceType { static constexpr ::std::uintptr_t rva = 0xEDC5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrainSpaceType"; using Fn = Fn_get_TrainSpaceType; };
    ::RPG::GameCore::MapSpaceType get_TrainSpaceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_GET_TRAINSPACETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MapSpaceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_GET_TRAINSPACETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreWorldID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreWorldID { static constexpr ::std::uintptr_t rva = 0xEDC55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreWorldID"; using Fn = Fn_get_PreWorldID; };
    ::System::UInt32 get_PreWorldID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_GET_PREWORLDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_GET_PREWORLDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WorldData) == 0x38, "WorldData size mismatch");
static_assert(offsetof(WorldData, m_Tabs_k_u_BackingField) == 0x10, "WorldData.m_Tabs_k_u_BackingField offset mismatch");
static_assert(offsetof(WorldData, m_UnlockRow) == 0x18, "WorldData.m_UnlockRow offset mismatch");
static_assert(offsetof(WorldData, m_Row) == 0x20, "WorldData.m_Row offset mismatch");
static_assert(offsetof(WorldData, UniverseData) == 0x28, "WorldData.UniverseData offset mismatch");
static_assert(offsetof(WorldData, m_WorldID_k_u_BackingField) == 0x30, "WorldData.m_WorldID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
