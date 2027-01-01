#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xED83260)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xED83160)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_ADDCHILDTAB_OFFSET UNITYSDK_OFFSET(0xED832B0)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_WORLD_OFFSET UNITYSDK_OFFSET(0xED83360)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_SET_WORLD_OFFSET UNITYSDK_OFFSET(0xED83370)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xED83380)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xED833F0)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_INDEXOF_OFFSET UNITYSDK_OFFSET(0xED83460)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETSUBTABBYINDEX_OFFSET UNITYSDK_OFFSET(0xED834F0)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETONLINEPLAYROOMSUBTAB_OFFSET UNITYSDK_OFFSET(0xED83570)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xED83990)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETREGIONALMAPNODEID_OFFSET UNITYSDK_OFFSET(0xED839E0)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETDEFAULTSUBTABANDLAYER_OFFSET UNITYSDK_OFFSET(0xED83A60)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETSUBTABBYFLOORID_OFFSET UNITYSDK_OFFSET(0xED84130)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_CONTAINS_OFFSET UNITYSDK_OFFSET(0xED84320)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xED843B0)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_CONTAINSPACETYPE_OFFSET UNITYSDK_OFFSET(0xED84400)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETTRACKINGSUBMISSIONFORSHOW_OFFSET UNITYSDK_OFFSET(0xED84460)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_MAPSPACETYPE_OFFSET UNITYSDK_OFFSET(0xED84BD0)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_ISCOMPOSEDTAB_OFFSET UNITYSDK_OFFSET(0xED84C20)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_SHOWSUBTABCOUNT_OFFSET UNITYSDK_OFFSET(0xED84C60)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_MENUICONPATH_OFFSET UNITYSDK_OFFSET(0xED84DD0)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_UNLOCK_OFFSET UNITYSDK_OFFSET(0xED84E60)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xED84FB0)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_ISEARLYACCESS_OFFSET UNITYSDK_OFFSET(0xED85100)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_ISPLAYERHERE_OFFSET UNITYSDK_OFFSET(0xED851B0)

