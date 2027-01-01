#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAAEFFLLCCL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F0250)
#define KAAEFFLLCCL_GET_TIMEBONUSPERCUSTOMER_OFFSET UNITYSDK_OFFSET(0xC1EFF60)
#define KAAEFFLLCCL_SET_TIMEBONUSPERCUSTOMER_OFFSET UNITYSDK_OFFSET(0xC1EFF70)
#define KAAEFFLLCCL_GET_INITIALLEVELDURATIONSECONDS_OFFSET UNITYSDK_OFFSET(0xC1EFF80)
#define KAAEFFLLCCL_SET_INITIALLEVELDURATIONSECONDS_OFFSET UNITYSDK_OFFSET(0xC1EFF90)
#define KAAEFFLLCCL_GET_ACCUMULATEDBONUSSECONDS_OFFSET UNITYSDK_OFFSET(0xC1EFFA0)
#define KAAEFFLLCCL_SET_ACCUMULATEDBONUSSECONDS_OFFSET UNITYSDK_OFFSET(0xC1EFFB0)
#define KAAEFFLLCCL_GET_ACCUMULATEDFREEZESECONDS_OFFSET UNITYSDK_OFFSET(0xC1EFFC0)
#define KAAEFFLLCCL_SET_ACCUMULATEDFREEZESECONDS_OFFSET UNITYSDK_OFFSET(0xC1EFFD0)
#define KAAEFFLLCCL_LAEKCOLACCA_OFFSET UNITYSDK_OFFSET(0xC1EFFE0)
#define KAAEFFLLCCL_HDAIGACPHKD_OFFSET UNITYSDK_OFFSET(0xC1F0030)
#define KAAEFFLLCCL_PCIKAEMAAIP_OFFSET UNITYSDK_OFFSET(0xC1F00D0)
#define KAAEFFLLCCL_OJDHPLCBMNP_OFFSET UNITYSDK_OFFSET(0xC1F0170)
#define KAAEFFLLCCL_IPNPLFGHGCO_OFFSET UNITYSDK_OFFSET(0xC1F01E0)

