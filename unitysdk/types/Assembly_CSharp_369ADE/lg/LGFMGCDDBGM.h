#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ex/ExtraLevelResultType.h"

#define LGFMGCDDBGM_CTOR_OFFSET UNITYSDK_OFFSET(0xC6861C0)
#define LGFMGCDDBGM_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC686040)
#define LGFMGCDDBGM_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC686050)
#define LGFMGCDDBGM_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0xC686060)
#define LGFMGCDDBGM_SET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0xC686070)
#define LGFMGCDDBGM_GET_TOTALINCOME_OFFSET UNITYSDK_OFFSET(0xC686080)
#define LGFMGCDDBGM_SET_TOTALINCOME_OFFSET UNITYSDK_OFFSET(0xC686090)
#define LGFMGCDDBGM_GET_SERVEDCUSTOMERCOUNT_OFFSET UNITYSDK_OFFSET(0xC6860A0)
#define LGFMGCDDBGM_SET_SERVEDCUSTOMERCOUNT_OFFSET UNITYSDK_OFFSET(0xC6860B0)
#define LGFMGCDDBGM_GET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0xC6860C0)
#define LGFMGCDDBGM_SET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0xC6860D0)
#define LGFMGCDDBGM_GET_ISTARGETCOIN_OFFSET UNITYSDK_OFFSET(0xC6860E0)
#define LGFMGCDDBGM_SET_ISTARGETCOIN_OFFSET UNITYSDK_OFFSET(0xC6860F0)
#define LGFMGCDDBGM_GET_EXTRALEVELRESULTTYPE_OFFSET UNITYSDK_OFFSET(0xC686100)
#define LGFMGCDDBGM_SET_EXTRALEVELRESULTTYPE_OFFSET UNITYSDK_OFFSET(0xC686110)
#define LGFMGCDDBGM_GET_EXTRALEVELRESULTID_OFFSET UNITYSDK_OFFSET(0xC686120)
#define LGFMGCDDBGM_SET_EXTRALEVELRESULTID_OFFSET UNITYSDK_OFFSET(0xC686130)
#define LGFMGCDDBGM_GET_COMBO_OFFSET UNITYSDK_OFFSET(0xC686140)
#define LGFMGCDDBGM_SET_COMBO_OFFSET UNITYSDK_OFFSET(0xC686150)
#define LGFMGCDDBGM_GET_BUSINESSSECONDS_OFFSET UNITYSDK_OFFSET(0xC686160)
#define LGFMGCDDBGM_SET_BUSINESSSECONDS_OFFSET UNITYSDK_OFFSET(0xC686170)
#define LGFMGCDDBGM_GET_STATINFO_OFFSET UNITYSDK_OFFSET(0xC686180)
#define LGFMGCDDBGM_SET_STATINFO_OFFSET UNITYSDK_OFFSET(0xC686190)
#define LGFMGCDDBGM_GET_STT_OFFSET UNITYSDK_OFFSET(0xC6861A0)
#define LGFMGCDDBGM_SET_STT_OFFSET UNITYSDK_OFFSET(0xC6861B0)

