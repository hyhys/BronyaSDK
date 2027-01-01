#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD6AD4B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD6AD4E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_U_U_C_CREATE_B_0_0_OFFSET UNITYSDK_OFFSET(0xD6AD4F0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGachaPoolConfig__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78824u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x32200u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x32208u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD6AD4B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6AD4E0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0_0 = 0xD6AD4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGachaPoolConfig__u_u_c_TypeDefinitionIndex = 78824u;
#pragma pack(push, 1)
class IdleLiveGachaPoolConfig__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::IdleLiveGachaPoolConfig__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaPoolConfig__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveGachaPoolConfig__u_u_c_TypeDefinitionIndex, 0x32200u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveGachaPoolConfig__u_u_c_TypeDefinitionIndex, 0x32208u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD6AD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6AD4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0_0 = ::RPG::Client::ActivityIdleLive::IdleLiveGachaWorldTagConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xD6AD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0_0"; using Fn = Fn_m_Create_b_u_0_0; };
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaWorldTagConfig* m_Create_b_u_0_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_U_U_C_CREATE_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaWorldTagConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAPOOLCONFIG_U_U_C_CREATE_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGachaPoolConfig__u_u_c) == 0x10, "IdleLiveGachaPoolConfig__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
