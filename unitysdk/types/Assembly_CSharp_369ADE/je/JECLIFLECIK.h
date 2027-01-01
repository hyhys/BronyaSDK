#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JECLIFLECIK_CTOR_OFFSET UNITYSDK_OFFSET(0xC046B80)
#define JECLIFLECIK_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0xC046AB0)
#define JECLIFLECIK_GET_ID_OFFSET UNITYSDK_OFFSET(0xC046AC0)
#define JECLIFLECIK_GET_UNLOCKCONDITIONID_OFFSET UNITYSDK_OFFSET(0xC046AD0)
#define JECLIFLECIK_GET_REQUIREMENTID_OFFSET UNITYSDK_OFFSET(0xC046AE0)
#define JECLIFLECIK_GET_PASSREWARDCOIN_OFFSET UNITYSDK_OFFSET(0xC046AF0)
#define JECLIFLECIK_GET_PASSREWARDEXP_OFFSET UNITYSDK_OFFSET(0xC046B00)
#define JECLIFLECIK_GET_BONUSREWARDCOINLIST_OFFSET UNITYSDK_OFFSET(0xC046B10)
#define JECLIFLECIK_GET_BONUSREWARDEXPLIST_OFFSET UNITYSDK_OFFSET(0xC046B20)
#define JECLIFLECIK_GET_CUSTOMERACTORID_OFFSET UNITYSDK_OFFSET(0xC046B30)
#define JECLIFLECIK_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC046B40)
#define JECLIFLECIK_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC046B50)
#define JECLIFLECIK_GET_CUSTOMERCMT_OFFSET UNITYSDK_OFFSET(0xC046B60)
#define JECLIFLECIK_GET_CUSTOMERPRAISECRAFT_OFFSET UNITYSDK_OFFSET(0xC046B70)

