#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESRANKDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF0163D0)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF0161E0)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_SETRANK_OFFSET UNITYSDK_OFFSET(0xF0163E0)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_ISITEMVALID_OFFSET UNITYSDK_OFFSET(0xF016430)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_GET_RANKNUM_OFFSET UNITYSDK_OFFSET(0xF016800)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_SET_RANKNUM_OFFSET UNITYSDK_OFFSET(0xF016810)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_GET_USERID_OFFSET UNITYSDK_OFFSET(0xF016820)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_SET_USERID_OFFSET UNITYSDK_OFFSET(0xF016830)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_GET_FESLEVEL_OFFSET UNITYSDK_OFFSET(0xF016840)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_SET_FESLEVEL_OFFSET UNITYSDK_OFFSET(0xF016850)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_GET_ACTIVITEDCARDNUM_OFFSET UNITYSDK_OFFSET(0xF016860)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_SET_ACTIVITEDCARDNUM_OFFSET UNITYSDK_OFFSET(0xF016870)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_GET_BUSINESSDAY_OFFSET UNITYSDK_OFFSET(0xF016880)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_SET_BUSINESSDAY_OFFSET UNITYSDK_OFFSET(0xF016890)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_GET_COINSTRING_OFFSET UNITYSDK_OFFSET(0xF0168A0)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_SET_COINSTRING_OFFSET UNITYSDK_OFFSET(0xF0168B0)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_GET_COIN_OFFSET UNITYSDK_OFFSET(0xF0168C0)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_SET_COIN_OFFSET UNITYSDK_OFFSET(0xF0168D0)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xF016670)
#define RPG_CLIENT_PLANETFESRANKDATAITEM_GET_ISPSPLAYER_OFFSET UNITYSDK_OFFSET(0xF016720)

