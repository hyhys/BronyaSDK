#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePhase_07494549.h"

#define RPG_CLIENT_CHENLINGBATTLE_PREPAREUNLOCKGRIDPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDCAA970)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREUNLOCKGRIDPHASE_ONENTER_OFFSET UNITYSDK_OFFSET(0xDCAA980)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREUNLOCKGRIDPHASE_ONLEAVE_OFFSET UNITYSDK_OFFSET(0xDCAAB80)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREUNLOCKGRIDPHASE_REQUESTUNLOCKGRID_OFFSET UNITYSDK_OFFSET(0xDCAAC00)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREUNLOCKGRIDPHASE_ONCHENLINGUNLOCKGRIDSCRSP_OFFSET UNITYSDK_OFFSET(0xDCAAE20)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct PrepareUnlockGridPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79885u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCAA970u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xDCAA980u;
    static constexpr int kSlot_OnEnter = 6;
    static constexpr ::std::uintptr_t kRva_OnLeave = 0xDCAAB80u;
    static constexpr int kSlot_OnLeave = 7;
    static constexpr ::std::uintptr_t kRva_RequestUnlockGrid = 0xDCAAC00u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingUnlockGridScRsp = 0xDCAAE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrepareUnlockGridPhase_TypeDefinitionIndex = 79885u;
#pragma pack(push, 1)
class PrepareUnlockGridPhase : public ::RPG::Client::ChenLingBattle::GamePhase {
public:
    using u_u_c = ::RPG::Client::ChenLingBattle::PrepareUnlockGridPhase__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCAA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GOCODBMFHPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREUNLOCKGRIDPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREUNLOCKGRIDPHASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnter = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xDCAA980u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::RPG::Client::Promises::IPromise* OnEnter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREUNLOCKGRIDPHASE_ONENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREUNLOCKGRIDPHASE_ONENTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnEnter(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnLeave = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OnLeave { static constexpr ::std::uintptr_t rva = 0xDCAAB80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLeave"; using Fn = Fn_OnLeave; };
    ::RPG::Client::Promises::IPromise* OnLeave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREUNLOCKGRIDPHASE_ONLEAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREUNLOCKGRIDPHASE_ONLEAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnLeave() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RequestUnlockGrid = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ChenLingBattle::GridIndex*, const ::MethodInfo*);
    struct Hook_RequestUnlockGrid { static constexpr ::std::uintptr_t rva = 0xDCAAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestUnlockGrid"; using Fn = Fn_RequestUnlockGrid; };
    ::RPG::Client::Promises::IPromise* RequestUnlockGrid(::RPG::Client::ChenLingBattle::GridIndex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREUNLOCKGRIDPHASE_REQUESTUNLOCKGRID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ChenLingBattle::GridIndex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREUNLOCKGRIDPHASE_REQUESTUNLOCKGRID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChenLingUnlockGridScRsp = ::RPG::Client::Promises::IPromise* (*)(void*, ::KCEJNBLDAFE*, const ::MethodInfo*);
    struct Hook_m_OnChenLingUnlockGridScRsp { static constexpr ::std::uintptr_t rva = 0xDCAAE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingUnlockGridScRsp"; using Fn = Fn_m_OnChenLingUnlockGridScRsp; };
    ::RPG::Client::Promises::IPromise* m_OnChenLingUnlockGridScRsp(::KCEJNBLDAFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREUNLOCKGRIDPHASE_ONCHENLINGUNLOCKGRIDSCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::KCEJNBLDAFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREUNLOCKGRIDPHASE_ONCHENLINGUNLOCKGRIDSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrepareUnlockGridPhase) == 0x18, "PrepareUnlockGridPhase size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
