#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingDisappearAudioCue.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingUnitPresentationKind.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAnimationCue.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingKillPresentation.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingUnitDisappearReason.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IFMHKJNLHAN_CTOR_OFFSET UNITYSDK_OFFSET(0x30808E0)
#define IFMHKJNLHAN_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define IFMHKJNLHAN_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define IFMHKJNLHAN_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1B860)
#define IFMHKJNLHAN_GET_EXECUTIONID_OFFSET UNITYSDK_OFFSET(0x15E20)
#define IFMHKJNLHAN_GET_ANIMATIONCUE_OFFSET UNITYSDK_OFFSET(0x15E30)
#define IFMHKJNLHAN_GET_EFFECTPATH_OFFSET UNITYSDK_OFFSET(0xB300)
#define IFMHKJNLHAN_GET_EFFECT_OFFSET UNITYSDK_OFFSET(0x2070)
#define IFMHKJNLHAN_GET_EFFECTLANEINDEX_OFFSET UNITYSDK_OFFSET(0x3080870)
#define IFMHKJNLHAN_GET_EFFECTCELLINDEX_OFFSET UNITYSDK_OFFSET(0x1E480)
#define IFMHKJNLHAN_GET_POWERAMOUNT_OFFSET UNITYSDK_OFFSET(0xB350)
#define IFMHKJNLHAN_GET_TARGETRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xB370)
#define IFMHKJNLHAN_GET_SOURCEATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xEF810)
#define IFMHKJNLHAN_GET_TARGETATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xEF830)
#define IFMHKJNLHAN_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x3080880)
#define IFMHKJNLHAN_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x3080890)
#define IFMHKJNLHAN_GET_DISAPPEARREASON_OFFSET UNITYSDK_OFFSET(0x30808A0)
#define IFMHKJNLHAN_GET_KILLPRESENTATION_OFFSET UNITYSDK_OFFSET(0x30808B0)
#define IFMHKJNLHAN_GET_DISAPPEARAUDIOCUE_OFFSET UNITYSDK_OFFSET(0x30808C0)
#define IFMHKJNLHAN_FCGAACBKBBG_OFFSET UNITYSDK_OFFSET(0x30808D0)
#define IFMHKJNLHAN_INIJCJJLPKM_OFFSET UNITYSDK_OFFSET(0x17A23580)
#define IFMHKJNLHAN_NONFNCNCPKJ_OFFSET UNITYSDK_OFFSET(0x17A23660)
#define IFMHKJNLHAN_PHFKFBLIBKG_OFFSET UNITYSDK_OFFSET(0x17A23740)
#define IFMHKJNLHAN_FGKCLINNMND_OFFSET UNITYSDK_OFFSET(0x17A23830)
#define IFMHKJNLHAN_PPEGGNDEPLI_OFFSET UNITYSDK_OFFSET(0x17A23910)
#define IFMHKJNLHAN_FPMKAGNLJDB_OFFSET UNITYSDK_OFFSET(0x17A23A10)
#define IFMHKJNLHAN_ANIHEHNCACM_OFFSET UNITYSDK_OFFSET(0x17A23B20)
#define IFMHKJNLHAN_ILHMIIBGBCB_OFFSET UNITYSDK_OFFSET(0x17A23C30)
#define IFMHKJNLHAN_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x17A23D30)
#define IFMHKJNLHAN_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0x17A23E10)
#define IFMHKJNLHAN_FKDFBDLNOEK_OFFSET UNITYSDK_OFFSET(0x17A23F10)
#define IFMHKJNLHAN_GMLHJNEJDBK_OFFSET UNITYSDK_OFFSET(0x17A24010)

