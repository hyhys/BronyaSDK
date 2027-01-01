#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOCKPARKROUNDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE2B340)
#define RPG_CLIENT_CLOCKPARKROUNDINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDE2B190)
#define RPG_CLIENT_CLOCKPARKROUNDINFO_ONROUNDCHANGED_OFFSET UNITYSDK_OFFSET(0xDE2B230)
#define RPG_CLIENT_CLOCKPARKROUNDINFO_GET_ROUNDID_OFFSET UNITYSDK_OFFSET(0xDE2B2A0)
#define RPG_CLIENT_CLOCKPARKROUNDINFO_SET_ROUNDID_OFFSET UNITYSDK_OFFSET(0xDE2B2B0)
#define RPG_CLIENT_CLOCKPARKROUNDINFO_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDE2B2C0)
#define RPG_CLIENT_CLOCKPARKROUNDINFO_SET_ROW_OFFSET UNITYSDK_OFFSET(0xDE2B2D0)
#define RPG_CLIENT_CLOCKPARKROUNDINFO_GET_ROUNDTYPE_OFFSET UNITYSDK_OFFSET(0xDE294D0)
#define RPG_CLIENT_CLOCKPARKROUNDINFO_GET_DICESPECIALDISPLAY_OFFSET UNITYSDK_OFFSET(0xDE2B2E0)

namespace RPG::Client {
namespace offsets {
struct ClockParkRoundInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64053u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RoundID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE2B340u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDE2B190u;
    static constexpr ::std::uintptr_t kRva_m_OnRoundChanged = 0xDE2B230u;
    static constexpr ::std::uintptr_t kRva_get_RoundID = 0xDE2B2A0u;
    static constexpr ::std::uintptr_t kRva_set_RoundID = 0xDE2B2B0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDE2B2C0u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xDE2B2D0u;
    static constexpr ::std::uintptr_t kRva_get_RoundType = 0xDE294D0u;
    static constexpr ::std::uintptr_t kRva_get_DiceSpecialDisplay = 0xDE2B2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkRoundInfo_TypeDefinitionIndex = 64053u;
#pragma pack(push, 1)
class ClockParkRoundInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::ClockParkRoundRow* m_Row_k_u_BackingField; // 0x10
    ::System::UInt32 m_RoundID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE2B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKROUNDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKROUNDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDE2B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKROUNDINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKROUNDINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRoundChanged = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnRoundChanged { static constexpr ::std::uintptr_t rva = 0xDE2B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRoundChanged"; using Fn = Fn_m_OnRoundChanged; };
    ::System::Void m_OnRoundChanged(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKROUNDINFO_ONROUNDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKROUNDINFO_ONROUNDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoundID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundID { static constexpr ::std::uintptr_t rva = 0xDE2B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundID"; using Fn = Fn_get_RoundID; };
    ::System::UInt32 get_RoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKROUNDINFO_GET_ROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKROUNDINFO_GET_ROUNDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoundID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoundID { static constexpr ::std::uintptr_t rva = 0xDE2B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoundID"; using Fn = Fn_set_RoundID; };
    ::System::Void set_RoundID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKROUNDINFO_SET_ROUNDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKROUNDINFO_SET_ROUNDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::ClockParkRoundRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDE2B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::ClockParkRoundRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKROUNDINFO_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkRoundRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKROUNDINFO_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::ClockParkRoundRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xDE2B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::ClockParkRoundRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKROUNDINFO_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ClockParkRoundRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKROUNDINFO_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoundType = ::RPG::GameCore::ClockParkRoundType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundType { static constexpr ::std::uintptr_t rva = 0xDE294D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundType"; using Fn = Fn_get_RoundType; };
    ::RPG::GameCore::ClockParkRoundType get_RoundType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKROUNDINFO_GET_ROUNDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkRoundType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKROUNDINFO_GET_ROUNDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceSpecialDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceSpecialDisplay { static constexpr ::std::uintptr_t rva = 0xDE2B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceSpecialDisplay"; using Fn = Fn_get_DiceSpecialDisplay; };
    ::System::Boolean get_DiceSpecialDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKROUNDINFO_GET_DICESPECIALDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKROUNDINFO_GET_DICESPECIALDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkRoundInfo) == 0x20, "ClockParkRoundInfo size mismatch");
static_assert(offsetof(ClockParkRoundInfo, m_Row_k_u_BackingField) == 0x10, "ClockParkRoundInfo.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkRoundInfo, m_RoundID_k_u_BackingField) == 0x18, "ClockParkRoundInfo.m_RoundID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
