#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIKFAOJHKOL_CTOR_OFFSET UNITYSDK_OFFSET(0x174D44E0)
#define GIKFAOJHKOL_LBKCMJJFKOG_OFFSET UNITYSDK_OFFSET(0x174D4530)
#define GIKFAOJHKOL_BJAMFLGEBMI_OFFSET UNITYSDK_OFFSET(0x174D47D0)
#define GIKFAOJHKOL_GET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET UNITYSDK_OFFSET(0x174D4A30)
#define GIKFAOJHKOL_SET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET UNITYSDK_OFFSET(0x174D4A40)

namespace offsets {
struct GIKFAOJHKOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64478u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPDDDIBIIGE = 0x10u;
    static constexpr ::std::size_t kField_m_PlayerReturnTrialAvatarInfoProvider_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174D44E0u;
    static constexpr ::std::uintptr_t kRva_LBKCMJJFKOG = 0x174D4530u;
    static constexpr ::std::uintptr_t kRva_BJAMFLGEBMI = 0x174D47D0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerReturnTrialAvatarInfoProvider = 0x174D4A30u;
    static constexpr ::std::uintptr_t kRva_set_PlayerReturnTrialAvatarInfoProvider = 0x174D4A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIKFAOJHKOL_TypeDefinitionIndex = 64478u;
#pragma pack(push, 1)
class GIKFAOJHKOL : public ::Il2CppObject {
public:
    using u_u_c = ::GIKFAOJHKOL__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::GIKFAOJHKOL__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::GIKFAOJHKOL__u_u_c_u_DisplayClass2_0;
    ::RPG::Client::TeamBuildCalculator* BPDDDIBIIGE; // 0x10
    ::MGODMMLBALG* m_PlayerReturnTrialAvatarInfoProvider_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174D44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKFAOJHKOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKFAOJHKOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBKCMJJFKOG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LBKCMJJFKOG { static constexpr ::std::uintptr_t rva = 0x174D4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBKCMJJFKOG"; using Fn = Fn_LBKCMJJFKOG; };
    ::Il2CppObject* LBKCMJJFKOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKFAOJHKOL_LBKCMJJFKOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKFAOJHKOL_LBKCMJJFKOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJAMFLGEBMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJAMFLGEBMI { static constexpr ::std::uintptr_t rva = 0x174D47D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJAMFLGEBMI"; using Fn = Fn_BJAMFLGEBMI; };
    ::System::Void BJAMFLGEBMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKFAOJHKOL_BJAMFLGEBMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKFAOJHKOL_BJAMFLGEBMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerReturnTrialAvatarInfoProvider = ::MGODMMLBALG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerReturnTrialAvatarInfoProvider { static constexpr ::std::uintptr_t rva = 0x174D4A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerReturnTrialAvatarInfoProvider"; using Fn = Fn_get_PlayerReturnTrialAvatarInfoProvider; };
    ::MGODMMLBALG* get_PlayerReturnTrialAvatarInfoProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKFAOJHKOL_GET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MGODMMLBALG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKFAOJHKOL_GET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerReturnTrialAvatarInfoProvider = ::System::Void (*)(void*, ::MGODMMLBALG*, const ::MethodInfo*);
    struct Hook_set_PlayerReturnTrialAvatarInfoProvider { static constexpr ::std::uintptr_t rva = 0x174D4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerReturnTrialAvatarInfoProvider"; using Fn = Fn_set_PlayerReturnTrialAvatarInfoProvider; };
    ::System::Void set_PlayerReturnTrialAvatarInfoProvider(::MGODMMLBALG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKFAOJHKOL_SET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGODMMLBALG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKFAOJHKOL_SET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIKFAOJHKOL) == 0x20, "GIKFAOJHKOL size mismatch");
static_assert(offsetof(GIKFAOJHKOL, BPDDDIBIIGE) == 0x10, "GIKFAOJHKOL.BPDDDIBIIGE offset mismatch");
static_assert(offsetof(GIKFAOJHKOL, m_PlayerReturnTrialAvatarInfoProvider_k_u_BackingField) == 0x18, "GIKFAOJHKOL.m_PlayerReturnTrialAvatarInfoProvider_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
