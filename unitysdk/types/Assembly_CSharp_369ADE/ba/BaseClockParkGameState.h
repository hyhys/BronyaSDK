#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BASECLOCKPARKGAMESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD9E59D0)
#define RPG_CLIENT_BASECLOCKPARKGAMESTATE_ONENTER_OFFSET UNITYSDK_OFFSET(0xD9E5550)
#define RPG_CLIENT_BASECLOCKPARKGAMESTATE_ONEXIT_OFFSET UNITYSDK_OFFSET(0xD9E55A0)
#define RPG_CLIENT_BASECLOCKPARKGAMESTATE_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD9E55F0)
#define RPG_CLIENT_BASECLOCKPARKGAMESTATE_FINISHROUND_OFFSET UNITYSDK_OFFSET(0xD9E5630)
#define RPG_CLIENT_BASECLOCKPARKGAMESTATE_ISSHOWDICEPLACEMENT_OFFSET UNITYSDK_OFFSET(0xD9E5670)
#define RPG_CLIENT_BASECLOCKPARKGAMESTATE_ENABLEDICEPLACEMENT_OFFSET UNITYSDK_OFFSET(0xD9E56B0)
#define RPG_CLIENT_BASECLOCKPARKGAMESTATE_ISSHOWATTRIBUTEINFO_OFFSET UNITYSDK_OFFSET(0xD9E56F0)
#define RPG_CLIENT_BASECLOCKPARKGAMESTATE_ENTER_OFFSET UNITYSDK_OFFSET(0xD9E5730)
#define RPG_CLIENT_BASECLOCKPARKGAMESTATE_EXIT_OFFSET UNITYSDK_OFFSET(0xD9E5800)
#define RPG_CLIENT_BASECLOCKPARKGAMESTATE_TICK_OFFSET UNITYSDK_OFFSET(0xD9E58D0)
#define RPG_CLIENT_BASECLOCKPARKGAMESTATE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD9E5920)

namespace RPG::Client {
namespace offsets {
struct BaseClockParkGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64061u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerInstanceRef = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9E59D0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnter = 0xD9E5550u;
    static constexpr int kSlot_m_OnEnter = 8;
    static constexpr ::std::uintptr_t kRva_m_OnExit = 0xD9E55A0u;
    static constexpr int kSlot_m_OnExit = 9;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xD9E55F0u;
    static constexpr int kSlot_m_OnDispose = 10;
    static constexpr ::std::uintptr_t kRva_FinishRound = 0xD9E5630u;
    static constexpr int kSlot_FinishRound = 11;
    static constexpr ::std::uintptr_t kRva_IsShowDicePlacement = 0xD9E5670u;
    static constexpr int kSlot_IsShowDicePlacement = 12;
    static constexpr ::std::uintptr_t kRva_EnableDicePlacement = 0xD9E56B0u;
    static constexpr int kSlot_EnableDicePlacement = 13;
    static constexpr ::std::uintptr_t kRva_IsShowAttributeInfo = 0xD9E56F0u;
    static constexpr int kSlot_IsShowAttributeInfo = 14;
    static constexpr ::std::uintptr_t kRva_Enter = 0xD9E5730u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Exit = 0xD9E5800u;
    static constexpr int kSlot_Exit = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD9E58D0u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD9E5920u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseClockParkGameState_TypeDefinitionIndex = 64061u;
#pragma pack(push, 1)
class BaseClockParkGameState : public ::Il2CppObject {
public:
    ::RPG::Client::ClockParkInstance* m_OwnerInstanceRef; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9E59D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECLOCKPARKGAMESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECLOCKPARKGAMESTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnter = ::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*);
    struct Hook_m_OnEnter { static constexpr ::std::uintptr_t rva = 0xD9E5550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnEnter"; using Fn = Fn_m_OnEnter; };
    ::System::Void m_OnEnter(::RPG::Client::ClockParkGameStateEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECLOCKPARKGAMESTATE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECLOCKPARKGAMESTATE_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEnter(::RPG::Client::ClockParkGameStateEnum a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_OnExit = ::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*);
    struct Hook_m_OnExit { static constexpr ::std::uintptr_t rva = 0xD9E55A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnExit"; using Fn = Fn_m_OnExit; };
    ::System::Void m_OnExit(::RPG::Client::ClockParkGameStateEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECLOCKPARKGAMESTATE_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECLOCKPARKGAMESTATE_ONEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExit(::RPG::Client::ClockParkGameStateEnum a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xD9E55F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECLOCKPARKGAMESTATE_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECLOCKPARKGAMESTATE_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FinishRound = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FinishRound { static constexpr ::std::uintptr_t rva = 0xD9E5630u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FinishRound"; using Fn = Fn_FinishRound; };
    ::System::Boolean FinishRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECLOCKPARKGAMESTATE_FINISHROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECLOCKPARKGAMESTATE_FINISHROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FinishRound() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_IsShowDicePlacement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDicePlacement { static constexpr ::std::uintptr_t rva = 0xD9E5670u; static constexpr int slot = 12; static constexpr ::std::string_view name = "IsShowDicePlacement"; using Fn = Fn_IsShowDicePlacement; };
    ::System::Boolean IsShowDicePlacement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECLOCKPARKGAMESTATE_ISSHOWDICEPLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECLOCKPARKGAMESTATE_ISSHOWDICEPLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowDicePlacement() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EnableDicePlacement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EnableDicePlacement { static constexpr ::std::uintptr_t rva = 0xD9E56B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EnableDicePlacement"; using Fn = Fn_EnableDicePlacement; };
    ::System::Boolean EnableDicePlacement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECLOCKPARKGAMESTATE_ENABLEDICEPLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECLOCKPARKGAMESTATE_ENABLEDICEPLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EnableDicePlacement() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_IsShowAttributeInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowAttributeInfo { static constexpr ::std::uintptr_t rva = 0xD9E56F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsShowAttributeInfo"; using Fn = Fn_IsShowAttributeInfo; };
    ::System::Boolean IsShowAttributeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECLOCKPARKGAMESTATE_ISSHOWATTRIBUTEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECLOCKPARKGAMESTATE_ISSHOWATTRIBUTEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowAttributeInfo() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::RPG::Client::ClockParkInstance*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xD9E5730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::RPG::Client::ClockParkInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECLOCKPARKGAMESTATE_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECLOCKPARKGAMESTATE_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::RPG::Client::ClockParkInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xD9E5800u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECLOCKPARKGAMESTATE_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECLOCKPARKGAMESTATE_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::RPG::Client::ClockParkInstance*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD9E58D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::RPG::Client::ClockParkInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECLOCKPARKGAMESTATE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECLOCKPARKGAMESTATE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::RPG::Client::ClockParkInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD9E5920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECLOCKPARKGAMESTATE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECLOCKPARKGAMESTATE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseClockParkGameState) == 0x18, "BaseClockParkGameState size mismatch");
static_assert(offsetof(BaseClockParkGameState, m_OwnerInstanceRef) == 0x10, "BaseClockParkGameState.m_OwnerInstanceRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
