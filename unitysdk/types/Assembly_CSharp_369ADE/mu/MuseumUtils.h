#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSEUMUTILS_CONVERTSTUFFSTATSTOSTATTYPE_OFFSET UNITYSDK_OFFSET(0xED0EA30)
#define RPG_CLIENT_MUSEUMUTILS_CONVERTSTATTYPETOSTUFFSTATS_OFFSET UNITYSDK_OFFSET(0xED07160)
#define RPG_CLIENT_MUSEUMUTILS_GETSTAFFSTATVALUE_OFFSET UNITYSDK_OFFSET(0xED0EA80)
#define RPG_CLIENT_MUSEUMUTILS_SHOWMUSEUMENTRANCEPAGE_OFFSET UNITYSDK_OFFSET(0xED0EB40)
#define RPG_CLIENT_MUSEUMUTILS_SHOWMUSEUMATLASPAGE_OFFSET UNITYSDK_OFFSET(0xED0EF10)
#define RPG_CLIENT_MUSEUMUTILS_SHOWMUSEUMMARKETPAGE_OFFSET UNITYSDK_OFFSET(0xED0F070)
#define RPG_CLIENT_MUSEUMUTILS_GETAREAFULLSTATNUM_OFFSET UNITYSDK_OFFSET(0xED0F1D0)

namespace RPG::Client {
namespace offsets {
struct MuseumUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69482u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ConvertStuffStatsToStatType = 0xED0EA30u;
    static constexpr ::std::uintptr_t kRva_ConvertStatTypeToStuffStats = 0xED07160u;
    static constexpr ::std::uintptr_t kRva_GetStaffStatValue = 0xED0EA80u;
    static constexpr ::std::uintptr_t kRva_ShowMuseumEntrancePage = 0xED0EB40u;
    static constexpr ::std::uintptr_t kRva_ShowMuseumAtlasPage = 0xED0EF10u;
    static constexpr ::std::uintptr_t kRva_ShowMuseumMarketPage = 0xED0F070u;
    static constexpr ::std::uintptr_t kRva_GetAreaFullStatNum = 0xED0F1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumUtils_TypeDefinitionIndex = 69482u;
#pragma pack(push, 1)
class MuseumUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::MuseumUtils__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::MuseumUtils__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::MuseumUtils__u_u_c_u_DisplayClass5_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ConvertStuffStatsToStatType = ::GOPHGIHIDPP (*)(::RPG::GameCore::StuffStats, const ::MethodInfo*);
    struct Hook_ConvertStuffStatsToStatType { static constexpr ::std::uintptr_t rva = 0xED0EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertStuffStatsToStatType"; using Fn = Fn_ConvertStuffStatsToStatType; };
    static ::GOPHGIHIDPP ConvertStuffStatsToStatType(::RPG::GameCore::StuffStats a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMUTILS_CONVERTSTUFFSTATSTOSTATTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GOPHGIHIDPP (*)(::RPG::GameCore::StuffStats, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMUTILS_CONVERTSTUFFSTATSTOSTATTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertStatTypeToStuffStats = ::RPG::GameCore::StuffStats (*)(::GOPHGIHIDPP, const ::MethodInfo*);
    struct Hook_ConvertStatTypeToStuffStats { static constexpr ::std::uintptr_t rva = 0xED07160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertStatTypeToStuffStats"; using Fn = Fn_ConvertStatTypeToStuffStats; };
    static ::RPG::GameCore::StuffStats ConvertStatTypeToStuffStats(::GOPHGIHIDPP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMUTILS_CONVERTSTATTYPETOSTUFFSTATS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StuffStats (*)(::GOPHGIHIDPP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMUTILS_CONVERTSTATTYPETOSTUFFSTATS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetStaffStatValue = ::System::UInt32 (*)(::RPG::Client::MuseumStaffData*, ::RPG::GameCore::StuffStats, const ::MethodInfo*);
    struct Hook_GetStaffStatValue { static constexpr ::std::uintptr_t rva = 0xED0EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaffStatValue"; using Fn = Fn_GetStaffStatValue; };
    static ::System::UInt32 GetStaffStatValue(::RPG::Client::MuseumStaffData* a1, ::RPG::GameCore::StuffStats a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMUTILS_GETSTAFFSTATVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::MuseumStaffData*, ::RPG::GameCore::StuffStats, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMUTILS_GETSTAFFSTATVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowMuseumEntrancePage = ::System::Void (*)(::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_ShowMuseumEntrancePage { static constexpr ::std::uintptr_t rva = 0xED0EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowMuseumEntrancePage"; using Fn = Fn_ShowMuseumEntrancePage; };
    static ::System::Void ShowMuseumEntrancePage(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMUTILS_SHOWMUSEUMENTRANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMUTILS_SHOWMUSEUMENTRANCEPAGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowMuseumAtlasPage = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowMuseumAtlasPage { static constexpr ::std::uintptr_t rva = 0xED0EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowMuseumAtlasPage"; using Fn = Fn_ShowMuseumAtlasPage; };
    static ::System::Void ShowMuseumAtlasPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMUTILS_SHOWMUSEUMATLASPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMUTILS_SHOWMUSEUMATLASPAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowMuseumMarketPage = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowMuseumMarketPage { static constexpr ::std::uintptr_t rva = 0xED0F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowMuseumMarketPage"; using Fn = Fn_ShowMuseumMarketPage; };
    static ::System::Void ShowMuseumMarketPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMUTILS_SHOWMUSEUMMARKETPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMUTILS_SHOWMUSEUMMARKETPAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAreaFullStatNum = ::System::Int32 (*)(::RPG::Client::MuseumAreaData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAreaFullStatNum { static constexpr ::std::uintptr_t rva = 0xED0F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaFullStatNum"; using Fn = Fn_GetAreaFullStatNum; };
    static ::System::Int32 GetAreaFullStatNum(::RPG::Client::MuseumAreaData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMUTILS_GETAREAFULLSTATNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::MuseumAreaData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMUTILS_GETAREAFULLSTATNUM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumUtils) == 0x10, "MuseumUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
