#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/MongoObjectId.h"

#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF3EF920)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_DISPOSEHTTP_OFFSET UNITYSDK_OFFSET(0xF3EFA30)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCDATAVERSION_OFFSET UNITYSDK_OFFSET(0xF3EFCC0)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCSTATICDATA_OFFSET UNITYSDK_OFFSET(0xF3EFD10)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCFAVORITE_OFFSET UNITYSDK_OFFSET(0xF3F02B0)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCINTERACTDATA_OFFSET UNITYSDK_OFFSET(0xF3F0430)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCISLIKE_OFFSET UNITYSDK_OFFSET(0xF3F09A0)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_ISFAVORITEBUILDREF_OFFSET UNITYSDK_OFFSET(0xF3F0B90)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_GETFAVORITEBUILDREFS_OFFSET UNITYSDK_OFFSET(0xF3F0FB0)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_PREPAREFAVORITEBUILDREF_OFFSET UNITYSDK_OFFSET(0xF3F1200)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_CLEARHTTPDATADICT_OFFSET UNITYSDK_OFFSET(0xF3EFAE0)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_TRYPRUNEFAVORITEBUILDREFS_OFFSET UNITYSDK_OFFSET(0xF3F0C20)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_ADJUSTFAVORITEBUILDREFS_OFFSET UNITYSDK_OFFSET(0xF3F1510)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_ISHTTPDATAPREPARED_OFFSET UNITYSDK_OFFSET(0xF3F1690)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_HTTPDATAVERSION_OFFSET UNITYSDK_OFFSET(0xF3F16E0)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_SET_HTTPDATAVERSION_OFFSET UNITYSDK_OFFSET(0xF3F16F0)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_HTTPDATADICT_OFFSET UNITYSDK_OFFSET(0xF3F1700)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_SET_HTTPDATADICT_OFFSET UNITYSDK_OFFSET(0xF3F1710)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_CURFAVORITECOUNT_OFFSET UNITYSDK_OFFSET(0xF3F14B0)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_MAXFAVORITECOUNT_OFFSET UNITYSDK_OFFSET(0xF3F1720)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_SET_MAXFAVORITECOUNT_OFFSET UNITYSDK_OFFSET(0xF3F1730)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_DISPOSESHARECODE_OFFSET UNITYSDK_OFFSET(0xF3F1740)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCSERVERARCHIVES_OFFSET UNITYSDK_OFFSET(0xF3F1960)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCRENAMEARCHIVE_OFFSET UNITYSDK_OFFSET(0xF3F23D0)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCDELETEARCHIVE_OFFSET UNITYSDK_OFFSET(0xF3F2570)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_GETONEEMPTYSLOTINDEX_OFFSET UNITYSDK_OFFSET(0xF3F2A50)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_CLEARSHARECODEDATADICT_OFFSET UNITYSDK_OFFSET(0xF3F1790)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_ISSHARECODEDATAPREPARED_OFFSET UNITYSDK_OFFSET(0xF3F2C70)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_SET_ISSHARECODEDATAPREPARED_OFFSET UNITYSDK_OFFSET(0xF3F2C80)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_SHARECODEDATADICT_OFFSET UNITYSDK_OFFSET(0xF3F2C90)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_SET_SHARECODEDATADICT_OFFSET UNITYSDK_OFFSET(0xF3F2CA0)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_MAXSHARECODEARCHIVECOUNT_OFFSET UNITYSDK_OFFSET(0xF3F2B10)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_GETRECOMPATHAVATARCOMPARER_OFFSET UNITYSDK_OFFSET(0xF3F2CB0)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3F2E90)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF3F2FC0)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_MATCHCONFIG_OFFSET UNITYSDK_OFFSET(0xF3F3000)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_SORTCONFIG_OFFSET UNITYSDK_OFFSET(0xF3F30B0)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_FALLBACKLANGCONFIG_OFFSET UNITYSDK_OFFSET(0xF3F3160)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_CURFALLBACKLANGUAGE_OFFSET UNITYSDK_OFFSET(0xF3F31F0)

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70671u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerRef = 0x10u;
    static constexpr ::std::size_t kField_m_SortConfig = 0x18u;
    static constexpr ::std::size_t kField_m_MatchConfig = 0x20u;
    static constexpr ::std::size_t kField_m_FallbackLangConfig = 0x28u;
    static constexpr ::std::size_t kField_m_FavoriteBuildRefIDs = 0x30u;
    static constexpr ::std::size_t kField_m_HttpDataDict_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ShareCodeDataDict_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_MaxFavoriteCount_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_HttpDataVersion_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_IsShareCodeDataPrepared_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3EF920u;
    static constexpr ::std::uintptr_t kRva_m_DisposeHttp = 0xF3EFA30u;
    static constexpr ::std::uintptr_t kRva_SyncDataVersion = 0xF3EFCC0u;
    static constexpr ::std::uintptr_t kRva_SyncStaticData = 0xF3EFD10u;
    static constexpr ::std::uintptr_t kRva_SyncFavorite = 0xF3F02B0u;
    static constexpr ::std::uintptr_t kRva_SyncInteractData = 0xF3F0430u;
    static constexpr ::std::uintptr_t kRva_SyncIsLike = 0xF3F09A0u;
    static constexpr ::std::uintptr_t kRva_IsFavoriteBuildRef = 0xF3F0B90u;
    static constexpr ::std::uintptr_t kRva_GetFavoriteBuildRefs = 0xF3F0FB0u;
    static constexpr ::std::uintptr_t kRva_PrepareFavoriteBuildRef = 0xF3F1200u;
    static constexpr ::std::uintptr_t kRva_m_ClearHttpDataDict = 0xF3EFAE0u;
    static constexpr ::std::uintptr_t kRva_m_TryPruneFavoriteBuildRefs = 0xF3F0C20u;
    static constexpr ::std::uintptr_t kRva_m_AdjustFavoriteBuildRefs = 0xF3F1510u;
    static constexpr ::std::uintptr_t kRva_get_IsHttpDataPrepared = 0xF3F1690u;
    static constexpr ::std::uintptr_t kRva_get_HttpDataVersion = 0xF3F16E0u;
    static constexpr ::std::uintptr_t kRva_set_HttpDataVersion = 0xF3F16F0u;
    static constexpr ::std::uintptr_t kRva_get_HttpDataDict = 0xF3F1700u;
    static constexpr ::std::uintptr_t kRva_set_HttpDataDict = 0xF3F1710u;
    static constexpr ::std::uintptr_t kRva_get_CurFavoriteCount = 0xF3F14B0u;
    static constexpr ::std::uintptr_t kRva_get_MaxFavoriteCount = 0xF3F1720u;
    static constexpr ::std::uintptr_t kRva_set_MaxFavoriteCount = 0xF3F1730u;
    static constexpr ::std::uintptr_t kRva_m_DisposeShareCode = 0xF3F1740u;
    static constexpr ::std::uintptr_t kRva_SyncServerArchives = 0xF3F1960u;
    static constexpr ::std::uintptr_t kRva_SyncRenameArchive = 0xF3F23D0u;
    static constexpr ::std::uintptr_t kRva_SyncDeleteArchive = 0xF3F2570u;
    static constexpr ::std::uintptr_t kRva_GetOneEmptySlotIndex = 0xF3F2A50u;
    static constexpr ::std::uintptr_t kRva_m_ClearShareCodeDataDict = 0xF3F1790u;
    static constexpr ::std::uintptr_t kRva_get_IsShareCodeDataPrepared = 0xF3F2C70u;
    static constexpr ::std::uintptr_t kRva_set_IsShareCodeDataPrepared = 0xF3F2C80u;
    static constexpr ::std::uintptr_t kRva_get_ShareCodeDataDict = 0xF3F2C90u;
    static constexpr ::std::uintptr_t kRva_set_ShareCodeDataDict = 0xF3F2CA0u;
    static constexpr ::std::uintptr_t kRva_get_MaxShareCodeArchiveCount = 0xF3F2B10u;
    static constexpr ::std::uintptr_t kRva_GetRecomPathAvatarComparer = 0xF3F2CB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3F2E90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF3F2FC0u;
    static constexpr ::std::uintptr_t kRva_get_MatchConfig = 0xF3F3000u;
    static constexpr ::std::uintptr_t kRva_get_SortConfig = 0xF3F30B0u;
    static constexpr ::std::uintptr_t kRva_get_FallbackLangConfig = 0xF3F3160u;
    static constexpr ::std::uintptr_t kRva_get_CurFallbackLanguage = 0xF3F31F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefInfo_TypeDefinitionIndex = 70671u;
