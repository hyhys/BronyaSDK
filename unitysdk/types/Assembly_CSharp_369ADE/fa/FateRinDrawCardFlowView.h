#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE28F0F0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_PLAYDRAWFLOW_OFFSET UNITYSDK_OFFSET(0xE280190)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_EOIAPAJEFID_OFFSET UNITYSDK_OFFSET(0xE28E430)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_IPACKPCDCNM_OFFSET UNITYSDK_OFFSET(0xE28EB00)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_OJBIECAKAII_OFFSET UNITYSDK_OFFSET(0xE28E9B0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_LFIHODPAAKJ_OFFSET UNITYSDK_OFFSET(0xE28EE60)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_JAGKJANLDHE_OFFSET UNITYSDK_OFFSET(0xE28ED80)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_MJAPNODPFNO_OFFSET UNITYSDK_OFFSET(0xE28EC30)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_OKKBGCHBCDK_OFFSET UNITYSDK_OFFSET(0xE28EFB0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_CREATEBTNDRAWPLAYACTIONCOMMAND_B_11_0_OFFSET UNITYSDK_OFFSET(0xE28F150)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinDrawCardFlowView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85390u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnDrawTransform = 0x18u;
    static constexpr ::std::size_t kField_m_BtnDrawAnimation = 0x20u;
    static constexpr ::std::size_t kField_m_StaggerInterval = 0x28u;
    static constexpr ::std::size_t kField_m_DrawFlyDurationA = 0x2Cu;
    static constexpr ::std::size_t kField_m_DrawFlyDurationB = 0x30u;
    static constexpr ::std::size_t kField_m_DrawFlyMidLocalOffset = 0x34u;
    static constexpr ::std::size_t kField_m_DrawFlyEaseNameA = 0x40u;
    static constexpr ::std::size_t kField_m_DrawFlyEaseNameB = 0x48u;
    static constexpr ::std::size_t kField_m_ReflowDuration = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE28F0F0u;
    static constexpr ::std::uintptr_t kRva_PlayDrawFlow = 0xE280190u;
    static constexpr ::std::uintptr_t kRva_EOIAPAJEFID = 0xE28E430u;
    static constexpr ::std::uintptr_t kRva_IPACKPCDCNM = 0xE28EB00u;
    static constexpr ::std::uintptr_t kRva_OJBIECAKAII = 0xE28E9B0u;
    static constexpr ::std::uintptr_t kRva_LFIHODPAAKJ = 0xE28EE60u;
    static constexpr ::std::uintptr_t kRva_JAGKJANLDHE = 0xE28ED80u;
    static constexpr ::std::uintptr_t kRva_MJAPNODPFNO = 0xE28EC30u;
    static constexpr ::std::uintptr_t kRva_OKKBGCHBCDK = 0xE28EFB0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateBtnDrawPlayActionCommand_b_u_11_0 = 0xE28F150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinDrawCardFlowView_TypeDefinitionIndex = 85390u;
