#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESLANDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA6400)
#define RPG_CLIENT_PLANETFESLANDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xEFA6480)
#define RPG_CLIENT_PLANETFESLANDDATA_CANBUY_OFFSET UNITYSDK_OFFSET(0xEFA6630)
#define RPG_CLIENT_PLANETFESLANDDATA_GETNOTFINISHEDUNLOCKDATA_OFFSET UNITYSDK_OFFSET(0xEFA6B10)
#define RPG_CLIENT_PLANETFESLANDDATA_BUYLAND_OFFSET UNITYSDK_OFFSET(0xEFA6CB0)
#define RPG_CLIENT_PLANETFESLANDDATA_TRYEQUIPAVATAR_OFFSET UNITYSDK_OFFSET(0xEFA6E90)
#define RPG_CLIENT_PLANETFESLANDDATA_TRYCOLLECTINCOME_OFFSET UNITYSDK_OFFSET(0xEFA7380)
#define RPG_CLIENT_PLANETFESLANDDATA_GETACTIVEAVATARVISIT_OFFSET UNITYSDK_OFFSET(0xEFA75D0)
#define RPG_CLIENT_PLANETFESLANDDATA_GETACTIVEGAMEDATA_OFFSET UNITYSDK_OFFSET(0xEFA79C0)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_LANDID_OFFSET UNITYSDK_OFFSET(0xEFA7BE0)
#define RPG_CLIENT_PLANETFESLANDDATA_SET_LANDID_OFFSET UNITYSDK_OFFSET(0xEFA7BF0)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_LASTSETTLEINCOMETIME_OFFSET UNITYSDK_OFFSET(0xEFA7C00)
#define RPG_CLIENT_PLANETFESLANDDATA_SET_LASTSETTLEINCOMETIME_OFFSET UNITYSDK_OFFSET(0xEFA7C10)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_INCOMEPERSECOND_OFFSET UNITYSDK_OFFSET(0xEFA7C20)
#define RPG_CLIENT_PLANETFESLANDDATA_SET_INCOMEPERSECOND_OFFSET UNITYSDK_OFFSET(0xEFA7C30)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_WAITCOLLECTINCOME_OFFSET UNITYSDK_OFFSET(0xEFA7C40)
#define RPG_CLIENT_PLANETFESLANDDATA_SET_WAITCOLLECTINCOME_OFFSET UNITYSDK_OFFSET(0xEFA7C50)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_CURINCOMEPREDICT_OFFSET UNITYSDK_OFFSET(0xEFA7C60)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_CURINCOMECANCOLLECT_OFFSET UNITYSDK_OFFSET(0xEFA7FF0)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_CURINCOMECANCOLLECTTOSTR_OFFSET UNITYSDK_OFFSET(0xEFA8110)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_CANCOLLECTINCOME_OFFSET UNITYSDK_OFFSET(0xEFA8190)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_ISOWNED_OFFSET UNITYSDK_OFFSET(0xEFA8250)
#define RPG_CLIENT_PLANETFESLANDDATA_SET_ISOWNED_OFFSET UNITYSDK_OFFSET(0xEFA8260)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_PRICE_OFFSET UNITYSDK_OFFSET(0xEFA8270)
#define RPG_CLIENT_PLANETFESLANDDATA_SET_PRICE_OFFSET UNITYSDK_OFFSET(0xEFA8280)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_CURWORKAVATAR_OFFSET UNITYSDK_OFFSET(0xEFA7F00)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_LANDTYPE_OFFSET UNITYSDK_OFFSET(0xEFA8290)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEFA82E0)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xEFA8350)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_PIC_OFFSET UNITYSDK_OFFSET(0xEFA83C0)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_CARGOICON_OFFSET UNITYSDK_OFFSET(0xEFA8410)
#define RPG_CLIENT_PLANETFESLANDDATA_GET_UNLOCKIDLIST_OFFSET UNITYSDK_OFFSET(0xEFA6910)

