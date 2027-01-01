#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE2D9C80)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_PLAYSTACKABLEADDCARDTOHANDFLOW_OFFSET UNITYSDK_OFFSET(0xE2D80A0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_KJCMEDCODHG_OFFSET UNITYSDK_OFFSET(0xE2D8DC0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_DCEJKNGIJMK_OFFSET UNITYSDK_OFFSET(0xE2D8EF0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_JEJIIAODIOK_OFFSET UNITYSDK_OFFSET(0xE2D9610)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_LFIHODPAAKJ_OFFSET UNITYSDK_OFFSET(0xE2D8BC0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_LFIHODPAAKJ_OFFSET_2 UNITYSDK_OFFSET(0xE2D94B0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_HBLKJOJEMLJ_OFFSET UNITYSDK_OFFSET(0xE2D96C0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_ICMLFCMMOCG_OFFSET UNITYSDK_OFFSET(0xE2D8A30)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_MLECEAKNAAF_OFFSET UNITYSDK_OFFSET(0xE2D99B0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_OKKBGCHBCDK_OFFSET UNITYSDK_OFFSET(0xE2D8D10)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinStackableAddCardToHandFlowView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85407u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FlyDuration = 0x18u;
    static constexpr ::std::size_t kField_m_FlyEaseName = 0x20u;
    static constexpr ::std::size_t kField_m_ReflowDuration = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2D9C80u;
    static constexpr ::std::uintptr_t kRva_PlayStackableAddCardToHandFlow = 0xE2D80A0u;
    static constexpr ::std::uintptr_t kRva_KJCMEDCODHG = 0xE2D8DC0u;
    static constexpr ::std::uintptr_t kRva_DCEJKNGIJMK = 0xE2D8EF0u;
    static constexpr ::std::uintptr_t kRva_JEJIIAODIOK = 0xE2D9610u;
    static constexpr ::std::uintptr_t kRva_LFIHODPAAKJ = 0xE2D8BC0u;
    static constexpr ::std::uintptr_t kRva_LFIHODPAAKJ_2 = 0xE2D94B0u;
    static constexpr ::std::uintptr_t kRva_HBLKJOJEMLJ = 0xE2D96C0u;
    static constexpr ::std::uintptr_t kRva_ICMLFCMMOCG = 0xE2D8A30u;
    static constexpr ::std::uintptr_t kRva_MLECEAKNAAF = 0xE2D99B0u;
    static constexpr ::std::uintptr_t kRva_OKKBGCHBCDK = 0xE2D8D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinStackableAddCardToHandFlowView_TypeDefinitionIndex = 85407u;
