#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE28E0F0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_PLAYDISCARDFLOW_OFFSET UNITYSDK_OFFSET(0xE2815E0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_PLAYDISCARDFLOWFROMWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xE281930)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_JACOGOCONFL_OFFSET UNITYSDK_OFFSET(0xE28CA20)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_EOIAPAJEFID_OFFSET UNITYSDK_OFFSET(0xE28D2D0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_JGELEBDHDGN_OFFSET UNITYSDK_OFFSET(0xE28DD50)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_LFIHODPAAKJ_OFFSET UNITYSDK_OFFSET(0xE28DC00)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_OJBIECAKAII_OFFSET UNITYSDK_OFFSET(0xE28DAA0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_EFPDEKDOOBF_OFFSET UNITYSDK_OFFSET(0xE28E060)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_OKKBGCHBCDK_OFFSET UNITYSDK_OFFSET(0xE28DF30)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinDiscardCardFlowView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85385u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnDropTransform = 0x18u;
    static constexpr ::std::size_t kField_m_BtnDropAnimation = 0x20u;
    static constexpr ::std::size_t kField_m_StaggerInterval = 0x28u;
    static constexpr ::std::size_t kField_m_TrailMidLocalOffset = 0x2Cu;
    static constexpr ::std::size_t kField_m_ReflowDuration = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE28E0F0u;
    static constexpr ::std::uintptr_t kRva_PlayDiscardFlow = 0xE2815E0u;
    static constexpr ::std::uintptr_t kRva_PlayDiscardFlowFromWorldPosition = 0xE281930u;
    static constexpr ::std::uintptr_t kRva_JACOGOCONFL = 0xE28CA20u;
    static constexpr ::std::uintptr_t kRva_EOIAPAJEFID = 0xE28D2D0u;
    static constexpr ::std::uintptr_t kRva_JGELEBDHDGN = 0xE28DD50u;
    static constexpr ::std::uintptr_t kRva_LFIHODPAAKJ = 0xE28DC00u;
    static constexpr ::std::uintptr_t kRva_OJBIECAKAII = 0xE28DAA0u;
    static constexpr ::std::uintptr_t kRva_EFPDEKDOOBF = 0xE28E060u;
    static constexpr ::std::uintptr_t kRva_OKKBGCHBCDK = 0xE28DF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinDiscardCardFlowView_TypeDefinitionIndex = 85385u;
