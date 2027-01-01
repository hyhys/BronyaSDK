#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEC8DAC0)
#define RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_GET_CURRENCYVALUE_OFFSET UNITYSDK_OFFSET(0xEC8DB00)
#define RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_SET_CURRENCYVALUE_OFFSET UNITYSDK_OFFSET(0xEC8DB10)
#define RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_GET_DICEVALUE_OFFSET UNITYSDK_OFFSET(0xEC8DB20)
#define RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_SET_DICEVALUE_OFFSET UNITYSDK_OFFSET(0xEC8DB30)
#define RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_GET_CHEATDICEVALUE_OFFSET UNITYSDK_OFFSET(0xEC8DB40)
#define RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_SET_CHEATDICEVALUE_OFFSET UNITYSDK_OFFSET(0xEC8DB50)
#define RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_GET_ISRECEIVEDDICE_OFFSET UNITYSDK_OFFSET(0xEC8DB60)
#define RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_SET_ISRECEIVEDDICE_OFFSET UNITYSDK_OFFSET(0xEC8DB70)
#define RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_GET_NEXTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xEC8DB80)
#define RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_SET_NEXTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xEC8DB90)

namespace RPG::Client {
namespace offsets {
struct MonopolyDailyRewardDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69410u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CheatDiceValue_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DiceValue_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CurrencyValue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsReceivedDice_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_NextTimeStamp_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC8DAC0u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyValue = 0xEC8DB00u;
    static constexpr ::std::uintptr_t kRva_set_CurrencyValue = 0xEC8DB10u;
    static constexpr ::std::uintptr_t kRva_get_DiceValue = 0xEC8DB20u;
    static constexpr ::std::uintptr_t kRva_set_DiceValue = 0xEC8DB30u;
    static constexpr ::std::uintptr_t kRva_get_CheatDiceValue = 0xEC8DB40u;
    static constexpr ::std::uintptr_t kRva_set_CheatDiceValue = 0xEC8DB50u;
    static constexpr ::std::uintptr_t kRva_get_IsReceivedDice = 0xEC8DB60u;
    static constexpr ::std::uintptr_t kRva_set_IsReceivedDice = 0xEC8DB70u;
    static constexpr ::std::uintptr_t kRva_get_NextTimeStamp = 0xEC8DB80u;
    static constexpr ::std::uintptr_t kRva_set_NextTimeStamp = 0xEC8DB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyDailyRewardDisplayData_TypeDefinitionIndex = 69410u;
#pragma pack(push, 1)
class MonopolyDailyRewardDisplayData : public ::Il2CppObject {
public:
    ::System::UInt32 m_CheatDiceValue_k_u_BackingField; // 0x10
    ::System::UInt32 m_DiceValue_k_u_BackingField; // 0x14
    ::System::UInt32 m_CurrencyValue_k_u_BackingField; // 0x18
    ::System::Boolean m_IsReceivedDice_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 m_NextTimeStamp_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HDJNPJKFBPJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC8DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HDJNPJKFBPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDJNPJKFBPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrencyValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyValue { static constexpr ::std::uintptr_t rva = 0xEC8DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyValue"; using Fn = Fn_get_CurrencyValue; };
    ::System::UInt32 get_CurrencyValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_GET_CURRENCYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_GET_CURRENCYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrencyValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrencyValue { static constexpr ::std::uintptr_t rva = 0xEC8DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrencyValue"; using Fn = Fn_set_CurrencyValue; };
    ::System::Void set_CurrencyValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_SET_CURRENCYVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_SET_CURRENCYVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceValue { static constexpr ::std::uintptr_t rva = 0xEC8DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceValue"; using Fn = Fn_get_DiceValue; };
    ::System::UInt32 get_DiceValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_GET_DICEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_GET_DICEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiceValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DiceValue { static constexpr ::std::uintptr_t rva = 0xEC8DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiceValue"; using Fn = Fn_set_DiceValue; };
    ::System::Void set_DiceValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_SET_DICEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_SET_DICEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CheatDiceValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheatDiceValue { static constexpr ::std::uintptr_t rva = 0xEC8DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheatDiceValue"; using Fn = Fn_get_CheatDiceValue; };
    ::System::UInt32 get_CheatDiceValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_GET_CHEATDICEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_GET_CHEATDICEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CheatDiceValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CheatDiceValue { static constexpr ::std::uintptr_t rva = 0xEC8DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CheatDiceValue"; using Fn = Fn_set_CheatDiceValue; };
    ::System::Void set_CheatDiceValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_SET_CHEATDICEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_SET_CHEATDICEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReceivedDice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReceivedDice { static constexpr ::std::uintptr_t rva = 0xEC8DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReceivedDice"; using Fn = Fn_get_IsReceivedDice; };
    ::System::Boolean get_IsReceivedDice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_GET_ISRECEIVEDDICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_GET_ISRECEIVEDDICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReceivedDice = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReceivedDice { static constexpr ::std::uintptr_t rva = 0xEC8DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReceivedDice"; using Fn = Fn_set_IsReceivedDice; };
    ::System::Void set_IsReceivedDice(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_SET_ISRECEIVEDDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_SET_ISRECEIVEDDICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextTimeStamp { static constexpr ::std::uintptr_t rva = 0xEC8DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextTimeStamp"; using Fn = Fn_get_NextTimeStamp; };
    ::System::UInt32 get_NextTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_GET_NEXTTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_GET_NEXTTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NextTimeStamp { static constexpr ::std::uintptr_t rva = 0xEC8DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextTimeStamp"; using Fn = Fn_set_NextTimeStamp; };
    ::System::Void set_NextTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_SET_NEXTTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDAILYREWARDDISPLAYDATA_SET_NEXTTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyDailyRewardDisplayData) == 0x28, "MonopolyDailyRewardDisplayData size mismatch");
static_assert(offsetof(MonopolyDailyRewardDisplayData, m_CheatDiceValue_k_u_BackingField) == 0x10, "MonopolyDailyRewardDisplayData.m_CheatDiceValue_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyDailyRewardDisplayData, m_DiceValue_k_u_BackingField) == 0x14, "MonopolyDailyRewardDisplayData.m_DiceValue_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyDailyRewardDisplayData, m_CurrencyValue_k_u_BackingField) == 0x18, "MonopolyDailyRewardDisplayData.m_CurrencyValue_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyDailyRewardDisplayData, m_IsReceivedDice_k_u_BackingField) == 0x1C, "MonopolyDailyRewardDisplayData.m_IsReceivedDice_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyDailyRewardDisplayData, m_NextTimeStamp_k_u_BackingField) == 0x20, "MonopolyDailyRewardDisplayData.m_NextTimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