namespace RPG::Client::NavMap {
namespace offsets {
struct ComposedTabData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77925u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_World_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Children = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED83260u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED83160u;
    static constexpr ::std::uintptr_t kRva_AddChildTab = 0xED832B0u;
    static constexpr ::std::uintptr_t kRva_get_World = 0xED83360u;
    static constexpr int kSlot_get_World = 18;
    static constexpr ::std::uintptr_t kRva_set_World = 0xED83370u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xED83380u;
    static constexpr int kSlot_get_Name = 19;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xED833F0u;
    static constexpr int kSlot_get_Desc = 8;
    static constexpr ::std::uintptr_t kRva_IndexOf = 0xED83460u;
    static constexpr int kSlot_IndexOf = 14;
    static constexpr ::std::uintptr_t kRva_GetSubTabByIndex = 0xED834F0u;
    static constexpr int kSlot_GetSubTabByIndex = 15;
    static constexpr ::std::uintptr_t kRva_GetOnlinePlayRoomSubTab = 0xED83570u;
    static constexpr ::std::uintptr_t kRva_get_SortID = 0xED83990u;
    static constexpr int kSlot_get_SortID = 16;
    static constexpr ::std::uintptr_t kRva_GetRegionalMapNodeID = 0xED839E0u;
    static constexpr int kSlot_GetRegionalMapNodeID = 17;
    static constexpr ::std::uintptr_t kRva_GetDefaultSubTabAndLayer = 0xED83A60u;
    static constexpr int kSlot_GetDefaultSubTabAndLayer = 25;
    static constexpr ::std::uintptr_t kRva_GetSubTabByFloorID = 0xED84130u;
    static constexpr int kSlot_GetSubTabByFloorID = 11;
    static constexpr ::std::uintptr_t kRva_Contains = 0xED84320u;
    static constexpr int kSlot_Contains = 12;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xED843B0u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_ContainSpaceType = 0xED84400u;
    static constexpr int kSlot_ContainSpaceType = 5;
    static constexpr ::std::uintptr_t kRva_GetTrackingSubMissionForShow = 0xED84460u;
    static constexpr int kSlot_GetTrackingSubMissionForShow = 24;
    static constexpr ::std::uintptr_t kRva_get_MapSpaceType = 0xED84BD0u;
    static constexpr int kSlot_get_MapSpaceType = 6;
    static constexpr ::std::uintptr_t kRva_get_IsComposedTab = 0xED84C20u;
    static constexpr int kSlot_get_IsComposedTab = 9;
    static constexpr ::std::uintptr_t kRva_get_ShowSubTabCount = 0xED84C60u;
    static constexpr int kSlot_get_ShowSubTabCount = 13;
    static constexpr ::std::uintptr_t kRva_get_MenuIconPath = 0xED84DD0u;
    static constexpr int kSlot_get_MenuIconPath = 7;
    static constexpr ::std::uintptr_t kRva_get_Unlock = 0xED84E60u;
    static constexpr int kSlot_get_Unlock = 20;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xED84FB0u;
    static constexpr int kSlot_get_IsShow = 21;
    static constexpr ::std::uintptr_t kRva_get_IsEarlyAccess = 0xED85100u;
    static constexpr int kSlot_get_IsEarlyAccess = 23;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerHere = 0xED851B0u;
    static constexpr int kSlot_get_IsPlayerHere = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComposedTabData_TypeDefinitionIndex = 77925u;
#pragma pack(push, 1)
class ComposedTabData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::NavMap::ComposedTabData__u_u_c;
    ::RPG::GameCore::NavMapTabRow* m_Row; // 0x10
    ::RPG::Client::NavMap::WorldData* m_World_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::NavMap::SubTabData*>* m_Children; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NavMap::WorldData*, ::RPG::GameCore::NavMapTabRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED83260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NavMap::WorldData* a1, ::RPG::GameCore::NavMapTabRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::WorldData*, ::RPG::GameCore::NavMapTabRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::NavMap::ComposedTabData* (*)(::RPG::Client::NavMap::WorldData*, ::RPG::GameCore::NavMapTabRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED83160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::NavMap::ComposedTabData* Create(::RPG::Client::NavMap::WorldData* a1, ::RPG::GameCore::NavMapTabRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ComposedTabData* (*)(::RPG::Client::NavMap::WorldData*, ::RPG::GameCore::NavMapTabRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddChildTab = ::System::Void (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*);
    struct Hook_AddChildTab { static constexpr ::std::uintptr_t rva = 0xED832B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChildTab"; using Fn = Fn_AddChildTab; };
    ::System::Void AddChildTab(::RPG::Client::NavMap::SubTabData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_ADDCHILDTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_ADDCHILDTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_World = ::RPG::Client::NavMap::WorldData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_World { static constexpr ::std::uintptr_t rva = 0xED83360u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_World"; using Fn = Fn_get_World; };
    ::RPG::Client::NavMap::WorldData* get_World(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_WORLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::WorldData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_WORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::WorldData* CallVirtual_get_World() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::WorldData*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_World = ::System::Void (*)(void*, ::RPG::Client::NavMap::WorldData*, const ::MethodInfo*);
    struct Hook_set_World { static constexpr ::std::uintptr_t rva = 0xED83370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_World"; using Fn = Fn_set_World; };
    ::System::Void set_World(::RPG::Client::NavMap::WorldData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_SET_WORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::WorldData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_SET_WORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xED83380u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xED833F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IndexOf = ::System::Int32 (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*);
    struct Hook_IndexOf { static constexpr ::std::uintptr_t rva = 0xED83460u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf; };
    ::System::Int32 IndexOf(::RPG::Client::NavMap::SubTabData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_INDEXOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_IndexOf(::RPG::Client::NavMap::SubTabData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GetSubTabByIndex = ::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSubTabByIndex { static constexpr ::std::uintptr_t rva = 0xED834F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetSubTabByIndex"; using Fn = Fn_GetSubTabByIndex; };
    ::RPG::Client::NavMap::SubTabData* GetSubTabByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETSUBTABBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETSUBTABBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::NavMap::SubTabData* CallVirtual_GetSubTabByIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::SubTabData*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetOnlinePlayRoomSubTab = ::RPG::Client::NavMap::SubTabData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnlinePlayRoomSubTab { static constexpr ::std::uintptr_t rva = 0xED83570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnlinePlayRoomSubTab"; using Fn = Fn_GetOnlinePlayRoomSubTab; };
    ::RPG::Client::NavMap::SubTabData* GetOnlinePlayRoomSubTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETONLINEPLAYROOMSUBTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubTabData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETONLINEPLAYROOMSUBTAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortID { static constexpr ::std::uintptr_t rva = 0xED83990u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_SortID"; using Fn = Fn_get_SortID; };
    ::System::UInt32 get_SortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_SORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_SORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SortID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetRegionalMapNodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRegionalMapNodeID { static constexpr ::std::uintptr_t rva = 0xED839E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetRegionalMapNodeID"; using Fn = Fn_GetRegionalMapNodeID; };
    ::System::UInt32 GetRegionalMapNodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETREGIONALMAPNODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETREGIONALMAPNODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRegionalMapNodeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_GetDefaultSubTabAndLayer = ::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetDefaultSubTabAndLayer { static constexpr ::std::uintptr_t rva = 0xED83A60u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetDefaultSubTabAndLayer"; using Fn = Fn_GetDefaultSubTabAndLayer; };
    ::RPG::Client::NavMap::SubTabData* GetDefaultSubTabAndLayer(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETDEFAULTSUBTABANDLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETDEFAULTSUBTABANDLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::NavMap::SubTabData* CallVirtual_GetDefaultSubTabAndLayer(::System::Int32* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::SubTabData*>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_GetSubTabByFloorID = ::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubTabByFloorID { static constexpr ::std::uintptr_t rva = 0xED84130u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetSubTabByFloorID"; using Fn = Fn_GetSubTabByFloorID; };
    ::RPG::Client::NavMap::SubTabData* GetSubTabByFloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETSUBTABBYFLOORID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETSUBTABBYFLOORID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::NavMap::SubTabData* CallVirtual_GetSubTabByFloorID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::SubTabData*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xED84320u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::RPG::Client::NavMap::SubTabData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Contains(::RPG::Client::NavMap::SubTabData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xED843B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ContainSpaceType = ::System::Boolean (*)(void*, ::RPG::GameCore::MapSpaceType, const ::MethodInfo*);
    struct Hook_ContainSpaceType { static constexpr ::std::uintptr_t rva = 0xED84400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ContainSpaceType"; using Fn = Fn_ContainSpaceType; };
    ::System::Boolean ContainSpaceType(::RPG::GameCore::MapSpaceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_CONTAINSPACETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MapSpaceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_CONTAINSPACETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ContainSpaceType(::RPG::GameCore::MapSpaceType a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetTrackingSubMissionForShow = ::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrackingSubMissionForShow { static constexpr ::std::uintptr_t rva = 0xED84460u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetTrackingSubMissionForShow"; using Fn = Fn_GetTrackingSubMissionForShow; };
    ::RPG::Client::SubMissionData* GetTrackingSubMissionForShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETTRACKINGSUBMISSIONFORSHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GETTRACKINGSUBMISSIONFORSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::SubMissionData* CallVirtual_GetTrackingSubMissionForShow() {
        return ::unitysdk::invoke_virtual<::RPG::Client::SubMissionData*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_MapSpaceType = ::RPG::GameCore::MapSpaceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapSpaceType { static constexpr ::std::uintptr_t rva = 0xED84BD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MapSpaceType"; using Fn = Fn_get_MapSpaceType; };
    ::RPG::GameCore::MapSpaceType get_MapSpaceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_MAPSPACETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MapSpaceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_MAPSPACETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MapSpaceType CallVirtual_get_MapSpaceType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MapSpaceType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsComposedTab = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComposedTab { static constexpr ::std::uintptr_t rva = 0xED84C20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsComposedTab"; using Fn = Fn_get_IsComposedTab; };
    ::System::Boolean get_IsComposedTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_ISCOMPOSEDTAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_ISCOMPOSEDTAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsComposedTab() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ShowSubTabCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowSubTabCount { static constexpr ::std::uintptr_t rva = 0xED84C60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ShowSubTabCount"; using Fn = Fn_get_ShowSubTabCount; };
    ::System::Int32 get_ShowSubTabCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_SHOWSUBTABCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_SHOWSUBTABCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ShowSubTabCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_MenuIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MenuIconPath { static constexpr ::std::uintptr_t rva = 0xED84DD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MenuIconPath"; using Fn = Fn_get_MenuIconPath; };
    ::System::String* get_MenuIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_MENUICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_MENUICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MenuIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Unlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Unlock { static constexpr ::std::uintptr_t rva = 0xED84E60u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_Unlock"; using Fn = Fn_get_Unlock; };
    ::System::Boolean get_Unlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_UNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_UNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Unlock() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xED84FB0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_IsEarlyAccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEarlyAccess { static constexpr ::std::uintptr_t rva = 0xED85100u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_IsEarlyAccess"; using Fn = Fn_get_IsEarlyAccess; };
    ::System::Boolean get_IsEarlyAccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_ISEARLYACCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_ISEARLYACCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEarlyAccess() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_IsPlayerHere = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerHere { static constexpr ::std::uintptr_t rva = 0xED851B0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_IsPlayerHere"; using Fn = Fn_get_IsPlayerHere; };
    ::System::Boolean get_IsPlayerHere(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_ISPLAYERHERE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_GET_ISPLAYERHERE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPlayerHere() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComposedTabData) == 0x28, "ComposedTabData size mismatch");
static_assert(offsetof(ComposedTabData, m_Row) == 0x10, "ComposedTabData.m_Row offset mismatch");
static_assert(offsetof(ComposedTabData, m_World_k_u_BackingField) == 0x18, "ComposedTabData.m_World_k_u_BackingField offset mismatch");
static_assert(offsetof(ComposedTabData, m_Children) == 0x20, "ComposedTabData.m_Children offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
