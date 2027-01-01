#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChessDirection.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DestroyRootPuzzleChessType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_CTOR_OFFSET UNITYSDK_OFFSET(0xF0EC6D0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0EC6E0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0EA590)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_INITCHESS_OFFSET UNITYSDK_OFFSET(0xF0E7A90)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_RESETCHESS_OFFSET UNITYSDK_OFFSET(0xF0EAEF0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_TICK_OFFSET UNITYSDK_OFFSET(0xF0E9480)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_STARTMOVE_OFFSET UNITYSDK_OFFSET(0xF0EB2B0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_SETREFACTORHIT_OFFSET UNITYSDK_OFFSET(0xF0EB930)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_TRIGGERROOTBROKEN_OFFSET UNITYSDK_OFFSET(0xF0EB9E0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ONCHESSVIEWREFRESH_OFFSET UNITYSDK_OFFSET(0xF0EB200)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ONCHESSVIEWRESET_OFFSET UNITYSDK_OFFSET(0xF0EB260)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ONLASERHIT_OFFSET UNITYSDK_OFFSET(0xF0EBB50)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ONSTARTSHOOTPERFORM_OFFSET UNITYSDK_OFFSET(0xF0EBCA0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_DISABLETRIGGER_OFFSET UNITYSDK_OFFSET(0xF0EBCE0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ENABLETRIGGER_OFFSET UNITYSDK_OFFSET(0xF0EBD70)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_SETREFACTORLAUNCH_OFFSET UNITYSDK_OFFSET(0xF0E9DC0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_IIDGGNIKLNG_OFFSET UNITYSDK_OFFSET(0xF0EABC0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_AHKNNDBJPOE_OFFSET UNITYSDK_OFFSET(0xF0EBBE0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_EALBBCMIDFC_OFFSET UNITYSDK_OFFSET(0xF0EBA90)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ALGBFIAIMDJ_OFFSET UNITYSDK_OFFSET(0xF0EB8A0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_JKMIFOEOIMO_OFFSET UNITYSDK_OFFSET(0xF0EBE10)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_OOADABOCJOF_OFFSET UNITYSDK_OFFSET(0xF0EC230)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_EAFBBOAAMPL_OFFSET UNITYSDK_OFFSET(0xF0EA7D0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_GLBNGOCGOGG_OFFSET UNITYSDK_OFFSET(0xF0EC370)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_JNNPLDGFPFM_OFFSET UNITYSDK_OFFSET(0xF0EC2C0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_KLIOPAMDIMF_OFFSET UNITYSDK_OFFSET(0xF0EC3F0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_IIDLMBHEDMI_OFFSET UNITYSDK_OFFSET(0xF0EC4A0)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_OHNPFFFFDLP_OFFSET UNITYSDK_OFFSET(0xF0EC560)
#define RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_BEPAHGMGJEJ_OFFSET UNITYSDK_OFFSET(0xF0EC620)

