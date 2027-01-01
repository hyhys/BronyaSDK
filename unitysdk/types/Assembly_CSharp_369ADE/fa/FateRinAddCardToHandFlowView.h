#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE27AC20)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_GET_SPAWNANCHORTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE279470)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_PLAYADDCARDTOHANDFLOW_OFFSET UNITYSDK_OFFSET(0xE2794B0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_CMIFCJODJHE_OFFSET UNITYSDK_OFFSET(0xE27A5D0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_KEJIMFPNCPM_OFFSET UNITYSDK_OFFSET(0xE27A1C0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_DCEJKNGIJMK_OFFSET UNITYSDK_OFFSET(0xE27A730)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_LFIHODPAAKJ_OFFSET UNITYSDK_OFFSET(0xE27A330)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_OKKBGCHBCDK_OFFSET UNITYSDK_OFFSET(0xE27A4C0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_NGJMAMNHOMP_OFFSET UNITYSDK_OFFSET(0xE279BF0)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinAddCardToHandFlowView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85357u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FlyDuration = 0x18u;
    static constexpr ::std::size_t kField_m_FlyEaseName = 0x20u;
    static constexpr ::std::size_t kField_m_ReflowDuration = 0x28u;
    static constexpr ::std::size_t kField_m_SpawnAnchorTransform = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE27AC20u;
    static constexpr ::std::uintptr_t kRva_get_SpawnAnchorTransform = 0xE279470u;
    static constexpr ::std::uintptr_t kRva_PlayAddCardToHandFlow = 0xE2794B0u;
    static constexpr ::std::uintptr_t kRva_CMIFCJODJHE = 0xE27A5D0u;
    static constexpr ::std::uintptr_t kRva_KEJIMFPNCPM = 0xE27A1C0u;
    static constexpr ::std::uintptr_t kRva_DCEJKNGIJMK = 0xE27A730u;
    static constexpr ::std::uintptr_t kRva_LFIHODPAAKJ = 0xE27A330u;
    static constexpr ::std::uintptr_t kRva_OKKBGCHBCDK = 0xE27A4C0u;
    static constexpr ::std::uintptr_t kRva_NGJMAMNHOMP = 0xE279BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinAddCardToHandFlowView_TypeDefinitionIndex = 85357u;
#pragma pack(push, 1)
class FateRinAddCardToHandFlowView : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::FateRin::View::Battle::FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::FateRin::View::Battle::FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::FateRin::View::Battle::FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::FateRin::View::Battle::FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass8_0;
    ::System::Single m_FlyDuration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* m_FlyEaseName; // 0x20
    ::System::Single m_ReflowDuration; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Transform* m_SpawnAnchorTransform; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE27AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpawnAnchorTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpawnAnchorTransform { static constexpr ::std::uintptr_t rva = 0xE279470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpawnAnchorTransform"; using Fn = Fn_get_SpawnAnchorTransform; };
    ::UnityEngine::Transform* get_SpawnAnchorTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_GET_SPAWNANCHORTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_GET_SPAWNANCHORTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayAddCardToHandFlow = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayAddCardToHandFlow { static constexpr ::std::uintptr_t rva = 0xE2794B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAddCardToHandFlow"; using Fn = Fn_PlayAddCardToHandFlow; };
    ::IFEABBJBIGK* PlayAddCardToHandFlow(::Il2CppObject* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a2, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a3, ::RPG::Client::FateRin::View::Battle::FateRinEffectController* a4, ::Il2CppObject* a5, ::RPG::Client::Promises::IPendingPromise* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_PLAYADDCARDTOHANDFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_PLAYADDCARDTOHANDFLOW_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CMIFCJODJHE = ::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CMIFCJODJHE { static constexpr ::std::uintptr_t rva = 0xE27A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMIFCJODJHE"; using Fn = Fn_CMIFCJODJHE; };
    ::IFEABBJBIGK* CMIFCJODJHE(::RPG::Client::FateRin::View::Battle::FateRinEffectController* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_CMIFCJODJHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_CMIFCJODJHE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KEJIMFPNCPM = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KEJIMFPNCPM { static constexpr ::std::uintptr_t rva = 0xE27A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEJIMFPNCPM"; using Fn = Fn_KEJIMFPNCPM; };
    ::IFEABBJBIGK* KEJIMFPNCPM(::Il2CppObject* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_KEJIMFPNCPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_KEJIMFPNCPM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DCEJKNGIJMK = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, const ::MethodInfo*);
    struct Hook_DCEJKNGIJMK { static constexpr ::std::uintptr_t rva = 0xE27A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCEJKNGIJMK"; using Fn = Fn_DCEJKNGIJMK; };
    ::IFEABBJBIGK* DCEJKNGIJMK(::Il2CppObject* a1, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_DCEJKNGIJMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_DCEJKNGIJMK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LFIHODPAAKJ = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LFIHODPAAKJ { static constexpr ::std::uintptr_t rva = 0xE27A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIHODPAAKJ"; using Fn = Fn_LFIHODPAAKJ; };
    ::IFEABBJBIGK* LFIHODPAAKJ(::Il2CppObject* a1, ::RPG::Client::FateRin::View::Battle::FateRinEffectController* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_LFIHODPAAKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_LFIHODPAAKJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OKKBGCHBCDK = ::RPG::Client::MonoAnimationTrigger* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*);
    struct Hook_OKKBGCHBCDK { static constexpr ::std::uintptr_t rva = 0xE27A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKKBGCHBCDK"; using Fn = Fn_OKKBGCHBCDK; };
    ::RPG::Client::MonoAnimationTrigger* OKKBGCHBCDK(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_OKKBGCHBCDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoAnimationTrigger* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_OKKBGCHBCDK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGJMAMNHOMP = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGJMAMNHOMP { static constexpr ::std::uintptr_t rva = 0xE279BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGJMAMNHOMP"; using Fn = Fn_NGJMAMNHOMP; };
    static ::System::Boolean NGJMAMNHOMP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_NGJMAMNHOMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_NGJMAMNHOMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinAddCardToHandFlowView) == 0x38, "FateRinAddCardToHandFlowView size mismatch");
static_assert(offsetof(FateRinAddCardToHandFlowView, m_FlyDuration) == 0x18, "FateRinAddCardToHandFlowView.m_FlyDuration offset mismatch");
static_assert(offsetof(FateRinAddCardToHandFlowView, m_FlyEaseName) == 0x20, "FateRinAddCardToHandFlowView.m_FlyEaseName offset mismatch");
static_assert(offsetof(FateRinAddCardToHandFlowView, m_ReflowDuration) == 0x28, "FateRinAddCardToHandFlowView.m_ReflowDuration offset mismatch");
static_assert(offsetof(FateRinAddCardToHandFlowView, m_SpawnAnchorTransform) == 0x30, "FateRinAddCardToHandFlowView.m_SpawnAnchorTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
