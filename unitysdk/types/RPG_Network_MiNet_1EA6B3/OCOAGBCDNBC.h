#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCOAGBCDNBC_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE4CBA0)
#define OCOAGBCDNBC_GET_ENABLEIPV6_OFFSET UNITYSDK_OFFSET(0x1FE5B870)
#define OCOAGBCDNBC_SET_ENABLEIPV6_OFFSET UNITYSDK_OFFSET(0x1FE5B880)
#define OCOAGBCDNBC_GET_RECVTIMEOUTMILISECONDS_OFFSET UNITYSDK_OFFSET(0x1FE5B890)
#define OCOAGBCDNBC_SET_RECVTIMEOUTMILISECONDS_OFFSET UNITYSDK_OFFSET(0x1FE5B8A0)
#define OCOAGBCDNBC_GET_PINGTIMEOUTMILISECONDS_OFFSET UNITYSDK_OFFSET(0x1FE5B8B0)
#define OCOAGBCDNBC_SET_PINGTIMEOUTMILISECONDS_OFFSET UNITYSDK_OFFSET(0x1FE5B8C0)
#define OCOAGBCDNBC_GET_PREFERIPV6RTTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1FE5B8D0)
#define OCOAGBCDNBC_SET_PREFERIPV6RTTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1FE5B8E0)
#define OCOAGBCDNBC_GET_RTTUNSTABLETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1FE5B8F0)
#define OCOAGBCDNBC_SET_RTTUNSTABLETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1FE5B900)
#define OCOAGBCDNBC_GET_PACKETLOSSRATETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1FE5B910)
#define OCOAGBCDNBC_SET_PACKETLOSSRATETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1FE5B920)
#define OCOAGBCDNBC_GET_MAXLONGUNSTABLETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1FE5B930)
#define OCOAGBCDNBC_SET_MAXLONGUNSTABLETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1FE5B940)
#define OCOAGBCDNBC_GET_MINLONGUNSTABLETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1FE5B950)
#define OCOAGBCDNBC_SET_MINLONGUNSTABLETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1FE5B960)

