#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF754C30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF754810)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_GET_PASSENGERDATA_OFFSET UNITYSDK_OFFSET(0xF754B30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_SET_PASSENGERDATA_OFFSET UNITYSDK_OFFSET(0xF754B40)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_GET_LEFTCNT_OFFSET UNITYSDK_OFFSET(0xF754B50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_SET_LEFTCNT_OFFSET UNITYSDK_OFFSET(0xF754B60)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xF754B70)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyMeetingLeftCardInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77722u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PassengerData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LeftCnt_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF754C30u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF754810u;
    static constexpr ::std::uintptr_t kRva_get_PassengerData = 0xF754B30u;
    static constexpr ::std::uintptr_t kRva_set_PassengerData = 0xF754B40u;
    static constexpr ::std::uintptr_t kRva_get_LeftCnt = 0xF754B50u;
    static constexpr ::std::uintptr_t kRva_set_LeftCnt = 0xF754B60u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xF754B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyMeetingLeftCardInfo_TypeDefinitionIndex = 77722u;
#pragma pack(push, 1)
class TrainPartyMeetingLeftCardInfo : public ::Il2CppObject {
public:
    ::RPG::Client::TrainParty::TrainPartyPassengerData* m_PassengerData_k_u_BackingField; // 0x10
    ::System::UInt32 m_LeftCnt_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF754C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF754810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::RPG::Client::TrainParty::TrainPartyPassengerData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PassengerData = ::RPG::Client::TrainParty::TrainPartyPassengerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassengerData { static constexpr ::std::uintptr_t rva = 0xF754B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassengerData"; using Fn = Fn_get_PassengerData; };
    ::RPG::Client::TrainParty::TrainPartyPassengerData* get_PassengerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_GET_PASSENGERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_GET_PASSENGERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassengerData = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerData*, const ::MethodInfo*);
    struct Hook_set_PassengerData { static constexpr ::std::uintptr_t rva = 0xF754B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassengerData"; using Fn = Fn_set_PassengerData; };
    ::System::Void set_PassengerData(::RPG::Client::TrainParty::TrainPartyPassengerData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_SET_PASSENGERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_SET_PASSENGERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftCnt { static constexpr ::std::uintptr_t rva = 0xF754B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftCnt"; using Fn = Fn_get_LeftCnt; };
    ::System::UInt32 get_LeftCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_GET_LEFTCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_GET_LEFTCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LeftCnt { static constexpr ::std::uintptr_t rva = 0xF754B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftCnt"; using Fn = Fn_set_LeftCnt; };
    ::System::Void set_LeftCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_SET_LEFTCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_SET_LEFTCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xF754B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::UInt32 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGLEFTCARDINFO_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyMeetingLeftCardInfo) == 0x20, "TrainPartyMeetingLeftCardInfo size mismatch");
static_assert(offsetof(TrainPartyMeetingLeftCardInfo, m_PassengerData_k_u_BackingField) == 0x10, "TrainPartyMeetingLeftCardInfo.m_PassengerData_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyMeetingLeftCardInfo, m_LeftCnt_k_u_BackingField) == 0x18, "TrainPartyMeetingLeftCardInfo.m_LeftCnt_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
