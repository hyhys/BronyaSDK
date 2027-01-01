#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC8740)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_PLAYASYNC_OFFSET UNITYSDK_OFFSET(0xDFC7D10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFC7E20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDFC8290)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_GETFLIGHTITEM_OFFSET UNITYSDK_OFFSET(0xDFC8330)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_SETFLIGHTROTATION_OFFSET UNITYSDK_OFFSET(0xDFC8390)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonSkillHitFlightView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86360u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FlightConfig = 0x40u;
    static constexpr ::std::size_t kField_m_PlayerFlightItem = 0x48u;
    static constexpr ::std::size_t kField_m_EnemyFlightItem = 0x50u;
    static constexpr ::std::size_t kField_m_PlayerInitialLocalRotation = 0x58u;
    static constexpr ::std::size_t kField_m_EnemyInitialLocalRotation = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFC8740u;
    static constexpr ::std::uintptr_t kRva_PlayAsync = 0xDFC7D10u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDFC7E20u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDFC8290u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_GetFlightItem = 0xDFC8330u;
    static constexpr ::std::uintptr_t kRva_m_SetFlightRotation = 0xDFC8390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonSkillHitFlightView_TypeDefinitionIndex = 86360u;
#pragma pack(push, 1)
class MonoDiceyDungeonSkillHitFlightView : public ::Sofa::BaseSofaControl {
public:
    using m_PlayAsync_d_u_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0;
    ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitFlightConfig* m_FlightConfig; // 0x40
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* m_PlayerFlightItem; // 0x48
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* m_EnemyFlightItem; // 0x50
    ::UnityEngine::Quaternion m_PlayerInitialLocalRotation; // 0x58
    ::UnityEngine::Quaternion m_EnemyInitialLocalRotation; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFC8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::BMMDNDJIFNH*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayAsync { static constexpr ::std::uintptr_t rva = 0xDFC7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAsync"; using Fn = Fn_PlayAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayAsync(::BMMDNDJIFNH* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::RectTransform* a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_PLAYASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::BMMDNDJIFNH*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_PLAYASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDFC7E20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDFC8290u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_GetFlightItem = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_m_GetFlightItem { static constexpr ::std::uintptr_t rva = 0xDFC8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFlightItem"; using Fn = Fn_m_GetFlightItem; };
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* m_GetFlightItem(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_GETFLIGHTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_GETFLIGHTITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetFlightRotation = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_SetFlightRotation { static constexpr ::std::uintptr_t rva = 0xDFC8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFlightRotation"; using Fn = Fn_m_SetFlightRotation; };
    ::System::Void m_SetFlightRotation(::UnityEngine::RectTransform* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_SETFLIGHTROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_SETFLIGHTROTATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonSkillHitFlightView) == 0x78, "MonoDiceyDungeonSkillHitFlightView size mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView, m_FlightConfig) == 0x40, "MonoDiceyDungeonSkillHitFlightView.m_FlightConfig offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView, m_PlayerFlightItem) == 0x48, "MonoDiceyDungeonSkillHitFlightView.m_PlayerFlightItem offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView, m_EnemyFlightItem) == 0x50, "MonoDiceyDungeonSkillHitFlightView.m_EnemyFlightItem offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView, m_PlayerInitialLocalRotation) == 0x58, "MonoDiceyDungeonSkillHitFlightView.m_PlayerInitialLocalRotation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView, m_EnemyInitialLocalRotation) == 0x68, "MonoDiceyDungeonSkillHitFlightView.m_EnemyInitialLocalRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
