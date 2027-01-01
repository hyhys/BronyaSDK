#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePhase_07494549.h"

#define RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDC88660)
#define RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_ONENTER_OFFSET UNITYSDK_OFFSET(0xDC88670)
#define RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_ONTRANSITIONPAGEENTER_OFFSET UNITYSDK_OFFSET(0xDC892B0)
#define RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_SETTLE_OFFSET UNITYSDK_OFFSET(0xDC89550)
#define RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_HANDLEFINISHBATTLESCRSP_OFFSET UNITYSDK_OFFSET(0xDC89740)
#define RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_ONLEAVE_OFFSET UNITYSDK_OFFSET(0xDC89900)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct BattlePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79865u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TransitionPromise = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC88660u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xDC88670u;
    static constexpr int kSlot_OnEnter = 6;
    static constexpr ::std::uintptr_t kRva_m_OnTransitionPageEnter = 0xDC892B0u;
    static constexpr ::std::uintptr_t kRva_Settle = 0xDC89550u;
    static constexpr ::std::uintptr_t kRva_m_HandleFinishBattleScRsp = 0xDC89740u;
    static constexpr ::std::uintptr_t kRva_OnLeave = 0xDC89900u;
    static constexpr int kSlot_OnLeave = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePhase_TypeDefinitionIndex = 79865u;
#pragma pack(push, 1)
class BattlePhase : public ::RPG::Client::ChenLingBattle::GamePhase {
public:
    ::RPG::Client::Promises::Promise* m_TransitionPromise; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC88660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GOCODBMFHPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnter = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xDC88670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::RPG::Client::Promises::IPromise* OnEnter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_ONENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_ONENTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnEnter(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_OnTransitionPageEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTransitionPageEnter { static constexpr ::std::uintptr_t rva = 0xDC892B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTransitionPageEnter"; using Fn = Fn_m_OnTransitionPageEnter; };
    ::System::Void m_OnTransitionPageEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_ONTRANSITIONPAGEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_ONTRANSITIONPAGEENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Settle = ::RPG::Client::Promises::IPromise* (*)(void*, ::LIEOCCGJBMO*, const ::MethodInfo*);
    struct Hook_Settle { static constexpr ::std::uintptr_t rva = 0xDC89550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Settle"; using Fn = Fn_Settle; };
    ::RPG::Client::Promises::IPromise* Settle(::LIEOCCGJBMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_SETTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::LIEOCCGJBMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_SETTLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleFinishBattleScRsp = ::System::Void (*)(void*, ::HFNMKEDPFJH*, const ::MethodInfo*);
    struct Hook_m_HandleFinishBattleScRsp { static constexpr ::std::uintptr_t rva = 0xDC89740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleFinishBattleScRsp"; using Fn = Fn_m_HandleFinishBattleScRsp; };
    ::System::Void m_HandleFinishBattleScRsp(::HFNMKEDPFJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_HANDLEFINISHBATTLESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFNMKEDPFJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_HANDLEFINISHBATTLESCRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLeave = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OnLeave { static constexpr ::std::uintptr_t rva = 0xDC89900u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLeave"; using Fn = Fn_OnLeave; };
    ::RPG::Client::Promises::IPromise* OnLeave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_ONLEAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_BATTLEPHASE_ONLEAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnLeave() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePhase) == 0x20, "BattlePhase size mismatch");
static_assert(offsetof(BattlePhase, m_TransitionPromise) == 0x18, "BattlePhase.m_TransitionPromise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