namespace RPG::Client {
namespace offsets {
struct PlanetFesRankDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69768u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Coin_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CoinString_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UserID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BusinessDay_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_ActivitedCardNum_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RankNum_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_FesLevel_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0163D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF0161E0u;
    static constexpr ::std::uintptr_t kRva_SetRank = 0xF0163E0u;
    static constexpr ::std::uintptr_t kRva_IsItemValid = 0xF016430u;
    static constexpr int kSlot_IsItemValid = 4;
    static constexpr ::std::uintptr_t kRva_get_RankNum = 0xF016800u;
    static constexpr ::std::uintptr_t kRva_set_RankNum = 0xF016810u;
    static constexpr ::std::uintptr_t kRva_get_UserID = 0xF016820u;
    static constexpr ::std::uintptr_t kRva_set_UserID = 0xF016830u;
    static constexpr ::std::uintptr_t kRva_get_FesLevel = 0xF016840u;
    static constexpr ::std::uintptr_t kRva_set_FesLevel = 0xF016850u;
    static constexpr ::std::uintptr_t kRva_get_ActivitedCardNum = 0xF016860u;
    static constexpr ::std::uintptr_t kRva_set_ActivitedCardNum = 0xF016870u;
    static constexpr ::std::uintptr_t kRva_get_BusinessDay = 0xF016880u;
    static constexpr ::std::uintptr_t kRva_set_BusinessDay = 0xF016890u;
    static constexpr ::std::uintptr_t kRva_get_CoinString = 0xF0168A0u;
    static constexpr ::std::uintptr_t kRva_set_CoinString = 0xF0168B0u;
    static constexpr ::std::uintptr_t kRva_get_Coin = 0xF0168C0u;
    static constexpr ::std::uintptr_t kRva_set_Coin = 0xF0168D0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayer = 0xF016670u;
    static constexpr ::std::uintptr_t kRva_get_IsPSPlayer = 0xF016720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesRankDataItem_TypeDefinitionIndex = 69768u;
#pragma pack(push, 1)
class PlanetFesRankDataItem : public ::Il2CppObject {
public:
    ::System::Numerics::BigInteger m_Coin_k_u_BackingField; // 0x10
    ::System::String* m_CoinString_k_u_BackingField; // 0x20
    ::System::UInt32 m_UserID_k_u_BackingField; // 0x28
    ::System::UInt32 m_BusinessDay_k_u_BackingField; // 0x2C
    ::System::UInt32 m_ActivitedCardNum_k_u_BackingField; // 0x30
    ::System::Int32 m_RankNum_k_u_BackingField; // 0x34
    ::System::UInt32 m_FesLevel_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0163D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesRankDataItem* (*)(::MAOINJAJOEC*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF0161E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesRankDataItem* Create(::MAOINJAJOEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesRankDataItem* (*)(::MAOINJAJOEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetRank = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetRank { static constexpr ::std::uintptr_t rva = 0xF0163E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRank"; using Fn = Fn_SetRank; };
    ::System::Void SetRank(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_SETRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_SETRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsItemValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsItemValid { static constexpr ::std::uintptr_t rva = 0xF016430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsItemValid"; using Fn = Fn_IsItemValid; };
    ::System::Boolean IsItemValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_ISITEMVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_ISITEMVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsItemValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_RankNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankNum { static constexpr ::std::uintptr_t rva = 0xF016800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankNum"; using Fn = Fn_get_RankNum; };
    ::System::Int32 get_RankNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_GET_RANKNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_GET_RANKNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RankNum { static constexpr ::std::uintptr_t rva = 0xF016810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankNum"; using Fn = Fn_set_RankNum; };
    ::System::Void set_RankNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_SET_RANKNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_SET_RANKNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserID { static constexpr ::std::uintptr_t rva = 0xF016820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserID"; using Fn = Fn_get_UserID; };
    ::System::UInt32 get_UserID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_GET_USERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_GET_USERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UserID { static constexpr ::std::uintptr_t rva = 0xF016830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserID"; using Fn = Fn_set_UserID; };
    ::System::Void set_UserID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_SET_USERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_SET_USERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FesLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FesLevel { static constexpr ::std::uintptr_t rva = 0xF016840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FesLevel"; using Fn = Fn_get_FesLevel; };
    ::System::UInt32 get_FesLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_GET_FESLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_GET_FESLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FesLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FesLevel { static constexpr ::std::uintptr_t rva = 0xF016850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FesLevel"; using Fn = Fn_set_FesLevel; };
    ::System::Void set_FesLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_SET_FESLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_SET_FESLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivitedCardNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivitedCardNum { static constexpr ::std::uintptr_t rva = 0xF016860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivitedCardNum"; using Fn = Fn_get_ActivitedCardNum; };
    ::System::UInt32 get_ActivitedCardNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_GET_ACTIVITEDCARDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_GET_ACTIVITEDCARDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivitedCardNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivitedCardNum { static constexpr ::std::uintptr_t rva = 0xF016870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivitedCardNum"; using Fn = Fn_set_ActivitedCardNum; };
    ::System::Void set_ActivitedCardNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_SET_ACTIVITEDCARDNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_SET_ACTIVITEDCARDNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BusinessDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BusinessDay { static constexpr ::std::uintptr_t rva = 0xF016880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BusinessDay"; using Fn = Fn_get_BusinessDay; };
    ::System::UInt32 get_BusinessDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_GET_BUSINESSDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_GET_BUSINESSDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BusinessDay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BusinessDay { static constexpr ::std::uintptr_t rva = 0xF016890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BusinessDay"; using Fn = Fn_set_BusinessDay; };
    ::System::Void set_BusinessDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_SET_BUSINESSDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_SET_BUSINESSDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinString { static constexpr ::std::uintptr_t rva = 0xF0168A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinString"; using Fn = Fn_get_CoinString; };
    ::System::String* get_CoinString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_GET_COINSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_GET_COINSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CoinString { static constexpr ::std::uintptr_t rva = 0xF0168B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinString"; using Fn = Fn_set_CoinString; };
    ::System::Void set_CoinString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_SET_COINSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_SET_COINSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Coin = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_Coin { static constexpr ::std::uintptr_t rva = 0xF0168C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Coin"; using Fn = Fn_get_Coin; };
    ::System::Numerics::BigInteger get_Coin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_GET_COIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_GET_COIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Coin = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_Coin { static constexpr ::std::uintptr_t rva = 0xF0168D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Coin"; using Fn = Fn_set_Coin; };
    ::System::Void set_Coin(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_SET_COIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_SET_COIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayer { static constexpr ::std::uintptr_t rva = 0xF016670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayer"; using Fn = Fn_get_IsPlayer; };
    ::System::Boolean get_IsPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_GET_ISPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_GET_ISPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPSPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPSPlayer { static constexpr ::std::uintptr_t rva = 0xF016720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPSPlayer"; using Fn = Fn_get_IsPSPlayer; };
    ::System::Boolean get_IsPSPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATAITEM_GET_ISPSPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATAITEM_GET_ISPSPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesRankDataItem) == 0x40, "PlanetFesRankDataItem size mismatch");
static_assert(offsetof(PlanetFesRankDataItem, m_Coin_k_u_BackingField) == 0x10, "PlanetFesRankDataItem.m_Coin_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesRankDataItem, m_CoinString_k_u_BackingField) == 0x20, "PlanetFesRankDataItem.m_CoinString_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesRankDataItem, m_UserID_k_u_BackingField) == 0x28, "PlanetFesRankDataItem.m_UserID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesRankDataItem, m_BusinessDay_k_u_BackingField) == 0x2C, "PlanetFesRankDataItem.m_BusinessDay_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesRankDataItem, m_ActivitedCardNum_k_u_BackingField) == 0x30, "PlanetFesRankDataItem.m_ActivitedCardNum_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesRankDataItem, m_RankNum_k_u_BackingField) == 0x34, "PlanetFesRankDataItem.m_RankNum_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesRankDataItem, m_FesLevel_k_u_BackingField) == 0x38, "PlanetFesRankDataItem.m_FesLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