namespace RPG::Client::Prop {
namespace offsets {
struct DestroyRootPuzzleChess_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83186u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChessType = 0x18u;
    static constexpr ::std::size_t kField_Position = 0x1Cu;
    static constexpr ::std::size_t kField_Direction = 0x24u;
    static constexpr ::std::size_t kField_Center = 0x28u;
    static constexpr ::std::size_t kField_AnimObject = 0x30u;
    static constexpr ::std::size_t kField_AnimObject2 = 0x38u;
    static constexpr ::std::size_t kField_AnimEventPath = 0x40u;
    static constexpr ::std::size_t kField_AnimEventPath2 = 0x48u;
    static constexpr ::std::size_t kField_CenterTransform = 0x50u;
    static constexpr ::std::size_t kField_ChessID = 0x58u;
    static constexpr ::std::size_t kField_GFBMBPMHBID = 0x5Cu;
    static constexpr ::std::size_t kField_GKKIAEMIDDP = 0x60u;
    static constexpr ::std::size_t kField_CMMOCANLFDC = 0x68u;
    static constexpr ::std::size_t kField_PEBDLEECBEE = 0x70u;
    static constexpr ::std::size_t kField_DEOPLHLBDHO = 0x74u;
    static constexpr ::std::size_t kField_FLHOEGBFPJB = 0x80u;
    static constexpr ::std::size_t kField_BFOMGPHKBMA = 0x88u;
    static constexpr ::std::size_t kField_EJGDNPHNEHG = 0x90u;
    static constexpr ::std::size_t kField_LBDIOHKGBCM = 0x94u;
    static constexpr ::std::size_t kField_MEKAIIEIDHC = 0x98u;
    static constexpr ::std::size_t kField_LLGMDMOOJJN = 0x9Cu;
    static constexpr ::std::size_t kField_PCJHIDGGJGL = 0xA8u;
    static constexpr ::std::size_t kField_GFGCJMPMAFO = 0xB8u;
    static constexpr ::std::size_t kField_KNEHKCIAOMC = 0xC8u;
    static constexpr ::std::size_t kField_BCGHNNBGMCM = 0xD8u;
    static constexpr ::std::size_t kField_AEADLPOLBMO = 0xDCu;
    static constexpr ::std::size_t kField_JEPNAFFPNOH = 0xE0u;
    static constexpr ::std::size_t kField_ODNBPHHFFJN = 0xE4u;
    static constexpr ::std::size_t kField_PPJFOGPPGPH = 0xECu;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0xF0u;
    static constexpr ::std::size_t kField_HMFGKOPOKPE = 0xF8u;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x100u;
    static constexpr ::std::size_t kField_COAMCKILKPH = 0x108u;
    static constexpr ::std::size_t kField_BCALOKFAJFH = 0x110u;
    static constexpr ::std::size_t kField_BIFKFAKLJAA = 0x118u;
    static constexpr ::std::size_t kField_NBHDAIOKOMP = 0x120u;
    static constexpr ::std::size_t kField_IPDJIJLNDMM = 0x128u;
    static constexpr ::std::uint32_t kStatic_GJKILAGNCNM = 0x11690u;
    static constexpr ::std::uint32_t kStatic_OHPEADIPOCP = 0x11694u;
    static constexpr ::std::uint32_t kStatic_InteractivePos = 0x11698u;
    static constexpr ::std::uint32_t kStatic_JBANDPFHHCO = 0x1169Cu;
    static constexpr ::std::uint32_t kStatic_DBEOKDCFLME = 0x116A0u;
    static constexpr ::std::uint32_t kStatic_OHAOCMMMJKJ = 0x116A4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0EC6D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0EC6E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0EA590u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_InitChess = 0xF0E7A90u;
    static constexpr ::std::uintptr_t kRva_ResetChess = 0xF0EAEF0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF0E9480u;
    static constexpr ::std::uintptr_t kRva_StartMove = 0xF0EB2B0u;
    static constexpr ::std::uintptr_t kRva_m_SetRefactorHit = 0xF0EB930u;
    static constexpr ::std::uintptr_t kRva_m_TriggerRootBroken = 0xF0EB9E0u;
    static constexpr ::std::uintptr_t kRva_OnChessViewRefresh = 0xF0EB200u;
    static constexpr ::std::uintptr_t kRva_OnChessViewReset = 0xF0EB260u;
    static constexpr ::std::uintptr_t kRva_OnLaserHit = 0xF0EBB50u;
    static constexpr ::std::uintptr_t kRva_OnStartShootPerform = 0xF0EBCA0u;
    static constexpr ::std::uintptr_t kRva_DisableTrigger = 0xF0EBCE0u;
    static constexpr ::std::uintptr_t kRva_EnableTrigger = 0xF0EBD70u;
    static constexpr ::std::uintptr_t kRva_SetRefactorLaunch = 0xF0E9DC0u;
    static constexpr ::std::uintptr_t kRva_IIDGGNIKLNG = 0xF0EABC0u;
    static constexpr ::std::uintptr_t kRva_AHKNNDBJPOE = 0xF0EBBE0u;
    static constexpr ::std::uintptr_t kRva_EALBBCMIDFC = 0xF0EBA90u;
    static constexpr ::std::uintptr_t kRva_ALGBFIAIMDJ = 0xF0EB8A0u;
    static constexpr ::std::uintptr_t kRva_JKMIFOEOIMO = 0xF0EBE10u;
    static constexpr ::std::uintptr_t kRva_OOADABOCJOF = 0xF0EC230u;
    static constexpr ::std::uintptr_t kRva_EAFBBOAAMPL = 0xF0EA7D0u;
    static constexpr ::std::uintptr_t kRva_GLBNGOCGOGG = 0xF0EC370u;
    static constexpr ::std::uintptr_t kRva_JNNPLDGFPFM = 0xF0EC2C0u;
    static constexpr ::std::uintptr_t kRva_KLIOPAMDIMF = 0xF0EC3F0u;
    static constexpr ::std::uintptr_t kRva_IIDLMBHEDMI = 0xF0EC4A0u;
    static constexpr ::std::uintptr_t kRva_OHNPFFFFDLP = 0xF0EC560u;
    static constexpr ::std::uintptr_t kRva_BEPAHGMGJEJ = 0xF0EC620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DestroyRootPuzzleChess_TypeDefinitionIndex = 83186u;
#pragma pack(push, 1)
class DestroyRootPuzzleChess : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_DoMove_d_u_17 = ::RPG::Client::Prop::DestroyRootPuzzleChess__u_u_DoMove_d_u_17;
    using u_u_DoRotate_d_u_19 = ::RPG::Client::Prop::DestroyRootPuzzleChess__u_u_DoRotate_d_u_19;
    ::RPG::Client::Prop::DestroyRootPuzzleChessType ChessType; // 0x18
    ::UnityEngine::Vector2Int Position; // 0x1C
    ::RPG::Client::Prop::ChessDirection Direction; // 0x24
    ::UnityEngine::GameObject* Center; // 0x28
    ::UnityEngine::GameObject* AnimObject; // 0x30
    ::UnityEngine::GameObject* AnimObject2; // 0x38
    ::System::String* AnimEventPath; // 0x40
    ::System::String* AnimEventPath2; // 0x48
    ::UnityEngine::Transform* CenterTransform; // 0x50
    ::System::Int32 ChessID; // 0x58
    ::System::Int32 GFBMBPMHBID; // 0x5C
    ::Il2CppList<::UnityEngine::Vector3>* GKKIAEMIDDP; // 0x60
    ::Il2CppList<::System::Single>* CMMOCANLFDC; // 0x68
    ::System::Single PEBDLEECBEE; // 0x70
    ::UnityEngine::Vector3 DEOPLHLBDHO; // 0x74
    ::System::Int32 FLHOEGBFPJB; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::UnityEngine::AnimationCurve* BFOMGPHKBMA; // 0x88
    ::System::Single EJGDNPHNEHG; // 0x90
    ::System::Single LBDIOHKGBCM; // 0x94
    ::System::Boolean MEKAIIEIDHC; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::UnityEngine::Vector3 LLGMDMOOJJN; // 0x9C
    ::UnityEngine::Quaternion PCJHIDGGJGL; // 0xA8
    ::UnityEngine::Quaternion GFGCJMPMAFO; // 0xB8
    ::UnityEngine::Quaternion KNEHKCIAOMC; // 0xC8
    ::System::Single BCGHNNBGMCM; // 0xD8
    ::System::Single AEADLPOLBMO; // 0xDC
    ::RPG::Client::Prop::ChessDirection JEPNAFFPNOH; // 0xE0
    ::UnityEngine::Vector2Int ODNBPHHFFJN; // 0xE4
    ::System::Boolean PPJFOGPPGPH; // 0xEC
    ::std::uint8_t _pad_0xED[0x3];
    ::UnityEngine::Animator* APPGGMLEPLN; // 0xF0
    ::UnityEngine::Animator* HMFGKOPOKPE; // 0xF8
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0x100
    ::RPG::Client::Prop::DestroyRootPuzzleBoard* COAMCKILKPH; // 0x108
    ::KFCMGNCLHMD* BCALOKFAJFH; // 0x110
    ::KFCMGNCLHMD* BIFKFAKLJAA; // 0x118
    ::UnityEngine::Coroutine* NBHDAIOKOMP; // 0x120
    ::UnityEngine::Coroutine* IPDJIJLNDMM; // 0x128
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_GJKILAGNCNM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DestroyRootPuzzleChess_TypeDefinitionIndex, 0x11690u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OHPEADIPOCP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DestroyRootPuzzleChess_TypeDefinitionIndex, 0x11694u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_InteractivePos() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DestroyRootPuzzleChess_TypeDefinitionIndex, 0x11698u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JBANDPFHHCO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DestroyRootPuzzleChess_TypeDefinitionIndex, 0x1169Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DBEOKDCFLME() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DestroyRootPuzzleChess_TypeDefinitionIndex, 0x116A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OHAOCMMMJKJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DestroyRootPuzzleChess_TypeDefinitionIndex, 0x116A4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0EC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0EC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0EA590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitChess = ::System::Void (*)(void*, ::RPG::Client::Prop::DestroyRootPuzzleBoard*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::UnityEngine::AnimationCurve*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitChess { static constexpr ::std::uintptr_t rva = 0xF0E7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitChess"; using Fn = Fn_InitChess; };
    ::System::Void InitChess(::RPG::Client::Prop::DestroyRootPuzzleBoard* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, ::UnityEngine::AnimationCurve* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_INITCHESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::DestroyRootPuzzleBoard*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::UnityEngine::AnimationCurve*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_INITCHESS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ResetChess = ::System::Void (*)(void*, ::UnityEngine::Vector2Int*, ::UnityEngine::Vector2Int*, const ::MethodInfo*);
    struct Hook_ResetChess { static constexpr ::std::uintptr_t rva = 0xF0EAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetChess"; using Fn = Fn_ResetChess; };
    ::System::Void ResetChess(::UnityEngine::Vector2Int* a1, ::UnityEngine::Vector2Int* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_RESETCHESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int*, ::UnityEngine::Vector2Int*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_RESETCHESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF0E9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartMove = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GameObject*>*, ::UnityEngine::GameObject*, ::System::Boolean, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_StartMove { static constexpr ::std::uintptr_t rva = 0xF0EB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMove"; using Fn = Fn_StartMove; };
    ::System::Void StartMove(::Il2CppArray<::UnityEngine::GameObject*>* a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3, ::UnityEngine::Vector2Int a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_STARTMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GameObject*>*, ::UnityEngine::GameObject*, ::System::Boolean, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_STARTMOVE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SetRefactorHit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetRefactorHit { static constexpr ::std::uintptr_t rva = 0xF0EB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRefactorHit"; using Fn = Fn_m_SetRefactorHit; };
    ::System::Void m_SetRefactorHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_SETREFACTORHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_SETREFACTORHIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerRootBroken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerRootBroken { static constexpr ::std::uintptr_t rva = 0xF0EB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerRootBroken"; using Fn = Fn_m_TriggerRootBroken; };
    ::System::Void m_TriggerRootBroken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_TRIGGERROOTBROKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_TRIGGERROOTBROKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnChessViewRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChessViewRefresh { static constexpr ::std::uintptr_t rva = 0xF0EB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChessViewRefresh"; using Fn = Fn_OnChessViewRefresh; };
    ::System::Void OnChessViewRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ONCHESSVIEWREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ONCHESSVIEWREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnChessViewReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChessViewReset { static constexpr ::std::uintptr_t rva = 0xF0EB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChessViewReset"; using Fn = Fn_OnChessViewReset; };
    ::System::Void OnChessViewReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ONCHESSVIEWRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ONCHESSVIEWRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLaserHit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnLaserHit { static constexpr ::std::uintptr_t rva = 0xF0EBB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLaserHit"; using Fn = Fn_OnLaserHit; };
    ::System::Void OnLaserHit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ONLASERHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ONLASERHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnStartShootPerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStartShootPerform { static constexpr ::std::uintptr_t rva = 0xF0EBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStartShootPerform"; using Fn = Fn_OnStartShootPerform; };
    ::System::Void OnStartShootPerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ONSTARTSHOOTPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ONSTARTSHOOTPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableTrigger { static constexpr ::std::uintptr_t rva = 0xF0EBCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableTrigger"; using Fn = Fn_DisableTrigger; };
    ::System::Void DisableTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_DISABLETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_DISABLETRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableTrigger { static constexpr ::std::uintptr_t rva = 0xF0EBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableTrigger"; using Fn = Fn_EnableTrigger; };
    ::System::Void EnableTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ENABLETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ENABLETRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRefactorLaunch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRefactorLaunch { static constexpr ::std::uintptr_t rva = 0xF0E9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRefactorLaunch"; using Fn = Fn_SetRefactorLaunch; };
    ::System::Void SetRefactorLaunch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_SETREFACTORLAUNCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_SETREFACTORLAUNCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIDGGNIKLNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIDGGNIKLNG { static constexpr ::std::uintptr_t rva = 0xF0EABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIDGGNIKLNG"; using Fn = Fn_IIDGGNIKLNG; };
    ::System::Void IIDGGNIKLNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_IIDGGNIKLNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_IIDGGNIKLNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHKNNDBJPOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHKNNDBJPOE { static constexpr ::std::uintptr_t rva = 0xF0EBBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHKNNDBJPOE"; using Fn = Fn_AHKNNDBJPOE; };
    ::System::Void AHKNNDBJPOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_AHKNNDBJPOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_AHKNNDBJPOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EALBBCMIDFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EALBBCMIDFC { static constexpr ::std::uintptr_t rva = 0xF0EBA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALBBCMIDFC"; using Fn = Fn_EALBBCMIDFC; };
    ::System::Void EALBBCMIDFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_EALBBCMIDFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_EALBBCMIDFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALGBFIAIMDJ = ::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ALGBFIAIMDJ { static constexpr ::std::uintptr_t rva = 0xF0EB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALGBFIAIMDJ"; using Fn = Fn_ALGBFIAIMDJ; };
    ::System::Collections::IEnumerator* ALGBFIAIMDJ(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ALGBFIAIMDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_ALGBFIAIMDJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKMIFOEOIMO = ::System::Void (*)(void*, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*);
    struct Hook_JKMIFOEOIMO { static constexpr ::std::uintptr_t rva = 0xF0EBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKMIFOEOIMO"; using Fn = Fn_JKMIFOEOIMO; };
    ::System::Void JKMIFOEOIMO(::RPG::Client::Prop::ChessDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_JKMIFOEOIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_JKMIFOEOIMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOADABOCJOF = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_OOADABOCJOF { static constexpr ::std::uintptr_t rva = 0xF0EC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOADABOCJOF"; using Fn = Fn_OOADABOCJOF; };
    ::System::Collections::IEnumerator* OOADABOCJOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_OOADABOCJOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_OOADABOCJOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EAFBBOAAMPL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EAFBBOAAMPL { static constexpr ::std::uintptr_t rva = 0xF0EA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAFBBOAAMPL"; using Fn = Fn_EAFBBOAAMPL; };
    ::System::Void EAFBBOAAMPL(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_EAFBBOAAMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_EAFBBOAAMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GLBNGOCGOGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLBNGOCGOGG { static constexpr ::std::uintptr_t rva = 0xF0EC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLBNGOCGOGG"; using Fn = Fn_GLBNGOCGOGG; };
    ::System::Void GLBNGOCGOGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_GLBNGOCGOGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_GLBNGOCGOGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNNPLDGFPFM = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Action*>*, ::System::String*, ::System::Action*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JNNPLDGFPFM { static constexpr ::std::uintptr_t rva = 0xF0EC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNNPLDGFPFM"; using Fn = Fn_JNNPLDGFPFM; };
    ::System::Void JNNPLDGFPFM(::Il2CppArray<::System::String*>* a1, ::Il2CppArray<::System::Action*>* a2, ::System::String* a3, ::System::Action* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_JNNPLDGFPFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Action*>*, ::System::String*, ::System::Action*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_JNNPLDGFPFM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KLIOPAMDIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOPAMDIMF { static constexpr ::std::uintptr_t rva = 0xF0EC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOPAMDIMF"; using Fn = Fn_KLIOPAMDIMF; };
    ::System::Void KLIOPAMDIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_KLIOPAMDIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_KLIOPAMDIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIDLMBHEDMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIDLMBHEDMI { static constexpr ::std::uintptr_t rva = 0xF0EC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIDLMBHEDMI"; using Fn = Fn_IIDLMBHEDMI; };
    ::System::Void IIDLMBHEDMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_IIDLMBHEDMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_IIDLMBHEDMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHNPFFFFDLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHNPFFFFDLP { static constexpr ::std::uintptr_t rva = 0xF0EC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHNPFFFFDLP"; using Fn = Fn_OHNPFFFFDLP; };
    ::System::Void OHNPFFFFDLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_OHNPFFFFDLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_OHNPFFFFDLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEPAHGMGJEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEPAHGMGJEJ { static constexpr ::std::uintptr_t rva = 0xF0EC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEPAHGMGJEJ"; using Fn = Fn_BEPAHGMGJEJ; };
    ::System::Void BEPAHGMGJEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_BEPAHGMGJEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DESTROYROOTPUZZLECHESS_BEPAHGMGJEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DestroyRootPuzzleChess) == 0x130, "DestroyRootPuzzleChess size mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, ChessType) == 0x18, "DestroyRootPuzzleChess.ChessType offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, Position) == 0x1C, "DestroyRootPuzzleChess.Position offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, Direction) == 0x24, "DestroyRootPuzzleChess.Direction offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, Center) == 0x28, "DestroyRootPuzzleChess.Center offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, AnimObject) == 0x30, "DestroyRootPuzzleChess.AnimObject offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, AnimObject2) == 0x38, "DestroyRootPuzzleChess.AnimObject2 offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, AnimEventPath) == 0x40, "DestroyRootPuzzleChess.AnimEventPath offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, AnimEventPath2) == 0x48, "DestroyRootPuzzleChess.AnimEventPath2 offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, CenterTransform) == 0x50, "DestroyRootPuzzleChess.CenterTransform offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, ChessID) == 0x58, "DestroyRootPuzzleChess.ChessID offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, GFBMBPMHBID) == 0x5C, "DestroyRootPuzzleChess.GFBMBPMHBID offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, GKKIAEMIDDP) == 0x60, "DestroyRootPuzzleChess.GKKIAEMIDDP offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, CMMOCANLFDC) == 0x68, "DestroyRootPuzzleChess.CMMOCANLFDC offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, PEBDLEECBEE) == 0x70, "DestroyRootPuzzleChess.PEBDLEECBEE offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, DEOPLHLBDHO) == 0x74, "DestroyRootPuzzleChess.DEOPLHLBDHO offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, FLHOEGBFPJB) == 0x80, "DestroyRootPuzzleChess.FLHOEGBFPJB offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, BFOMGPHKBMA) == 0x88, "DestroyRootPuzzleChess.BFOMGPHKBMA offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, EJGDNPHNEHG) == 0x90, "DestroyRootPuzzleChess.EJGDNPHNEHG offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, LBDIOHKGBCM) == 0x94, "DestroyRootPuzzleChess.LBDIOHKGBCM offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, MEKAIIEIDHC) == 0x98, "DestroyRootPuzzleChess.MEKAIIEIDHC offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, LLGMDMOOJJN) == 0x9C, "DestroyRootPuzzleChess.LLGMDMOOJJN offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, PCJHIDGGJGL) == 0xA8, "DestroyRootPuzzleChess.PCJHIDGGJGL offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, GFGCJMPMAFO) == 0xB8, "DestroyRootPuzzleChess.GFGCJMPMAFO offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, KNEHKCIAOMC) == 0xC8, "DestroyRootPuzzleChess.KNEHKCIAOMC offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, BCGHNNBGMCM) == 0xD8, "DestroyRootPuzzleChess.BCGHNNBGMCM offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, AEADLPOLBMO) == 0xDC, "DestroyRootPuzzleChess.AEADLPOLBMO offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, JEPNAFFPNOH) == 0xE0, "DestroyRootPuzzleChess.JEPNAFFPNOH offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, ODNBPHHFFJN) == 0xE4, "DestroyRootPuzzleChess.ODNBPHHFFJN offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, PPJFOGPPGPH) == 0xEC, "DestroyRootPuzzleChess.PPJFOGPPGPH offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, APPGGMLEPLN) == 0xF0, "DestroyRootPuzzleChess.APPGGMLEPLN offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, HMFGKOPOKPE) == 0xF8, "DestroyRootPuzzleChess.HMFGKOPOKPE offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, PDJGEDNLBKJ) == 0x100, "DestroyRootPuzzleChess.PDJGEDNLBKJ offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, COAMCKILKPH) == 0x108, "DestroyRootPuzzleChess.COAMCKILKPH offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, BCALOKFAJFH) == 0x110, "DestroyRootPuzzleChess.BCALOKFAJFH offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, BIFKFAKLJAA) == 0x118, "DestroyRootPuzzleChess.BIFKFAKLJAA offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, NBHDAIOKOMP) == 0x120, "DestroyRootPuzzleChess.NBHDAIOKOMP offset mismatch");
static_assert(offsetof(DestroyRootPuzzleChess, IPDJIJLNDMM) == 0x128, "DestroyRootPuzzleChess.IPDJIJLNDMM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
