#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseClockParkGameState.h"

#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE26E90)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_FINISHROUND_OFFSET UNITYSDK_OFFSET(0xDE27330)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISTRUEENDBRANCHUNLOCK_OFFSET UNITYSDK_OFFSET(0xDE27560)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISSELECTEDTRUEENDCHAPTER_OFFSET UNITYSDK_OFFSET(0xDE276B0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISSELECTEDFALSEENDCHAPTER_OFFSET UNITYSDK_OFFSET(0xDE279A0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISDICETOLOCKCHAPTER_OFFSET UNITYSDK_OFFSET(0xDE27C90)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISCHAPTERLEADTOFALSEENDING_OFFSET UNITYSDK_OFFSET(0xDE27BA0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISCHAPTERLEADTOTRUEENDING_OFFSET UNITYSDK_OFFSET(0xDE278B0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISSHOWDICEPLACEMENT_OFFSET UNITYSDK_OFFSET(0xDE27F70)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ENABLEDICEPLACEMENT_OFFSET UNITYSDK_OFFSET(0xDE27FB0)

namespace RPG::Client {
namespace offsets {
struct ClockParkInstance__ClockParkBranchSelectState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64032u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE26E90u;
    static constexpr ::std::uintptr_t kRva_FinishRound = 0xDE27330u;
    static constexpr int kSlot_FinishRound = 11;
    static constexpr ::std::uintptr_t kRva_IsTrueEndBranchUnlock = 0xDE27560u;
    static constexpr ::std::uintptr_t kRva_IsSelectedTrueEndChapter = 0xDE276B0u;
    static constexpr ::std::uintptr_t kRva_IsSelectedFalseEndChapter = 0xDE279A0u;
    static constexpr ::std::uintptr_t kRva_IsDiceToLockChapter = 0xDE27C90u;
    static constexpr ::std::uintptr_t kRva_m_IsChapterLeadToFalseEnding = 0xDE27BA0u;
    static constexpr ::std::uintptr_t kRva_m_IsChapterLeadToTrueEnding = 0xDE278B0u;
    static constexpr ::std::uintptr_t kRva_IsShowDicePlacement = 0xDE27F70u;
    static constexpr int kSlot_IsShowDicePlacement = 12;
    static constexpr ::std::uintptr_t kRva_EnableDicePlacement = 0xDE27FB0u;
    static constexpr int kSlot_EnableDicePlacement = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkInstance__ClockParkBranchSelectState_TypeDefinitionIndex = 64032u;
#pragma pack(push, 1)
class ClockParkInstance__ClockParkBranchSelectState : public ::RPG::Client::BaseClockParkGameState {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE26E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishRound = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FinishRound { static constexpr ::std::uintptr_t rva = 0xDE27330u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FinishRound"; using Fn = Fn_FinishRound; };
    ::System::Boolean FinishRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_FINISHROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_FINISHROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FinishRound() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_IsTrueEndBranchUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTrueEndBranchUnlock { static constexpr ::std::uintptr_t rva = 0xDE27560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTrueEndBranchUnlock"; using Fn = Fn_IsTrueEndBranchUnlock; };
    ::System::Boolean IsTrueEndBranchUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISTRUEENDBRANCHUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISTRUEENDBRANCHUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSelectedTrueEndChapter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSelectedTrueEndChapter { static constexpr ::std::uintptr_t rva = 0xDE276B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSelectedTrueEndChapter"; using Fn = Fn_IsSelectedTrueEndChapter; };
    ::System::Boolean IsSelectedTrueEndChapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISSELECTEDTRUEENDCHAPTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISSELECTEDTRUEENDCHAPTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSelectedFalseEndChapter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSelectedFalseEndChapter { static constexpr ::std::uintptr_t rva = 0xDE279A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSelectedFalseEndChapter"; using Fn = Fn_IsSelectedFalseEndChapter; };
    ::System::Boolean IsSelectedFalseEndChapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISSELECTEDFALSEENDCHAPTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISSELECTEDFALSEENDCHAPTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDiceToLockChapter = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsDiceToLockChapter { static constexpr ::std::uintptr_t rva = 0xDE27C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDiceToLockChapter"; using Fn = Fn_IsDiceToLockChapter; };
    ::System::Boolean IsDiceToLockChapter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISDICETOLOCKCHAPTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISDICETOLOCKCHAPTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsChapterLeadToFalseEnding = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsChapterLeadToFalseEnding { static constexpr ::std::uintptr_t rva = 0xDE27BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsChapterLeadToFalseEnding"; using Fn = Fn_m_IsChapterLeadToFalseEnding; };
    ::System::Boolean m_IsChapterLeadToFalseEnding(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISCHAPTERLEADTOFALSEENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISCHAPTERLEADTOFALSEENDING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsChapterLeadToTrueEnding = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsChapterLeadToTrueEnding { static constexpr ::std::uintptr_t rva = 0xDE278B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsChapterLeadToTrueEnding"; using Fn = Fn_m_IsChapterLeadToTrueEnding; };
    ::System::Boolean m_IsChapterLeadToTrueEnding(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISCHAPTERLEADTOTRUEENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISCHAPTERLEADTOTRUEENDING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowDicePlacement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDicePlacement { static constexpr ::std::uintptr_t rva = 0xDE27F70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "IsShowDicePlacement"; using Fn = Fn_IsShowDicePlacement; };
    ::System::Boolean IsShowDicePlacement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISSHOWDICEPLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ISSHOWDICEPLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowDicePlacement() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EnableDicePlacement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EnableDicePlacement { static constexpr ::std::uintptr_t rva = 0xDE27FB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EnableDicePlacement"; using Fn = Fn_EnableDicePlacement; };
    ::System::Boolean EnableDicePlacement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ENABLEDICEPLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CLOCKPARKBRANCHSELECTSTATE_ENABLEDICEPLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EnableDicePlacement() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkInstance__ClockParkBranchSelectState) == 0x18, "ClockParkInstance__ClockParkBranchSelectState size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
