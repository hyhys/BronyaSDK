#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE2D7F90)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_PLAYSHUFFLEFLOW_OFFSET UNITYSDK_OFFSET(0xE2D7180)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_GHLGBCGGGGG_OFFSET UNITYSDK_OFFSET(0xE2D7750)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_CGOGLKBHCDP_OFFSET UNITYSDK_OFFSET(0xE2D7E70)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_BIAJIILMHON_OFFSET UNITYSDK_OFFSET(0xE2D7F00)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_BOPHIHGFLPJ_OFFSET UNITYSDK_OFFSET(0xE2D7D80)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinShuffleTrailEffectView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85405u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StartPoint = 0x18u;
    static constexpr ::std::size_t kField_m_MidPoint = 0x20u;
    static constexpr ::std::size_t kField_m_EndPoint = 0x28u;
    static constexpr ::std::size_t kField_m_BtnDrawAnimation = 0x30u;
    static constexpr ::std::size_t kField_m_BtnDropAnimation = 0x38u;
    static constexpr ::std::size_t kField_m_Count = 0x40u;
    static constexpr ::std::size_t kField_m_Interval = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2D7F90u;
    static constexpr ::std::uintptr_t kRva_PlayShuffleFlow = 0xE2D7180u;
    static constexpr ::std::uintptr_t kRva_GHLGBCGGGGG = 0xE2D7750u;
    static constexpr ::std::uintptr_t kRva_CGOGLKBHCDP = 0xE2D7E70u;
    static constexpr ::std::uintptr_t kRva_BIAJIILMHON = 0xE2D7F00u;
    static constexpr ::std::uintptr_t kRva_BOPHIHGFLPJ = 0xE2D7D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinShuffleTrailEffectView_TypeDefinitionIndex = 85405u;
#pragma pack(push, 1)
class FateRinShuffleTrailEffectView : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::FateRin::View::Battle::FateRinShuffleTrailEffectView__u_u_c_u_DisplayClass7_0;
    ::UnityEngine::RectTransform* m_StartPoint; // 0x18
    ::UnityEngine::RectTransform* m_MidPoint; // 0x20
    ::UnityEngine::RectTransform* m_EndPoint; // 0x28
    ::UnityEngine::Animation* m_BtnDrawAnimation; // 0x30
    ::UnityEngine::Animation* m_BtnDropAnimation; // 0x38
    ::System::Int32 m_Count; // 0x40
    ::System::Single m_Interval; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2D7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayShuffleFlow = ::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::System::Int32, ::System::Int32, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayShuffleFlow { static constexpr ::std::uintptr_t rva = 0xE2D7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayShuffleFlow"; using Fn = Fn_PlayShuffleFlow; };
    ::IFEABBJBIGK* PlayShuffleFlow(::RPG::Client::FateRin::View::Battle::FateRinEffectController* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a2, ::System::Int32 a3, ::System::Int32 a4, ::RPG::Client::Promises::IPendingPromise* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_PLAYSHUFFLEFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::System::Int32, ::System::Int32, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_PLAYSHUFFLEFLOW_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GHLGBCGGGGG = ::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GHLGBCGGGGG { static constexpr ::std::uintptr_t rva = 0xE2D7750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHLGBCGGGGG"; using Fn = Fn_GHLGBCGGGGG; };
    ::IFEABBJBIGK* GHLGBCGGGGG(::RPG::Client::FateRin::View::Battle::FateRinEffectController* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_GHLGBCGGGGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_GHLGBCGGGGG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CGOGLKBHCDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGOGLKBHCDP { static constexpr ::std::uintptr_t rva = 0xE2D7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGOGLKBHCDP"; using Fn = Fn_CGOGLKBHCDP; };
    ::System::Void CGOGLKBHCDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_CGOGLKBHCDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_CGOGLKBHCDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIAJIILMHON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIAJIILMHON { static constexpr ::std::uintptr_t rva = 0xE2D7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIAJIILMHON"; using Fn = Fn_BIAJIILMHON; };
    ::System::Void BIAJIILMHON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_BIAJIILMHON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_BIAJIILMHON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOPHIHGFLPJ = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BOPHIHGFLPJ { static constexpr ::std::uintptr_t rva = 0xE2D7D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOPHIHGFLPJ"; using Fn = Fn_BOPHIHGFLPJ; };
    static ::UnityEngine::Vector3 BOPHIHGFLPJ(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_BOPHIHGFLPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSHUFFLETRAILEFFECTVIEW_BOPHIHGFLPJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinShuffleTrailEffectView) == 0x48, "FateRinShuffleTrailEffectView size mismatch");
static_assert(offsetof(FateRinShuffleTrailEffectView, m_StartPoint) == 0x18, "FateRinShuffleTrailEffectView.m_StartPoint offset mismatch");
static_assert(offsetof(FateRinShuffleTrailEffectView, m_MidPoint) == 0x20, "FateRinShuffleTrailEffectView.m_MidPoint offset mismatch");
static_assert(offsetof(FateRinShuffleTrailEffectView, m_EndPoint) == 0x28, "FateRinShuffleTrailEffectView.m_EndPoint offset mismatch");
static_assert(offsetof(FateRinShuffleTrailEffectView, m_BtnDrawAnimation) == 0x30, "FateRinShuffleTrailEffectView.m_BtnDrawAnimation offset mismatch");
static_assert(offsetof(FateRinShuffleTrailEffectView, m_BtnDropAnimation) == 0x38, "FateRinShuffleTrailEffectView.m_BtnDropAnimation offset mismatch");
static_assert(offsetof(FateRinShuffleTrailEffectView, m_Count) == 0x40, "FateRinShuffleTrailEffectView.m_Count offset mismatch");
static_assert(offsetof(FateRinShuffleTrailEffectView, m_Interval) == 0x44, "FateRinShuffleTrailEffectView.m_Interval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
