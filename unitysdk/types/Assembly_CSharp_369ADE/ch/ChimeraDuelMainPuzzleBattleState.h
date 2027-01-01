#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelMainPuzzleMonoStateBase.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0B5310)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_GET_STATETYPE_OFFSET UNITYSDK_OFFSET(0xF0B3A90)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_GET_VIEW_OFFSET UNITYSDK_OFFSET(0xF0B3AE0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_GETVIEW_OFFSET UNITYSDK_OFFSET(0xF0B3B60)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_PREPAREENTERBYUI_OFFSET UNITYSDK_OFFSET(0xF0B3C10)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_ONENTER_OFFSET UNITYSDK_OFFSET(0xF0B3C50)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_STARTGAME_OFFSET UNITYSDK_OFFSET(0xF0B4300)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_CREATEINITPARAMS_OFFSET UNITYSDK_OFFSET(0xF0B44A0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_ONEXIT_OFFSET UNITYSDK_OFFSET(0xF0B47D0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_TRYSHOWUI_OFFSET UNITYSDK_OFFSET(0xF0B4120)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_LOADMASTERS_OFFSET UNITYSDK_OFFSET(0xF0B4F90)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_LOADMASTERS_OFFSET_2 UNITYSDK_OFFSET(0xF0B4FE0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_DESTROYCHIMERACONTROL_OFFSET UNITYSDK_OFFSET(0xF0B52A0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleBattleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83010u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ViewModel = 0x28u;
    static constexpr ::std::size_t kField_m_WouldEnterByUI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0B5310u;
    static constexpr ::std::uintptr_t kRva_get_u_StateType = 0xF0B3A90u;
    static constexpr int kSlot_get_u_StateType = 9;
    static constexpr ::std::uintptr_t kRva_get_View = 0xF0B3AE0u;
    static constexpr ::std::uintptr_t kRva_GetView = 0xF0B3B60u;
    static constexpr int kSlot_GetView = 18;
    static constexpr ::std::uintptr_t kRva_PrepareEnterByUI = 0xF0B3C10u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xF0B3C50u;
    static constexpr int kSlot_OnEnter = 13;
    static constexpr ::std::uintptr_t kRva_StartGame = 0xF0B4300u;
    static constexpr ::std::uintptr_t kRva_m_CreateInitParams = 0xF0B44A0u;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xF0B47D0u;
    static constexpr int kSlot_OnExit = 14;
    static constexpr ::std::uintptr_t kRva_m_TryShowUI = 0xF0B4120u;
    static constexpr ::std::uintptr_t kRva_LoadMasters = 0xF0B4F90u;
    static constexpr ::std::uintptr_t kRva_m_LoadMasters = 0xF0B4FE0u;
    static constexpr ::std::uintptr_t kRva_DestroyChimeraControl = 0xF0B52A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleBattleState_TypeDefinitionIndex = 83010u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleBattleState : public ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateBase {
public:
    ::RPG::Client::ChimeraDuelBattlePageViewModel* m_ViewModel; // 0x28
    ::System::Boolean m_WouldEnterByUI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0B5310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_StateType = ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_StateType { static constexpr ::std::uintptr_t rva = 0xF0B3A90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get__StateType"; using Fn = Fn_get_u_StateType; };
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType get_u_StateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_GET_STATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_GET_STATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType CallVirtual_get_u_StateType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_View = ::RPG::Client::Prop::ChimeraDuelMainPuzzleBattleView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_View { static constexpr ::std::uintptr_t rva = 0xF0B3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_View"; using Fn = Fn_get_View; };
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleBattleView* get_View(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_GET_VIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleBattleView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_GET_VIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetView = ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* (*)(void*, const ::MethodInfo*);
    struct Hook_GetView { static constexpr ::std::uintptr_t rva = 0xF0B3B60u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetView"; using Fn = Fn_GetView; };
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* GetView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_GETVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_GETVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* CallVirtual_GetView() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_PrepareEnterByUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareEnterByUI { static constexpr ::std::uintptr_t rva = 0xF0B3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareEnterByUI"; using Fn = Fn_PrepareEnterByUI; };
    ::System::Void PrepareEnterByUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_PREPAREENTERBYUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_PREPAREENTERBYUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xF0B3C50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_ONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_StartGame = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelBattlePageViewModel*, const ::MethodInfo*);
    struct Hook_StartGame { static constexpr ::std::uintptr_t rva = 0xF0B4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartGame"; using Fn = Fn_StartGame; };
    ::System::Void StartGame(::RPG::Client::ChimeraDuelBattlePageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_STARTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelBattlePageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_STARTGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateInitParams = ::NKIPOBJJBBG* (*)(void*, ::RPG::Client::ChimeraDuelBattlePageViewModel*, const ::MethodInfo*);
    struct Hook_m_CreateInitParams { static constexpr ::std::uintptr_t rva = 0xF0B44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateInitParams"; using Fn = Fn_m_CreateInitParams; };
    ::NKIPOBJJBBG* m_CreateInitParams(::RPG::Client::ChimeraDuelBattlePageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_CREATEINITPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKIPOBJJBBG* (*)(void*, ::RPG::Client::ChimeraDuelBattlePageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_CREATEINITPARAMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xF0B47D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_TryShowUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryShowUI { static constexpr ::std::uintptr_t rva = 0xF0B4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowUI"; using Fn = Fn_m_TryShowUI; };
    ::System::Void m_TryShowUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_TRYSHOWUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_TRYSHOWUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadMasters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadMasters { static constexpr ::std::uintptr_t rva = 0xF0B4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadMasters"; using Fn = Fn_LoadMasters; };
    ::System::Void LoadMasters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_LOADMASTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_LOADMASTERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadMasters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadMasters { static constexpr ::std::uintptr_t rva = 0xF0B4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadMasters"; using Fn = Fn_m_LoadMasters; };
    ::System::Void m_LoadMasters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_LOADMASTERS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_LOADMASTERS_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyChimeraControl = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DestroyChimeraControl { static constexpr ::std::uintptr_t rva = 0xF0B52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyChimeraControl"; using Fn = Fn_DestroyChimeraControl; };
    ::System::Void DestroyChimeraControl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_DESTROYCHIMERACONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLESTATE_DESTROYCHIMERACONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleBattleState) == 0x38, "ChimeraDuelMainPuzzleBattleState size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleState, m_ViewModel) == 0x28, "ChimeraDuelMainPuzzleBattleState.m_ViewModel offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleState, m_WouldEnterByUI) == 0x30, "ChimeraDuelMainPuzzleBattleState.m_WouldEnterByUI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