#pragma pack(push, 1)
class FateRinDrawCardFlowView : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::FateRin::View::Battle::FateRinDrawCardFlowView__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::FateRin::View::Battle::FateRinDrawCardFlowView__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::FateRin::View::Battle::FateRinDrawCardFlowView__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::FateRin::View::Battle::FateRinDrawCardFlowView__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::FateRin::View::Battle::FateRinDrawCardFlowView__u_u_c_u_DisplayClass9_0;
    ::UnityEngine::RectTransform* m_BtnDrawTransform; // 0x18
    ::UnityEngine::Animation* m_BtnDrawAnimation; // 0x20
    ::System::Single m_StaggerInterval; // 0x28
    ::System::Single m_DrawFlyDurationA; // 0x2C
    ::System::Single m_DrawFlyDurationB; // 0x30
    ::UnityEngine::Vector3 m_DrawFlyMidLocalOffset; // 0x34
    ::System::String* m_DrawFlyEaseNameA; // 0x40
    ::System::String* m_DrawFlyEaseNameB; // 0x48
    ::System::Single m_ReflowDuration; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE28F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayDrawFlow = ::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::MDBOGJINCFP*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*);
    struct Hook_PlayDrawFlow { static constexpr ::std::uintptr_t rva = 0xE280190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayDrawFlow"; using Fn = Fn_PlayDrawFlow; };
    ::IFEABBJBIGK* PlayDrawFlow(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a3, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a4, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a5, ::MDBOGJINCFP* a6, ::RPG::Client::Promises::IPendingPromise* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_PLAYDRAWFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::MDBOGJINCFP*, ::RPG::Client::Promises::IPendingPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_PLAYDRAWFLOW_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_EOIAPAJEFID = ::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::System::Boolean, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EOIAPAJEFID { static constexpr ::std::uintptr_t rva = 0xE28E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOIAPAJEFID"; using Fn = Fn_EOIAPAJEFID; };
    ::IFEABBJBIGK* EOIAPAJEFID(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a2, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a3, ::System::Boolean a4, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a5, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_EOIAPAJEFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::System::Boolean, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, ::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_EOIAPAJEFID_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_IPACKPCDCNM = ::IFEABBJBIGK* (*)(void*, const ::MethodInfo*);
    struct Hook_IPACKPCDCNM { static constexpr ::std::uintptr_t rva = 0xE28EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPACKPCDCNM"; using Fn = Fn_IPACKPCDCNM; };
    ::IFEABBJBIGK* IPACKPCDCNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_IPACKPCDCNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_IPACKPCDCNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJBIECAKAII = ::IFEABBJBIGK* (*)(::MDBOGJINCFP*, ::System::String*, const ::MethodInfo*);
    struct Hook_OJBIECAKAII { static constexpr ::std::uintptr_t rva = 0xE28E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJBIECAKAII"; using Fn = Fn_OJBIECAKAII; };
    static ::IFEABBJBIGK* OJBIECAKAII(::MDBOGJINCFP* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_OJBIECAKAII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::MDBOGJINCFP*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_OJBIECAKAII_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LFIHODPAAKJ = ::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*);
    struct Hook_LFIHODPAAKJ { static constexpr ::std::uintptr_t rva = 0xE28EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIHODPAAKJ"; using Fn = Fn_LFIHODPAAKJ; };
    ::IFEABBJBIGK* LFIHODPAAKJ(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_LFIHODPAAKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_LFIHODPAAKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAGKJANLDHE = ::FFMDBJLLDGD* (*)(void*, const ::MethodInfo*);
    struct Hook_JAGKJANLDHE { static constexpr ::std::uintptr_t rva = 0xE28ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAGKJANLDHE"; using Fn = Fn_JAGKJANLDHE; };
    ::FFMDBJLLDGD* JAGKJANLDHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_JAGKJANLDHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFMDBJLLDGD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_JAGKJANLDHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJAPNODPFNO = ::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, const ::MethodInfo*);
    struct Hook_MJAPNODPFNO { static constexpr ::std::uintptr_t rva = 0xE28EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJAPNODPFNO"; using Fn = Fn_MJAPNODPFNO; };
    ::IFEABBJBIGK* MJAPNODPFNO(::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_MJAPNODPFNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_MJAPNODPFNO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKKBGCHBCDK = ::RPG::Client::MonoAnimationTrigger* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*);
    struct Hook_OKKBGCHBCDK { static constexpr ::std::uintptr_t rva = 0xE28EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKKBGCHBCDK"; using Fn = Fn_OKKBGCHBCDK; };
    ::RPG::Client::MonoAnimationTrigger* OKKBGCHBCDK(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_OKKBGCHBCDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoAnimationTrigger* (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_OKKBGCHBCDK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateBtnDrawPlayActionCommand_b_u_11_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateBtnDrawPlayActionCommand_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xE28F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateBtnDrawPlayActionCommand>b__11_0"; using Fn = Fn_u_u_CreateBtnDrawPlayActionCommand_b_u_11_0; };
    ::System::Void u_u_CreateBtnDrawPlayActionCommand_b_u_11_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_CREATEBTNDRAWPLAYACTIONCOMMAND_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_CREATEBTNDRAWPLAYACTIONCOMMAND_B_11_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinDrawCardFlowView) == 0x58, "FateRinDrawCardFlowView size mismatch");
static_assert(offsetof(FateRinDrawCardFlowView, m_BtnDrawTransform) == 0x18, "FateRinDrawCardFlowView.m_BtnDrawTransform offset mismatch");
static_assert(offsetof(FateRinDrawCardFlowView, m_BtnDrawAnimation) == 0x20, "FateRinDrawCardFlowView.m_BtnDrawAnimation offset mismatch");
static_assert(offsetof(FateRinDrawCardFlowView, m_StaggerInterval) == 0x28, "FateRinDrawCardFlowView.m_StaggerInterval offset mismatch");
static_assert(offsetof(FateRinDrawCardFlowView, m_DrawFlyDurationA) == 0x2C, "FateRinDrawCardFlowView.m_DrawFlyDurationA offset mismatch");
static_assert(offsetof(FateRinDrawCardFlowView, m_DrawFlyDurationB) == 0x30, "FateRinDrawCardFlowView.m_DrawFlyDurationB offset mismatch");
static_assert(offsetof(FateRinDrawCardFlowView, m_DrawFlyMidLocalOffset) == 0x34, "FateRinDrawCardFlowView.m_DrawFlyMidLocalOffset offset mismatch");
static_assert(offsetof(FateRinDrawCardFlowView, m_DrawFlyEaseNameA) == 0x40, "FateRinDrawCardFlowView.m_DrawFlyEaseNameA offset mismatch");
static_assert(offsetof(FateRinDrawCardFlowView, m_DrawFlyEaseNameB) == 0x48, "FateRinDrawCardFlowView.m_DrawFlyEaseNameB offset mismatch");
static_assert(offsetof(FateRinDrawCardFlowView, m_ReflowDuration) == 0x50, "FateRinDrawCardFlowView.m_ReflowDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
