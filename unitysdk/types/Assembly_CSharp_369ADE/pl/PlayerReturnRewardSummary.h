#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_CTOR_OFFSET UNITYSDK_OFFSET(0xF04ED20)
#define RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_GET_HCOINTOTAL_OFFSET UNITYSDK_OFFSET(0xF04EC80)
#define RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_SET_HCOINTOTAL_OFFSET UNITYSDK_OFFSET(0xF04EC90)
#define RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_GET_HCOINREMAINING_OFFSET UNITYSDK_OFFSET(0xF04ECA0)
#define RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_SET_HCOINREMAINING_OFFSET UNITYSDK_OFFSET(0xF04ECB0)
#define RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_GET_HCOINCLAIMABLE_OFFSET UNITYSDK_OFFSET(0xF04ECC0)
#define RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_SET_HCOINCLAIMABLE_OFFSET UNITYSDK_OFFSET(0xF04ECD0)
#define RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_GET_SPECIALTICKETTOTAL_OFFSET UNITYSDK_OFFSET(0xF04ECE0)
#define RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_SET_SPECIALTICKETTOTAL_OFFSET UNITYSDK_OFFSET(0xF04ECF0)
#define RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_GET_SPECIALTICKETREMAINING_OFFSET UNITYSDK_OFFSET(0xF04ED00)
#define RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_SET_SPECIALTICKETREMAINING_OFFSET UNITYSDK_OFFSET(0xF04ED10)

namespace RPG::Client {
namespace offsets {
struct PlayerReturnRewardSummary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64457u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HcoinClaimable_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SpecialTicketRemaining_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_SpecialTicketTotal_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HcoinTotal_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_HcoinRemaining_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF04ED20u;
    static constexpr ::std::uintptr_t kRva_get_HcoinTotal = 0xF04EC80u;
    static constexpr ::std::uintptr_t kRva_set_HcoinTotal = 0xF04EC90u;
    static constexpr ::std::uintptr_t kRva_get_HcoinRemaining = 0xF04ECA0u;
    static constexpr ::std::uintptr_t kRva_set_HcoinRemaining = 0xF04ECB0u;
    static constexpr ::std::uintptr_t kRva_get_HcoinClaimable = 0xF04ECC0u;
    static constexpr ::std::uintptr_t kRva_set_HcoinClaimable = 0xF04ECD0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialTicketTotal = 0xF04ECE0u;
    static constexpr ::std::uintptr_t kRva_set_SpecialTicketTotal = 0xF04ECF0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialTicketRemaining = 0xF04ED00u;
    static constexpr ::std::uintptr_t kRva_set_SpecialTicketRemaining = 0xF04ED10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnRewardSummary_TypeDefinitionIndex = 64457u;
#pragma pack(push, 1)
class PlayerReturnRewardSummary : public ::Il2CppObject {
public:
    ::System::UInt32 m_HcoinClaimable_k_u_BackingField; // 0x10
    ::System::UInt32 m_SpecialTicketRemaining_k_u_BackingField; // 0x14
    ::System::UInt32 m_SpecialTicketTotal_k_u_BackingField; // 0x18
    ::System::UInt32 m_HcoinTotal_k_u_BackingField; // 0x1C
    ::System::UInt32 m_HcoinRemaining_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF04ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HcoinTotal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HcoinTotal { static constexpr ::std::uintptr_t rva = 0xF04EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HcoinTotal"; using Fn = Fn_get_HcoinTotal; };
    ::System::UInt32 get_HcoinTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_GET_HCOINTOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_GET_HCOINTOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HcoinTotal = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HcoinTotal { static constexpr ::std::uintptr_t rva = 0xF04EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HcoinTotal"; using Fn = Fn_set_HcoinTotal; };
    ::System::Void set_HcoinTotal(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_SET_HCOINTOTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_SET_HCOINTOTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HcoinRemaining = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HcoinRemaining { static constexpr ::std::uintptr_t rva = 0xF04ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HcoinRemaining"; using Fn = Fn_get_HcoinRemaining; };
    ::System::UInt32 get_HcoinRemaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_GET_HCOINREMAINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_GET_HCOINREMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HcoinRemaining = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HcoinRemaining { static constexpr ::std::uintptr_t rva = 0xF04ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HcoinRemaining"; using Fn = Fn_set_HcoinRemaining; };
    ::System::Void set_HcoinRemaining(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_SET_HCOINREMAINING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_SET_HCOINREMAINING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HcoinClaimable = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HcoinClaimable { static constexpr ::std::uintptr_t rva = 0xF04ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HcoinClaimable"; using Fn = Fn_get_HcoinClaimable; };
    ::System::UInt32 get_HcoinClaimable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_GET_HCOINCLAIMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_GET_HCOINCLAIMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HcoinClaimable = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HcoinClaimable { static constexpr ::std::uintptr_t rva = 0xF04ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HcoinClaimable"; using Fn = Fn_set_HcoinClaimable; };
    ::System::Void set_HcoinClaimable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_SET_HCOINCLAIMABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_SET_HCOINCLAIMABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialTicketTotal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialTicketTotal { static constexpr ::std::uintptr_t rva = 0xF04ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialTicketTotal"; using Fn = Fn_get_SpecialTicketTotal; };
    ::System::UInt32 get_SpecialTicketTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_GET_SPECIALTICKETTOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_GET_SPECIALTICKETTOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialTicketTotal = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpecialTicketTotal { static constexpr ::std::uintptr_t rva = 0xF04ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialTicketTotal"; using Fn = Fn_set_SpecialTicketTotal; };
    ::System::Void set_SpecialTicketTotal(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_SET_SPECIALTICKETTOTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_SET_SPECIALTICKETTOTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialTicketRemaining = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialTicketRemaining { static constexpr ::std::uintptr_t rva = 0xF04ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialTicketRemaining"; using Fn = Fn_get_SpecialTicketRemaining; };
    ::System::UInt32 get_SpecialTicketRemaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_GET_SPECIALTICKETREMAINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_GET_SPECIALTICKETREMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialTicketRemaining = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpecialTicketRemaining { static constexpr ::std::uintptr_t rva = 0xF04ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialTicketRemaining"; using Fn = Fn_set_SpecialTicketRemaining; };
    ::System::Void set_SpecialTicketRemaining(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_SET_SPECIALTICKETREMAINING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNREWARDSUMMARY_SET_SPECIALTICKETREMAINING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnRewardSummary) == 0x28, "PlayerReturnRewardSummary size mismatch");
static_assert(offsetof(PlayerReturnRewardSummary, m_HcoinClaimable_k_u_BackingField) == 0x10, "PlayerReturnRewardSummary.m_HcoinClaimable_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerReturnRewardSummary, m_SpecialTicketRemaining_k_u_BackingField) == 0x14, "PlayerReturnRewardSummary.m_SpecialTicketRemaining_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerReturnRewardSummary, m_SpecialTicketTotal_k_u_BackingField) == 0x18, "PlayerReturnRewardSummary.m_SpecialTicketTotal_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerReturnRewardSummary, m_HcoinTotal_k_u_BackingField) == 0x1C, "PlayerReturnRewardSummary.m_HcoinTotal_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerReturnRewardSummary, m_HcoinRemaining_k_u_BackingField) == 0x20, "PlayerReturnRewardSummary.m_HcoinRemaining_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
