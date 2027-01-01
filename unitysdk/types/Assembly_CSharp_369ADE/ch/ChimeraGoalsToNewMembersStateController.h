#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraPreparationStateControllerBase.h"

#define RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0CF3F0)
#define RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_GET_STATE_OFFSET UNITYSDK_OFFSET(0xF0CE9F0)
#define RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_ONENTER_OFFSET UNITYSDK_OFFSET(0xF0CEA40)
#define RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_ONEXIT_OFFSET UNITYSDK_OFFSET(0xF0CED80)
#define RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_REACTPLAYPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF0CEE90)
#define RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_DLEJGLFOMNC_OFFSET UNITYSDK_OFFSET(0xF0CF2D0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraGoalsToNewMembersStateController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83138u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Timeline = 0x38u;
    static constexpr ::std::size_t kField_m_PerfGroupID = 0x40u;
    static constexpr ::std::size_t kField_m_PerfGroupPropID = 0x44u;
    static constexpr ::std::size_t kField_m_PerfEntityEvent = 0x48u;
    static constexpr ::std::size_t kField_m_PerfConfigSsrKey = 0x50u;
    static constexpr ::std::size_t kField_MGLEPKGFODH = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0CF3F0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xF0CE9F0u;
    static constexpr int kSlot_get_State = 5;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xF0CEA40u;
    static constexpr int kSlot_OnEnter = 7;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xF0CED80u;
    static constexpr int kSlot_OnExit = 8;
    static constexpr ::std::uintptr_t kRva_ReactPlayPerformance = 0xF0CEE90u;
    static constexpr ::std::uintptr_t kRva_DLEJGLFOMNC = 0xF0CF2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraGoalsToNewMembersStateController_TypeDefinitionIndex = 83138u;
#pragma pack(push, 1)
class ChimeraGoalsToNewMembersStateController : public ::RPG::Client::Prop::ChimeraPreparationStateControllerBase {
public:
    ::UnityEngine::Playables::PlayableDirector* m_Timeline; // 0x38
    ::System::UInt32 m_PerfGroupID; // 0x40
    ::System::UInt32 m_PerfGroupPropID; // 0x44
    ::System::String* m_PerfEntityEvent; // 0x48
    ::System::String* m_PerfConfigSsrKey; // 0x50
    ::std::uint8_t MGLEPKGFODH[0x8]; // 0x58 (opaque: System.Nullable<System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0CF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::Prop::ChimeraPreparationState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xF0CE9F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::Prop::ChimeraPreparationState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraPreparationState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::ChimeraPreparationState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::ChimeraPreparationState>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xF0CEA40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_ONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xF0CED80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ReactPlayPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReactPlayPerformance { static constexpr ::std::uintptr_t rva = 0xF0CEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReactPlayPerformance"; using Fn = Fn_ReactPlayPerformance; };
    ::System::Void ReactPlayPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_REACTPLAYPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_REACTPLAYPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLEJGLFOMNC = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook_DLEJGLFOMNC { static constexpr ::std::uintptr_t rva = 0xF0CF2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLEJGLFOMNC"; using Fn = Fn_DLEJGLFOMNC; };
    ::System::Void DLEJGLFOMNC(::UnityEngine::Playables::PlayableDirector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_DLEJGLFOMNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGOALSTONEWMEMBERSSTATECONTROLLER_DLEJGLFOMNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraGoalsToNewMembersStateController) == 0x60, "ChimeraGoalsToNewMembersStateController size mismatch");
static_assert(offsetof(ChimeraGoalsToNewMembersStateController, m_Timeline) == 0x38, "ChimeraGoalsToNewMembersStateController.m_Timeline offset mismatch");
static_assert(offsetof(ChimeraGoalsToNewMembersStateController, m_PerfGroupID) == 0x40, "ChimeraGoalsToNewMembersStateController.m_PerfGroupID offset mismatch");
static_assert(offsetof(ChimeraGoalsToNewMembersStateController, m_PerfGroupPropID) == 0x44, "ChimeraGoalsToNewMembersStateController.m_PerfGroupPropID offset mismatch");
static_assert(offsetof(ChimeraGoalsToNewMembersStateController, m_PerfEntityEvent) == 0x48, "ChimeraGoalsToNewMembersStateController.m_PerfEntityEvent offset mismatch");
static_assert(offsetof(ChimeraGoalsToNewMembersStateController, m_PerfConfigSsrKey) == 0x50, "ChimeraGoalsToNewMembersStateController.m_PerfConfigSsrKey offset mismatch");
static_assert(offsetof(ChimeraGoalsToNewMembersStateController, MGLEPKGFODH) == 0x58, "ChimeraGoalsToNewMembersStateController.MGLEPKGFODH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
