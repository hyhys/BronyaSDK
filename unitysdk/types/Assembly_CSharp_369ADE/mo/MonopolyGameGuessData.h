#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYGAMEGUESSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEC970D0)
#define RPG_CLIENT_MONOPOLYGAMEGUESSDATA_CLEARBETCOUNT_OFFSET UNITYSDK_OFFSET(0xEC971E0)
#define RPG_CLIENT_MONOPOLYGAMEGUESSDATA_ADDBETCOUNT_OFFSET UNITYSDK_OFFSET(0xEC97270)
#define RPG_CLIENT_MONOPOLYGAMEGUESSDATA_GETPLAYERBETCOUNT_OFFSET UNITYSDK_OFFSET(0xEC97360)
#define RPG_CLIENT_MONOPOLYGAMEGUESSDATA_GET_GUESSID_OFFSET UNITYSDK_OFFSET(0xEC973F0)
#define RPG_CLIENT_MONOPOLYGAMEGUESSDATA_SET_GUESSID_OFFSET UNITYSDK_OFFSET(0xEC97400)
#define RPG_CLIENT_MONOPOLYGAMEGUESSDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEC97410)
#define RPG_CLIENT_MONOPOLYGAMEGUESSDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xEC97420)
#define RPG_CLIENT_MONOPOLYGAMEGUESSDATA_GET_PLAYERIDS_OFFSET UNITYSDK_OFFSET(0xEC97430)
#define RPG_CLIENT_MONOPOLYGAMEGUESSDATA_GET_HASBOUGHT_OFFSET UNITYSDK_OFFSET(0xEC974D0)
#define RPG_CLIENT_MONOPOLYGAMEGUESSDATA_SET_HASBOUGHT_OFFSET UNITYSDK_OFFSET(0xEC974E0)

namespace RPG::Client {
namespace offsets {
struct MonopolyGameGuessData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69397u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BetCounts = 0x18u;
    static constexpr ::std::size_t kField_m_GuessID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HasBought_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC970D0u;
    static constexpr ::std::uintptr_t kRva_ClearBetCount = 0xEC971E0u;
    static constexpr ::std::uintptr_t kRva_AddBetCount = 0xEC97270u;
    static constexpr ::std::uintptr_t kRva_GetPlayerBetCount = 0xEC97360u;
    static constexpr ::std::uintptr_t kRva_get_GuessID = 0xEC973F0u;
    static constexpr ::std::uintptr_t kRva_set_GuessID = 0xEC97400u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xEC97410u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xEC97420u;
    static constexpr ::std::uintptr_t kRva_get_PlayerIDs = 0xEC97430u;
    static constexpr ::std::uintptr_t kRva_get_HasBought = 0xEC974D0u;
    static constexpr ::std::uintptr_t kRva_set_HasBought = 0xEC974E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyGameGuessData_TypeDefinitionIndex = 69397u;
#pragma pack(push, 1)
class MonopolyGameGuessData : public ::Il2CppObject {
public:
    ::RPG::GameCore::MonopolyGuessConfigRow* m_Row_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_BetCounts; // 0x18
    ::System::UInt32 m_GuessID_k_u_BackingField; // 0x20
    ::System::Boolean m_HasBought_k_u_BackingField; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC970D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEGUESSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEGUESSDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearBetCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBetCount { static constexpr ::std::uintptr_t rva = 0xEC971E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBetCount"; using Fn = Fn_ClearBetCount; };
    ::System::Void ClearBetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEGUESSDATA_CLEARBETCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEGUESSDATA_CLEARBETCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddBetCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddBetCount { static constexpr ::std::uintptr_t rva = 0xEC97270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBetCount"; using Fn = Fn_AddBetCount; };
    ::System::Void AddBetCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEGUESSDATA_ADDBETCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEGUESSDATA_ADDBETCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayerBetCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlayerBetCount { static constexpr ::std::uintptr_t rva = 0xEC97360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerBetCount"; using Fn = Fn_GetPlayerBetCount; };
    ::System::UInt32 GetPlayerBetCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEGUESSDATA_GETPLAYERBETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEGUESSDATA_GETPLAYERBETCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GuessID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuessID { static constexpr ::std::uintptr_t rva = 0xEC973F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuessID"; using Fn = Fn_get_GuessID; };
    ::System::UInt32 get_GuessID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEGUESSDATA_GET_GUESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEGUESSDATA_GET_GUESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GuessID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GuessID { static constexpr ::std::uintptr_t rva = 0xEC97400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GuessID"; using Fn = Fn_set_GuessID; };
    ::System::Void set_GuessID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEGUESSDATA_SET_GUESSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEGUESSDATA_SET_GUESSID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MonopolyGuessConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xEC97410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MonopolyGuessConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEGUESSDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyGuessConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEGUESSDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::MonopolyGuessConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xEC97420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::MonopolyGuessConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEGUESSDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonopolyGuessConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEGUESSDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerIDs { static constexpr ::std::uintptr_t rva = 0xEC97430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerIDs"; using Fn = Fn_get_PlayerIDs; };
    ::Il2CppList<::System::UInt32>* get_PlayerIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEGUESSDATA_GET_PLAYERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEGUESSDATA_GET_PLAYERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBought = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBought { static constexpr ::std::uintptr_t rva = 0xEC974D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBought"; using Fn = Fn_get_HasBought; };
    ::System::Boolean get_HasBought(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEGUESSDATA_GET_HASBOUGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEGUESSDATA_GET_HASBOUGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasBought = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasBought { static constexpr ::std::uintptr_t rva = 0xEC974E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasBought"; using Fn = Fn_set_HasBought; };
    ::System::Void set_HasBought(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEGUESSDATA_SET_HASBOUGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEGUESSDATA_SET_HASBOUGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyGameGuessData) == 0x28, "MonopolyGameGuessData size mismatch");
static_assert(offsetof(MonopolyGameGuessData, m_Row_k_u_BackingField) == 0x10, "MonopolyGameGuessData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameGuessData, m_BetCounts) == 0x18, "MonopolyGameGuessData.m_BetCounts offset mismatch");
static_assert(offsetof(MonopolyGameGuessData, m_GuessID_k_u_BackingField) == 0x20, "MonopolyGameGuessData.m_GuessID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameGuessData, m_HasBought_k_u_BackingField) == 0x24, "MonopolyGameGuessData.m_HasBought_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
