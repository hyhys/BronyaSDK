#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseClockParkGameState.h"

#define RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE26E00)
#define RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_ONENTER_OFFSET UNITYSDK_OFFSET(0xDE2E4C0)
#define RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xDE2E5D0)
#define RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_FINISHROUND_OFFSET UNITYSDK_OFFSET(0xDE2E630)
#define RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_ISSHOWATTRIBUTEINFO_OFFSET UNITYSDK_OFFSET(0xDE2E700)
#define RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_ISSHOWDICEPLACEMENT_OFFSET UNITYSDK_OFFSET(0xDE2E740)
#define RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_ENABLEDICEPLACEMENT_OFFSET UNITYSDK_OFFSET(0xDE2E780)
#define RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_SETSELECTEDCHAPTERID_OFFSET UNITYSDK_OFFSET(0xDE2E7C0)
#define RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_INITWAITSELECTCHAPTERS_OFFSET UNITYSDK_OFFSET(0xDE2E510)

namespace RPG::Client {
namespace offsets {
struct ClockParkWaitSelectStartChapterState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64064u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WaitSelectChapterIDs = 0x18u;
    static constexpr ::std::size_t kField_m_SelectedChapterID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE26E00u;
    static constexpr ::std::uintptr_t kRva_m_OnEnter = 0xDE2E4C0u;
    static constexpr int kSlot_m_OnEnter = 8;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xDE2E5D0u;
    static constexpr int kSlot_m_OnDispose = 10;
    static constexpr ::std::uintptr_t kRva_FinishRound = 0xDE2E630u;
    static constexpr int kSlot_FinishRound = 11;
    static constexpr ::std::uintptr_t kRva_IsShowAttributeInfo = 0xDE2E700u;
    static constexpr int kSlot_IsShowAttributeInfo = 14;
    static constexpr ::std::uintptr_t kRva_IsShowDicePlacement = 0xDE2E740u;
    static constexpr int kSlot_IsShowDicePlacement = 12;
    static constexpr ::std::uintptr_t kRva_EnableDicePlacement = 0xDE2E780u;
    static constexpr int kSlot_EnableDicePlacement = 13;
    static constexpr ::std::uintptr_t kRva_SetSelectedChapterID = 0xDE2E7C0u;
    static constexpr ::std::uintptr_t kRva_m_InitWaitSelectChapters = 0xDE2E510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkWaitSelectStartChapterState_TypeDefinitionIndex = 64064u;
#pragma pack(push, 1)
class ClockParkWaitSelectStartChapterState : public ::RPG::Client::BaseClockParkGameState {
public:
    ::Il2CppList<::System::UInt32>* m_WaitSelectChapterIDs; // 0x18
    ::System::UInt32 m_SelectedChapterID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE26E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnter = ::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*);
    struct Hook_m_OnEnter { static constexpr ::std::uintptr_t rva = 0xDE2E4C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnEnter"; using Fn = Fn_m_OnEnter; };
    ::System::Void m_OnEnter(::RPG::Client::ClockParkGameStateEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEnter(::RPG::Client::ClockParkGameStateEnum a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xDE2E5D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FinishRound = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FinishRound { static constexpr ::std::uintptr_t rva = 0xDE2E630u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FinishRound"; using Fn = Fn_FinishRound; };
    ::System::Boolean FinishRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_FINISHROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_FINISHROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FinishRound() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_IsShowAttributeInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowAttributeInfo { static constexpr ::std::uintptr_t rva = 0xDE2E700u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsShowAttributeInfo"; using Fn = Fn_IsShowAttributeInfo; };
    ::System::Boolean IsShowAttributeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_ISSHOWATTRIBUTEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_ISSHOWATTRIBUTEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowAttributeInfo() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_IsShowDicePlacement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDicePlacement { static constexpr ::std::uintptr_t rva = 0xDE2E740u; static constexpr int slot = 12; static constexpr ::std::string_view name = "IsShowDicePlacement"; using Fn = Fn_IsShowDicePlacement; };
    ::System::Boolean IsShowDicePlacement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_ISSHOWDICEPLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_ISSHOWDICEPLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowDicePlacement() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EnableDicePlacement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EnableDicePlacement { static constexpr ::std::uintptr_t rva = 0xDE2E780u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EnableDicePlacement"; using Fn = Fn_EnableDicePlacement; };
    ::System::Boolean EnableDicePlacement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_ENABLEDICEPLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_ENABLEDICEPLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EnableDicePlacement() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetSelectedChapterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSelectedChapterID { static constexpr ::std::uintptr_t rva = 0xDE2E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedChapterID"; using Fn = Fn_SetSelectedChapterID; };
    ::System::Void SetSelectedChapterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_SETSELECTEDCHAPTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_SETSELECTEDCHAPTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitWaitSelectChapters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitWaitSelectChapters { static constexpr ::std::uintptr_t rva = 0xDE2E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitWaitSelectChapters"; using Fn = Fn_m_InitWaitSelectChapters; };
    ::System::Void m_InitWaitSelectChapters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_INITWAITSELECTCHAPTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKWAITSELECTSTARTCHAPTERSTATE_INITWAITSELECTCHAPTERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkWaitSelectStartChapterState) == 0x28, "ClockParkWaitSelectStartChapterState size mismatch");
static_assert(offsetof(ClockParkWaitSelectStartChapterState, m_WaitSelectChapterIDs) == 0x18, "ClockParkWaitSelectStartChapterState.m_WaitSelectChapterIDs offset mismatch");
static_assert(offsetof(ClockParkWaitSelectStartChapterState, m_SelectedChapterID) == 0x20, "ClockParkWaitSelectStartChapterState.m_SelectedChapterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
