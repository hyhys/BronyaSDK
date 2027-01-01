#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseClockParkGameState.h"

#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKRANDOMEVENTSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE26E70)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKRANDOMEVENTSTATE_FINISHROUND_OFFSET UNITYSDK_OFFSET(0xDE28170)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKRANDOMEVENTSTATE_ISSHOWDICEPLACEMENT_OFFSET UNITYSDK_OFFSET(0xDE283A0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKRANDOMEVENTSTATE_ENABLEDICEPLACEMENT_OFFSET UNITYSDK_OFFSET(0xDE283E0)

namespace RPG::Client {
namespace offsets {
struct ClockParkInstance__ClockParkRandomEventState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64034u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE26E70u;
    static constexpr ::std::uintptr_t kRva_FinishRound = 0xDE28170u;
    static constexpr int kSlot_FinishRound = 11;
    static constexpr ::std::uintptr_t kRva_IsShowDicePlacement = 0xDE283A0u;
    static constexpr int kSlot_IsShowDicePlacement = 12;
    static constexpr ::std::uintptr_t kRva_EnableDicePlacement = 0xDE283E0u;
    static constexpr int kSlot_EnableDicePlacement = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkInstance__ClockParkRandomEventState_TypeDefinitionIndex = 64034u;
#pragma pack(push, 1)
class ClockParkInstance__ClockParkRandomEventState : public ::RPG::Client::BaseClockParkGameState {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE26E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKRANDOMEVENTSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKRANDOMEVENTSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishRound = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FinishRound { static constexpr ::std::uintptr_t rva = 0xDE28170u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FinishRound"; using Fn = Fn_FinishRound; };
    ::System::Boolean FinishRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKRANDOMEVENTSTATE_FINISHROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKRANDOMEVENTSTATE_FINISHROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FinishRound() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_IsShowDicePlacement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDicePlacement { static constexpr ::std::uintptr_t rva = 0xDE283A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "IsShowDicePlacement"; using Fn = Fn_IsShowDicePlacement; };
    ::System::Boolean IsShowDicePlacement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKRANDOMEVENTSTATE_ISSHOWDICEPLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKRANDOMEVENTSTATE_ISSHOWDICEPLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowDicePlacement() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EnableDicePlacement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EnableDicePlacement { static constexpr ::std::uintptr_t rva = 0xDE283E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EnableDicePlacement"; using Fn = Fn_EnableDicePlacement; };
    ::System::Boolean EnableDicePlacement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKRANDOMEVENTSTATE_ENABLEDICEPLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKRANDOMEVENTSTATE_ENABLEDICEPLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EnableDicePlacement() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkInstance__ClockParkRandomEventState) == 0x18, "ClockParkInstance__ClockParkRandomEventState size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
