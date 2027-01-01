#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/v4/V470CurveMovePuzzlePhase.h"

#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF1E5A40)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1E3AC0)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1E3C60)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1E4140)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_STARTENTERMOVE_OFFSET UNITYSDK_OFFSET(0xF1E43D0)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_STARTLEVELCURVEMOVE_OFFSET UNITYSDK_OFFSET(0xF1E50F0)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_ENDCURVEMOVE_OFFSET UNITYSDK_OFFSET(0xF1E3F20)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xF1E57C0)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_GET_ISENTERFINISHED_OFFSET UNITYSDK_OFFSET(0xF1E57D0)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_GET_ISCURVEMOVEFINISHED_OFFSET UNITYSDK_OFFSET(0xF1E57E0)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_GETCURVEMOVEPERCENT_OFFSET UNITYSDK_OFFSET(0xF1E57F0)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_HDCFBLIKIFM_OFFSET UNITYSDK_OFFSET(0xF1E5880)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_HPKEPICLPBO_OFFSET UNITYSDK_OFFSET(0xF1E59B0)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_HOKJNIMIENP_OFFSET UNITYSDK_OFFSET(0xF1E4E30)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_IKACAKGLBBM_OFFSET UNITYSDK_OFFSET(0xF1E5680)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_FENHAPDODBG_OFFSET UNITYSDK_OFFSET(0xF1E4DC0)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_MHGCDHPBPOD_OFFSET UNITYSDK_OFFSET(0xF1E4CC0)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_HHBAJPKDJHK_OFFSET UNITYSDK_OFFSET(0xF1E4ED0)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_MNEBLGGMLAG_OFFSET UNITYSDK_OFFSET(0xF1E3BC0)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_HJPMJLCENFP_OFFSET UNITYSDK_OFFSET(0xF1E5290)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_KHDIPEIIFMD_OFFSET UNITYSDK_OFFSET(0xF1E4220)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_KNEAKOPBLBP_OFFSET UNITYSDK_OFFSET(0xF1E5550)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_BNNHJKOMLBK_OFFSET UNITYSDK_OFFSET(0xF1E5630)
#define RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF1E5A00)

