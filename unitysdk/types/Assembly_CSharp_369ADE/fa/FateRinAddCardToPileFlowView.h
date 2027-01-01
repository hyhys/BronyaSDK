#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE27EDA0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_PLAYADDCARDTODRAWPILEFLOW_OFFSET UNITYSDK_OFFSET(0xE27BCB0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_PLAYADDCARDTODISCARDPILEFLOW_OFFSET UNITYSDK_OFFSET(0xE27CAA0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_PLAYPROJECTIONREPLICATEFLOW_OFFSET UNITYSDK_OFFSET(0xE27CB90)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_BMJBHGGJNPG_OFFSET UNITYSDK_OFFSET(0xE27BDB0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_CMIFCJODJHE_OFFSET UNITYSDK_OFFSET(0xE27E1E0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_OJBIECAKAII_OFFSET UNITYSDK_OFFSET(0xE27E330)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_EOIAPAJEFID_OFFSET UNITYSDK_OFFSET(0xE27DD70)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_JGELEBDHDGN_OFFSET UNITYSDK_OFFSET(0xE27E4B0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_FBBDNOBFJFB_OFFSET UNITYSDK_OFFSET(0xE27E070)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_LFIHODPAAKJ_OFFSET UNITYSDK_OFFSET(0xE27D5F0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_ICMLFCMMOCG_OFFSET UNITYSDK_OFFSET(0xE27D4A0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_BMKMGCNDHHD_OFFSET UNITYSDK_OFFSET(0xE27E6C0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_LAIAJLNAMEP_OFFSET UNITYSDK_OFFSET(0xE27E780)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_HBLKJOJEMLJ_OFFSET UNITYSDK_OFFSET(0xE27E7F0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_MLECEAKNAAF_OFFSET UNITYSDK_OFFSET(0xE27EAD0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_OKKBGCHBCDK_OFFSET UNITYSDK_OFFSET(0xE27D740)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_NGJMAMNHOMP_OFFSET UNITYSDK_OFFSET(0xE27D800)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinAddCardToPileFlowView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85362u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnDrawTransform = 0x18u;
    static constexpr ::std::size_t kField_m_BtnDropTransform = 0x20u;
    static constexpr ::std::size_t kField_m_BtnDrawAnimation = 0x28u;
    static constexpr ::std::size_t kField_m_BtnDropAnimation = 0x30u;
    static constexpr ::std::size_t kField_m_TemporaryCardHoldDuration = 0x38u;
    static constexpr ::std::size_t kField_m_StaggerInterval = 0x3Cu;
    static constexpr ::std::size_t kField_m_TrailMidLocalOffset = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE27EDA0u;
    static constexpr ::std::uintptr_t kRva_PlayAddCardToDrawPileFlow = 0xE27BCB0u;
    static constexpr ::std::uintptr_t kRva_PlayAddCardToDiscardPileFlow = 0xE27CAA0u;
    static constexpr ::std::uintptr_t kRva_PlayProjectionReplicateFlow = 0xE27CB90u;
    static constexpr ::std::uintptr_t kRva_BMJBHGGJNPG = 0xE27BDB0u;
    static constexpr ::std::uintptr_t kRva_CMIFCJODJHE = 0xE27E1E0u;
    static constexpr ::std::uintptr_t kRva_OJBIECAKAII = 0xE27E330u;
    static constexpr ::std::uintptr_t kRva_EOIAPAJEFID = 0xE27DD70u;
    static constexpr ::std::uintptr_t kRva_JGELEBDHDGN = 0xE27E4B0u;
    static constexpr ::std::uintptr_t kRva_FBBDNOBFJFB = 0xE27E070u;
    static constexpr ::std::uintptr_t kRva_LFIHODPAAKJ = 0xE27D5F0u;
    static constexpr ::std::uintptr_t kRva_ICMLFCMMOCG = 0xE27D4A0u;
    static constexpr ::std::uintptr_t kRva_BMKMGCNDHHD = 0xE27E6C0u;
    static constexpr ::std::uintptr_t kRva_LAIAJLNAMEP = 0xE27E780u;
    static constexpr ::std::uintptr_t kRva_HBLKJOJEMLJ = 0xE27E7F0u;
    static constexpr ::std::uintptr_t kRva_MLECEAKNAAF = 0xE27EAD0u;
    static constexpr ::std::uintptr_t kRva_OKKBGCHBCDK = 0xE27D740u;
    static constexpr ::std::uintptr_t kRva_NGJMAMNHOMP = 0xE27D800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinAddCardToPileFlowView_TypeDefinitionIndex = 85362u;
