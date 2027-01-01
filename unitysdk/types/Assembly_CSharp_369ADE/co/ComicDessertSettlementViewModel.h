#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE849AE0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xE849BA0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_CURRENTREMAINCOIN_OFFSET UNITYSDK_OFFSET(0xE849BB0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0xE849BC0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_TOTALINCOME_OFFSET UNITYSDK_OFFSET(0xE849BD0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_SERVEDCUSTOMERCOUNT_OFFSET UNITYSDK_OFFSET(0xE849BE0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0xE849BF0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_ISTARGETCOIN_OFFSET UNITYSDK_OFFSET(0xE849C00)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_BUBBLES_OFFSET UNITYSDK_OFFSET(0xE849C10)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_COMBO_OFFSET UNITYSDK_OFFSET(0xE849C20)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_EXTRALEVELRESULTTYPE_OFFSET UNITYSDK_OFFSET(0xE849C30)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_ISLONGTAIL_OFFSET UNITYSDK_OFFSET(0xE849C40)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xE849C50)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_LONGTAILPLAYCOUNT_OFFSET UNITYSDK_OFFSET(0xE849C60)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_LONGTAILBESTCUSTOMERCOUNT_OFFSET UNITYSDK_OFFSET(0xE849C70)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_LONGTAILBUSINESSSECONDS_OFFSET UNITYSDK_OFFSET(0xE849C80)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_REQUESTCONTINUE_OFFSET UNITYSDK_OFFSET(0xE849C90)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_REQUESTRETRY_OFFSET UNITYSDK_OFFSET(0xE849CF0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_REQUESTBACKTOMAINPAGE_OFFSET UNITYSDK_OFFSET(0xE849D50)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertSettlementViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81714u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContinueRequested = 0x10u;
    static constexpr ::std::size_t kField_m_RetryRequested = 0x18u;
    static constexpr ::std::size_t kField_m_Bubbles_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BackToMainPageRequested = 0x28u;
    static constexpr ::std::size_t kField_m_IsLongTail_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsSuccess_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_IsNewRecord_k_u_BackingField = 0x32u;
    static constexpr ::std::size_t kField_m_IsTargetCoin_k_u_BackingField = 0x33u;
    static constexpr ::std::size_t kField_m_LongTailPlayCount_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_ExtraLevelResultType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Combo_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_LongTailBestCustomerCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_TargetCount_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_TotalIncome_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ServedCustomerCount_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_CurrentRemainCoin_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_LongTailBusinessSeconds_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE849AE0u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xE849BA0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRemainCoin = 0xE849BB0u;
    static constexpr ::std::uintptr_t kRva_get_IsSuccess = 0xE849BC0u;
    static constexpr ::std::uintptr_t kRva_get_TotalIncome = 0xE849BD0u;
    static constexpr ::std::uintptr_t kRva_get_ServedCustomerCount = 0xE849BE0u;
    static constexpr ::std::uintptr_t kRva_get_TargetCount = 0xE849BF0u;
    static constexpr ::std::uintptr_t kRva_get_IsTargetCoin = 0xE849C00u;
    static constexpr ::std::uintptr_t kRva_get_Bubbles = 0xE849C10u;
    static constexpr ::std::uintptr_t kRva_get_Combo = 0xE849C20u;
    static constexpr ::std::uintptr_t kRva_get_ExtraLevelResultType = 0xE849C30u;
    static constexpr ::std::uintptr_t kRva_get_IsLongTail = 0xE849C40u;
    static constexpr ::std::uintptr_t kRva_get_IsNewRecord = 0xE849C50u;
    static constexpr ::std::uintptr_t kRva_get_LongTailPlayCount = 0xE849C60u;
    static constexpr ::std::uintptr_t kRva_get_LongTailBestCustomerCount = 0xE849C70u;
    static constexpr ::std::uintptr_t kRva_get_LongTailBusinessSeconds = 0xE849C80u;
    static constexpr ::std::uintptr_t kRva_RequestContinue = 0xE849C90u;
    static constexpr ::std::uintptr_t kRva_RequestRetry = 0xE849CF0u;
    static constexpr ::std::uintptr_t kRva_RequestBackToMainPage = 0xE849D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertSettlementViewModel_TypeDefinitionIndex = 81714u;
