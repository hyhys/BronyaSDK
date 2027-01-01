#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF99180)
#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEF981B0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_CREATEFAKECURDAYHISTORYDATA_OFFSET UNITYSDK_OFFSET(0xEF99770)
#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xEF99220)
#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_BUSINESSDAY_OFFSET UNITYSDK_OFFSET(0xEF9A020)
#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_BUSINESSDAY_OFFSET UNITYSDK_OFFSET(0xEF9A030)
#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_TOTALCOIN_OFFSET UNITYSDK_OFFSET(0xEF9A040)
#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_TOTALCOIN_OFFSET UNITYSDK_OFFSET(0xEF9A050)
#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_FINALPROFITRATE_OFFSET UNITYSDK_OFFSET(0xEF9A060)
#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_FINALPROFITRATE_OFFSET UNITYSDK_OFFSET(0xEF9A070)
#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_FINALFESLEVEL_OFFSET UNITYSDK_OFFSET(0xEF9A080)
#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_FINALFESLEVEL_OFFSET UNITYSDK_OFFSET(0xEF9A090)
#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_ISINFINITE_OFFSET UNITYSDK_OFFSET(0xEF9A0A0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_ISINFINITE_OFFSET UNITYSDK_OFFSET(0xEF9A0B0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_AVATARSTATISTICS_OFFSET UNITYSDK_OFFSET(0xEF9A0C0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_AVATARSTATISTICS_OFFSET UNITYSDK_OFFSET(0xEF9A0D0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesBusinessDayHistoryData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69692u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarStatistics_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TotalCoin_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FinalProfitRate_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FinalFesLevel_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsInfinite_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_BusinessDay_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF99180u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF981B0u;
    static constexpr ::std::uintptr_t kRva_CreateFakeCurDayHistoryData = 0xEF99770u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEF99220u;
    static constexpr ::std::uintptr_t kRva_get_BusinessDay = 0xEF9A020u;
    static constexpr ::std::uintptr_t kRva_set_BusinessDay = 0xEF9A030u;
    static constexpr ::std::uintptr_t kRva_get_TotalCoin = 0xEF9A040u;
    static constexpr ::std::uintptr_t kRva_set_TotalCoin = 0xEF9A050u;
    static constexpr ::std::uintptr_t kRva_get_FinalProfitRate = 0xEF9A060u;
    static constexpr ::std::uintptr_t kRva_set_FinalProfitRate = 0xEF9A070u;
    static constexpr ::std::uintptr_t kRva_get_FinalFesLevel = 0xEF9A080u;
    static constexpr ::std::uintptr_t kRva_set_FinalFesLevel = 0xEF9A090u;
    static constexpr ::std::uintptr_t kRva_get_IsInfinite = 0xEF9A0A0u;
    static constexpr ::std::uintptr_t kRva_set_IsInfinite = 0xEF9A0B0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarStatistics = 0xEF9A0C0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarStatistics = 0xEF9A0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesBusinessDayHistoryData_TypeDefinitionIndex = 69692u;
