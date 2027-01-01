#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseClockParkGameState.h"

#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKCHECKSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE26E80)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKCHECKSTATE_SYNCCHECKRESULT_OFFSET UNITYSDK_OFFSET(0xDE27FF0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKCHECKSTATE_FINISHROUND_OFFSET UNITYSDK_OFFSET(0xDE28040)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKCHECKSTATE_GET_ISCHECKPASS_OFFSET UNITYSDK_OFFSET(0xDE28150)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKCHECKSTATE_SET_ISCHECKPASS_OFFSET UNITYSDK_OFFSET(0xDE28160)

namespace RPG::Client {
namespace offsets {
struct ClockParkInstance__ClockParkCheckState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64033u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsCheckPass_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE26E80u;
    static constexpr ::std::uintptr_t kRva_SyncCheckResult = 0xDE27FF0u;
    static constexpr ::std::uintptr_t kRva_FinishRound = 0xDE28040u;
    static constexpr int kSlot_FinishRound = 11;
    static constexpr ::std::uintptr_t kRva_get_IsCheckPass = 0xDE28150u;
    static constexpr ::std::uintptr_t kRva_set_IsCheckPass = 0xDE28160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkInstance__ClockParkCheckState_TypeDefinitionIndex = 64033u;
#pragma pack(push, 1)
class ClockParkInstance__ClockParkCheckState : public ::RPG::Client::BaseClockParkGameState {
public:
    ::System::Boolean m_IsCheckPass_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE26E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKCHECKSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKCHECKSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncCheckResult = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncCheckResult { static constexpr ::std::uintptr_t rva = 0xDE27FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCheckResult"; using Fn = Fn_SyncCheckResult; };
    ::System::Void SyncCheckResult(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKCHECKSTATE_SYNCCHECKRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKCHECKSTATE_SYNCCHECKRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FinishRound = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FinishRound { static constexpr ::std::uintptr_t rva = 0xDE28040u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FinishRound"; using Fn = Fn_FinishRound; };
    ::System::Boolean FinishRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKCHECKSTATE_FINISHROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKCHECKSTATE_FINISHROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FinishRound() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsCheckPass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCheckPass { static constexpr ::std::uintptr_t rva = 0xDE28150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCheckPass"; using Fn = Fn_get_IsCheckPass; };
    ::System::Boolean get_IsCheckPass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKCHECKSTATE_GET_ISCHECKPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKCHECKSTATE_GET_ISCHECKPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCheckPass = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCheckPass { static constexpr ::std::uintptr_t rva = 0xDE28160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCheckPass"; using Fn = Fn_set_IsCheckPass; };
    ::System::Void set_IsCheckPass(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKCHECKSTATE_SET_ISCHECKPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKCHECKSTATE_SET_ISCHECKPASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkInstance__ClockParkCheckState) == 0x20, "ClockParkInstance__ClockParkCheckState size mismatch");
static_assert(offsetof(ClockParkInstance__ClockParkCheckState, m_IsCheckPass_k_u_BackingField) == 0x18, "ClockParkInstance__ClockParkCheckState.m_IsCheckPass_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