#pragma pack(push, 1)
class ComicDessertSettlementViewModel : public ::Il2CppObject {
public:
    ::System::Action* m_ContinueRequested; // 0x10
    ::System::Action* m_RetryRequested; // 0x18
    ::Il2CppObject* m_Bubbles_k_u_BackingField; // 0x20
    ::System::Action* m_BackToMainPageRequested; // 0x28
    ::System::Boolean m_IsLongTail_k_u_BackingField; // 0x30
    ::System::Boolean m_IsSuccess_k_u_BackingField; // 0x31
    ::System::Boolean m_IsNewRecord_k_u_BackingField; // 0x32
    ::System::Boolean m_IsTargetCoin_k_u_BackingField; // 0x33
    ::System::UInt32 m_LongTailPlayCount_k_u_BackingField; // 0x34
    ::System::UInt32 m_ExtraLevelResultType_k_u_BackingField; // 0x38
    ::System::UInt32 m_Combo_k_u_BackingField; // 0x3C
    ::System::UInt32 m_LongTailBestCustomerCount_k_u_BackingField; // 0x40
    ::System::UInt32 m_TargetCount_k_u_BackingField; // 0x44
    ::System::UInt32 m_TotalIncome_k_u_BackingField; // 0x48
    ::System::UInt32 m_ServedCustomerCount_k_u_BackingField; // 0x4C
    ::System::UInt32 m_CurrentRemainCoin_k_u_BackingField; // 0x50
    ::System::UInt32 m_LongTailBusinessSeconds_k_u_BackingField; // 0x54
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Action*, ::System::Action*, ::System::Action*, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE849AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::Boolean a7, ::System::Action* a8, ::System::Action* a9, ::System::Action* a10, ::Il2CppObject* a11, ::System::UInt32 a12, ::System::UInt32 a13, ::System::Boolean a14, ::System::Boolean a15, ::System::UInt32 a16, ::System::UInt32 a17, ::System::UInt32 a18, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Action*, ::System::Action*, ::System::Action*, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xE849BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentRemainCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRemainCoin { static constexpr ::std::uintptr_t rva = 0xE849BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRemainCoin"; using Fn = Fn_get_CurrentRemainCoin; };
    ::System::UInt32 get_CurrentRemainCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_CURRENTREMAINCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_CURRENTREMAINCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSuccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSuccess { static constexpr ::std::uintptr_t rva = 0xE849BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSuccess"; using Fn = Fn_get_IsSuccess; };
    ::System::Boolean get_IsSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_ISSUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_ISSUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalIncome = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalIncome { static constexpr ::std::uintptr_t rva = 0xE849BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalIncome"; using Fn = Fn_get_TotalIncome; };
    ::System::UInt32 get_TotalIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_TOTALINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_TOTALINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServedCustomerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServedCustomerCount { static constexpr ::std::uintptr_t rva = 0xE849BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServedCustomerCount"; using Fn = Fn_get_ServedCustomerCount; };
    ::System::UInt32 get_ServedCustomerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_SERVEDCUSTOMERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_SERVEDCUSTOMERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetCount { static constexpr ::std::uintptr_t rva = 0xE849BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetCount"; using Fn = Fn_get_TargetCount; };
    ::System::UInt32 get_TargetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_TARGETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_TARGETCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTargetCoin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTargetCoin { static constexpr ::std::uintptr_t rva = 0xE849C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTargetCoin"; using Fn = Fn_get_IsTargetCoin; };
    ::System::Boolean get_IsTargetCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_ISTARGETCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_ISTARGETCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Bubbles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bubbles { static constexpr ::std::uintptr_t rva = 0xE849C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bubbles"; using Fn = Fn_get_Bubbles; };
    ::Il2CppObject* get_Bubbles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_BUBBLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_BUBBLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Combo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Combo { static constexpr ::std::uintptr_t rva = 0xE849C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Combo"; using Fn = Fn_get_Combo; };
    ::System::UInt32 get_Combo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_COMBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_COMBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraLevelResultType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraLevelResultType { static constexpr ::std::uintptr_t rva = 0xE849C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraLevelResultType"; using Fn = Fn_get_ExtraLevelResultType; };
    ::System::UInt32 get_ExtraLevelResultType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_EXTRALEVELRESULTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_EXTRALEVELRESULTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLongTail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLongTail { static constexpr ::std::uintptr_t rva = 0xE849C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLongTail"; using Fn = Fn_get_IsLongTail; };
    ::System::Boolean get_IsLongTail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_ISLONGTAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_ISLONGTAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNewRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xE849C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewRecord"; using Fn = Fn_get_IsNewRecord; };
    ::System::Boolean get_IsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_ISNEWRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_ISNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LongTailPlayCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTailPlayCount { static constexpr ::std::uintptr_t rva = 0xE849C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongTailPlayCount"; using Fn = Fn_get_LongTailPlayCount; };
    ::System::UInt32 get_LongTailPlayCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_LONGTAILPLAYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_LONGTAILPLAYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LongTailBestCustomerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTailBestCustomerCount { static constexpr ::std::uintptr_t rva = 0xE849C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongTailBestCustomerCount"; using Fn = Fn_get_LongTailBestCustomerCount; };
    ::System::UInt32 get_LongTailBestCustomerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_LONGTAILBESTCUSTOMERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_LONGTAILBESTCUSTOMERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LongTailBusinessSeconds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTailBusinessSeconds { static constexpr ::std::uintptr_t rva = 0xE849C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongTailBusinessSeconds"; using Fn = Fn_get_LongTailBusinessSeconds; };
    ::System::UInt32 get_LongTailBusinessSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_LONGTAILBUSINESSSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_GET_LONGTAILBUSINESSSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestContinue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestContinue { static constexpr ::std::uintptr_t rva = 0xE849C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestContinue"; using Fn = Fn_RequestContinue; };
    ::System::Void RequestContinue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_REQUESTCONTINUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_REQUESTCONTINUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestRetry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestRetry { static constexpr ::std::uintptr_t rva = 0xE849CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRetry"; using Fn = Fn_RequestRetry; };
    ::System::Void RequestRetry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_REQUESTRETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_REQUESTRETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestBackToMainPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestBackToMainPage { static constexpr ::std::uintptr_t rva = 0xE849D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestBackToMainPage"; using Fn = Fn_RequestBackToMainPage; };
    ::System::Void RequestBackToMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_REQUESTBACKTOMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTVIEWMODEL_REQUESTBACKTOMAINPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertSettlementViewModel) == 0x60, "ComicDessertSettlementViewModel size mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_ContinueRequested) == 0x10, "ComicDessertSettlementViewModel.m_ContinueRequested offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_RetryRequested) == 0x18, "ComicDessertSettlementViewModel.m_RetryRequested offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_Bubbles_k_u_BackingField) == 0x20, "ComicDessertSettlementViewModel.m_Bubbles_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_BackToMainPageRequested) == 0x28, "ComicDessertSettlementViewModel.m_BackToMainPageRequested offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_IsLongTail_k_u_BackingField) == 0x30, "ComicDessertSettlementViewModel.m_IsLongTail_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_IsSuccess_k_u_BackingField) == 0x31, "ComicDessertSettlementViewModel.m_IsSuccess_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_IsNewRecord_k_u_BackingField) == 0x32, "ComicDessertSettlementViewModel.m_IsNewRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_IsTargetCoin_k_u_BackingField) == 0x33, "ComicDessertSettlementViewModel.m_IsTargetCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_LongTailPlayCount_k_u_BackingField) == 0x34, "ComicDessertSettlementViewModel.m_LongTailPlayCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_ExtraLevelResultType_k_u_BackingField) == 0x38, "ComicDessertSettlementViewModel.m_ExtraLevelResultType_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_Combo_k_u_BackingField) == 0x3C, "ComicDessertSettlementViewModel.m_Combo_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_LongTailBestCustomerCount_k_u_BackingField) == 0x40, "ComicDessertSettlementViewModel.m_LongTailBestCustomerCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_TargetCount_k_u_BackingField) == 0x44, "ComicDessertSettlementViewModel.m_TargetCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_TotalIncome_k_u_BackingField) == 0x48, "ComicDessertSettlementViewModel.m_TotalIncome_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_ServedCustomerCount_k_u_BackingField) == 0x4C, "ComicDessertSettlementViewModel.m_ServedCustomerCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_CurrentRemainCoin_k_u_BackingField) == 0x50, "ComicDessertSettlementViewModel.m_CurrentRemainCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_LongTailBusinessSeconds_k_u_BackingField) == 0x54, "ComicDessertSettlementViewModel.m_LongTailBusinessSeconds_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementViewModel, m_LevelID_k_u_BackingField) == 0x58, "ComicDessertSettlementViewModel.m_LevelID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
