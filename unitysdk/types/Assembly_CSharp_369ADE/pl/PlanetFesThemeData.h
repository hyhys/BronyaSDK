#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PLANETFESTHEMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF021350)
#define RPG_CLIENT_PLANETFESTHEMEDATA_GETSORTEDCARDLIST_OFFSET UNITYSDK_OFFSET(0xF021390)
#define RPG_CLIENT_PLANETFESTHEMEDATA_GETUNLOCKBUFFLIST_OFFSET UNITYSDK_OFFSET(0xF0215A0)
#define RPG_CLIENT_PLANETFESTHEMEDATA_GETPIECELISTCANUNLOCKCARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF0218B0)
#define RPG_CLIENT_PLANETFESTHEMEDATA_GET_CURRENTCOLLECTCOUNT_OFFSET UNITYSDK_OFFSET(0xF021A90)
#define RPG_CLIENT_PLANETFESTHEMEDATA_GET_TOTALCOLLECTCOUNT_OFFSET UNITYSDK_OFFSET(0xF021D00)
#define RPG_CLIENT_PLANETFESTHEMEDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xF021D60)
#define RPG_CLIENT_PLANETFESTHEMEDATA_GET_CARDLIST_OFFSET UNITYSDK_OFFSET(0xF021550)
#define RPG_CLIENT_PLANETFESTHEMEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF021E30)
#define RPG_CLIENT_PLANETFESTHEMEDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF021EA0)
#define RPG_CLIENT_PLANETFESTHEMEDATA_GET_THEMEID_OFFSET UNITYSDK_OFFSET(0xF021EF0)
#define RPG_CLIENT_PLANETFESTHEMEDATA_GETCURRENTCOLLECTCOUNT_OFFSET UNITYSDK_OFFSET(0xF021AE0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesThemeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69697u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF021350u;
    static constexpr ::std::uintptr_t kRva_GetSortedCardList = 0xF021390u;
    static constexpr ::std::uintptr_t kRva_GetUnlockBuffList = 0xF0215A0u;
    static constexpr ::std::uintptr_t kRva_GetPieceListCanUnlockCardCount = 0xF0218B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCollectCount = 0xF021A90u;
    static constexpr ::std::uintptr_t kRva_get_TotalCollectCount = 0xF021D00u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xF021D60u;
    static constexpr ::std::uintptr_t kRva_get_CardList = 0xF021550u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF021E30u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF021EA0u;
    static constexpr ::std::uintptr_t kRva_get_ThemeID = 0xF021EF0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentCollectCount = 0xF021AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesThemeData_TypeDefinitionIndex = 69697u;
#pragma pack(push, 1)
class PlanetFesThemeData : public ::Il2CppObject {
public:
    ::RPG::GameCore::PlanetFesCardThemeRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF021350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTHEMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTHEMEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedCardList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedCardList { static constexpr ::std::uintptr_t rva = 0xF021390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedCardList"; using Fn = Fn_GetSortedCardList; };
    ::Il2CppList<::System::UInt32>* GetSortedCardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTHEMEDATA_GETSORTEDCARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTHEMEDATA_GETSORTEDCARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockBuffList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockBuffList { static constexpr ::std::uintptr_t rva = 0xF0215A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockBuffList"; using Fn = Fn_GetUnlockBuffList; };
    ::Il2CppList<::System::UInt32>* GetUnlockBuffList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTHEMEDATA_GETUNLOCKBUFFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTHEMEDATA_GETUNLOCKBUFFLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPieceListCanUnlockCardCount = ::System::Int32 (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetPieceListCanUnlockCardCount { static constexpr ::std::uintptr_t rva = 0xF0218B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPieceListCanUnlockCardCount"; using Fn = Fn_GetPieceListCanUnlockCardCount; };
    ::System::Int32 GetPieceListCanUnlockCardCount(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTHEMEDATA_GETPIECELISTCANUNLOCKCARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTHEMEDATA_GETPIECELISTCANUNLOCKCARDCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentCollectCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCollectCount { static constexpr ::std::uintptr_t rva = 0xF021A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCollectCount"; using Fn = Fn_get_CurrentCollectCount; };
    ::System::Int32 get_CurrentCollectCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTHEMEDATA_GET_CURRENTCOLLECTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTHEMEDATA_GET_CURRENTCOLLECTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalCollectCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCollectCount { static constexpr ::std::uintptr_t rva = 0xF021D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCollectCount"; using Fn = Fn_get_TotalCollectCount; };
    ::System::Int32 get_TotalCollectCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTHEMEDATA_GET_TOTALCOLLECTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTHEMEDATA_GET_TOTALCOLLECTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xF021D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTHEMEDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTHEMEDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardList { static constexpr ::std::uintptr_t rva = 0xF021550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardList"; using Fn = Fn_get_CardList; };
    ::Il2CppArray<::System::UInt32>* get_CardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTHEMEDATA_GET_CARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTHEMEDATA_GET_CARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF021E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTHEMEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTHEMEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF021EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTHEMEDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTHEMEDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ThemeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThemeID { static constexpr ::std::uintptr_t rva = 0xF021EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThemeID"; using Fn = Fn_get_ThemeID; };
    ::System::UInt32 get_ThemeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTHEMEDATA_GET_THEMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTHEMEDATA_GET_THEMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentCollectCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentCollectCount { static constexpr ::std::uintptr_t rva = 0xF021AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentCollectCount"; using Fn = Fn_m_GetCurrentCollectCount; };
    ::System::Int32 m_GetCurrentCollectCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTHEMEDATA_GETCURRENTCOLLECTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTHEMEDATA_GETCURRENTCOLLECTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesThemeData) == 0x18, "PlanetFesThemeData size mismatch");
static_assert(offsetof(PlanetFesThemeData, m_Row) == 0x10, "PlanetFesThemeData.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
