#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gf/GFJABFBIFKL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jm/JMCEHJCEHEB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE28AB40)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_SETCARDPOSCOMPS_OFFSET UNITYSDK_OFFSET(0xE28ABE0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_SETHANDAREA_OFFSET UNITYSDK_OFFSET(0xE28AC30)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_SETFREECARDHITTARGET_OFFSET UNITYSDK_OFFSET(0xE28ACA0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_CLEARFREECARDHITTARGET_OFFSET UNITYSDK_OFFSET(0xE28AD00)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_HITTESTCARDS_OFFSET UNITYSDK_OFFSET(0xE28AD50)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_HITTESTENEMY_OFFSET UNITYSDK_OFFSET(0xE28B0D0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_TRYGETFIRSTTARGETENEMY_OFFSET UNITYSDK_OFFSET(0xE28BD80)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_TRYGETADJACENTTARGETENEMY_OFFSET UNITYSDK_OFFSET(0xE28C160)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_GETENEMYWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xE279220)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISINSELECTAREA_OFFSET UNITYSDK_OFFSET(0xE28C360)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISINCANCELAREA_OFFSET UNITYSDK_OFFSET(0xE28C5D0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISINSWITCHAREA_OFFSET UNITYSDK_OFFSET(0xE28C670)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISINFREECARDAREA_OFFSET UNITYSDK_OFFSET(0xE28C710)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISPOINTINRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE28C400)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISPOINTINCARDHITAREAS_OFFSET UNITYSDK_OFFSET(0xE28AF60)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_SHOULDUSEFREECARDHITRECT_OFFSET UNITYSDK_OFFSET(0xE28C7B0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_REBUILDTARGETENEMYNAVIGATIONCANDIDATES_OFFSET UNITYSDK_OFFSET(0xE28BE20)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_CANNAVIGATETOENEMY_OFFSET UNITYSDK_OFFSET(0xE28B5B0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_GETCURRENTACTIONENTITY_OFFSET UNITYSDK_OFFSET(0xE28C7F0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_TRYGETENEMYWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xE28BBB0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_FINDTARGETENEMYNAVIGATIONCANDIDATEINDEX_OFFSET UNITYSDK_OFFSET(0xE28C2B0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_RAYCASTTOCOLLIDER_OFFSET UNITYSDK_OFFSET(0xE28B770)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISENTITYSTEALTH_OFFSET UNITYSDK_OFFSET(0xE28C880)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinCardHitTestService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85383u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FreeCardHitCard = 0x10u;
    static constexpr ::std::size_t kField_m_TargetEnemyNavigationCandidates = 0x18u;
    static constexpr ::std::size_t kField_m_CardPosComps = 0x20u;
    static constexpr ::std::size_t kField_m_SwitchArea = 0x28u;
    static constexpr ::std::size_t kField_m_CancelArea = 0x30u;
    static constexpr ::std::size_t kField_m_PlayArea = 0x38u;
    static constexpr ::std::size_t kField_m_BattleModel = 0x40u;
    static constexpr ::std::size_t kField_m_FreeCardHitRect = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE28AB40u;
    static constexpr ::std::uintptr_t kRva_SetCardPosComps = 0xE28ABE0u;
    static constexpr ::std::uintptr_t kRva_SetHandArea = 0xE28AC30u;
    static constexpr ::std::uintptr_t kRva_SetFreeCardHitTarget = 0xE28ACA0u;
    static constexpr int kSlot_SetFreeCardHitTarget = 4;
    static constexpr ::std::uintptr_t kRva_ClearFreeCardHitTarget = 0xE28AD00u;
    static constexpr int kSlot_ClearFreeCardHitTarget = 5;
    static constexpr ::std::uintptr_t kRva_HitTestCards = 0xE28AD50u;
    static constexpr int kSlot_HitTestCards = 6;
    static constexpr ::std::uintptr_t kRva_HitTestEnemy = 0xE28B0D0u;
    static constexpr int kSlot_HitTestEnemy = 7;
    static constexpr ::std::uintptr_t kRva_TryGetFirstTargetEnemy = 0xE28BD80u;
    static constexpr int kSlot_TryGetFirstTargetEnemy = 8;
    static constexpr ::std::uintptr_t kRva_TryGetAdjacentTargetEnemy = 0xE28C160u;
    static constexpr int kSlot_TryGetAdjacentTargetEnemy = 9;
    static constexpr ::std::uintptr_t kRva_GetEnemyWorldPosition = 0xE279220u;
    static constexpr int kSlot_GetEnemyWorldPosition = 14;
    static constexpr ::std::uintptr_t kRva_IsInSelectArea = 0xE28C360u;
    static constexpr int kSlot_IsInSelectArea = 10;
    static constexpr ::std::uintptr_t kRva_IsInCancelArea = 0xE28C5D0u;
    static constexpr int kSlot_IsInCancelArea = 11;
    static constexpr ::std::uintptr_t kRva_IsInSwitchArea = 0xE28C670u;
    static constexpr int kSlot_IsInSwitchArea = 12;
    static constexpr ::std::uintptr_t kRva_IsInFreeCardArea = 0xE28C710u;
    static constexpr int kSlot_IsInFreeCardArea = 13;
    static constexpr ::std::uintptr_t kRva_m_IsPointInRectTransform = 0xE28C400u;
    static constexpr ::std::uintptr_t kRva_m_IsPointInCardHitAreas = 0xE28AF60u;
    static constexpr ::std::uintptr_t kRva_m_ShouldUseFreeCardHitRect = 0xE28C7B0u;
    static constexpr ::std::uintptr_t kRva_m_RebuildTargetEnemyNavigationCandidates = 0xE28BE20u;
    static constexpr ::std::uintptr_t kRva_m_CanNavigateToEnemy = 0xE28B5B0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentActionEntity = 0xE28C7F0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetEnemyWorldPosition = 0xE28BBB0u;
    static constexpr ::std::uintptr_t kRva_m_FindTargetEnemyNavigationCandidateIndex = 0xE28C2B0u;
    static constexpr ::std::uintptr_t kRva_m_RaycastToCollider = 0xE28B770u;
    static constexpr ::std::uintptr_t kRva_m_IsEntityStealth = 0xE28C880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCardHitTestService_TypeDefinitionIndex = 85383u;