#pragma pack(push, 1)
class RogueTournBuildRefInfo : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::RogueTournBuildRefInfo__u_u_O;
    using u_u_c = ::RPG::Client::RogueTournBuildRefInfo__u_u_c;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::RogueTournBuildRefInfo__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::RogueTournBuildRefInfo__u_u_c_u_DisplayClass9_0;
    ::RPG::Client::RogueTournModule* m_OwnerRef; // 0x10
    ::RPG::GameCore::RogueTournBuildRefSortConfig* m_SortConfig; // 0x18
    ::RPG::GameCore::RogueTournBuildRefMatchConfig* m_MatchConfig; // 0x20
    ::RPG::GameCore::RogueTournBuildRefFallbackLangConfig* m_FallbackLangConfig; // 0x28
    ::Il2CppObject* m_FavoriteBuildRefIDs; // 0x30
    ::Il2CppDictionary<::RPG::Client::MongoObjectId, ::RPG::Client::RogueTournBuildRefHttpDataItem*>* m_HttpDataDict_k_u_BackingField; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*>* m_ShareCodeDataDict_k_u_BackingField; // 0x40
    ::System::UInt32 m_MaxFavoriteCount_k_u_BackingField; // 0x48
    ::System::UInt32 m_HttpDataVersion_k_u_BackingField; // 0x4C
    ::System::Boolean m_IsShareCodeDataPrepared_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueTournModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3EF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueTournModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeHttp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeHttp { static constexpr ::std::uintptr_t rva = 0xF3EFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeHttp"; using Fn = Fn_m_DisposeHttp; };
    ::System::Void m_DisposeHttp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_DISPOSEHTTP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_DISPOSEHTTP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncDataVersion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncDataVersion { static constexpr ::std::uintptr_t rva = 0xF3EFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDataVersion"; using Fn = Fn_SyncDataVersion; };
    ::System::Void SyncDataVersion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCDATAVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCDATAVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncStaticData = ::System::Void (*)(void*, ::GKLHNHFCDBL*, const ::MethodInfo*);
    struct Hook_SyncStaticData { static constexpr ::std::uintptr_t rva = 0xF3EFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncStaticData"; using Fn = Fn_SyncStaticData; };
    ::System::Void SyncStaticData(::GKLHNHFCDBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCSTATICDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKLHNHFCDBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCSTATICDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFavorite = ::System::Void (*)(void*, ::AFFHHHEJEFH*, const ::MethodInfo*);
    struct Hook_SyncFavorite { static constexpr ::std::uintptr_t rva = 0xF3F02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFavorite"; using Fn = Fn_SyncFavorite; };
    ::System::Void SyncFavorite(::AFFHHHEJEFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCFAVORITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFFHHHEJEFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCFAVORITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncInteractData = ::System::Void (*)(void*, ::FFDPILCDNLE*, const ::MethodInfo*);
    struct Hook_SyncInteractData { static constexpr ::std::uintptr_t rva = 0xF3F0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncInteractData"; using Fn = Fn_SyncInteractData; };
    ::System::Void SyncInteractData(::FFDPILCDNLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCINTERACTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFDPILCDNLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCINTERACTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncIsLike = ::System::Void (*)(void*, ::RPG::Client::MongoObjectId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncIsLike { static constexpr ::std::uintptr_t rva = 0xF3F09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncIsLike"; using Fn = Fn_SyncIsLike; };
    ::System::Void SyncIsLike(::RPG::Client::MongoObjectId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCISLIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MongoObjectId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCISLIKE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsFavoriteBuildRef = ::System::Boolean (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_IsFavoriteBuildRef { static constexpr ::std::uintptr_t rva = 0xF3F0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFavoriteBuildRef"; using Fn = Fn_IsFavoriteBuildRef; };
    ::System::Boolean IsFavoriteBuildRef(::RPG::Client::MongoObjectId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_ISFAVORITEBUILDREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_ISFAVORITEBUILDREF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFavoriteBuildRefs = ::Il2CppList<::RPG::Client::RogueTournBuildRefHttpDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFavoriteBuildRefs { static constexpr ::std::uintptr_t rva = 0xF3F0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFavoriteBuildRefs"; using Fn = Fn_GetFavoriteBuildRefs; };
    ::Il2CppList<::RPG::Client::RogueTournBuildRefHttpDataItem*>* GetFavoriteBuildRefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_GETFAVORITEBUILDREFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournBuildRefHttpDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_GETFAVORITEBUILDREFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareFavoriteBuildRef = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareFavoriteBuildRef { static constexpr ::std::uintptr_t rva = 0xF3F1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareFavoriteBuildRef"; using Fn = Fn_PrepareFavoriteBuildRef; };
    ::Il2CppObject* PrepareFavoriteBuildRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_PREPAREFAVORITEBUILDREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_PREPAREFAVORITEBUILDREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearHttpDataDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearHttpDataDict { static constexpr ::std::uintptr_t rva = 0xF3EFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearHttpDataDict"; using Fn = Fn_m_ClearHttpDataDict; };
    ::System::Void m_ClearHttpDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_CLEARHTTPDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_CLEARHTTPDATADICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryPruneFavoriteBuildRefs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryPruneFavoriteBuildRefs { static constexpr ::std::uintptr_t rva = 0xF3F0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryPruneFavoriteBuildRefs"; using Fn = Fn_m_TryPruneFavoriteBuildRefs; };
    ::System::Void m_TryPruneFavoriteBuildRefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_TRYPRUNEFAVORITEBUILDREFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_TRYPRUNEFAVORITEBUILDREFS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AdjustFavoriteBuildRefs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_AdjustFavoriteBuildRefs { static constexpr ::std::uintptr_t rva = 0xF3F1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AdjustFavoriteBuildRefs"; using Fn = Fn_m_AdjustFavoriteBuildRefs; };
    ::Il2CppObject* m_AdjustFavoriteBuildRefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_ADJUSTFAVORITEBUILDREFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_ADJUSTFAVORITEBUILDREFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHttpDataPrepared = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHttpDataPrepared { static constexpr ::std::uintptr_t rva = 0xF3F1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHttpDataPrepared"; using Fn = Fn_get_IsHttpDataPrepared; };
    ::System::Boolean get_IsHttpDataPrepared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_ISHTTPDATAPREPARED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_ISHTTPDATAPREPARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HttpDataVersion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HttpDataVersion { static constexpr ::std::uintptr_t rva = 0xF3F16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HttpDataVersion"; using Fn = Fn_get_HttpDataVersion; };
    ::System::UInt32 get_HttpDataVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_HTTPDATAVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_HTTPDATAVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HttpDataVersion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HttpDataVersion { static constexpr ::std::uintptr_t rva = 0xF3F16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HttpDataVersion"; using Fn = Fn_set_HttpDataVersion; };
    ::System::Void set_HttpDataVersion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_SET_HTTPDATAVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_SET_HTTPDATAVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HttpDataDict = ::Il2CppDictionary<::RPG::Client::MongoObjectId, ::RPG::Client::RogueTournBuildRefHttpDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HttpDataDict { static constexpr ::std::uintptr_t rva = 0xF3F1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HttpDataDict"; using Fn = Fn_get_HttpDataDict; };
    ::Il2CppDictionary<::RPG::Client::MongoObjectId, ::RPG::Client::RogueTournBuildRefHttpDataItem*>* get_HttpDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_HTTPDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::Client::MongoObjectId, ::RPG::Client::RogueTournBuildRefHttpDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_HTTPDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HttpDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::Client::MongoObjectId, ::RPG::Client::RogueTournBuildRefHttpDataItem*>*, const ::MethodInfo*);
    struct Hook_set_HttpDataDict { static constexpr ::std::uintptr_t rva = 0xF3F1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HttpDataDict"; using Fn = Fn_set_HttpDataDict; };
    ::System::Void set_HttpDataDict(::Il2CppDictionary<::RPG::Client::MongoObjectId, ::RPG::Client::RogueTournBuildRefHttpDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_SET_HTTPDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::Client::MongoObjectId, ::RPG::Client::RogueTournBuildRefHttpDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_SET_HTTPDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurFavoriteCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurFavoriteCount { static constexpr ::std::uintptr_t rva = 0xF3F14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurFavoriteCount"; using Fn = Fn_get_CurFavoriteCount; };
    ::System::UInt32 get_CurFavoriteCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_CURFAVORITECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_CURFAVORITECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxFavoriteCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxFavoriteCount { static constexpr ::std::uintptr_t rva = 0xF3F1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxFavoriteCount"; using Fn = Fn_get_MaxFavoriteCount; };
    ::System::UInt32 get_MaxFavoriteCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_MAXFAVORITECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_MAXFAVORITECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxFavoriteCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxFavoriteCount { static constexpr ::std::uintptr_t rva = 0xF3F1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxFavoriteCount"; using Fn = Fn_set_MaxFavoriteCount; };
    ::System::Void set_MaxFavoriteCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_SET_MAXFAVORITECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_SET_MAXFAVORITECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeShareCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeShareCode { static constexpr ::std::uintptr_t rva = 0xF3F1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeShareCode"; using Fn = Fn_m_DisposeShareCode; };
    ::System::Void m_DisposeShareCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_DISPOSESHARECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_DISPOSESHARECODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncServerArchives = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncServerArchives { static constexpr ::std::uintptr_t rva = 0xF3F1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncServerArchives"; using Fn = Fn_SyncServerArchives; };
    ::System::Void SyncServerArchives(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCSERVERARCHIVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCSERVERARCHIVES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRenameArchive = ::System::Void (*)(void*, ::GFAMMPEELKD*, const ::MethodInfo*);
    struct Hook_SyncRenameArchive { static constexpr ::std::uintptr_t rva = 0xF3F23D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRenameArchive"; using Fn = Fn_SyncRenameArchive; };
    ::System::Void SyncRenameArchive(::GFAMMPEELKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCRENAMEARCHIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFAMMPEELKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCRENAMEARCHIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncDeleteArchive = ::System::Void (*)(void*, ::KIIOBCNAPLC*, const ::MethodInfo*);
    struct Hook_SyncDeleteArchive { static constexpr ::std::uintptr_t rva = 0xF3F2570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDeleteArchive"; using Fn = Fn_SyncDeleteArchive; };
    ::System::Void SyncDeleteArchive(::KIIOBCNAPLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCDELETEARCHIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIIOBCNAPLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_SYNCDELETEARCHIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOneEmptySlotIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetOneEmptySlotIndex { static constexpr ::std::uintptr_t rva = 0xF3F2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOneEmptySlotIndex"; using Fn = Fn_GetOneEmptySlotIndex; };
    ::System::UInt32 GetOneEmptySlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_GETONEEMPTYSLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_GETONEEMPTYSLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearShareCodeDataDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearShareCodeDataDict { static constexpr ::std::uintptr_t rva = 0xF3F1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearShareCodeDataDict"; using Fn = Fn_m_ClearShareCodeDataDict; };
    ::System::Void m_ClearShareCodeDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_CLEARSHARECODEDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_CLEARSHARECODEDATADICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShareCodeDataPrepared = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShareCodeDataPrepared { static constexpr ::std::uintptr_t rva = 0xF3F2C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShareCodeDataPrepared"; using Fn = Fn_get_IsShareCodeDataPrepared; };
    ::System::Boolean get_IsShareCodeDataPrepared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_ISSHARECODEDATAPREPARED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_ISSHARECODEDATAPREPARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShareCodeDataPrepared = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShareCodeDataPrepared { static constexpr ::std::uintptr_t rva = 0xF3F2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShareCodeDataPrepared"; using Fn = Fn_set_IsShareCodeDataPrepared; };
    ::System::Void set_IsShareCodeDataPrepared(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_SET_ISSHARECODEDATAPREPARED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_SET_ISSHARECODEDATAPREPARED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShareCodeDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShareCodeDataDict { static constexpr ::std::uintptr_t rva = 0xF3F2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShareCodeDataDict"; using Fn = Fn_get_ShareCodeDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*>* get_ShareCodeDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_SHARECODEDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_SHARECODEDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShareCodeDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*>*, const ::MethodInfo*);
    struct Hook_set_ShareCodeDataDict { static constexpr ::std::uintptr_t rva = 0xF3F2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShareCodeDataDict"; using Fn = Fn_set_ShareCodeDataDict; };
    ::System::Void set_ShareCodeDataDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_SET_SHARECODEDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_SET_SHARECODEDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxShareCodeArchiveCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxShareCodeArchiveCount { static constexpr ::std::uintptr_t rva = 0xF3F2B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxShareCodeArchiveCount"; using Fn = Fn_get_MaxShareCodeArchiveCount; };
    ::System::UInt32 get_MaxShareCodeArchiveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_MAXSHARECODEARCHIVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_MAXSHARECODEARCHIVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecomPathAvatarComparer = ::RPG::Client::IAvatarComparer* (*)(const ::MethodInfo*);
    struct Hook_GetRecomPathAvatarComparer { static constexpr ::std::uintptr_t rva = 0xF3F2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecomPathAvatarComparer"; using Fn = Fn_GetRecomPathAvatarComparer; };
    static ::RPG::Client::IAvatarComparer* GetRecomPathAvatarComparer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_GETRECOMPATHAVATARCOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarComparer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_GETRECOMPATHAVATARCOMPARER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3F2E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF3F2FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MatchConfig = ::RPG::GameCore::RogueTournBuildRefMatchConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchConfig { static constexpr ::std::uintptr_t rva = 0xF3F3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchConfig"; using Fn = Fn_get_MatchConfig; };
    ::RPG::GameCore::RogueTournBuildRefMatchConfig* get_MatchConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_MATCHCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournBuildRefMatchConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_MATCHCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortConfig = ::RPG::GameCore::RogueTournBuildRefSortConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortConfig { static constexpr ::std::uintptr_t rva = 0xF3F30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortConfig"; using Fn = Fn_get_SortConfig; };
    ::RPG::GameCore::RogueTournBuildRefSortConfig* get_SortConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_SORTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournBuildRefSortConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_SORTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FallbackLangConfig = ::RPG::GameCore::RogueTournBuildRefFallbackLangConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FallbackLangConfig { static constexpr ::std::uintptr_t rva = 0xF3F3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FallbackLangConfig"; using Fn = Fn_get_FallbackLangConfig; };
    ::RPG::GameCore::RogueTournBuildRefFallbackLangConfig* get_FallbackLangConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_FALLBACKLANGCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournBuildRefFallbackLangConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_FALLBACKLANGCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurFallbackLanguage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurFallbackLanguage { static constexpr ::std::uintptr_t rva = 0xF3F31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurFallbackLanguage"; using Fn = Fn_get_CurFallbackLanguage; };
    ::System::String* get_CurFallbackLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_CURFALLBACKLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_GET_CURFALLBACKLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefInfo) == 0x58, "RogueTournBuildRefInfo size mismatch");
static_assert(offsetof(RogueTournBuildRefInfo, m_OwnerRef) == 0x10, "RogueTournBuildRefInfo.m_OwnerRef offset mismatch");
static_assert(offsetof(RogueTournBuildRefInfo, m_SortConfig) == 0x18, "RogueTournBuildRefInfo.m_SortConfig offset mismatch");
static_assert(offsetof(RogueTournBuildRefInfo, m_MatchConfig) == 0x20, "RogueTournBuildRefInfo.m_MatchConfig offset mismatch");
static_assert(offsetof(RogueTournBuildRefInfo, m_FallbackLangConfig) == 0x28, "RogueTournBuildRefInfo.m_FallbackLangConfig offset mismatch");
static_assert(offsetof(RogueTournBuildRefInfo, m_FavoriteBuildRefIDs) == 0x30, "RogueTournBuildRefInfo.m_FavoriteBuildRefIDs offset mismatch");
static_assert(offsetof(RogueTournBuildRefInfo, m_HttpDataDict_k_u_BackingField) == 0x38, "RogueTournBuildRefInfo.m_HttpDataDict_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefInfo, m_ShareCodeDataDict_k_u_BackingField) == 0x40, "RogueTournBuildRefInfo.m_ShareCodeDataDict_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefInfo, m_MaxFavoriteCount_k_u_BackingField) == 0x48, "RogueTournBuildRefInfo.m_MaxFavoriteCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefInfo, m_HttpDataVersion_k_u_BackingField) == 0x4C, "RogueTournBuildRefInfo.m_HttpDataVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournBuildRefInfo, m_IsShareCodeDataPrepared_k_u_BackingField) == 0x50, "RogueTournBuildRefInfo.m_IsShareCodeDataPrepared_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