namespace RPG::Client {
namespace offsets {
struct PlanetFesLandData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69730u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IncomePerSecond_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Price_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Row = 0x30u;
    static constexpr ::std::size_t kField_m_WaitCollectIncome_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LastSettleIncomeTime_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IsOwned_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_LandID_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA6400u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEFA6480u;
    static constexpr ::std::uintptr_t kRva_CanBuy = 0xEFA6630u;
    static constexpr ::std::uintptr_t kRva_GetNotFinishedUnlockData = 0xEFA6B10u;
    static constexpr ::std::uintptr_t kRva_BuyLand = 0xEFA6CB0u;
    static constexpr ::std::uintptr_t kRva_TryEquipAvatar = 0xEFA6E90u;
    static constexpr ::std::uintptr_t kRva_TryCollectIncome = 0xEFA7380u;
    static constexpr ::std::uintptr_t kRva_GetActiveAvatarVisit = 0xEFA75D0u;
    static constexpr ::std::uintptr_t kRva_GetActiveGameData = 0xEFA79C0u;
    static constexpr ::std::uintptr_t kRva_get_LandID = 0xEFA7BE0u;
    static constexpr ::std::uintptr_t kRva_set_LandID = 0xEFA7BF0u;
    static constexpr ::std::uintptr_t kRva_get_LastSettleIncomeTime = 0xEFA7C00u;
    static constexpr ::std::uintptr_t kRva_set_LastSettleIncomeTime = 0xEFA7C10u;
    static constexpr ::std::uintptr_t kRva_get_IncomePerSecond = 0xEFA7C20u;
    static constexpr ::std::uintptr_t kRva_set_IncomePerSecond = 0xEFA7C30u;
    static constexpr ::std::uintptr_t kRva_get_WaitCollectIncome = 0xEFA7C40u;
    static constexpr ::std::uintptr_t kRva_set_WaitCollectIncome = 0xEFA7C50u;
    static constexpr ::std::uintptr_t kRva_get_CurIncomePredict = 0xEFA7C60u;
    static constexpr ::std::uintptr_t kRva_get_CurIncomeCanCollect = 0xEFA7FF0u;
    static constexpr ::std::uintptr_t kRva_get_CurIncomeCanCollectToStr = 0xEFA8110u;
    static constexpr ::std::uintptr_t kRva_get_CanCollectIncome = 0xEFA8190u;
    static constexpr ::std::uintptr_t kRva_get_IsOwned = 0xEFA8250u;
    static constexpr ::std::uintptr_t kRva_set_IsOwned = 0xEFA8260u;
    static constexpr ::std::uintptr_t kRva_get_Price = 0xEFA8270u;
    static constexpr ::std::uintptr_t kRva_set_Price = 0xEFA8280u;
    static constexpr ::std::uintptr_t kRva_get_CurWorkAvatar = 0xEFA7F00u;
    static constexpr ::std::uintptr_t kRva_get_LandType = 0xEFA8290u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEFA82E0u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xEFA8350u;
    static constexpr ::std::uintptr_t kRva_get_Pic = 0xEFA83C0u;
    static constexpr ::std::uintptr_t kRva_get_CargoIcon = 0xEFA8410u;
    static constexpr ::std::uintptr_t kRva_get_UnlockIDList = 0xEFA6910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesLandData_TypeDefinitionIndex = 69730u;
#pragma pack(push, 1)
class PlanetFesLandData : public ::Il2CppObject {
public:
    ::System::Numerics::BigInteger m_IncomePerSecond_k_u_BackingField; // 0x10
    ::System::Numerics::BigInteger m_Price_k_u_BackingField; // 0x20
    ::RPG::GameCore::PlanetFesLandRow* m_Row; // 0x30
    ::System::Numerics::BigInteger m_WaitCollectIncome_k_u_BackingField; // 0x38
    ::System::Int64 m_LastSettleIncomeTime_k_u_BackingField; // 0x48
    ::System::Boolean m_IsOwned_k_u_BackingField; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::UInt32 m_LandID_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA6400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DAGGFIOGHGE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEFA6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DAGGFIOGHGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAGGFIOGHGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanBuy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanBuy { static constexpr ::std::uintptr_t rva = 0xEFA6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanBuy"; using Fn = Fn_CanBuy; };
    ::System::Boolean CanBuy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_CANBUY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_CANBUY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNotFinishedUnlockData = ::RPG::Client::PlanetFesUnlockData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNotFinishedUnlockData { static constexpr ::std::uintptr_t rva = 0xEFA6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNotFinishedUnlockData"; using Fn = Fn_GetNotFinishedUnlockData; };
    ::RPG::Client::PlanetFesUnlockData* GetNotFinishedUnlockData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GETNOTFINISHEDUNLOCKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesUnlockData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GETNOTFINISHEDUNLOCKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BuyLand = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuyLand { static constexpr ::std::uintptr_t rva = 0xEFA6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuyLand"; using Fn = Fn_BuyLand; };
    ::System::Void BuyLand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_BUYLAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_BUYLAND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryEquipAvatar = ::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*);
    struct Hook_TryEquipAvatar { static constexpr ::std::uintptr_t rva = 0xEFA6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEquipAvatar"; using Fn = Fn_TryEquipAvatar; };
    ::System::Void TryEquipAvatar(::RPG::Client::PlanetFesAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_TRYEQUIPAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_TRYEQUIPAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryCollectIncome = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryCollectIncome { static constexpr ::std::uintptr_t rva = 0xEFA7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCollectIncome"; using Fn = Fn_TryCollectIncome; };
    ::System::Void TryCollectIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_TRYCOLLECTINCOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_TRYCOLLECTINCOME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveAvatarVisit = ::RPG::Client::PlanetFesAvatarEventData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveAvatarVisit { static constexpr ::std::uintptr_t rva = 0xEFA75D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveAvatarVisit"; using Fn = Fn_GetActiveAvatarVisit; };
    ::RPG::Client::PlanetFesAvatarEventData* GetActiveAvatarVisit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GETACTIVEAVATARVISIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarEventData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GETACTIVEAVATARVISIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveGameData = ::RPG::Client::PlanetFesMiniGame* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveGameData { static constexpr ::std::uintptr_t rva = 0xEFA79C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveGameData"; using Fn = Fn_GetActiveGameData; };
    ::RPG::Client::PlanetFesMiniGame* GetActiveGameData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GETACTIVEGAMEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesMiniGame* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GETACTIVEGAMEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LandID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LandID { static constexpr ::std::uintptr_t rva = 0xEFA7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LandID"; using Fn = Fn_get_LandID; };
    ::System::UInt32 get_LandID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_LANDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_LANDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LandID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LandID { static constexpr ::std::uintptr_t rva = 0xEFA7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LandID"; using Fn = Fn_set_LandID; };
    ::System::Void set_LandID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_SET_LANDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_SET_LANDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastSettleIncomeTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastSettleIncomeTime { static constexpr ::std::uintptr_t rva = 0xEFA7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastSettleIncomeTime"; using Fn = Fn_get_LastSettleIncomeTime; };
    ::System::Int64 get_LastSettleIncomeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_LASTSETTLEINCOMETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_LASTSETTLEINCOMETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastSettleIncomeTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_LastSettleIncomeTime { static constexpr ::std::uintptr_t rva = 0xEFA7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastSettleIncomeTime"; using Fn = Fn_set_LastSettleIncomeTime; };
    ::System::Void set_LastSettleIncomeTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_SET_LASTSETTLEINCOMETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_SET_LASTSETTLEINCOMETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncomePerSecond = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncomePerSecond { static constexpr ::std::uintptr_t rva = 0xEFA7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncomePerSecond"; using Fn = Fn_get_IncomePerSecond; };
    ::System::Numerics::BigInteger get_IncomePerSecond(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_INCOMEPERSECOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_INCOMEPERSECOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncomePerSecond = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_IncomePerSecond { static constexpr ::std::uintptr_t rva = 0xEFA7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncomePerSecond"; using Fn = Fn_set_IncomePerSecond; };
    ::System::Void set_IncomePerSecond(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_SET_INCOMEPERSECOND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_SET_INCOMEPERSECOND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaitCollectIncome = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitCollectIncome { static constexpr ::std::uintptr_t rva = 0xEFA7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitCollectIncome"; using Fn = Fn_get_WaitCollectIncome; };
    ::System::Numerics::BigInteger get_WaitCollectIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_WAITCOLLECTINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_WAITCOLLECTINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaitCollectIncome = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_WaitCollectIncome { static constexpr ::std::uintptr_t rva = 0xEFA7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaitCollectIncome"; using Fn = Fn_set_WaitCollectIncome; };
    ::System::Void set_WaitCollectIncome(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_SET_WAITCOLLECTINCOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_SET_WAITCOLLECTINCOME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurIncomePredict = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurIncomePredict { static constexpr ::std::uintptr_t rva = 0xEFA7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurIncomePredict"; using Fn = Fn_get_CurIncomePredict; };
    ::System::Numerics::BigInteger get_CurIncomePredict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_CURINCOMEPREDICT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_CURINCOMEPREDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurIncomeCanCollect = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurIncomeCanCollect { static constexpr ::std::uintptr_t rva = 0xEFA7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurIncomeCanCollect"; using Fn = Fn_get_CurIncomeCanCollect; };
    ::System::Numerics::BigInteger get_CurIncomeCanCollect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_CURINCOMECANCOLLECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_CURINCOMECANCOLLECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurIncomeCanCollectToStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurIncomeCanCollectToStr { static constexpr ::std::uintptr_t rva = 0xEFA8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurIncomeCanCollectToStr"; using Fn = Fn_get_CurIncomeCanCollectToStr; };
    ::System::String* get_CurIncomeCanCollectToStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_CURINCOMECANCOLLECTTOSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_CURINCOMECANCOLLECTTOSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanCollectIncome = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanCollectIncome { static constexpr ::std::uintptr_t rva = 0xEFA8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanCollectIncome"; using Fn = Fn_get_CanCollectIncome; };
    ::System::Boolean get_CanCollectIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_CANCOLLECTINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_CANCOLLECTINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOwned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOwned { static constexpr ::std::uintptr_t rva = 0xEFA8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOwned"; using Fn = Fn_get_IsOwned; };
    ::System::Boolean get_IsOwned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_ISOWNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_ISOWNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOwned = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOwned { static constexpr ::std::uintptr_t rva = 0xEFA8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOwned"; using Fn = Fn_set_IsOwned; };
    ::System::Void set_IsOwned(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_SET_ISOWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_SET_ISOWNED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Price = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_Price { static constexpr ::std::uintptr_t rva = 0xEFA8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Price"; using Fn = Fn_get_Price; };
    ::System::Numerics::BigInteger get_Price(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_PRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_PRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Price = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_Price { static constexpr ::std::uintptr_t rva = 0xEFA8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Price"; using Fn = Fn_set_Price; };
    ::System::Void set_Price(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_SET_PRICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_SET_PRICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurWorkAvatar = ::RPG::Client::PlanetFesAvatarData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurWorkAvatar { static constexpr ::std::uintptr_t rva = 0xEFA7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurWorkAvatar"; using Fn = Fn_get_CurWorkAvatar; };
    ::RPG::Client::PlanetFesAvatarData* get_CurWorkAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_CURWORKAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_CURWORKAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LandType = ::RPG::GameCore::PlanetFesLandType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LandType { static constexpr ::std::uintptr_t rva = 0xEFA8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LandType"; using Fn = Fn_get_LandType; };
    ::RPG::GameCore::PlanetFesLandType get_LandType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_LANDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesLandType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_LANDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEFA82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Description = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xEFA8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::RPG::Client::TextID get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Pic = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pic { static constexpr ::std::uintptr_t rva = 0xEFA83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pic"; using Fn = Fn_get_Pic; };
    ::System::String* get_Pic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_PIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_PIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CargoIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CargoIcon { static constexpr ::std::uintptr_t rva = 0xEFA8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CargoIcon"; using Fn = Fn_get_CargoIcon; };
    ::System::String* get_CargoIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_CARGOICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_CARGOICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockIDList { static constexpr ::std::uintptr_t rva = 0xEFA6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockIDList"; using Fn = Fn_get_UnlockIDList; };
    ::Il2CppArray<::System::UInt32>* get_UnlockIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDDATA_GET_UNLOCKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDDATA_GET_UNLOCKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesLandData) == 0x58, "PlanetFesLandData size mismatch");
static_assert(offsetof(PlanetFesLandData, m_IncomePerSecond_k_u_BackingField) == 0x10, "PlanetFesLandData.m_IncomePerSecond_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesLandData, m_Price_k_u_BackingField) == 0x20, "PlanetFesLandData.m_Price_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesLandData, m_Row) == 0x30, "PlanetFesLandData.m_Row offset mismatch");
static_assert(offsetof(PlanetFesLandData, m_WaitCollectIncome_k_u_BackingField) == 0x38, "PlanetFesLandData.m_WaitCollectIncome_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesLandData, m_LastSettleIncomeTime_k_u_BackingField) == 0x48, "PlanetFesLandData.m_LastSettleIncomeTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesLandData, m_IsOwned_k_u_BackingField) == 0x50, "PlanetFesLandData.m_IsOwned_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesLandData, m_LandID_k_u_BackingField) == 0x54, "PlanetFesLandData.m_LandID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
