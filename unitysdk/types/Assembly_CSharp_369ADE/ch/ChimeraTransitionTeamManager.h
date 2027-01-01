#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0D5750)
#define RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF0D4250)
#define RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_TRANSITIONBETWEENAREAS_OFFSET UNITYSDK_OFFSET(0xF0D42A0)
#define RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_FILLPOSITION_OFFSET UNITYSDK_OFFSET(0xF0D4480)
#define RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_STARTTRANSITION_OFFSET UNITYSDK_OFFSET(0xF0D4630)
#define RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_TRANSITIONTO_OFFSET UNITYSDK_OFFSET(0xF0D4810)
#define RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_RUN_OFFSET UNITYSDK_OFFSET(0xF0D4BC0)
#define RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF0D4D80)
#define RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF0D5420)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraTransitionTeamManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83072u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x18u;
    static constexpr ::std::size_t kField_EMIFAOACJNI = 0x20u;
    static constexpr ::std::size_t kField_ELDNDNCEDIB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0D5750u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF0D4250u;
    static constexpr ::std::uintptr_t kRva_TransitionBetweenAreas = 0xF0D42A0u;
    static constexpr ::std::uintptr_t kRva_FillPosition = 0xF0D4480u;
    static constexpr ::std::uintptr_t kRva_StartTransition = 0xF0D4630u;
    static constexpr ::std::uintptr_t kRva_TransitionTo = 0xF0D4810u;
    static constexpr ::std::uintptr_t kRva_Run = 0xF0D4BC0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF0D4D80u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF0D5420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTransitionTeamManager_TypeDefinitionIndex = 83072u;
#pragma pack(push, 1)
class ChimeraTransitionTeamManager : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::Prop::ChimeraTransitionTeamManager__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::Prop::ChimeraTransitionTeamManager__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::Prop::ChimeraTransitionTeamManager__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::Prop::ChimeraTransitionTeamManager__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::Prop::ChimeraTransitionTeamManager__u_u_c_u_DisplayClass5_0;
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* NHNHKBJJKPP; // 0x18
    ::Il2CppList<::CMGGAJOPCCL*>* EMIFAOACJNI; // 0x20
    ::Il2CppList<::CMGGAJOPCCL*>* ELDNDNCEDIB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0D5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF0D4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TransitionBetweenAreas = ::System::Void (*)(void*, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_TransitionBetweenAreas { static constexpr ::std::uintptr_t rva = 0xF0D42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransitionBetweenAreas"; using Fn = Fn_TransitionBetweenAreas; };
    ::System::Void TransitionBetweenAreas(::System::Action* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_TRANSITIONBETWEENAREAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_TRANSITIONBETWEENAREAS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FillPosition = ::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FillPosition { static constexpr ::std::uintptr_t rva = 0xF0D4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillPosition"; using Fn = Fn_FillPosition; };
    ::System::Void FillPosition(::System::Single a1, ::Il2CppObject* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_FILLPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_FILLPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StartTransition = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartTransition { static constexpr ::std::uintptr_t rva = 0xF0D4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTransition"; using Fn = Fn_StartTransition; };
    ::System::Void StartTransition(::System::UInt32 a1, ::System::Int32 a2, ::System::Action* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_STARTTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_STARTTRANSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TransitionTo = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_TransitionTo { static constexpr ::std::uintptr_t rva = 0xF0D4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransitionTo"; using Fn = Fn_TransitionTo; };
    ::System::Void TransitionTo(::System::Int32 a1, ::System::Int32 a2, ::System::Action* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_TRANSITIONTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_TRANSITIONTO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Run = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleRunOut*, ::System::UInt32, ::System::Int32, ::System::Action*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0xF0D4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Void Run(::RPG::GameCore::ChimeraBattleRunOut* a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_RUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleRunOut*, ::System::UInt32, ::System::Int32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_RUN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF0D4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF0D5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTransitionTeamManager) == 0x30, "ChimeraTransitionTeamManager size mismatch");
static_assert(offsetof(ChimeraTransitionTeamManager, NHNHKBJJKPP) == 0x18, "ChimeraTransitionTeamManager.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(ChimeraTransitionTeamManager, EMIFAOACJNI) == 0x20, "ChimeraTransitionTeamManager.EMIFAOACJNI offset mismatch");
static_assert(offsetof(ChimeraTransitionTeamManager, ELDNDNCEDIB) == 0x28, "ChimeraTransitionTeamManager.ELDNDNCEDIB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