namespace RPG::Client::Prop {
namespace offsets {
struct V470CurveMovePuzzle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83590u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurveID = 0x48u;
    static constexpr ::std::size_t kField_CurveControlPoints = 0x50u;
    static constexpr ::std::size_t kField_MoveDelay = 0x58u;
    static constexpr ::std::size_t kField_MoveDuration = 0x5Cu;
    static constexpr ::std::size_t kField_HidePlayerDelay = 0x60u;
    static constexpr ::std::size_t kField_DefaultCurveSpeed = 0x64u;
    static constexpr ::std::size_t kField_AliasSpeeds = 0x68u;
    static constexpr ::std::size_t kField_SwitchInEffectPath = 0x70u;
    static constexpr ::std::size_t kField_FollowEffectPath = 0x78u;
    static constexpr ::std::size_t kField_FCNGFGHNFKJ = 0x80u;
    static constexpr ::std::size_t kField_OECKBKJLPEB = 0x88u;
    static constexpr ::std::size_t kField_NMHINBKPOFN = 0x90u;
    static constexpr ::std::size_t kField_BNLNNKBFJAL = 0x98u;
    static constexpr ::std::size_t kField_HCHNGAMNMOB = 0xA0u;
    static constexpr ::std::size_t kField_CIOPAEPCPED = 0xA8u;
    static constexpr ::std::size_t kField_KLDHNODMBCM = 0xB0u;
    static constexpr ::std::size_t kField_PMHEJNIHIFG = 0xB8u;
    static constexpr ::std::size_t kField_NOHNKAIALPJ = 0xC0u;
    static constexpr ::std::size_t kField_NLMEKONDDNJ = 0xC4u;
    static constexpr ::std::size_t kField_DLLKLHBJOJE = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1E5A40u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF1E3AC0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1E3C60u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF1E4140u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_StartEnterMove = 0xF1E43D0u;
    static constexpr ::std::uintptr_t kRva_StartLevelCurveMove = 0xF1E50F0u;
    static constexpr ::std::uintptr_t kRva_EndCurveMove = 0xF1E3F20u;
    static constexpr ::std::uintptr_t kRva_get_Phase = 0xF1E57C0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnterFinished = 0xF1E57D0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurveMoveFinished = 0xF1E57E0u;
    static constexpr ::std::uintptr_t kRva_GetCurveMovePercent = 0xF1E57F0u;
    static constexpr ::std::uintptr_t kRva_HDCFBLIKIFM = 0xF1E5880u;
    static constexpr ::std::uintptr_t kRva_HPKEPICLPBO = 0xF1E59B0u;
    static constexpr ::std::uintptr_t kRva_HOKJNIMIENP = 0xF1E4E30u;
    static constexpr ::std::uintptr_t kRva_IKACAKGLBBM = 0xF1E5680u;
    static constexpr ::std::uintptr_t kRva_FENHAPDODBG = 0xF1E4DC0u;
    static constexpr ::std::uintptr_t kRva_MHGCDHPBPOD = 0xF1E4CC0u;
    static constexpr ::std::uintptr_t kRva_HHBAJPKDJHK = 0xF1E4ED0u;
    static constexpr ::std::uintptr_t kRva_MNEBLGGMLAG = 0xF1E3BC0u;
    static constexpr ::std::uintptr_t kRva_HJPMJLCENFP = 0xF1E5290u;
    static constexpr ::std::uintptr_t kRva_KHDIPEIIFMD = 0xF1E4220u;
    static constexpr ::std::uintptr_t kRva_KNEAKOPBLBP = 0xF1E5550u;
    static constexpr ::std::uintptr_t kRva_BNNHJKOMLBK = 0xF1E5630u;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF1E5A00u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t V470CurveMovePuzzle_TypeDefinitionIndex = 83590u;
#pragma pack(push, 1)
class V470CurveMovePuzzle : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    using KDKCMJDOPDB = ::RPG::Client::Prop::V470CurveMovePuzzle__KDKCMJDOPDB;
    using u_u_c = ::RPG::Client::Prop::V470CurveMovePuzzle__u_u_c;
    ::System::UInt32 CurveID; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::UnityEngine::Vector3>* CurveControlPoints; // 0x50
    ::System::Single MoveDelay; // 0x58
    ::System::Single MoveDuration; // 0x5C
    ::System::Single HidePlayerDelay; // 0x60
    ::System::Single DefaultCurveSpeed; // 0x64
    ::Il2CppArray<::RPG::Client::Prop::V470CurveAliasSpeed>* AliasSpeeds; // 0x68
    ::System::String* SwitchInEffectPath; // 0x70
    ::System::String* FollowEffectPath; // 0x78
    ::KGNMHBFIJEI* FCNGFGHNFKJ; // 0x80
    ::GHFJNJBJMBH* OECKBKJLPEB; // 0x88
    ::NOHKOODINEJ* NMHINBKPOFN; // 0x90
    ::Il2CppList<::UnityEngine::Vector3>* BNLNNKBFJAL; // 0x98
    ::DBMDNNBIOAI* HCHNGAMNMOB; // 0xA0
    ::DBMDNNBIOAI* CIOPAEPCPED; // 0xA8
    ::RPG::GameCore::LevelCurveInstance* KLDHNODMBCM; // 0xB0
    ::Il2CppList<::RPG::Client::Prop::V470CurveMovePuzzle__KDKCMJDOPDB>* PMHEJNIHIFG; // 0xB8
    ::RPG::Client::Prop::V470CurveMovePuzzlePhase NOHNKAIALPJ; // 0xC0
    ::System::Single NLMEKONDDNJ; // 0xC4
    ::System::Single DLLKLHBJOJE; // 0xC8
    ::std::uint8_t _tail_pad_0xCC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1E5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF1E3AC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1E3C60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF1E4140u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_StartEnterMove = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_StartEnterMove { static constexpr ::std::uintptr_t rva = 0xF1E43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartEnterMove"; using Fn = Fn_StartEnterMove; };
    ::System::Boolean StartEnterMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_STARTENTERMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_STARTENTERMOVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartLevelCurveMove = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_StartLevelCurveMove { static constexpr ::std::uintptr_t rva = 0xF1E50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLevelCurveMove"; using Fn = Fn_StartLevelCurveMove; };
    ::System::Boolean StartLevelCurveMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_STARTLEVELCURVEMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_STARTLEVELCURVEMOVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EndCurveMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndCurveMove { static constexpr ::std::uintptr_t rva = 0xF1E3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndCurveMove"; using Fn = Fn_EndCurveMove; };
    ::System::Void EndCurveMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_ENDCURVEMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_ENDCURVEMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Phase = ::RPG::Client::Prop::V470CurveMovePuzzlePhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_Phase { static constexpr ::std::uintptr_t rva = 0xF1E57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Phase"; using Fn = Fn_get_Phase; };
    ::RPG::Client::Prop::V470CurveMovePuzzlePhase get_Phase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_GET_PHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::V470CurveMovePuzzlePhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_GET_PHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnterFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnterFinished { static constexpr ::std::uintptr_t rva = 0xF1E57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnterFinished"; using Fn = Fn_get_IsEnterFinished; };
    ::System::Boolean get_IsEnterFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_GET_ISENTERFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_GET_ISENTERFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCurveMoveFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurveMoveFinished { static constexpr ::std::uintptr_t rva = 0xF1E57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurveMoveFinished"; using Fn = Fn_get_IsCurveMoveFinished; };
    ::System::Boolean get_IsCurveMoveFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_GET_ISCURVEMOVEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_GET_ISCURVEMOVEFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurveMovePercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurveMovePercent { static constexpr ::std::uintptr_t rva = 0xF1E57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurveMovePercent"; using Fn = Fn_GetCurveMovePercent; };
    ::System::Single GetCurveMovePercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_GETCURVEMOVEPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_GETCURVEMOVEPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDCFBLIKIFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDCFBLIKIFM { static constexpr ::std::uintptr_t rva = 0xF1E5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDCFBLIKIFM"; using Fn = Fn_HDCFBLIKIFM; };
    ::System::Void HDCFBLIKIFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_HDCFBLIKIFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_HDCFBLIKIFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPKEPICLPBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPKEPICLPBO { static constexpr ::std::uintptr_t rva = 0xF1E59B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPKEPICLPBO"; using Fn = Fn_HPKEPICLPBO; };
    ::System::Void HPKEPICLPBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_HPKEPICLPBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_HPKEPICLPBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOKJNIMIENP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HOKJNIMIENP { static constexpr ::std::uintptr_t rva = 0xF1E4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOKJNIMIENP"; using Fn = Fn_HOKJNIMIENP; };
    ::System::Void HOKJNIMIENP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_HOKJNIMIENP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_HOKJNIMIENP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKACAKGLBBM = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_IKACAKGLBBM { static constexpr ::std::uintptr_t rva = 0xF1E5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKACAKGLBBM"; using Fn = Fn_IKACAKGLBBM; };
    ::System::Void IKACAKGLBBM(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_IKACAKGLBBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_IKACAKGLBBM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FENHAPDODBG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FENHAPDODBG { static constexpr ::std::uintptr_t rva = 0xF1E4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FENHAPDODBG"; using Fn = Fn_FENHAPDODBG; };
    ::System::Void FENHAPDODBG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_FENHAPDODBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_FENHAPDODBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHGCDHPBPOD = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_MHGCDHPBPOD { static constexpr ::std::uintptr_t rva = 0xF1E4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHGCDHPBPOD"; using Fn = Fn_MHGCDHPBPOD; };
    ::System::Void MHGCDHPBPOD(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_MHGCDHPBPOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_MHGCDHPBPOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHBAJPKDJHK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HHBAJPKDJHK { static constexpr ::std::uintptr_t rva = 0xF1E4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHBAJPKDJHK"; using Fn = Fn_HHBAJPKDJHK; };
    ::System::Void HHBAJPKDJHK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_HHBAJPKDJHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_HHBAJPKDJHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNEBLGGMLAG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNEBLGGMLAG { static constexpr ::std::uintptr_t rva = 0xF1E3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNEBLGGMLAG"; using Fn = Fn_MNEBLGGMLAG; };
    ::System::Boolean MNEBLGGMLAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_MNEBLGGMLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_MNEBLGGMLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJPMJLCENFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJPMJLCENFP { static constexpr ::std::uintptr_t rva = 0xF1E5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJPMJLCENFP"; using Fn = Fn_HJPMJLCENFP; };
    ::System::Void HJPMJLCENFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_HJPMJLCENFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_HJPMJLCENFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHDIPEIIFMD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KHDIPEIIFMD { static constexpr ::std::uintptr_t rva = 0xF1E4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHDIPEIIFMD"; using Fn = Fn_KHDIPEIIFMD; };
    ::System::Void KHDIPEIIFMD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_KHDIPEIIFMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_KHDIPEIIFMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNEAKOPBLBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNEAKOPBLBP { static constexpr ::std::uintptr_t rva = 0xF1E5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNEAKOPBLBP"; using Fn = Fn_KNEAKOPBLBP; };
    ::System::Void KNEAKOPBLBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_KNEAKOPBLBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_KNEAKOPBLBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNNHJKOMLBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNNHJKOMLBK { static constexpr ::std::uintptr_t rva = 0xF1E5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNHJKOMLBK"; using Fn = Fn_BNNHJKOMLBK; };
    ::System::Void BNNHJKOMLBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_BNNHJKOMLBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_BNNHJKOMLBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF1E5A00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_V470CURVEMOVEPUZZLE_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(V470CurveMovePuzzle) == 0xD0, "V470CurveMovePuzzle size mismatch");
static_assert(offsetof(V470CurveMovePuzzle, CurveID) == 0x48, "V470CurveMovePuzzle.CurveID offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, CurveControlPoints) == 0x50, "V470CurveMovePuzzle.CurveControlPoints offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, MoveDelay) == 0x58, "V470CurveMovePuzzle.MoveDelay offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, MoveDuration) == 0x5C, "V470CurveMovePuzzle.MoveDuration offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, HidePlayerDelay) == 0x60, "V470CurveMovePuzzle.HidePlayerDelay offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, DefaultCurveSpeed) == 0x64, "V470CurveMovePuzzle.DefaultCurveSpeed offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, AliasSpeeds) == 0x68, "V470CurveMovePuzzle.AliasSpeeds offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, SwitchInEffectPath) == 0x70, "V470CurveMovePuzzle.SwitchInEffectPath offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, FollowEffectPath) == 0x78, "V470CurveMovePuzzle.FollowEffectPath offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, FCNGFGHNFKJ) == 0x80, "V470CurveMovePuzzle.FCNGFGHNFKJ offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, OECKBKJLPEB) == 0x88, "V470CurveMovePuzzle.OECKBKJLPEB offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, NMHINBKPOFN) == 0x90, "V470CurveMovePuzzle.NMHINBKPOFN offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, BNLNNKBFJAL) == 0x98, "V470CurveMovePuzzle.BNLNNKBFJAL offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, HCHNGAMNMOB) == 0xA0, "V470CurveMovePuzzle.HCHNGAMNMOB offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, CIOPAEPCPED) == 0xA8, "V470CurveMovePuzzle.CIOPAEPCPED offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, KLDHNODMBCM) == 0xB0, "V470CurveMovePuzzle.KLDHNODMBCM offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, PMHEJNIHIFG) == 0xB8, "V470CurveMovePuzzle.PMHEJNIHIFG offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, NOHNKAIALPJ) == 0xC0, "V470CurveMovePuzzle.NOHNKAIALPJ offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, NLMEKONDDNJ) == 0xC4, "V470CurveMovePuzzle.NLMEKONDDNJ offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle, DLLKLHBJOJE) == 0xC8, "V470CurveMovePuzzle.DLLKLHBJOJE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