#pragma pack(push, 1)
class FateRinDiscardCardFlowView : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::FateRin::View::Battle::FateRinDiscardCardFlowView__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::FateRin::View::Battle::FateRinDiscardCardFlowView__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::FateRin::View::Battle::FateRinDiscardCardFlowView__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::FateRin::View::Battle::FateRinDiscardCardFlowView__u_u_c_u_DisplayClass8_0;
    ::UnityEngine::RectTransform* m_BtnDropTransform; // 0x18
    ::UnityEngine::Animation* m_BtnDropAnimation; // 0x20
    ::System::Single m_StaggerInterval; // 0x28
    ::UnityEngine::Vector3 m_TrailMidLocalOffset; // 0x2C
    ::System::Single m_ReflowDuration; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE28E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayDiscardFlow = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::MDBOGJINCFP*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayDiscardFlow { static constexpr ::std::uintptr_t rva = 0xE2815E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayDiscardFlow"; using Fn = Fn_PlayDiscardFlow; };
    ::IFEABBJBIGK* PlayDiscardFlow(::Il2CppObject* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a2, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a3, ::RPG::Client::FateRin::View::Battle::FateRinEffectController* a4, ::MDBOGJINCFP* a5, ::RPG::Client::Promises::IPendingPromise* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_PLAYDISCARDFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::MDBOGJINCFP*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_PLAYDISCARDFLOW_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PlayDiscardFlowFromWorldPosition = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::MDBOGJINCFP*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayDiscardFlowFromWorldPosition { static constexpr ::std::uintptr_t rva = 0xE281930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayDiscardFlowFromWorldPosition"; using Fn = Fn_PlayDiscardFlowFromWorldPosition; };
    ::IFEABBJBIGK* PlayDiscardFlowFromWorldPosition(::Il2CppObject* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a2, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a3, ::RPG::Client::FateRin::View::Battle::FateRinEffectController* a4, ::MDBOGJINCFP* a5, ::UnityEngine::Vector3 a6, ::UnityEngine::Quaternion a7, ::RPG::Client::Promises::IPendingPromise* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_PLAYDISCARDFLOWFROMWORLDPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::MDBOGJINCFP*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_PLAYDISCARDFLOWFROMWORLDPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_JACOGOCONFL = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::MDBOGJINCFP*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_JACOGOCONFL { static constexpr ::std::uintptr_t rva = 0xE28CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JACOGOCONFL"; using Fn = Fn_JACOGOCONFL; };
    ::IFEABBJBIGK* JACOGOCONFL(::Il2CppObject* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a2, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a3, ::RPG::Client::FateRin::View::Battle::FateRinEffectController* a4, ::MDBOGJINCFP* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::RPG::Client::Promises::IPendingPromise* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_JACOGOCONFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::MDBOGJINCFP*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_JACOGOCONFL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_EOIAPAJEFID = ::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::System::Boolean, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EOIAPAJEFID { static constexpr ::std::uintptr_t rva = 0xE28D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOIAPAJEFID"; using Fn = Fn_EOIAPAJEFID; };
    ::IFEABBJBIGK* EOIAPAJEFID(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, ::System::Boolean a2, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a3, ::RPG::Client::FateRin::View::Battle::FateRinEffectController* a4, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::Il2CppObject* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_EOIAPAJEFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::System::Boolean, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_EOIAPAJEFID_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_JGELEBDHDGN = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JGELEBDHDGN { static constexpr ::std::uintptr_t rva = 0xE28DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGELEBDHDGN"; using Fn = Fn_JGELEBDHDGN; };
    ::UnityEngine::Vector3 JGELEBDHDGN(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_JGELEBDHDGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_JGELEBDHDGN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LFIHODPAAKJ = ::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*);
    struct Hook_LFIHODPAAKJ { static constexpr ::std::uintptr_t rva = 0xE28DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIHODPAAKJ"; using Fn = Fn_LFIHODPAAKJ; };
    ::IFEABBJBIGK* LFIHODPAAKJ(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_LFIHODPAAKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_LFIHODPAAKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJBIECAKAII = ::IFEABBJBIGK* (*)(::MDBOGJINCFP*, ::System::String*, const ::MethodInfo*);
    struct Hook_OJBIECAKAII { static constexpr ::std::uintptr_t rva = 0xE28DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJBIECAKAII"; using Fn = Fn_OJBIECAKAII; };
    static ::IFEABBJBIGK* OJBIECAKAII(::MDBOGJINCFP* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_OJBIECAKAII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::MDBOGJINCFP*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_OJBIECAKAII_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EFPDEKDOOBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFPDEKDOOBF { static constexpr ::std::uintptr_t rva = 0xE28E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFPDEKDOOBF"; using Fn = Fn_EFPDEKDOOBF; };
    ::System::Void EFPDEKDOOBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_EFPDEKDOOBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_EFPDEKDOOBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKKBGCHBCDK = ::RPG::Client::MonoAnimationTrigger* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*);
    struct Hook_OKKBGCHBCDK { static constexpr ::std::uintptr_t rva = 0xE28DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKKBGCHBCDK"; using Fn = Fn_OKKBGCHBCDK; };
    ::RPG::Client::MonoAnimationTrigger* OKKBGCHBCDK(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_OKKBGCHBCDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoAnimationTrigger* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_OKKBGCHBCDK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinDiscardCardFlowView) == 0x40, "FateRinDiscardCardFlowView size mismatch");
static_assert(offsetof(FateRinDiscardCardFlowView, m_BtnDropTransform) == 0x18, "FateRinDiscardCardFlowView.m_BtnDropTransform offset mismatch");
static_assert(offsetof(FateRinDiscardCardFlowView, m_BtnDropAnimation) == 0x20, "FateRinDiscardCardFlowView.m_BtnDropAnimation offset mismatch");
static_assert(offsetof(FateRinDiscardCardFlowView, m_StaggerInterval) == 0x28, "FateRinDiscardCardFlowView.m_StaggerInterval offset mismatch");
static_assert(offsetof(FateRinDiscardCardFlowView, m_TrailMidLocalOffset) == 0x2C, "FateRinDiscardCardFlowView.m_TrailMidLocalOffset offset mismatch");
static_assert(offsetof(FateRinDiscardCardFlowView, m_ReflowDuration) == 0x38, "FateRinDiscardCardFlowView.m_ReflowDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