#pragma pack(push, 1)
class FateRinAddCardToPileFlowView : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::FateRin::View::Battle::FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::FateRin::View::Battle::FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::FateRin::View::Battle::FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::FateRin::View::Battle::FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::FateRin::View::Battle::FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::FateRin::View::Battle::FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::FateRin::View::Battle::FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::FateRin::View::Battle::FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass9_0;
    ::UnityEngine::RectTransform* m_BtnDrawTransform; // 0x18
    ::UnityEngine::RectTransform* m_BtnDropTransform; // 0x20
    ::UnityEngine::Animation* m_BtnDrawAnimation; // 0x28
    ::UnityEngine::Animation* m_BtnDropAnimation; // 0x30
    ::System::Single m_TemporaryCardHoldDuration; // 0x38
    ::System::Single m_StaggerInterval; // 0x3C
    ::UnityEngine::Vector3 m_TrailMidLocalOffset; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE27EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayAddCardToDrawPileFlow = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayAddCardToDrawPileFlow { static constexpr ::std::uintptr_t rva = 0xE27BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAddCardToDrawPileFlow"; using Fn = Fn_PlayAddCardToDrawPileFlow; };
    ::IFEABBJBIGK* PlayAddCardToDrawPileFlow(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a3, ::RPG::Client::FateRin::View::Battle::FateRinEffectController* a4, ::RPG::Client::Promises::IPendingPromise* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_PLAYADDCARDTODRAWPILEFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_PLAYADDCARDTODRAWPILEFLOW_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PlayAddCardToDiscardPileFlow = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::MDBOGJINCFP*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayAddCardToDiscardPileFlow { static constexpr ::std::uintptr_t rva = 0xE27CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAddCardToDiscardPileFlow"; using Fn = Fn_PlayAddCardToDiscardPileFlow; };
    ::IFEABBJBIGK* PlayAddCardToDiscardPileFlow(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a3, ::RPG::Client::FateRin::View::Battle::FateRinEffectController* a4, ::MDBOGJINCFP* a5, ::RPG::Client::Promises::IPendingPromise* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_PLAYADDCARDTODISCARDPILEFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::MDBOGJINCFP*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_PLAYADDCARDTODISCARDPILEFLOW_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PlayProjectionReplicateFlow = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayProjectionReplicateFlow { static constexpr ::std::uintptr_t rva = 0xE27CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayProjectionReplicateFlow"; using Fn = Fn_PlayProjectionReplicateFlow; };
    ::IFEABBJBIGK* PlayProjectionReplicateFlow(::Il2CppObject* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_PLAYPROJECTIONREPLICATEFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_PLAYPROJECTIONREPLICATEFLOW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMJBHGGJNPG = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::UnityEngine::RectTransform*, ::UnityEngine::Animation*, ::System::String*, ::System::Boolean, ::MDBOGJINCFP*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_BMJBHGGJNPG { static constexpr ::std::uintptr_t rva = 0xE27BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMJBHGGJNPG"; using Fn = Fn_BMJBHGGJNPG; };
    ::IFEABBJBIGK* BMJBHGGJNPG(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a3, ::RPG::Client::FateRin::View::Battle::FateRinEffectController* a4, ::UnityEngine::RectTransform* a5, ::UnityEngine::Animation* a6, ::System::String* a7, ::System::Boolean a8, ::MDBOGJINCFP* a9, ::RPG::Client::Promises::IPendingPromise* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_BMJBHGGJNPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::UnityEngine::RectTransform*, ::UnityEngine::Animation*, ::System::String*, ::System::Boolean, ::MDBOGJINCFP*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_BMJBHGGJNPG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_CMIFCJODJHE = ::IFEABBJBIGK* (*)(::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CMIFCJODJHE { static constexpr ::std::uintptr_t rva = 0xE27E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMIFCJODJHE"; using Fn = Fn_CMIFCJODJHE; };
    static ::IFEABBJBIGK* CMIFCJODJHE(::RPG::Client::FateRin::View::Battle::FateRinEffectController* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_CMIFCJODJHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_CMIFCJODJHE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJBIECAKAII = ::IFEABBJBIGK* (*)(::MDBOGJINCFP*, ::System::String*, const ::MethodInfo*);
    struct Hook_OJBIECAKAII { static constexpr ::std::uintptr_t rva = 0xE27E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJBIECAKAII"; using Fn = Fn_OJBIECAKAII; };
    static ::IFEABBJBIGK* OJBIECAKAII(::MDBOGJINCFP* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_OJBIECAKAII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::MDBOGJINCFP*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_OJBIECAKAII_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOIAPAJEFID = ::IFEABBJBIGK* (*)(void*, ::UnityEngine::RectTransform*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::UnityEngine::RectTransform*, ::UnityEngine::Animation*, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EOIAPAJEFID { static constexpr ::std::uintptr_t rva = 0xE27DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOIAPAJEFID"; using Fn = Fn_EOIAPAJEFID; };
    ::IFEABBJBIGK* EOIAPAJEFID(::UnityEngine::RectTransform* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a2, ::RPG::Client::FateRin::View::Battle::FateRinEffectController* a3, ::UnityEngine::RectTransform* a4, ::UnityEngine::Animation* a5, ::System::String* a6, ::System::Boolean a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_EOIAPAJEFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::UnityEngine::RectTransform*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::UnityEngine::RectTransform*, ::UnityEngine::Animation*, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_EOIAPAJEFID_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_JGELEBDHDGN = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JGELEBDHDGN { static constexpr ::std::uintptr_t rva = 0xE27E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGELEBDHDGN"; using Fn = Fn_JGELEBDHDGN; };
    ::UnityEngine::Vector3 JGELEBDHDGN(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_JGELEBDHDGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_JGELEBDHDGN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FBBDNOBFJFB = ::IFEABBJBIGK* (*)(::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FBBDNOBFJFB { static constexpr ::std::uintptr_t rva = 0xE27E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBBDNOBFJFB"; using Fn = Fn_FBBDNOBFJFB; };
    static ::IFEABBJBIGK* FBBDNOBFJFB(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::Client::FateRin::View::Battle::FateRinEffectController* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_FBBDNOBFJFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_FBBDNOBFJFB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LFIHODPAAKJ = ::IFEABBJBIGK* (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_LFIHODPAAKJ { static constexpr ::std::uintptr_t rva = 0xE27D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIHODPAAKJ"; using Fn = Fn_LFIHODPAAKJ; };
    static ::IFEABBJBIGK* LFIHODPAAKJ(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_LFIHODPAAKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_LFIHODPAAKJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ICMLFCMMOCG = ::IFEABBJBIGK* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ICMLFCMMOCG { static constexpr ::std::uintptr_t rva = 0xE27D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICMLFCMMOCG"; using Fn = Fn_ICMLFCMMOCG; };
    static ::IFEABBJBIGK* ICMLFCMMOCG(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_ICMLFCMMOCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_ICMLFCMMOCG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BMKMGCNDHHD = ::System::Void (*)(::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BMKMGCNDHHD { static constexpr ::std::uintptr_t rva = 0xE27E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMKMGCNDHHD"; using Fn = Fn_BMKMGCNDHHD; };
    static ::System::Void BMKMGCNDHHD(::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_BMKMGCNDHHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_BMKMGCNDHHD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LAIAJLNAMEP = ::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_LAIAJLNAMEP { static constexpr ::std::uintptr_t rva = 0xE27E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAIAJLNAMEP"; using Fn = Fn_LAIAJLNAMEP; };
    static ::System::Void LAIAJLNAMEP(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_LAIAJLNAMEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_LAIAJLNAMEP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HBLKJOJEMLJ = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HBLKJOJEMLJ { static constexpr ::std::uintptr_t rva = 0xE27E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBLKJOJEMLJ"; using Fn = Fn_HBLKJOJEMLJ; };
    static ::System::Void HBLKJOJEMLJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_HBLKJOJEMLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_HBLKJOJEMLJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MLECEAKNAAF = ::System::Void (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MLECEAKNAAF { static constexpr ::std::uintptr_t rva = 0xE27EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLECEAKNAAF"; using Fn = Fn_MLECEAKNAAF; };
    static ::System::Void MLECEAKNAAF(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_MLECEAKNAAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_MLECEAKNAAF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OKKBGCHBCDK = ::RPG::Client::MonoAnimationTrigger* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_OKKBGCHBCDK { static constexpr ::std::uintptr_t rva = 0xE27D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKKBGCHBCDK"; using Fn = Fn_OKKBGCHBCDK; };
    static ::RPG::Client::MonoAnimationTrigger* OKKBGCHBCDK(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_OKKBGCHBCDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoAnimationTrigger* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_OKKBGCHBCDK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NGJMAMNHOMP = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGJMAMNHOMP { static constexpr ::std::uintptr_t rva = 0xE27D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGJMAMNHOMP"; using Fn = Fn_NGJMAMNHOMP; };
    static ::System::Boolean NGJMAMNHOMP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_NGJMAMNHOMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_NGJMAMNHOMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinAddCardToPileFlowView) == 0x50, "FateRinAddCardToPileFlowView size mismatch");
static_assert(offsetof(FateRinAddCardToPileFlowView, m_BtnDrawTransform) == 0x18, "FateRinAddCardToPileFlowView.m_BtnDrawTransform offset mismatch");
static_assert(offsetof(FateRinAddCardToPileFlowView, m_BtnDropTransform) == 0x20, "FateRinAddCardToPileFlowView.m_BtnDropTransform offset mismatch");
static_assert(offsetof(FateRinAddCardToPileFlowView, m_BtnDrawAnimation) == 0x28, "FateRinAddCardToPileFlowView.m_BtnDrawAnimation offset mismatch");
static_assert(offsetof(FateRinAddCardToPileFlowView, m_BtnDropAnimation) == 0x30, "FateRinAddCardToPileFlowView.m_BtnDropAnimation offset mismatch");
static_assert(offsetof(FateRinAddCardToPileFlowView, m_TemporaryCardHoldDuration) == 0x38, "FateRinAddCardToPileFlowView.m_TemporaryCardHoldDuration offset mismatch");
static_assert(offsetof(FateRinAddCardToPileFlowView, m_StaggerInterval) == 0x3C, "FateRinAddCardToPileFlowView.m_StaggerInterval offset mismatch");
static_assert(offsetof(FateRinAddCardToPileFlowView, m_TrailMidLocalOffset) == 0x40, "FateRinAddCardToPileFlowView.m_TrailMidLocalOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