#pragma pack(push, 1)
class FateRinCardHitTestService : public ::Il2CppObject {
public:
    using TargetEnemyNavigationCandidateComparer = ::RPG::Client::FateRin::View::Battle::FateRinCardHitTestService__TargetEnemyNavigationCandidateComparer;
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* m_FreeCardHitCard; // 0x10
    ::Il2CppList<::AFMGKIIDMJL>* m_TargetEnemyNavigationCandidates; // 0x18
    ::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>* m_CardPosComps; // 0x20
    ::UnityEngine::RectTransform* m_SwitchArea; // 0x28
    ::UnityEngine::RectTransform* m_CancelArea; // 0x30
    ::UnityEngine::RectTransform* m_PlayArea; // 0x38
    ::EAHCLJPMCIG* m_BattleModel; // 0x40
    ::UnityEngine::RectTransform* m_FreeCardHitRect; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EAHCLJPMCIG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE28AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EAHCLJPMCIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAHCLJPMCIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCardPosComps = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>*, const ::MethodInfo*);
    struct Hook_SetCardPosComps { static constexpr ::std::uintptr_t rva = 0xE28ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCardPosComps"; using Fn = Fn_SetCardPosComps; };
    ::System::Void SetCardPosComps(::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_SETCARDPOSCOMPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_SETCARDPOSCOMPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHandArea = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetHandArea { static constexpr ::std::uintptr_t rva = 0xE28AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHandArea"; using Fn = Fn_SetHandArea; };
    ::System::Void SetHandArea(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::RectTransform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_SETHANDAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_SETHANDAREA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFreeCardHitTarget = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_SetFreeCardHitTarget { static constexpr ::std::uintptr_t rva = 0xE28ACA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetFreeCardHitTarget"; using Fn = Fn_SetFreeCardHitTarget; };
    ::System::Void SetFreeCardHitTarget(::UnityEngine::RectTransform* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_SETFREECARDHITTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_SETFREECARDHITTARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetFreeCardHitTarget(::UnityEngine::RectTransform* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ClearFreeCardHitTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFreeCardHitTarget { static constexpr ::std::uintptr_t rva = 0xE28AD00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ClearFreeCardHitTarget"; using Fn = Fn_ClearFreeCardHitTarget; };
    ::System::Void ClearFreeCardHitTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_CLEARFREECARDHITTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_CLEARFREECARDHITTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearFreeCardHitTarget() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HitTestCards = ::JMCEHJCEHEB (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HitTestCards { static constexpr ::std::uintptr_t rva = 0xE28AD50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HitTestCards"; using Fn = Fn_HitTestCards; };
    ::JMCEHJCEHEB HitTestCards(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_HITTESTCARDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JMCEHJCEHEB (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_HITTESTCARDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::JMCEHJCEHEB CallVirtual_HitTestCards(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::JMCEHJCEHEB>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_HitTestEnemy = ::GFJABFBIFKL (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HitTestEnemy { static constexpr ::std::uintptr_t rva = 0xE28B0D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HitTestEnemy"; using Fn = Fn_HitTestEnemy; };
    ::GFJABFBIFKL HitTestEnemy(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_HITTESTENEMY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GFJABFBIFKL (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_HITTESTENEMY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::GFJABFBIFKL CallVirtual_HitTestEnemy(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::GFJABFBIFKL>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_TryGetFirstTargetEnemy = ::System::Boolean (*)(void*, ::AFMGKIIDMJL*, const ::MethodInfo*);
    struct Hook_TryGetFirstTargetEnemy { static constexpr ::std::uintptr_t rva = 0xE28BD80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "TryGetFirstTargetEnemy"; using Fn = Fn_TryGetFirstTargetEnemy; };
    ::System::Boolean TryGetFirstTargetEnemy(::AFMGKIIDMJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_TRYGETFIRSTTARGETENEMY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AFMGKIIDMJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_TRYGETFIRSTTARGETENEMY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGetFirstTargetEnemy(::AFMGKIIDMJL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_TryGetAdjacentTargetEnemy = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, ::AFMGKIIDMJL*, const ::MethodInfo*);
    struct Hook_TryGetAdjacentTargetEnemy { static constexpr ::std::uintptr_t rva = 0xE28C160u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TryGetAdjacentTargetEnemy"; using Fn = Fn_TryGetAdjacentTargetEnemy; };
    ::System::Boolean TryGetAdjacentTargetEnemy(::System::UInt32 a1, ::System::Int32 a2, ::AFMGKIIDMJL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_TRYGETADJACENTTARGETENEMY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, ::AFMGKIIDMJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_TRYGETADJACENTTARGETENEMY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGetAdjacentTargetEnemy(::System::UInt32 a1, ::System::Int32 a2, ::AFMGKIIDMJL* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_GetEnemyWorldPosition = ::UnityEngine::Vector3 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEnemyWorldPosition { static constexpr ::std::uintptr_t rva = 0xE279220u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetEnemyWorldPosition"; using Fn = Fn_GetEnemyWorldPosition; };
    ::UnityEngine::Vector3 GetEnemyWorldPosition(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_GETENEMYWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_GETENEMYWORLDPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetEnemyWorldPosition(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_IsInSelectArea = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IsInSelectArea { static constexpr ::std::uintptr_t rva = 0xE28C360u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsInSelectArea"; using Fn = Fn_IsInSelectArea; };
    ::System::Boolean IsInSelectArea(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISINSELECTAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISINSELECTAREA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInSelectArea(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_IsInCancelArea = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IsInCancelArea { static constexpr ::std::uintptr_t rva = 0xE28C5D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsInCancelArea"; using Fn = Fn_IsInCancelArea; };
    ::System::Boolean IsInCancelArea(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISINCANCELAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISINCANCELAREA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInCancelArea(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_IsInSwitchArea = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IsInSwitchArea { static constexpr ::std::uintptr_t rva = 0xE28C670u; static constexpr int slot = 12; static constexpr ::std::string_view name = "IsInSwitchArea"; using Fn = Fn_IsInSwitchArea; };
    ::System::Boolean IsInSwitchArea(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISINSWITCHAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISINSWITCHAREA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInSwitchArea(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_IsInFreeCardArea = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IsInFreeCardArea { static constexpr ::std::uintptr_t rva = 0xE28C710u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsInFreeCardArea"; using Fn = Fn_IsInFreeCardArea; };
    ::System::Boolean IsInFreeCardArea(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISINFREECARDAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISINFREECARDAREA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInFreeCardArea(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_m_IsPointInRectTransform = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_m_IsPointInRectTransform { static constexpr ::std::uintptr_t rva = 0xE28C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPointInRectTransform"; using Fn = Fn_m_IsPointInRectTransform; };
    ::System::Boolean m_IsPointInRectTransform(::System::Single a1, ::System::Single a2, ::UnityEngine::RectTransform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISPOINTINRECTTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISPOINTINRECTTRANSFORM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsPointInCardHitAreas = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*);
    struct Hook_m_IsPointInCardHitAreas { static constexpr ::std::uintptr_t rva = 0xE28AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPointInCardHitAreas"; using Fn = Fn_m_IsPointInCardHitAreas; };
    ::System::Boolean m_IsPointInCardHitAreas(::System::Single a1, ::System::Single a2, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISPOINTINCARDHITAREAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISPOINTINCARDHITAREAS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ShouldUseFreeCardHitRect = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_ShouldUseFreeCardHitRect { static constexpr ::std::uintptr_t rva = 0xE28C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldUseFreeCardHitRect"; using Fn = Fn_m_ShouldUseFreeCardHitRect; };
    static ::System::Boolean m_ShouldUseFreeCardHitRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_SHOULDUSEFREECARDHITRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_SHOULDUSEFREECARDHITRECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_RebuildTargetEnemyNavigationCandidates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RebuildTargetEnemyNavigationCandidates { static constexpr ::std::uintptr_t rva = 0xE28BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RebuildTargetEnemyNavigationCandidates"; using Fn = Fn_m_RebuildTargetEnemyNavigationCandidates; };
    ::System::Void m_RebuildTargetEnemyNavigationCandidates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_REBUILDTARGETENEMYNAVIGATIONCANDIDATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_REBUILDTARGETENEMYNAVIGATIONCANDIDATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanNavigateToEnemy = ::System::Boolean (*)(::ECNEEKNHIOE*, const ::MethodInfo*);
    struct Hook_m_CanNavigateToEnemy { static constexpr ::std::uintptr_t rva = 0xE28B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanNavigateToEnemy"; using Fn = Fn_m_CanNavigateToEnemy; };
    static ::System::Boolean m_CanNavigateToEnemy(::ECNEEKNHIOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_CANNAVIGATETOENEMY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ECNEEKNHIOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_CANNAVIGATETOENEMY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetCurrentActionEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetCurrentActionEntity { static constexpr ::std::uintptr_t rva = 0xE28C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentActionEntity"; using Fn = Fn_m_GetCurrentActionEntity; };
    static ::RPG::GameCore::GameEntity* m_GetCurrentActionEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_GETCURRENTACTIONENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_GETCURRENTACTIONENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_TryGetEnemyWorldPosition = ::System::Boolean (*)(::ECNEEKNHIOE*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_m_TryGetEnemyWorldPosition { static constexpr ::std::uintptr_t rva = 0xE28BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetEnemyWorldPosition"; using Fn = Fn_m_TryGetEnemyWorldPosition; };
    static ::System::Boolean m_TryGetEnemyWorldPosition(::ECNEEKNHIOE* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_TRYGETENEMYWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ECNEEKNHIOE*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_TRYGETENEMYWORLDPOSITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_FindTargetEnemyNavigationCandidateIndex = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FindTargetEnemyNavigationCandidateIndex { static constexpr ::std::uintptr_t rva = 0xE28C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindTargetEnemyNavigationCandidateIndex"; using Fn = Fn_m_FindTargetEnemyNavigationCandidateIndex; };
    ::System::Int32 m_FindTargetEnemyNavigationCandidateIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_FINDTARGETENEMYNAVIGATIONCANDIDATEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_FINDTARGETENEMYNAVIGATIONCANDIDATEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RaycastToCollider = ::System::Boolean (*)(void*, ::UnityEngine::Ray, ::UnityEngine::Collider*, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_RaycastToCollider { static constexpr ::std::uintptr_t rva = 0xE28B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RaycastToCollider"; using Fn = Fn_m_RaycastToCollider; };
    ::System::Boolean m_RaycastToCollider(::UnityEngine::Ray a1, ::UnityEngine::Collider* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_RAYCASTTOCOLLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Ray, ::UnityEngine::Collider*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_RAYCASTTOCOLLIDER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsEntityStealth = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_IsEntityStealth { static constexpr ::std::uintptr_t rva = 0xE28C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEntityStealth"; using Fn = Fn_m_IsEntityStealth; };
    static ::System::Boolean m_IsEntityStealth(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISENTITYSTEALTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINCARDHITTESTSERVICE_ISENTITYSTEALTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCardHitTestService) == 0x50, "FateRinCardHitTestService size mismatch");
static_assert(offsetof(FateRinCardHitTestService, m_FreeCardHitCard) == 0x10, "FateRinCardHitTestService.m_FreeCardHitCard offset mismatch");
static_assert(offsetof(FateRinCardHitTestService, m_TargetEnemyNavigationCandidates) == 0x18, "FateRinCardHitTestService.m_TargetEnemyNavigationCandidates offset mismatch");
static_assert(offsetof(FateRinCardHitTestService, m_CardPosComps) == 0x20, "FateRinCardHitTestService.m_CardPosComps offset mismatch");
static_assert(offsetof(FateRinCardHitTestService, m_SwitchArea) == 0x28, "FateRinCardHitTestService.m_SwitchArea offset mismatch");
static_assert(offsetof(FateRinCardHitTestService, m_CancelArea) == 0x30, "FateRinCardHitTestService.m_CancelArea offset mismatch");
static_assert(offsetof(FateRinCardHitTestService, m_PlayArea) == 0x38, "FateRinCardHitTestService.m_PlayArea offset mismatch");
static_assert(offsetof(FateRinCardHitTestService, m_BattleModel) == 0x40, "FateRinCardHitTestService.m_BattleModel offset mismatch");
static_assert(offsetof(FateRinCardHitTestService, m_FreeCardHitRect) == 0x48, "FateRinCardHitTestService.m_FreeCardHitRect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