#pragma pack(push, 1)
class PlanetFesBusinessDayHistoryData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarStatsData*>* m_AvatarStatistics_k_u_BackingField; // 0x10
    ::System::Numerics::BigInteger m_TotalCoin_k_u_BackingField; // 0x18
    ::System::Numerics::BigInteger m_FinalProfitRate_k_u_BackingField; // 0x28
    ::System::UInt32 m_FinalFesLevel_k_u_BackingField; // 0x38
    ::System::Boolean m_IsInfinite_k_u_BackingField; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::UInt32 m_BusinessDay_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF99180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesBusinessDayHistoryData* (*)(::OHABCOEGDEH*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF981B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesBusinessDayHistoryData* Create(::OHABCOEGDEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesBusinessDayHistoryData* (*)(::OHABCOEGDEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFakeCurDayHistoryData = ::RPG::Client::PlanetFesBusinessDayHistoryData* (*)(const ::MethodInfo*);
    struct Hook_CreateFakeCurDayHistoryData { static constexpr ::std::uintptr_t rva = 0xEF99770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFakeCurDayHistoryData"; using Fn = Fn_CreateFakeCurDayHistoryData; };
    static ::RPG::Client::PlanetFesBusinessDayHistoryData* CreateFakeCurDayHistoryData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_CREATEFAKECURDAYHISTORYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesBusinessDayHistoryData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_CREATEFAKECURDAYHISTORYDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OHABCOEGDEH*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEF99220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OHABCOEGDEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHABCOEGDEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BusinessDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BusinessDay { static constexpr ::std::uintptr_t rva = 0xEF9A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BusinessDay"; using Fn = Fn_get_BusinessDay; };
    ::System::UInt32 get_BusinessDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_BUSINESSDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_BUSINESSDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BusinessDay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BusinessDay { static constexpr ::std::uintptr_t rva = 0xEF9A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BusinessDay"; using Fn = Fn_set_BusinessDay; };
    ::System::Void set_BusinessDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_BUSINESSDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_BUSINESSDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalCoin = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCoin { static constexpr ::std::uintptr_t rva = 0xEF9A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCoin"; using Fn = Fn_get_TotalCoin; };
    ::System::Numerics::BigInteger get_TotalCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_TOTALCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_TOTALCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalCoin = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_TotalCoin { static constexpr ::std::uintptr_t rva = 0xEF9A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCoin"; using Fn = Fn_set_TotalCoin; };
    ::System::Void set_TotalCoin(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_TOTALCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_TOTALCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalProfitRate = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalProfitRate { static constexpr ::std::uintptr_t rva = 0xEF9A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalProfitRate"; using Fn = Fn_get_FinalProfitRate; };
    ::System::Numerics::BigInteger get_FinalProfitRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_FINALPROFITRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_FINALPROFITRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinalProfitRate = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_FinalProfitRate { static constexpr ::std::uintptr_t rva = 0xEF9A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinalProfitRate"; using Fn = Fn_set_FinalProfitRate; };
    ::System::Void set_FinalProfitRate(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_FINALPROFITRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_FINALPROFITRATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalFesLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalFesLevel { static constexpr ::std::uintptr_t rva = 0xEF9A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalFesLevel"; using Fn = Fn_get_FinalFesLevel; };
    ::System::UInt32 get_FinalFesLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_FINALFESLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_FINALFESLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinalFesLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinalFesLevel { static constexpr ::std::uintptr_t rva = 0xEF9A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinalFesLevel"; using Fn = Fn_set_FinalFesLevel; };
    ::System::Void set_FinalFesLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_FINALFESLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_FINALFESLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInfinite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInfinite { static constexpr ::std::uintptr_t rva = 0xEF9A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInfinite"; using Fn = Fn_get_IsInfinite; };
    ::System::Boolean get_IsInfinite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_ISINFINITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_ISINFINITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInfinite = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInfinite { static constexpr ::std::uintptr_t rva = 0xEF9A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInfinite"; using Fn = Fn_set_IsInfinite; };
    ::System::Void set_IsInfinite(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_ISINFINITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_ISINFINITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarStatistics = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarStatsData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarStatistics { static constexpr ::std::uintptr_t rva = 0xEF9A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarStatistics"; using Fn = Fn_get_AvatarStatistics; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarStatsData*>* get_AvatarStatistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_AVATARSTATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarStatsData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_GET_AVATARSTATISTICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarStatistics = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarStatsData*>*, const ::MethodInfo*);
    struct Hook_set_AvatarStatistics { static constexpr ::std::uintptr_t rva = 0xEF9A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarStatistics"; using Fn = Fn_set_AvatarStatistics; };
    ::System::Void set_AvatarStatistics(::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarStatsData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_AVATARSTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarStatsData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYHISTORYDATA_SET_AVATARSTATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesBusinessDayHistoryData) == 0x48, "PlanetFesBusinessDayHistoryData size mismatch");
static_assert(offsetof(PlanetFesBusinessDayHistoryData, m_AvatarStatistics_k_u_BackingField) == 0x10, "PlanetFesBusinessDayHistoryData.m_AvatarStatistics_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayHistoryData, m_TotalCoin_k_u_BackingField) == 0x18, "PlanetFesBusinessDayHistoryData.m_TotalCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayHistoryData, m_FinalProfitRate_k_u_BackingField) == 0x28, "PlanetFesBusinessDayHistoryData.m_FinalProfitRate_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayHistoryData, m_FinalFesLevel_k_u_BackingField) == 0x38, "PlanetFesBusinessDayHistoryData.m_FinalFesLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayHistoryData, m_IsInfinite_k_u_BackingField) == 0x3C, "PlanetFesBusinessDayHistoryData.m_IsInfinite_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayHistoryData, m_BusinessDay_k_u_BackingField) == 0x40, "PlanetFesBusinessDayHistoryData.m_BusinessDay_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