namespace offsets {
struct LGFMGCDDBGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78259u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StatInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Stt_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Combo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BusinessSeconds_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ServedCustomerCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsTargetCoin_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsSuccess_k_u_BackingField = 0x2Du;
    static constexpr ::std::size_t kField_m_ExtraLevelResultType_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TotalIncome_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_LevelId_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ExtraLevelResultId_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_TargetCount_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6861C0u;
    static constexpr ::std::uintptr_t kRva_get_LevelId = 0xC686040u;
    static constexpr ::std::uintptr_t kRva_set_LevelId = 0xC686050u;
    static constexpr ::std::uintptr_t kRva_get_IsSuccess = 0xC686060u;
    static constexpr ::std::uintptr_t kRva_set_IsSuccess = 0xC686070u;
    static constexpr ::std::uintptr_t kRva_get_TotalIncome = 0xC686080u;
    static constexpr ::std::uintptr_t kRva_set_TotalIncome = 0xC686090u;
    static constexpr ::std::uintptr_t kRva_get_ServedCustomerCount = 0xC6860A0u;
    static constexpr ::std::uintptr_t kRva_set_ServedCustomerCount = 0xC6860B0u;
    static constexpr ::std::uintptr_t kRva_get_TargetCount = 0xC6860C0u;
    static constexpr ::std::uintptr_t kRva_set_TargetCount = 0xC6860D0u;
    static constexpr ::std::uintptr_t kRva_get_IsTargetCoin = 0xC6860E0u;
    static constexpr ::std::uintptr_t kRva_set_IsTargetCoin = 0xC6860F0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraLevelResultType = 0xC686100u;
    static constexpr ::std::uintptr_t kRva_set_ExtraLevelResultType = 0xC686110u;
    static constexpr ::std::uintptr_t kRva_get_ExtraLevelResultId = 0xC686120u;
    static constexpr ::std::uintptr_t kRva_set_ExtraLevelResultId = 0xC686130u;
    static constexpr ::std::uintptr_t kRva_get_Combo = 0xC686140u;
    static constexpr ::std::uintptr_t kRva_set_Combo = 0xC686150u;
    static constexpr ::std::uintptr_t kRva_get_BusinessSeconds = 0xC686160u;
    static constexpr ::std::uintptr_t kRva_set_BusinessSeconds = 0xC686170u;
    static constexpr ::std::uintptr_t kRva_get_StatInfo = 0xC686180u;
    static constexpr ::std::uintptr_t kRva_set_StatInfo = 0xC686190u;
    static constexpr ::std::uintptr_t kRva_get_Stt = 0xC6861A0u;
    static constexpr ::std::uintptr_t kRva_set_Stt = 0xC6861B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGFMGCDDBGM_TypeDefinitionIndex = 78259u;
#pragma pack(push, 1)
class LGFMGCDDBGM : public ::Il2CppObject {
public:
    ::JBHAMLBKJNJ* m_StatInfo_k_u_BackingField; // 0x10
    ::GGKEDBCAADJ* m_Stt_k_u_BackingField; // 0x18
    ::System::UInt32 m_Combo_k_u_BackingField; // 0x20
    ::System::UInt32 m_BusinessSeconds_k_u_BackingField; // 0x24
    ::System::UInt32 m_ServedCustomerCount_k_u_BackingField; // 0x28
    ::System::Boolean m_IsTargetCoin_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsSuccess_k_u_BackingField; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::RPG::GameCore::ExtraLevelResultType m_ExtraLevelResultType_k_u_BackingField; // 0x30
    ::System::UInt32 m_TotalIncome_k_u_BackingField; // 0x34
    ::System::UInt32 m_LevelId_k_u_BackingField; // 0x38
    ::System::UInt32 m_ExtraLevelResultId_k_u_BackingField; // 0x3C
    ::System::UInt32 m_TargetCount_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6861C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelId { static constexpr ::std::uintptr_t rva = 0xC686040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelId"; using Fn = Fn_get_LevelId; };
    ::System::UInt32 get_LevelId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelId { static constexpr ::std::uintptr_t rva = 0xC686050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelId"; using Fn = Fn_set_LevelId; };
    ::System::Void set_LevelId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSuccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSuccess { static constexpr ::std::uintptr_t rva = 0xC686060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSuccess"; using Fn = Fn_get_IsSuccess; };
    ::System::Boolean get_IsSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_GET_ISSUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_GET_ISSUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSuccess = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSuccess { static constexpr ::std::uintptr_t rva = 0xC686070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSuccess"; using Fn = Fn_set_IsSuccess; };
    ::System::Void set_IsSuccess(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_SET_ISSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_SET_ISSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalIncome = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalIncome { static constexpr ::std::uintptr_t rva = 0xC686080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalIncome"; using Fn = Fn_get_TotalIncome; };
    ::System::UInt32 get_TotalIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_GET_TOTALINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_GET_TOTALINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalIncome = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalIncome { static constexpr ::std::uintptr_t rva = 0xC686090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalIncome"; using Fn = Fn_set_TotalIncome; };
    ::System::Void set_TotalIncome(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_SET_TOTALINCOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_SET_TOTALINCOME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServedCustomerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServedCustomerCount { static constexpr ::std::uintptr_t rva = 0xC6860A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServedCustomerCount"; using Fn = Fn_get_ServedCustomerCount; };
    ::System::UInt32 get_ServedCustomerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_GET_SERVEDCUSTOMERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_GET_SERVEDCUSTOMERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServedCustomerCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ServedCustomerCount { static constexpr ::std::uintptr_t rva = 0xC6860B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServedCustomerCount"; using Fn = Fn_set_ServedCustomerCount; };
    ::System::Void set_ServedCustomerCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_SET_SERVEDCUSTOMERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_SET_SERVEDCUSTOMERCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetCount { static constexpr ::std::uintptr_t rva = 0xC6860C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetCount"; using Fn = Fn_get_TargetCount; };
    ::System::UInt32 get_TargetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_GET_TARGETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_GET_TARGETCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetCount { static constexpr ::std::uintptr_t rva = 0xC6860D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetCount"; using Fn = Fn_set_TargetCount; };
    ::System::Void set_TargetCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_SET_TARGETCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_SET_TARGETCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTargetCoin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTargetCoin { static constexpr ::std::uintptr_t rva = 0xC6860E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTargetCoin"; using Fn = Fn_get_IsTargetCoin; };
    ::System::Boolean get_IsTargetCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_GET_ISTARGETCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_GET_ISTARGETCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTargetCoin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTargetCoin { static constexpr ::std::uintptr_t rva = 0xC6860F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTargetCoin"; using Fn = Fn_set_IsTargetCoin; };
    ::System::Void set_IsTargetCoin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_SET_ISTARGETCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_SET_ISTARGETCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraLevelResultType = ::RPG::GameCore::ExtraLevelResultType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraLevelResultType { static constexpr ::std::uintptr_t rva = 0xC686100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraLevelResultType"; using Fn = Fn_get_ExtraLevelResultType; };
    ::RPG::GameCore::ExtraLevelResultType get_ExtraLevelResultType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_GET_EXTRALEVELRESULTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ExtraLevelResultType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_GET_EXTRALEVELRESULTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraLevelResultType = ::System::Void (*)(void*, ::RPG::GameCore::ExtraLevelResultType, const ::MethodInfo*);
    struct Hook_set_ExtraLevelResultType { static constexpr ::std::uintptr_t rva = 0xC686110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraLevelResultType"; using Fn = Fn_set_ExtraLevelResultType; };
    ::System::Void set_ExtraLevelResultType(::RPG::GameCore::ExtraLevelResultType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_SET_EXTRALEVELRESULTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ExtraLevelResultType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_SET_EXTRALEVELRESULTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraLevelResultId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraLevelResultId { static constexpr ::std::uintptr_t rva = 0xC686120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraLevelResultId"; using Fn = Fn_get_ExtraLevelResultId; };
    ::System::UInt32 get_ExtraLevelResultId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_GET_EXTRALEVELRESULTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_GET_EXTRALEVELRESULTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraLevelResultId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExtraLevelResultId { static constexpr ::std::uintptr_t rva = 0xC686130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraLevelResultId"; using Fn = Fn_set_ExtraLevelResultId; };
    ::System::Void set_ExtraLevelResultId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_SET_EXTRALEVELRESULTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_SET_EXTRALEVELRESULTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Combo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Combo { static constexpr ::std::uintptr_t rva = 0xC686140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Combo"; using Fn = Fn_get_Combo; };
    ::System::UInt32 get_Combo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_GET_COMBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_GET_COMBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Combo = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Combo { static constexpr ::std::uintptr_t rva = 0xC686150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Combo"; using Fn = Fn_set_Combo; };
    ::System::Void set_Combo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_SET_COMBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_SET_COMBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BusinessSeconds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BusinessSeconds { static constexpr ::std::uintptr_t rva = 0xC686160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BusinessSeconds"; using Fn = Fn_get_BusinessSeconds; };
    ::System::UInt32 get_BusinessSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_GET_BUSINESSSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_GET_BUSINESSSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BusinessSeconds = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BusinessSeconds { static constexpr ::std::uintptr_t rva = 0xC686170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BusinessSeconds"; using Fn = Fn_set_BusinessSeconds; };
    ::System::Void set_BusinessSeconds(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_SET_BUSINESSSECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_SET_BUSINESSSECONDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StatInfo = ::JBHAMLBKJNJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatInfo { static constexpr ::std::uintptr_t rva = 0xC686180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatInfo"; using Fn = Fn_get_StatInfo; };
    ::JBHAMLBKJNJ* get_StatInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_GET_STATINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBHAMLBKJNJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_GET_STATINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StatInfo = ::System::Void (*)(void*, ::JBHAMLBKJNJ*, const ::MethodInfo*);
    struct Hook_set_StatInfo { static constexpr ::std::uintptr_t rva = 0xC686190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatInfo"; using Fn = Fn_set_StatInfo; };
    ::System::Void set_StatInfo(::JBHAMLBKJNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_SET_STATINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBHAMLBKJNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_SET_STATINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Stt = ::GGKEDBCAADJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stt { static constexpr ::std::uintptr_t rva = 0xC6861A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stt"; using Fn = Fn_get_Stt; };
    ::GGKEDBCAADJ* get_Stt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_GET_STT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGKEDBCAADJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_GET_STT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Stt = ::System::Void (*)(void*, ::GGKEDBCAADJ*, const ::MethodInfo*);
    struct Hook_set_Stt { static constexpr ::std::uintptr_t rva = 0xC6861B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Stt"; using Fn = Fn_set_Stt; };
    ::System::Void set_Stt(::GGKEDBCAADJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFMGCDDBGM_SET_STT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGKEDBCAADJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFMGCDDBGM_SET_STT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGFMGCDDBGM) == 0x48, "LGFMGCDDBGM size mismatch");
static_assert(offsetof(LGFMGCDDBGM, m_StatInfo_k_u_BackingField) == 0x10, "LGFMGCDDBGM.m_StatInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(LGFMGCDDBGM, m_Stt_k_u_BackingField) == 0x18, "LGFMGCDDBGM.m_Stt_k_u_BackingField offset mismatch");
static_assert(offsetof(LGFMGCDDBGM, m_Combo_k_u_BackingField) == 0x20, "LGFMGCDDBGM.m_Combo_k_u_BackingField offset mismatch");
static_assert(offsetof(LGFMGCDDBGM, m_BusinessSeconds_k_u_BackingField) == 0x24, "LGFMGCDDBGM.m_BusinessSeconds_k_u_BackingField offset mismatch");
static_assert(offsetof(LGFMGCDDBGM, m_ServedCustomerCount_k_u_BackingField) == 0x28, "LGFMGCDDBGM.m_ServedCustomerCount_k_u_BackingField offset mismatch");
static_assert(offsetof(LGFMGCDDBGM, m_IsTargetCoin_k_u_BackingField) == 0x2C, "LGFMGCDDBGM.m_IsTargetCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(LGFMGCDDBGM, m_IsSuccess_k_u_BackingField) == 0x2D, "LGFMGCDDBGM.m_IsSuccess_k_u_BackingField offset mismatch");
static_assert(offsetof(LGFMGCDDBGM, m_ExtraLevelResultType_k_u_BackingField) == 0x30, "LGFMGCDDBGM.m_ExtraLevelResultType_k_u_BackingField offset mismatch");
static_assert(offsetof(LGFMGCDDBGM, m_TotalIncome_k_u_BackingField) == 0x34, "LGFMGCDDBGM.m_TotalIncome_k_u_BackingField offset mismatch");
static_assert(offsetof(LGFMGCDDBGM, m_LevelId_k_u_BackingField) == 0x38, "LGFMGCDDBGM.m_LevelId_k_u_BackingField offset mismatch");
static_assert(offsetof(LGFMGCDDBGM, m_ExtraLevelResultId_k_u_BackingField) == 0x3C, "LGFMGCDDBGM.m_ExtraLevelResultId_k_u_BackingField offset mismatch");
static_assert(offsetof(LGFMGCDDBGM, m_TargetCount_k_u_BackingField) == 0x40, "LGFMGCDDBGM.m_TargetCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