namespace offsets {
struct KAAEFFLLCCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81499u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AccumulatedFreezeSeconds_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AccumulatedBonusSeconds_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_TimeBonusPerCustomer_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_InitialLevelDurationSeconds_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F0250u;
    static constexpr ::std::uintptr_t kRva_get_TimeBonusPerCustomer = 0xC1EFF60u;
    static constexpr ::std::uintptr_t kRva_set_TimeBonusPerCustomer = 0xC1EFF70u;
    static constexpr ::std::uintptr_t kRva_get_InitialLevelDurationSeconds = 0xC1EFF80u;
    static constexpr ::std::uintptr_t kRva_set_InitialLevelDurationSeconds = 0xC1EFF90u;
    static constexpr ::std::uintptr_t kRva_get_AccumulatedBonusSeconds = 0xC1EFFA0u;
    static constexpr ::std::uintptr_t kRva_set_AccumulatedBonusSeconds = 0xC1EFFB0u;
    static constexpr ::std::uintptr_t kRva_get_AccumulatedFreezeSeconds = 0xC1EFFC0u;
    static constexpr ::std::uintptr_t kRva_set_AccumulatedFreezeSeconds = 0xC1EFFD0u;
    static constexpr ::std::uintptr_t kRva_LAEKCOLACCA = 0xC1EFFE0u;
    static constexpr ::std::uintptr_t kRva_HDAIGACPHKD = 0xC1F0030u;
    static constexpr ::std::uintptr_t kRva_PCIKAEMAAIP = 0xC1F00D0u;
    static constexpr ::std::uintptr_t kRva_OJDHPLCBMNP = 0xC1F0170u;
    static constexpr ::std::uintptr_t kRva_IPNPLFGHGCO = 0xC1F01E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAAEFFLLCCL_TypeDefinitionIndex = 81499u;
#pragma pack(push, 1)
class KAAEFFLLCCL : public ::Il2CppObject {
public:
    ::System::Single m_AccumulatedFreezeSeconds_k_u_BackingField; // 0x10
    ::System::Single m_AccumulatedBonusSeconds_k_u_BackingField; // 0x14
    ::System::Single m_TimeBonusPerCustomer_k_u_BackingField; // 0x18
    ::System::Single m_InitialLevelDurationSeconds_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAEFFLLCCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAEFFLLCCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeBonusPerCustomer = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeBonusPerCustomer { static constexpr ::std::uintptr_t rva = 0xC1EFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeBonusPerCustomer"; using Fn = Fn_get_TimeBonusPerCustomer; };
    ::System::Single get_TimeBonusPerCustomer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAEFFLLCCL_GET_TIMEBONUSPERCUSTOMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAEFFLLCCL_GET_TIMEBONUSPERCUSTOMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeBonusPerCustomer = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeBonusPerCustomer { static constexpr ::std::uintptr_t rva = 0xC1EFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeBonusPerCustomer"; using Fn = Fn_set_TimeBonusPerCustomer; };
    ::System::Void set_TimeBonusPerCustomer(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAEFFLLCCL_SET_TIMEBONUSPERCUSTOMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAEFFLLCCL_SET_TIMEBONUSPERCUSTOMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitialLevelDurationSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialLevelDurationSeconds { static constexpr ::std::uintptr_t rva = 0xC1EFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialLevelDurationSeconds"; using Fn = Fn_get_InitialLevelDurationSeconds; };
    ::System::Single get_InitialLevelDurationSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAEFFLLCCL_GET_INITIALLEVELDURATIONSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAEFFLLCCL_GET_INITIALLEVELDURATIONSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitialLevelDurationSeconds = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_InitialLevelDurationSeconds { static constexpr ::std::uintptr_t rva = 0xC1EFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitialLevelDurationSeconds"; using Fn = Fn_set_InitialLevelDurationSeconds; };
    ::System::Void set_InitialLevelDurationSeconds(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAEFFLLCCL_SET_INITIALLEVELDURATIONSECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAEFFLLCCL_SET_INITIALLEVELDURATIONSECONDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AccumulatedBonusSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccumulatedBonusSeconds { static constexpr ::std::uintptr_t rva = 0xC1EFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AccumulatedBonusSeconds"; using Fn = Fn_get_AccumulatedBonusSeconds; };
    ::System::Single get_AccumulatedBonusSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAEFFLLCCL_GET_ACCUMULATEDBONUSSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAEFFLLCCL_GET_ACCUMULATEDBONUSSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AccumulatedBonusSeconds = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AccumulatedBonusSeconds { static constexpr ::std::uintptr_t rva = 0xC1EFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AccumulatedBonusSeconds"; using Fn = Fn_set_AccumulatedBonusSeconds; };
    ::System::Void set_AccumulatedBonusSeconds(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAEFFLLCCL_SET_ACCUMULATEDBONUSSECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAEFFLLCCL_SET_ACCUMULATEDBONUSSECONDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AccumulatedFreezeSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccumulatedFreezeSeconds { static constexpr ::std::uintptr_t rva = 0xC1EFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AccumulatedFreezeSeconds"; using Fn = Fn_get_AccumulatedFreezeSeconds; };
    ::System::Single get_AccumulatedFreezeSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAEFFLLCCL_GET_ACCUMULATEDFREEZESECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAEFFLLCCL_GET_ACCUMULATEDFREEZESECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AccumulatedFreezeSeconds = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AccumulatedFreezeSeconds { static constexpr ::std::uintptr_t rva = 0xC1EFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AccumulatedFreezeSeconds"; using Fn = Fn_set_AccumulatedFreezeSeconds; };
    ::System::Void set_AccumulatedFreezeSeconds(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAEFFLLCCL_SET_ACCUMULATEDFREEZESECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAEFFLLCCL_SET_ACCUMULATEDFREEZESECONDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAEKCOLACCA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LAEKCOLACCA { static constexpr ::std::uintptr_t rva = 0xC1EFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAEKCOLACCA"; using Fn = Fn_LAEKCOLACCA; };
    ::System::Single LAEKCOLACCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAEFFLLCCL_LAEKCOLACCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAEFFLLCCL_LAEKCOLACCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDAIGACPHKD = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HDAIGACPHKD { static constexpr ::std::uintptr_t rva = 0xC1F0030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDAIGACPHKD"; using Fn = Fn_HDAIGACPHKD; };
    ::System::Boolean HDAIGACPHKD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAEFFLLCCL_HDAIGACPHKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAEFFLLCCL_HDAIGACPHKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCIKAEMAAIP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PCIKAEMAAIP { static constexpr ::std::uintptr_t rva = 0xC1F00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCIKAEMAAIP"; using Fn = Fn_PCIKAEMAAIP; };
    ::System::Void PCIKAEMAAIP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAEFFLLCCL_PCIKAEMAAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAEFFLLCCL_PCIKAEMAAIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJDHPLCBMNP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OJDHPLCBMNP { static constexpr ::std::uintptr_t rva = 0xC1F0170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJDHPLCBMNP"; using Fn = Fn_OJDHPLCBMNP; };
    ::System::Void OJDHPLCBMNP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAEFFLLCCL_OJDHPLCBMNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAEFFLLCCL_OJDHPLCBMNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPNPLFGHGCO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IPNPLFGHGCO { static constexpr ::std::uintptr_t rva = 0xC1F01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPNPLFGHGCO"; using Fn = Fn_IPNPLFGHGCO; };
    ::System::Void IPNPLFGHGCO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAEFFLLCCL_IPNPLFGHGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAEFFLLCCL_IPNPLFGHGCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAAEFFLLCCL) == 0x20, "KAAEFFLLCCL size mismatch");
static_assert(offsetof(KAAEFFLLCCL, m_AccumulatedFreezeSeconds_k_u_BackingField) == 0x10, "KAAEFFLLCCL.m_AccumulatedFreezeSeconds_k_u_BackingField offset mismatch");
static_assert(offsetof(KAAEFFLLCCL, m_AccumulatedBonusSeconds_k_u_BackingField) == 0x14, "KAAEFFLLCCL.m_AccumulatedBonusSeconds_k_u_BackingField offset mismatch");
static_assert(offsetof(KAAEFFLLCCL, m_TimeBonusPerCustomer_k_u_BackingField) == 0x18, "KAAEFFLLCCL.m_TimeBonusPerCustomer_k_u_BackingField offset mismatch");
static_assert(offsetof(KAAEFFLLCCL, m_InitialLevelDurationSeconds_k_u_BackingField) == 0x1C, "KAAEFFLLCCL.m_InitialLevelDurationSeconds_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