namespace offsets {
struct JECLIFLECIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84818u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BonusRewardExpList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BonusRewardCoinList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CustomerPraiseCraft_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PassRewardExp_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CustomerActorID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_PassRewardCoin_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_RequirementID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_CustomerCmt_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_UnlockConditionID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_CacheKey_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC046B80u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0xC046AB0u;
    static constexpr int kSlot_get_CacheKey = 16;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC046AC0u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_UnlockConditionID = 0xC046AD0u;
    static constexpr int kSlot_get_UnlockConditionID = 5;
    static constexpr ::std::uintptr_t kRva_get_RequirementID = 0xC046AE0u;
    static constexpr int kSlot_get_RequirementID = 6;
    static constexpr ::std::uintptr_t kRva_get_PassRewardCoin = 0xC046AF0u;
    static constexpr int kSlot_get_PassRewardCoin = 7;
    static constexpr ::std::uintptr_t kRva_get_PassRewardExp = 0xC046B00u;
    static constexpr int kSlot_get_PassRewardExp = 8;
    static constexpr ::std::uintptr_t kRva_get_BonusRewardCoinList = 0xC046B10u;
    static constexpr int kSlot_get_BonusRewardCoinList = 9;
    static constexpr ::std::uintptr_t kRva_get_BonusRewardExpList = 0xC046B20u;
    static constexpr int kSlot_get_BonusRewardExpList = 10;
    static constexpr ::std::uintptr_t kRva_get_CustomerActorID = 0xC046B30u;
    static constexpr int kSlot_get_CustomerActorID = 13;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xC046B40u;
    static constexpr int kSlot_get_Level = 11;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xC046B50u;
    static constexpr int kSlot_get_Desc = 12;
    static constexpr ::std::uintptr_t kRva_get_CustomerCmt = 0xC046B60u;
    static constexpr int kSlot_get_CustomerCmt = 14;
    static constexpr ::std::uintptr_t kRva_get_CustomerPraiseCraft = 0xC046B70u;
    static constexpr int kSlot_get_CustomerPraiseCraft = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JECLIFLECIK_TypeDefinitionIndex = 84818u;
#pragma pack(push, 1)
class JECLIFLECIK : public ::Il2CppObject {
public:
    ::Il2CppObject* m_BonusRewardExpList_k_u_BackingField; // 0x10
    ::Il2CppObject* m_BonusRewardCoinList_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_CustomerPraiseCraft_k_u_BackingField; // 0x20
    ::System::UInt32 m_PassRewardExp_k_u_BackingField; // 0x30
    ::System::UInt32 m_CustomerActorID_k_u_BackingField; // 0x34
    ::System::UInt32 m_ID_k_u_BackingField; // 0x38
    ::System::UInt32 m_Level_k_u_BackingField; // 0x3C
    ::System::UInt32 m_PassRewardCoin_k_u_BackingField; // 0x40
    ::System::UInt32 m_RequirementID_k_u_BackingField; // 0x44
    ::RPG::Client::TextID m_CustomerCmt_k_u_BackingField; // 0x48
    ::System::UInt32 m_UnlockConditionID_k_u_BackingField; // 0x58
    ::System::Int32 m_CacheKey_k_u_BackingField; // 0x5C
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HNCGHAOHBPP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC046B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HNCGHAOHBPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECLIFLECIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNCGHAOHBPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECLIFLECIK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0xC046AB0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECLIFLECIK_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECLIFLECIK_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC046AC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECLIFLECIK_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECLIFLECIK_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_UnlockConditionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockConditionID { static constexpr ::std::uintptr_t rva = 0xC046AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_UnlockConditionID"; using Fn = Fn_get_UnlockConditionID; };
    ::System::UInt32 get_UnlockConditionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECLIFLECIK_GET_UNLOCKCONDITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECLIFLECIK_GET_UNLOCKCONDITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UnlockConditionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_RequirementID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequirementID { static constexpr ::std::uintptr_t rva = 0xC046AE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_RequirementID"; using Fn = Fn_get_RequirementID; };
    ::System::UInt32 get_RequirementID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECLIFLECIK_GET_REQUIREMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECLIFLECIK_GET_REQUIREMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RequirementID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PassRewardCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassRewardCoin { static constexpr ::std::uintptr_t rva = 0xC046AF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PassRewardCoin"; using Fn = Fn_get_PassRewardCoin; };
    ::System::UInt32 get_PassRewardCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECLIFLECIK_GET_PASSREWARDCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECLIFLECIK_GET_PASSREWARDCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PassRewardCoin() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_PassRewardExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassRewardExp { static constexpr ::std::uintptr_t rva = 0xC046B00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_PassRewardExp"; using Fn = Fn_get_PassRewardExp; };
    ::System::UInt32 get_PassRewardExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECLIFLECIK_GET_PASSREWARDEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECLIFLECIK_GET_PASSREWARDEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PassRewardExp() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_BonusRewardCoinList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusRewardCoinList { static constexpr ::std::uintptr_t rva = 0xC046B10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_BonusRewardCoinList"; using Fn = Fn_get_BonusRewardCoinList; };
    ::Il2CppObject* get_BonusRewardCoinList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECLIFLECIK_GET_BONUSREWARDCOINLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECLIFLECIK_GET_BONUSREWARDCOINLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_BonusRewardCoinList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_BonusRewardExpList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusRewardExpList { static constexpr ::std::uintptr_t rva = 0xC046B20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_BonusRewardExpList"; using Fn = Fn_get_BonusRewardExpList; };
    ::Il2CppObject* get_BonusRewardExpList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECLIFLECIK_GET_BONUSREWARDEXPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECLIFLECIK_GET_BONUSREWARDEXPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_BonusRewardExpList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_CustomerActorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerActorID { static constexpr ::std::uintptr_t rva = 0xC046B30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_CustomerActorID"; using Fn = Fn_get_CustomerActorID; };
    ::System::UInt32 get_CustomerActorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECLIFLECIK_GET_CUSTOMERACTORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECLIFLECIK_GET_CUSTOMERACTORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_CustomerActorID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xC046B40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECLIFLECIK_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECLIFLECIK_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xC046B50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECLIFLECIK_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECLIFLECIK_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_CustomerCmt = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerCmt { static constexpr ::std::uintptr_t rva = 0xC046B60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_CustomerCmt"; using Fn = Fn_get_CustomerCmt; };
    ::RPG::Client::TextID get_CustomerCmt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECLIFLECIK_GET_CUSTOMERCMT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECLIFLECIK_GET_CUSTOMERCMT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_CustomerCmt() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_CustomerPraiseCraft = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerPraiseCraft { static constexpr ::std::uintptr_t rva = 0xC046B70u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_CustomerPraiseCraft"; using Fn = Fn_get_CustomerPraiseCraft; };
    ::RPG::Client::TextID get_CustomerPraiseCraft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JECLIFLECIK_GET_CUSTOMERPRAISECRAFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JECLIFLECIK_GET_CUSTOMERPRAISECRAFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_CustomerPraiseCraft() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JECLIFLECIK) == 0x70, "JECLIFLECIK size mismatch");
static_assert(offsetof(JECLIFLECIK, m_BonusRewardExpList_k_u_BackingField) == 0x10, "JECLIFLECIK.m_BonusRewardExpList_k_u_BackingField offset mismatch");
static_assert(offsetof(JECLIFLECIK, m_BonusRewardCoinList_k_u_BackingField) == 0x18, "JECLIFLECIK.m_BonusRewardCoinList_k_u_BackingField offset mismatch");
static_assert(offsetof(JECLIFLECIK, m_CustomerPraiseCraft_k_u_BackingField) == 0x20, "JECLIFLECIK.m_CustomerPraiseCraft_k_u_BackingField offset mismatch");
static_assert(offsetof(JECLIFLECIK, m_PassRewardExp_k_u_BackingField) == 0x30, "JECLIFLECIK.m_PassRewardExp_k_u_BackingField offset mismatch");
static_assert(offsetof(JECLIFLECIK, m_CustomerActorID_k_u_BackingField) == 0x34, "JECLIFLECIK.m_CustomerActorID_k_u_BackingField offset mismatch");
static_assert(offsetof(JECLIFLECIK, m_ID_k_u_BackingField) == 0x38, "JECLIFLECIK.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(JECLIFLECIK, m_Level_k_u_BackingField) == 0x3C, "JECLIFLECIK.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(JECLIFLECIK, m_PassRewardCoin_k_u_BackingField) == 0x40, "JECLIFLECIK.m_PassRewardCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(JECLIFLECIK, m_RequirementID_k_u_BackingField) == 0x44, "JECLIFLECIK.m_RequirementID_k_u_BackingField offset mismatch");
static_assert(offsetof(JECLIFLECIK, m_CustomerCmt_k_u_BackingField) == 0x48, "JECLIFLECIK.m_CustomerCmt_k_u_BackingField offset mismatch");
static_assert(offsetof(JECLIFLECIK, m_UnlockConditionID_k_u_BackingField) == 0x58, "JECLIFLECIK.m_UnlockConditionID_k_u_BackingField offset mismatch");
static_assert(offsetof(JECLIFLECIK, m_CacheKey_k_u_BackingField) == 0x5C, "JECLIFLECIK.m_CacheKey_k_u_BackingField offset mismatch");
static_assert(offsetof(JECLIFLECIK, m_Desc_k_u_BackingField) == 0x60, "JECLIFLECIK.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