namespace offsets {
struct IFMHKJNLHAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82636u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_RuntimeID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_ExecutionID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_AnimationCue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EffectPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Effect_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EffectLaneIndex_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EffectCellIndex_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_PowerAmount_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TargetRuntimeID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_SourceAttachPoint_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_TargetAttachPoint_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Scale_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_DisappearReason_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_KillPresentation_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_DisappearAudioCue_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30808E0u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0xEE50u;
    static constexpr int kSlot_get_RuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x1B860u;
    static constexpr ::std::uintptr_t kRva_get_ExecutionID = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_get_AnimationCue = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_get_EffectPath = 0xB300u;
    static constexpr ::std::uintptr_t kRva_get_Effect = 0x2070u;
    static constexpr ::std::uintptr_t kRva_get_EffectLaneIndex = 0x3080870u;
    static constexpr ::std::uintptr_t kRva_get_EffectCellIndex = 0x1E480u;
    static constexpr ::std::uintptr_t kRva_get_PowerAmount = 0xB350u;
    static constexpr ::std::uintptr_t kRva_get_TargetRuntimeID = 0xB370u;
    static constexpr ::std::uintptr_t kRva_get_SourceAttachPoint = 0xEF810u;
    static constexpr ::std::uintptr_t kRva_get_TargetAttachPoint = 0xEF830u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0x3080880u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0x3080890u;
    static constexpr ::std::uintptr_t kRva_get_DisappearReason = 0x30808A0u;
    static constexpr ::std::uintptr_t kRva_get_KillPresentation = 0x30808B0u;
    static constexpr ::std::uintptr_t kRva_get_DisappearAudioCue = 0x30808C0u;
    static constexpr ::std::uintptr_t kRva_FCGAACBKBBG = 0x30808D0u;
    static constexpr ::std::uintptr_t kRva_INIJCJJLPKM = 0x17A23580u;
    static constexpr ::std::uintptr_t kRva_NONFNCNCPKJ = 0x17A23660u;
    static constexpr ::std::uintptr_t kRva_PHFKFBLIBKG = 0x17A23740u;
    static constexpr ::std::uintptr_t kRva_FGKCLINNMND = 0x17A23830u;
    static constexpr ::std::uintptr_t kRva_PPEGGNDEPLI = 0x17A23910u;
    static constexpr ::std::uintptr_t kRva_FPMKAGNLJDB = 0x17A23A10u;
    static constexpr ::std::uintptr_t kRva_ANIHEHNCACM = 0x17A23B20u;
    static constexpr ::std::uintptr_t kRva_ILHMIIBGBCB = 0x17A23C30u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x17A23D30u;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB = 0x17A23E10u;
    static constexpr ::std::uintptr_t kRva_FKDFBDLNOEK = 0x17A23F10u;
    static constexpr ::std::uintptr_t kRva_GMLHJNEJDBK = 0x17A24010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFMHKJNLHAN_TypeDefinitionIndex = 82636u;
#pragma pack(push, 1)
struct IFMHKJNLHAN {
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitPresentationKind m_Kind_k_u_BackingField; // 0x0
    ::System::Int32 m_RuntimeID_k_u_BackingField; // 0x4
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x8
    ::System::UInt32 m_ExecutionID_k_u_BackingField; // 0x14
    ::RPG::GameCore::BangbooVsChenlingAnimationCue m_AnimationCue_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* m_EffectPath_k_u_BackingField; // 0x20
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* m_Effect_k_u_BackingField; // 0x28
    ::System::Int32 m_EffectLaneIndex_k_u_BackingField; // 0x30
    ::System::Int32 m_EffectCellIndex_k_u_BackingField; // 0x34
    ::System::Int32 m_PowerAmount_k_u_BackingField; // 0x38
    ::System::Int32 m_TargetRuntimeID_k_u_BackingField; // 0x3C
    ::System::String* m_SourceAttachPoint_k_u_BackingField; // 0x40
    ::System::String* m_TargetAttachPoint_k_u_BackingField; // 0x48
    ::System::Single m_Scale_k_u_BackingField; // 0x50
    ::System::Single m_Duration_k_u_BackingField; // 0x54
    ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason m_DisappearReason_k_u_BackingField; // 0x58
    ::RPG::GameCore::BangbooVsChenlingKillPresentation m_KillPresentation_k_u_BackingField; // 0x5C
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue m_DisappearAudioCue_k_u_BackingField; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitPresentationKind, ::System::Int32, ::UnityEngine::Vector3, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingAnimationCue, ::System::String*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::Single, ::System::Single, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30808E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitPresentationKind a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3, ::System::UInt32 a4, ::RPG::GameCore::BangbooVsChenlingAnimationCue a5, ::System::String* a6, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a7, ::System::Int32 a8, ::System::Int32 a9, ::System::Int32 a10, ::System::Int32 a11, ::System::String* a12, ::System::String* a13, ::System::Single a14, ::System::Single a15, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason a16, ::RPG::GameCore::BangbooVsChenlingKillPresentation a17, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue a18, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitPresentationKind, ::System::Int32, ::UnityEngine::Vector3, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingAnimationCue, ::System::String*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::Single, ::System::Single, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitPresentationKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitPresentationKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitPresentationKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::Int32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_RuntimeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x1B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExecutionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExecutionID { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExecutionID"; using Fn = Fn_get_ExecutionID; };
    ::System::UInt32 get_ExecutionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_EXECUTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_EXECUTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimationCue = ::RPG::GameCore::BangbooVsChenlingAnimationCue (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimationCue { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimationCue"; using Fn = Fn_get_AnimationCue; };
    ::RPG::GameCore::BangbooVsChenlingAnimationCue get_AnimationCue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_ANIMATIONCUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingAnimationCue (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_ANIMATIONCUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectPath { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectPath"; using Fn = Fn_get_EffectPath; };
    ::System::String* get_EffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_EFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_EFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Effect = ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Effect { static constexpr ::std::uintptr_t rva = 0x2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Effect"; using Fn = Fn_get_Effect; };
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* get_Effect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_EFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_EFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectLaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectLaneIndex { static constexpr ::std::uintptr_t rva = 0x3080870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectLaneIndex"; using Fn = Fn_get_EffectLaneIndex; };
    ::System::Int32 get_EffectLaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_EFFECTLANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_EFFECTLANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectCellIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectCellIndex { static constexpr ::std::uintptr_t rva = 0x1E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectCellIndex"; using Fn = Fn_get_EffectCellIndex; };
    ::System::Int32 get_EffectCellIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_EFFECTCELLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_EFFECTCELLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PowerAmount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerAmount { static constexpr ::std::uintptr_t rva = 0xB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PowerAmount"; using Fn = Fn_get_PowerAmount; };
    ::System::Int32 get_PowerAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_POWERAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_POWERAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetRuntimeID { static constexpr ::std::uintptr_t rva = 0xB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetRuntimeID"; using Fn = Fn_get_TargetRuntimeID; };
    ::System::Int32 get_TargetRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_TARGETRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_TARGETRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceAttachPoint = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceAttachPoint { static constexpr ::std::uintptr_t rva = 0xEF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceAttachPoint"; using Fn = Fn_get_SourceAttachPoint; };
    ::System::String* get_SourceAttachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_SOURCEATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_SOURCEATTACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetAttachPoint = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAttachPoint { static constexpr ::std::uintptr_t rva = 0xEF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAttachPoint"; using Fn = Fn_get_TargetAttachPoint; };
    ::System::String* get_TargetAttachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_TARGETATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_TARGETATTACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0x3080880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::System::Single get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0x3080890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisappearReason = ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisappearReason { static constexpr ::std::uintptr_t rva = 0x30808A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisappearReason"; using Fn = Fn_get_DisappearReason; };
    ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason get_DisappearReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_DISAPPEARREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingUnitDisappearReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_DISAPPEARREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KillPresentation = ::RPG::GameCore::BangbooVsChenlingKillPresentation (*)(void*, const ::MethodInfo*);
    struct Hook_get_KillPresentation { static constexpr ::std::uintptr_t rva = 0x30808B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KillPresentation"; using Fn = Fn_get_KillPresentation; };
    ::RPG::GameCore::BangbooVsChenlingKillPresentation get_KillPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_KILLPRESENTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingKillPresentation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_KILLPRESENTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisappearAudioCue = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisappearAudioCue { static constexpr ::std::uintptr_t rva = 0x30808C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisappearAudioCue"; using Fn = Fn_get_DisappearAudioCue; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue get_DisappearAudioCue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GET_DISAPPEARAUDIOCUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GET_DISAPPEARAUDIOCUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCGAACBKBBG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FCGAACBKBBG { static constexpr ::std::uintptr_t rva = 0x30808D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCGAACBKBBG"; using Fn = Fn_FCGAACBKBBG; };
    ::System::Boolean FCGAACBKBBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_FCGAACBKBBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_FCGAACBKBBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INIJCJJLPKM = ::IFMHKJNLHAN (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_INIJCJJLPKM { static constexpr ::std::uintptr_t rva = 0x17A23580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIJCJJLPKM"; using Fn = Fn_INIJCJJLPKM; };
    static ::IFMHKJNLHAN INIJCJJLPKM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_INIJCJJLPKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFMHKJNLHAN (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_INIJCJJLPKM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NONFNCNCPKJ = ::IFMHKJNLHAN (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NONFNCNCPKJ { static constexpr ::std::uintptr_t rva = 0x17A23660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NONFNCNCPKJ"; using Fn = Fn_NONFNCNCPKJ; };
    static ::IFMHKJNLHAN NONFNCNCPKJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_NONFNCNCPKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFMHKJNLHAN (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_NONFNCNCPKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PHFKFBLIBKG = ::IFMHKJNLHAN (*)(::System::Int32, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, const ::MethodInfo*);
    struct Hook_PHFKFBLIBKG { static constexpr ::std::uintptr_t rva = 0x17A23740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFKFBLIBKG"; using Fn = Fn_PHFKFBLIBKG; };
    static ::IFMHKJNLHAN PHFKFBLIBKG(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_PHFKFBLIBKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFMHKJNLHAN (*)(::System::Int32, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_PHFKFBLIBKG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FGKCLINNMND = ::IFMHKJNLHAN (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FGKCLINNMND { static constexpr ::std::uintptr_t rva = 0x17A23830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGKCLINNMND"; using Fn = Fn_FGKCLINNMND; };
    static ::IFMHKJNLHAN FGKCLINNMND(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_FGKCLINNMND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFMHKJNLHAN (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_FGKCLINNMND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PPEGGNDEPLI = ::IFMHKJNLHAN (*)(::System::Int32, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingAnimationCue, const ::MethodInfo*);
    struct Hook_PPEGGNDEPLI { static constexpr ::std::uintptr_t rva = 0x17A23910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGGNDEPLI"; using Fn = Fn_PPEGGNDEPLI; };
    static ::IFMHKJNLHAN PPEGGNDEPLI(::System::Int32 a1, ::System::UInt32 a2, ::RPG::GameCore::BangbooVsChenlingAnimationCue a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_PPEGGNDEPLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFMHKJNLHAN (*)(::System::Int32, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingAnimationCue, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_PPEGGNDEPLI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FPMKAGNLJDB = ::IFMHKJNLHAN (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FPMKAGNLJDB { static constexpr ::std::uintptr_t rva = 0x17A23A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPMKAGNLJDB"; using Fn = Fn_FPMKAGNLJDB; };
    static ::IFMHKJNLHAN FPMKAGNLJDB(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_FPMKAGNLJDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFMHKJNLHAN (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_FPMKAGNLJDB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ANIHEHNCACM = ::IFMHKJNLHAN (*)(::System::Int32, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue, const ::MethodInfo*);
    struct Hook_ANIHEHNCACM { static constexpr ::std::uintptr_t rva = 0x17A23B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANIHEHNCACM"; using Fn = Fn_ANIHEHNCACM; };
    static ::IFMHKJNLHAN ANIHEHNCACM(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason a2, ::RPG::GameCore::BangbooVsChenlingKillPresentation a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_ANIHEHNCACM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFMHKJNLHAN (*)(::System::Int32, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_ANIHEHNCACM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ILHMIIBGBCB = ::IFMHKJNLHAN (*)(::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ILHMIIBGBCB { static constexpr ::std::uintptr_t rva = 0x17A23C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILHMIIBGBCB"; using Fn = Fn_ILHMIIBGBCB; };
    static ::IFMHKJNLHAN ILHMIIBGBCB(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_ILHMIIBGBCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFMHKJNLHAN (*)(::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_ILHMIIBGBCB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::IFMHKJNLHAN (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x17A23D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    static ::IFMHKJNLHAN HFKFNFKIEON(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_HFKFNFKIEON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFMHKJNLHAN (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_HFKFNFKIEON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BEJAJNEFHIB = ::IFMHKJNLHAN (*)(::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB { static constexpr ::std::uintptr_t rva = 0x17A23E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB; };
    static ::IFMHKJNLHAN BEJAJNEFHIB(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_BEJAJNEFHIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFMHKJNLHAN (*)(::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_BEJAJNEFHIB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FKDFBDLNOEK = ::IFMHKJNLHAN (*)(::System::Int32, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, const ::MethodInfo*);
    struct Hook_FKDFBDLNOEK { static constexpr ::std::uintptr_t rva = 0x17A23F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKDFBDLNOEK"; using Fn = Fn_FKDFBDLNOEK; };
    static ::IFMHKJNLHAN FKDFBDLNOEK(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_FKDFBDLNOEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFMHKJNLHAN (*)(::System::Int32, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_FKDFBDLNOEK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GMLHJNEJDBK = ::IFMHKJNLHAN (*)(::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GMLHJNEJDBK { static constexpr ::std::uintptr_t rva = 0x17A24010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMLHJNEJDBK"; using Fn = Fn_GMLHJNEJDBK; };
    static ::IFMHKJNLHAN GMLHJNEJDBK(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMHKJNLHAN_GMLHJNEJDBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFMHKJNLHAN (*)(::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMHKJNLHAN_GMLHJNEJDBK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFMHKJNLHAN) == 0x68, "IFMHKJNLHAN size mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_Kind_k_u_BackingField) == 0x0, "IFMHKJNLHAN.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_RuntimeID_k_u_BackingField) == 0x4, "IFMHKJNLHAN.m_RuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_Position_k_u_BackingField) == 0x8, "IFMHKJNLHAN.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_ExecutionID_k_u_BackingField) == 0x14, "IFMHKJNLHAN.m_ExecutionID_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_AnimationCue_k_u_BackingField) == 0x18, "IFMHKJNLHAN.m_AnimationCue_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_EffectPath_k_u_BackingField) == 0x20, "IFMHKJNLHAN.m_EffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_Effect_k_u_BackingField) == 0x28, "IFMHKJNLHAN.m_Effect_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_EffectLaneIndex_k_u_BackingField) == 0x30, "IFMHKJNLHAN.m_EffectLaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_EffectCellIndex_k_u_BackingField) == 0x34, "IFMHKJNLHAN.m_EffectCellIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_PowerAmount_k_u_BackingField) == 0x38, "IFMHKJNLHAN.m_PowerAmount_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_TargetRuntimeID_k_u_BackingField) == 0x3C, "IFMHKJNLHAN.m_TargetRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_SourceAttachPoint_k_u_BackingField) == 0x40, "IFMHKJNLHAN.m_SourceAttachPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_TargetAttachPoint_k_u_BackingField) == 0x48, "IFMHKJNLHAN.m_TargetAttachPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_Scale_k_u_BackingField) == 0x50, "IFMHKJNLHAN.m_Scale_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_Duration_k_u_BackingField) == 0x54, "IFMHKJNLHAN.m_Duration_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_DisappearReason_k_u_BackingField) == 0x58, "IFMHKJNLHAN.m_DisappearReason_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_KillPresentation_k_u_BackingField) == 0x5C, "IFMHKJNLHAN.m_KillPresentation_k_u_BackingField offset mismatch");
static_assert(offsetof(IFMHKJNLHAN, m_DisappearAudioCue_k_u_BackingField) == 0x60, "IFMHKJNLHAN.m_DisappearAudioCue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
