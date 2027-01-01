#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xDDA9010)
#define RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_CREATE_OFFSET UNITYSDK_OFFSET(0xDDA8F50)
#define RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_CHESTANDRAIDINFOLIST_OFFSET UNITYSDK_OFFSET(0xDDA9060)
#define RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GETMAPPROGRESSSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xDDA9F00)
#define RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GETMAPPROGRESSSHOWTYPEBYMONSTERSTAT_OFFSET UNITYSDK_OFFSET(0xDDAA040)
#define RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xDDAA120)
#define RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xDDA9DA0)
#define RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xDDAA0A0)
#define RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_CHESTINFOLIST_OFFSET UNITYSDK_OFFSET(0xDDA9E20)
#define RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_CHESTMONSTERSTATLIST_OFFSET UNITYSDK_OFFSET(0xDDA9F60)

namespace RPG::Client {
namespace offsets {
struct ChestAndRaidInfoCollector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69495u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MapData = 0x10u;
    static constexpr ::std::size_t kField_m_ChestAndRaidInfoList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDA9010u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDA8F50u;
    static constexpr ::std::uintptr_t kRva_get_ChestAndRaidInfoList = 0xDDA9060u;
    static constexpr ::std::uintptr_t kRva_m_GetMapProgressShowType = 0xDDA9F00u;
    static constexpr ::std::uintptr_t kRva_m_GetMapProgressShowTypeByMonsterStat = 0xDDAA040u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xDDAA120u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xDDA9DA0u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xDDAA0A0u;
    static constexpr ::std::uintptr_t kRva_get_ChestInfoList = 0xDDA9E20u;
    static constexpr ::std::uintptr_t kRva_get_ChestMonsterStatList = 0xDDA9F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChestAndRaidInfoCollector_TypeDefinitionIndex = 69495u;
#pragma pack(push, 1)
class ChestAndRaidInfoCollector : public ::Il2CppObject {
public:
    ::RPG::Client::NavMap::IMapDataSource* m_MapData; // 0x10
    ::Il2CppList<::RPG::Client::ChestAndRaidInfo*>* m_ChestAndRaidInfoList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDA9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChestAndRaidInfoCollector* (*)(::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDA8F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChestAndRaidInfoCollector* Create(::RPG::Client::NavMap::IMapDataSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChestAndRaidInfoCollector* (*)(::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ChestAndRaidInfoList = ::Il2CppList<::RPG::Client::ChestAndRaidInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChestAndRaidInfoList { static constexpr ::std::uintptr_t rva = 0xDDA9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChestAndRaidInfoList"; using Fn = Fn_get_ChestAndRaidInfoList; };
    ::Il2CppList<::RPG::Client::ChestAndRaidInfo*>* get_ChestAndRaidInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_CHESTANDRAIDINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChestAndRaidInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_CHESTANDRAIDINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMapProgressShowType = ::RPG::GameCore::MapPregressShowType (*)(void*, ::NDPGFPEKEJN, const ::MethodInfo*);
    struct Hook_m_GetMapProgressShowType { static constexpr ::std::uintptr_t rva = 0xDDA9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMapProgressShowType"; using Fn = Fn_m_GetMapProgressShowType; };
    ::RPG::GameCore::MapPregressShowType m_GetMapProgressShowType(::NDPGFPEKEJN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GETMAPPROGRESSSHOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MapPregressShowType (*)(void*, ::NDPGFPEKEJN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GETMAPPROGRESSSHOWTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMapProgressShowTypeByMonsterStat = ::RPG::GameCore::MapPregressShowType (*)(void*, ::RPG::GameCore::ChestMonsterType, const ::MethodInfo*);
    struct Hook_m_GetMapProgressShowTypeByMonsterStat { static constexpr ::std::uintptr_t rva = 0xDDAA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMapProgressShowTypeByMonsterStat"; using Fn = Fn_m_GetMapProgressShowTypeByMonsterStat; };
    ::RPG::GameCore::MapPregressShowType m_GetMapProgressShowTypeByMonsterStat(::RPG::GameCore::ChestMonsterType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GETMAPPROGRESSSHOWTYPEBYMONSTERSTAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MapPregressShowType (*)(void*, ::RPG::GameCore::ChestMonsterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GETMAPPROGRESSSHOWTYPEBYMONSTERSTAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xDDAA120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xDDA9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xDDAA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChestInfoList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChestInfoList { static constexpr ::std::uintptr_t rva = 0xDDA9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChestInfoList"; using Fn = Fn_get_ChestInfoList; };
    ::Il2CppObject* get_ChestInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_CHESTINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_CHESTINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChestMonsterStatList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChestMonsterStatList { static constexpr ::std::uintptr_t rva = 0xDDA9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChestMonsterStatList"; using Fn = Fn_get_ChestMonsterStatList; };
    ::Il2CppObject* get_ChestMonsterStatList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_CHESTMONSTERSTATLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESTANDRAIDINFOCOLLECTOR_GET_CHESTMONSTERSTATLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChestAndRaidInfoCollector) == 0x20, "ChestAndRaidInfoCollector size mismatch");
static_assert(offsetof(ChestAndRaidInfoCollector, m_MapData) == 0x10, "ChestAndRaidInfoCollector.m_MapData offset mismatch");
static_assert(offsetof(ChestAndRaidInfoCollector, m_ChestAndRaidInfoList) == 0x18, "ChestAndRaidInfoCollector.m_ChestAndRaidInfoList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
