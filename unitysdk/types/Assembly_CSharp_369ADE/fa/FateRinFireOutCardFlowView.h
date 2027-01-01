#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE2D6F30)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_PLAYFIREOUTFLOW_OFFSET UNITYSDK_OFFSET(0xE2D6540)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_PLAYFIREOUTFLOWFROMWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xE2D6E00)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_PLAYFIREOUTFLOW_OFFSET_2 UNITYSDK_OFFSET(0xE2D65D0)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinFireOutCardFlowView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85400u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnimationDuration = 0x18u;
    static constexpr ::std::size_t kField_m_ReflowDuration = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2D6F30u;
    static constexpr ::std::uintptr_t kRva_PlayFireOutFlow = 0xE2D6540u;
    static constexpr ::std::uintptr_t kRva_PlayFireOutFlowFromWorldPosition = 0xE2D6E00u;
    static constexpr ::std::uintptr_t kRva_m_PlayFireOutFlow = 0xE2D65D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinFireOutCardFlowView_TypeDefinitionIndex = 85400u;
#pragma pack(push, 1)
class FateRinFireOutCardFlowView : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::FateRin::View::Battle::FateRinFireOutCardFlowView__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass4_1 = ::RPG::Client::FateRin::View::Battle::FateRinFireOutCardFlowView__u_u_c_u_DisplayClass4_1;
    ::System::Single m_AnimationDuration; // 0x18
    ::System::Single m_ReflowDuration; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2D6F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFireOutFlow = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayFireOutFlow { static constexpr ::std::uintptr_t rva = 0xE2D6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFireOutFlow"; using Fn = Fn_PlayFireOutFlow; };
    ::IFEABBJBIGK* PlayFireOutFlow(::Il2CppObject* a1, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a2, ::RPG::Client::Promises::IPendingPromise* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_PLAYFIREOUTFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_PLAYFIREOUTFLOW_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayFireOutFlowFromWorldPosition = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayFireOutFlowFromWorldPosition { static constexpr ::std::uintptr_t rva = 0xE2D6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFireOutFlowFromWorldPosition"; using Fn = Fn_PlayFireOutFlowFromWorldPosition; };
    ::IFEABBJBIGK* PlayFireOutFlowFromWorldPosition(::Il2CppObject* a1, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::RPG::Client::Promises::IPendingPromise* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_PLAYFIREOUTFLOWFROMWORLDPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_PLAYFIREOUTFLOWFROMWORLDPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_PlayFireOutFlow = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_m_PlayFireOutFlow { static constexpr ::std::uintptr_t rva = 0xE2D65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayFireOutFlow"; using Fn = Fn_m_PlayFireOutFlow; };
    ::IFEABBJBIGK* m_PlayFireOutFlow(::Il2CppObject* a1, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::RPG::Client::Promises::IPendingPromise* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_PLAYFIREOUTFLOW_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_PLAYFIREOUTFLOW_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinFireOutCardFlowView) == 0x20, "FateRinFireOutCardFlowView size mismatch");
static_assert(offsetof(FateRinFireOutCardFlowView, m_AnimationDuration) == 0x18, "FateRinFireOutCardFlowView.m_AnimationDuration offset mismatch");
static_assert(offsetof(FateRinFireOutCardFlowView, m_ReflowDuration) == 0x1C, "FateRinFireOutCardFlowView.m_ReflowDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