namespace offsets {
struct OCOAGBCDNBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45764u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MinLongUnstableThreshold_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RttUnstableThreshold_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_RecvTimeoutMiliSeconds_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PingTimeoutMiliSeconds_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_PreferIPv6RttThreshold_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EnableIpv6_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_PacketLossRateThreshold_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MaxLongUnstableThreshold_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE4CBA0u;
    static constexpr ::std::uintptr_t kRva_get_EnableIpv6 = 0x1FE5B870u;
    static constexpr ::std::uintptr_t kRva_set_EnableIpv6 = 0x1FE5B880u;
    static constexpr ::std::uintptr_t kRva_get_RecvTimeoutMiliSeconds = 0x1FE5B890u;
    static constexpr ::std::uintptr_t kRva_set_RecvTimeoutMiliSeconds = 0x1FE5B8A0u;
    static constexpr ::std::uintptr_t kRva_get_PingTimeoutMiliSeconds = 0x1FE5B8B0u;
    static constexpr ::std::uintptr_t kRva_set_PingTimeoutMiliSeconds = 0x1FE5B8C0u;
    static constexpr ::std::uintptr_t kRva_get_PreferIPv6RttThreshold = 0x1FE5B8D0u;
    static constexpr ::std::uintptr_t kRva_set_PreferIPv6RttThreshold = 0x1FE5B8E0u;
    static constexpr ::std::uintptr_t kRva_get_RttUnstableThreshold = 0x1FE5B8F0u;
    static constexpr ::std::uintptr_t kRva_set_RttUnstableThreshold = 0x1FE5B900u;
    static constexpr ::std::uintptr_t kRva_get_PacketLossRateThreshold = 0x1FE5B910u;
    static constexpr ::std::uintptr_t kRva_set_PacketLossRateThreshold = 0x1FE5B920u;
    static constexpr ::std::uintptr_t kRva_get_MaxLongUnstableThreshold = 0x1FE5B930u;
    static constexpr ::std::uintptr_t kRva_set_MaxLongUnstableThreshold = 0x1FE5B940u;
    static constexpr ::std::uintptr_t kRva_get_MinLongUnstableThreshold = 0x1FE5B950u;
    static constexpr ::std::uintptr_t kRva_set_MinLongUnstableThreshold = 0x1FE5B960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCOAGBCDNBC_TypeDefinitionIndex = 45764u;
#pragma pack(push, 1)
class OCOAGBCDNBC : public ::Il2CppObject {
public:
    ::System::Single m_MinLongUnstableThreshold_k_u_BackingField; // 0x10
    ::System::UInt32 m_RttUnstableThreshold_k_u_BackingField; // 0x14
    ::System::Int32 m_RecvTimeoutMiliSeconds_k_u_BackingField; // 0x18
    ::System::UInt32 m_PingTimeoutMiliSeconds_k_u_BackingField; // 0x1C
    ::System::UInt32 m_PreferIPv6RttThreshold_k_u_BackingField; // 0x20
    ::System::Boolean m_EnableIpv6_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single m_PacketLossRateThreshold_k_u_BackingField; // 0x28
    ::System::Single m_MaxLongUnstableThreshold_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE4CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableIpv6 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableIpv6 { static constexpr ::std::uintptr_t rva = 0x1FE5B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableIpv6"; using Fn = Fn_get_EnableIpv6; };
    ::System::Boolean get_EnableIpv6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_GET_ENABLEIPV6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_GET_ENABLEIPV6_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableIpv6 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableIpv6 { static constexpr ::std::uintptr_t rva = 0x1FE5B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableIpv6"; using Fn = Fn_set_EnableIpv6; };
    ::System::Void set_EnableIpv6(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_SET_ENABLEIPV6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_SET_ENABLEIPV6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecvTimeoutMiliSeconds = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecvTimeoutMiliSeconds { static constexpr ::std::uintptr_t rva = 0x1FE5B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecvTimeoutMiliSeconds"; using Fn = Fn_get_RecvTimeoutMiliSeconds; };
    ::System::Int32 get_RecvTimeoutMiliSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_GET_RECVTIMEOUTMILISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_GET_RECVTIMEOUTMILISECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecvTimeoutMiliSeconds = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RecvTimeoutMiliSeconds { static constexpr ::std::uintptr_t rva = 0x1FE5B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecvTimeoutMiliSeconds"; using Fn = Fn_set_RecvTimeoutMiliSeconds; };
    ::System::Void set_RecvTimeoutMiliSeconds(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_SET_RECVTIMEOUTMILISECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_SET_RECVTIMEOUTMILISECONDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PingTimeoutMiliSeconds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PingTimeoutMiliSeconds { static constexpr ::std::uintptr_t rva = 0x1FE5B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PingTimeoutMiliSeconds"; using Fn = Fn_get_PingTimeoutMiliSeconds; };
    ::System::UInt32 get_PingTimeoutMiliSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_GET_PINGTIMEOUTMILISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_GET_PINGTIMEOUTMILISECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PingTimeoutMiliSeconds = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PingTimeoutMiliSeconds { static constexpr ::std::uintptr_t rva = 0x1FE5B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PingTimeoutMiliSeconds"; using Fn = Fn_set_PingTimeoutMiliSeconds; };
    ::System::Void set_PingTimeoutMiliSeconds(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_SET_PINGTIMEOUTMILISECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_SET_PINGTIMEOUTMILISECONDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreferIPv6RttThreshold = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreferIPv6RttThreshold { static constexpr ::std::uintptr_t rva = 0x1FE5B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreferIPv6RttThreshold"; using Fn = Fn_get_PreferIPv6RttThreshold; };
    ::System::UInt32 get_PreferIPv6RttThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_GET_PREFERIPV6RTTTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_GET_PREFERIPV6RTTTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreferIPv6RttThreshold = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PreferIPv6RttThreshold { static constexpr ::std::uintptr_t rva = 0x1FE5B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreferIPv6RttThreshold"; using Fn = Fn_set_PreferIPv6RttThreshold; };
    ::System::Void set_PreferIPv6RttThreshold(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_SET_PREFERIPV6RTTTHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_SET_PREFERIPV6RTTTHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RttUnstableThreshold = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RttUnstableThreshold { static constexpr ::std::uintptr_t rva = 0x1FE5B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RttUnstableThreshold"; using Fn = Fn_get_RttUnstableThreshold; };
    ::System::UInt32 get_RttUnstableThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_GET_RTTUNSTABLETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_GET_RTTUNSTABLETHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RttUnstableThreshold = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RttUnstableThreshold { static constexpr ::std::uintptr_t rva = 0x1FE5B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RttUnstableThreshold"; using Fn = Fn_set_RttUnstableThreshold; };
    ::System::Void set_RttUnstableThreshold(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_SET_RTTUNSTABLETHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_SET_RTTUNSTABLETHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PacketLossRateThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PacketLossRateThreshold { static constexpr ::std::uintptr_t rva = 0x1FE5B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PacketLossRateThreshold"; using Fn = Fn_get_PacketLossRateThreshold; };
    ::System::Single get_PacketLossRateThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_GET_PACKETLOSSRATETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_GET_PACKETLOSSRATETHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PacketLossRateThreshold = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_PacketLossRateThreshold { static constexpr ::std::uintptr_t rva = 0x1FE5B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PacketLossRateThreshold"; using Fn = Fn_set_PacketLossRateThreshold; };
    ::System::Void set_PacketLossRateThreshold(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_SET_PACKETLOSSRATETHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_SET_PACKETLOSSRATETHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLongUnstableThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLongUnstableThreshold { static constexpr ::std::uintptr_t rva = 0x1FE5B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLongUnstableThreshold"; using Fn = Fn_get_MaxLongUnstableThreshold; };
    ::System::Single get_MaxLongUnstableThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_GET_MAXLONGUNSTABLETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_GET_MAXLONGUNSTABLETHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLongUnstableThreshold = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MaxLongUnstableThreshold { static constexpr ::std::uintptr_t rva = 0x1FE5B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLongUnstableThreshold"; using Fn = Fn_set_MaxLongUnstableThreshold; };
    ::System::Void set_MaxLongUnstableThreshold(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_SET_MAXLONGUNSTABLETHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_SET_MAXLONGUNSTABLETHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinLongUnstableThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinLongUnstableThreshold { static constexpr ::std::uintptr_t rva = 0x1FE5B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinLongUnstableThreshold"; using Fn = Fn_get_MinLongUnstableThreshold; };
    ::System::Single get_MinLongUnstableThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_GET_MINLONGUNSTABLETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_GET_MINLONGUNSTABLETHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MinLongUnstableThreshold = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MinLongUnstableThreshold { static constexpr ::std::uintptr_t rva = 0x1FE5B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinLongUnstableThreshold"; using Fn = Fn_set_MinLongUnstableThreshold; };
    ::System::Void set_MinLongUnstableThreshold(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOAGBCDNBC_SET_MINLONGUNSTABLETHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOAGBCDNBC_SET_MINLONGUNSTABLETHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCOAGBCDNBC) == 0x30, "OCOAGBCDNBC size mismatch");
static_assert(offsetof(OCOAGBCDNBC, m_MinLongUnstableThreshold_k_u_BackingField) == 0x10, "OCOAGBCDNBC.m_MinLongUnstableThreshold_k_u_BackingField offset mismatch");
static_assert(offsetof(OCOAGBCDNBC, m_RttUnstableThreshold_k_u_BackingField) == 0x14, "OCOAGBCDNBC.m_RttUnstableThreshold_k_u_BackingField offset mismatch");
static_assert(offsetof(OCOAGBCDNBC, m_RecvTimeoutMiliSeconds_k_u_BackingField) == 0x18, "OCOAGBCDNBC.m_RecvTimeoutMiliSeconds_k_u_BackingField offset mismatch");
static_assert(offsetof(OCOAGBCDNBC, m_PingTimeoutMiliSeconds_k_u_BackingField) == 0x1C, "OCOAGBCDNBC.m_PingTimeoutMiliSeconds_k_u_BackingField offset mismatch");
static_assert(offsetof(OCOAGBCDNBC, m_PreferIPv6RttThreshold_k_u_BackingField) == 0x20, "OCOAGBCDNBC.m_PreferIPv6RttThreshold_k_u_BackingField offset mismatch");
static_assert(offsetof(OCOAGBCDNBC, m_EnableIpv6_k_u_BackingField) == 0x24, "OCOAGBCDNBC.m_EnableIpv6_k_u_BackingField offset mismatch");
static_assert(offsetof(OCOAGBCDNBC, m_PacketLossRateThreshold_k_u_BackingField) == 0x28, "OCOAGBCDNBC.m_PacketLossRateThreshold_k_u_BackingField offset mismatch");
static_assert(offsetof(OCOAGBCDNBC, m_MaxLongUnstableThreshold_k_u_BackingField) == 0x2C, "OCOAGBCDNBC.m_MaxLongUnstableThreshold_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
