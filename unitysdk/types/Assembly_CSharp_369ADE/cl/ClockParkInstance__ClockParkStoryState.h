#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseClockParkGameState.h"

#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKSTORYSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE26E60)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKSTORYSTATE_ONEXIT_OFFSET UNITYSDK_OFFSET(0xDE28420)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKSTORYSTATE_FINISHROUND_OFFSET UNITYSDK_OFFSET(0xDE284C0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKSTORYSTATE_ISSHOWATTRIBUTEINFO_OFFSET UNITYSDK_OFFSET(0xDE285D0)

namespace RPG::Client {
namespace offsets {
struct ClockParkInstance__ClockParkStoryState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64035u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE26E60u;
    static constexpr ::std::uintptr_t kRva_m_OnExit = 0xDE28420u;
    static constexpr int kSlot_m_OnExit = 9;
    static constexpr ::std::uintptr_t kRva_FinishRound = 0xDE284C0u;
    static constexpr int kSlot_FinishRound = 11;
    static constexpr ::std::uintptr_t kRva_IsShowAttributeInfo = 0xDE285D0u;
    static constexpr int kSlot_IsShowAttributeInfo = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkInstance__ClockParkStoryState_TypeDefinitionIndex = 64035u;
#pragma pack(push, 1)
class ClockParkInstance__ClockParkStoryState : public ::RPG::Client::BaseClockParkGameState {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE26E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKSTORYSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKSTORYSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExit = ::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*);
    struct Hook_m_OnExit { static constexpr ::std::uintptr_t rva = 0xDE28420u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnExit"; using Fn = Fn_m_OnExit; };
    ::System::Void m_OnExit(::RPG::Client::ClockParkGameStateEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKSTORYSTATE_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKSTORYSTATE_ONEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExit(::RPG::Client::ClockParkGameStateEnum a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FinishRound = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FinishRound { static constexpr ::std::uintptr_t rva = 0xDE284C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FinishRound"; using Fn = Fn_FinishRound; };
    ::System::Boolean FinishRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKSTORYSTATE_FINISHROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKSTORYSTATE_FINISHROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FinishRound() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_IsShowAttributeInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowAttributeInfo { static constexpr ::std::uintptr_t rva = 0xDE285D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsShowAttributeInfo"; using Fn = Fn_IsShowAttributeInfo; };
    ::System::Boolean IsShowAttributeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKSTORYSTATE_ISSHOWATTRIBUTEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKSTORYSTATE_ISSHOWATTRIBUTEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowAttributeInfo() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkInstance__ClockParkStoryState) == 0x18, "ClockParkInstance__ClockParkStoryState size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