#pragma pack(push, 1)
class FateRinStackableAddCardToHandFlowView : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::FateRin::View::Battle::FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::FateRin::View::Battle::FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::FateRin::View::Battle::FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::FateRin::View::Battle::FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::FateRin::View::Battle::FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass8_0;
    ::System::Single m_FlyDuration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* m_FlyEaseName; // 0x20
    ::System::Single m_ReflowDuration; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2D9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayStackableAddCardToHandFlow = ::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayStackableAddCardToHandFlow { static constexpr ::std::uintptr_t rva = 0xE2D80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayStackableAddCardToHandFlow"; using Fn = Fn_PlayStackableAddCardToHandFlow; };
    ::IFEABBJBIGK* PlayStackableAddCardToHandFlow(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, ::Il2CppObject* a2, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a3, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a4, ::RPG::Client::Promises::IPendingPromise* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_PLAYSTACKABLEADDCARDTOHANDFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_PLAYSTACKABLEADDCARDTOHANDFLOW_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KJCMEDCODHG = ::IFEABBJBIGK* (*)(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*);
    struct Hook_KJCMEDCODHG { static constexpr ::std::uintptr_t rva = 0xE2D8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJCMEDCODHG"; using Fn = Fn_KJCMEDCODHG; };
    static ::IFEABBJBIGK* KJCMEDCODHG(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_KJCMEDCODHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_KJCMEDCODHG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DCEJKNGIJMK = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, const ::MethodInfo*);
    struct Hook_DCEJKNGIJMK { static constexpr ::std::uintptr_t rva = 0xE2D8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCEJKNGIJMK"; using Fn = Fn_DCEJKNGIJMK; };
    ::IFEABBJBIGK* DCEJKNGIJMK(::Il2CppObject* a1, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a2, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_DCEJKNGIJMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_DCEJKNGIJMK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JEJIIAODIOK = ::IFEABBJBIGK* (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_JEJIIAODIOK { static constexpr ::std::uintptr_t rva = 0xE2D9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJIIAODIOK"; using Fn = Fn_JEJIIAODIOK; };
    ::IFEABBJBIGK* JEJIIAODIOK(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_JEJIIAODIOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_JEJIIAODIOK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LFIHODPAAKJ = ::IFEABBJBIGK* (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_LFIHODPAAKJ { static constexpr ::std::uintptr_t rva = 0xE2D8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIHODPAAKJ"; using Fn = Fn_LFIHODPAAKJ; };
    static ::IFEABBJBIGK* LFIHODPAAKJ(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_LFIHODPAAKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_LFIHODPAAKJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LFIHODPAAKJ_2 = ::IFEABBJBIGK* (*)(::UnityEngine::RectTransform*, ::System::String*, const ::MethodInfo*);
    struct Hook_LFIHODPAAKJ_2 { static constexpr ::std::uintptr_t rva = 0xE2D94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIHODPAAKJ"; using Fn = Fn_LFIHODPAAKJ_2; };
    static ::IFEABBJBIGK* LFIHODPAAKJ_2(::UnityEngine::RectTransform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_LFIHODPAAKJ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::UnityEngine::RectTransform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_LFIHODPAAKJ_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HBLKJOJEMLJ = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HBLKJOJEMLJ { static constexpr ::std::uintptr_t rva = 0xE2D96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBLKJOJEMLJ"; using Fn = Fn_HBLKJOJEMLJ; };
    static ::System::Void HBLKJOJEMLJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_HBLKJOJEMLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_HBLKJOJEMLJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ICMLFCMMOCG = ::IFEABBJBIGK* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ICMLFCMMOCG { static constexpr ::std::uintptr_t rva = 0xE2D8A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICMLFCMMOCG"; using Fn = Fn_ICMLFCMMOCG; };
    static ::IFEABBJBIGK* ICMLFCMMOCG(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_ICMLFCMMOCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_ICMLFCMMOCG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MLECEAKNAAF = ::System::Void (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MLECEAKNAAF { static constexpr ::std::uintptr_t rva = 0xE2D99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLECEAKNAAF"; using Fn = Fn_MLECEAKNAAF; };
    static ::System::Void MLECEAKNAAF(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_MLECEAKNAAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_MLECEAKNAAF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OKKBGCHBCDK = ::RPG::Client::MonoAnimationTrigger* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_OKKBGCHBCDK { static constexpr ::std::uintptr_t rva = 0xE2D8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKKBGCHBCDK"; using Fn = Fn_OKKBGCHBCDK; };
    static ::RPG::Client::MonoAnimationTrigger* OKKBGCHBCDK(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_OKKBGCHBCDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoAnimationTrigger* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_OKKBGCHBCDK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinStackableAddCardToHandFlowView) == 0x30, "FateRinStackableAddCardToHandFlowView size mismatch");
static_assert(offsetof(FateRinStackableAddCardToHandFlowView, m_FlyDuration) == 0x18, "FateRinStackableAddCardToHandFlowView.m_FlyDuration offset mismatch");
static_assert(offsetof(FateRinStackableAddCardToHandFlowView, m_FlyEaseName) == 0x20, "FateRinStackableAddCardToHandFlowView.m_FlyEaseName offset mismatch");
static_assert(offsetof(FateRinStackableAddCardToHandFlowView, m_ReflowDuration) == 0x28, "FateRinStackableAddCardToHandFlowView.m_ReflowDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
