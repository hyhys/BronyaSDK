#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xED245B0)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xED220D0)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_MOKCCGGIFLH_OFFSET UNITYSDK_OFFSET(0xED226E0)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_JEJEOEHBIPH_OFFSET UNITYSDK_OFFSET(0xED22720)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_ILBEAOBBCPM_OFFSET UNITYSDK_OFFSET(0xED22770)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_OBPBIIOMKEC_OFFSET UNITYSDK_OFFSET(0xED22850)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_DLBMGHCDGHL_OFFSET UNITYSDK_OFFSET(0xED22A20)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_PHMGIJCAGON_OFFSET UNITYSDK_OFFSET(0xED22BF0)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xED22CD0)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_JLMMCJDFJCD_OFFSET UNITYSDK_OFFSET(0xED23F90)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_JLIPBCCEOCH_OFFSET UNITYSDK_OFFSET(0xED24040)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_DKCJIEGAMOK_OFFSET UNITYSDK_OFFSET(0xED23220)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_LKIBOFGOGHA_OFFSET UNITYSDK_OFFSET(0xED237F0)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_NEGDNMONCKC_OFFSET UNITYSDK_OFFSET(0xED23920)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_BJBDOADAOOD_OFFSET UNITYSDK_OFFSET(0xED23540)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_ENNCAPILHCO_OFFSET UNITYSDK_OFFSET(0xED23690)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_IBAALDDFBHK_OFFSET UNITYSDK_OFFSET(0xED240B0)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_GDCLCBPODEI_OFFSET UNITYSDK_OFFSET(0xED24210)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_ANGDKKJJCKH_OFFSET UNITYSDK_OFFSET(0xED24330)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_BMEBKAFGDPM_OFFSET UNITYSDK_OFFSET(0xED24380)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_IKMFHMFIALH_OFFSET UNITYSDK_OFFSET(0xED244E0)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_KCCAJAPICCM_OFFSET UNITYSDK_OFFSET(0xED23B20)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_GCGDNLAELIL_OFFSET UNITYSDK_OFFSET(0xED231A0)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_EELJKEKHLKO_OFFSET UNITYSDK_OFFSET(0xED23370)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_ICDPOFJMJKG_OFFSET UNITYSDK_OFFSET(0xED233C0)
#define RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_OBFPEOGCDOF_OFFSET UNITYSDK_OFFSET(0xED23D50)

namespace RPG::Client {
namespace offsets {
struct MusicVisualizationBeatEffectElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74003u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BeatNum = 0x10u;
    static constexpr ::std::size_t kField_NeedRealtimeLoudness = 0x14u;
    static constexpr ::std::size_t kField_RTPC_Loudness = 0x18u;
    static constexpr ::std::size_t kField_StateLerpTime = 0x20u;
    static constexpr ::std::size_t kField_PerMusicParametersList = 0x28u;
    static constexpr ::std::size_t kField_CurveWeight = 0x30u;
    static constexpr ::std::size_t kField_MVTarget = 0x38u;
    static constexpr ::std::size_t kField_ElementVisual = 0x40u;
    static constexpr ::std::size_t kField_SoundEventTriggerTime = 0x48u;
    static constexpr ::std::size_t kField_SoundEventName = 0x50u;
    static constexpr ::std::size_t kField_Linker = 0x58u;
    static constexpr ::std::size_t kField_m_TargetMusicBuffer = 0x60u;
    static constexpr ::std::size_t kField_m_TargetStateBuffer = 0x64u;
    static constexpr ::std::size_t kField_m_OldMusic = 0x68u;
    static constexpr ::std::size_t kField_m_NewMusic = 0x70u;
    static constexpr ::std::size_t kField_m_OldStateParam = 0x78u;
    static constexpr ::std::size_t kField_m_NewStateParam = 0x80u;
    static constexpr ::std::size_t kField_DataForVisual = 0x88u;
    static constexpr ::std::size_t kField_DataForVisualPause = 0x90u;
    static constexpr ::std::size_t kField_m_IsMusicOrStateChanging = 0x98u;
    static constexpr ::std::size_t kField_m_StateLerpVal = 0x9Cu;
    static constexpr ::std::size_t kField_m_MusicLerpTimer = 0xA0u;
    static constexpr ::std::size_t kField_m_StateLerpTimer = 0xA4u;
    static constexpr ::std::size_t kField_m_BeatTimer = 0xA8u;
    static constexpr ::std::size_t kField_m_BeatDuration = 0xACu;
    static constexpr ::std::size_t kField_m_Loudness = 0xB0u;
    static constexpr ::std::size_t kField_m_LoudnessVelocity = 0xB4u;
    static constexpr ::std::size_t kField_m_CopiedMusicTarget = 0xB8u;
    static constexpr ::std::size_t kField_m_CopiedStateTarget = 0xBCu;
    static constexpr ::std::size_t kField_m_AllowCopySwapOnce = 0xC0u;
    static constexpr ::std::size_t kField_m_IsMusicChange = 0xC1u;
    static constexpr ::std::size_t kField_m_IsMusicStateChange = 0xC2u;
    static constexpr ::std::size_t kField_m_IsMusicOrStateChangeImmediate = 0xC3u;
    static constexpr ::std::size_t kField_m_IsSoundEventTriggeredThisRound = 0xC4u;
    static constexpr ::std::size_t kField_m_NoMusicStateParams = 0xC5u;
    static constexpr ::std::size_t kField_m_IsPlayingVisualEffect = 0xC6u;
    static constexpr ::std::size_t kField_m_RecordMusicID = 0xC8u;
    static constexpr ::std::size_t kField_m_RecordStateID = 0xCCu;
    static constexpr ::std::size_t kField_m_OwnerEffectControllBase = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED245B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xED220D0u;
    static constexpr ::std::uintptr_t kRva_MOKCCGGIFLH = 0xED226E0u;
    static constexpr ::std::uintptr_t kRva_JEJEOEHBIPH = 0xED22720u;
    static constexpr ::std::uintptr_t kRva_ILBEAOBBCPM = 0xED22770u;
    static constexpr ::std::uintptr_t kRva_OBPBIIOMKEC = 0xED22850u;
    static constexpr ::std::uintptr_t kRva_DLBMGHCDGHL = 0xED22A20u;
    static constexpr ::std::uintptr_t kRva_PHMGIJCAGON = 0xED22BF0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xED22CD0u;
    static constexpr ::std::uintptr_t kRva_JLMMCJDFJCD = 0xED23F90u;
    static constexpr ::std::uintptr_t kRva_JLIPBCCEOCH = 0xED24040u;
    static constexpr ::std::uintptr_t kRva_DKCJIEGAMOK = 0xED23220u;
    static constexpr ::std::uintptr_t kRva_LKIBOFGOGHA = 0xED237F0u;
    static constexpr ::std::uintptr_t kRva_NEGDNMONCKC = 0xED23920u;
    static constexpr ::std::uintptr_t kRva_BJBDOADAOOD = 0xED23540u;
    static constexpr ::std::uintptr_t kRva_ENNCAPILHCO = 0xED23690u;
    static constexpr ::std::uintptr_t kRva_IBAALDDFBHK = 0xED240B0u;
    static constexpr ::std::uintptr_t kRva_GDCLCBPODEI = 0xED24210u;
    static constexpr ::std::uintptr_t kRva_ANGDKKJJCKH = 0xED24330u;
    static constexpr ::std::uintptr_t kRva_BMEBKAFGDPM = 0xED24380u;
    static constexpr ::std::uintptr_t kRva_IKMFHMFIALH = 0xED244E0u;
    static constexpr ::std::uintptr_t kRva_KCCAJAPICCM = 0xED23B20u;
    static constexpr ::std::uintptr_t kRva_GCGDNLAELIL = 0xED231A0u;
    static constexpr ::std::uintptr_t kRva_EELJKEKHLKO = 0xED23370u;
    static constexpr ::std::uintptr_t kRva_ICDPOFJMJKG = 0xED233C0u;
    static constexpr ::std::uintptr_t kRva_OBFPEOGCDOF = 0xED23D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualizationBeatEffectElement_TypeDefinitionIndex = 74003u;
#pragma pack(push, 1)
class MusicVisualizationBeatEffectElement : public ::Il2CppObject {
public:
    ::System::UInt32 BeatNum; // 0x10
    ::System::Boolean NeedRealtimeLoudness; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::String* RTPC_Loudness; // 0x18
    ::System::Single StateLerpTime; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::RPG::Client::PerMusicParameterBeat*>* PerMusicParametersList; // 0x28
    ::System::Single CurveWeight; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Transform* MVTarget; // 0x38
    ::RPG::Client::MusicVisualization_BeatEffectElementVisualBase* ElementVisual; // 0x40
    ::System::Single SoundEventTriggerTime; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* SoundEventName; // 0x50
    ::RPG::Client::PolymerPropertyLinkMaterial* Linker; // 0x58
    ::System::Int32 m_TargetMusicBuffer; // 0x60
    ::System::Int32 m_TargetStateBuffer; // 0x64
    ::RPG::Client::PerMusicParameterBeat* m_OldMusic; // 0x68
    ::RPG::Client::PerMusicParameterBeat* m_NewMusic; // 0x70
    ::RPG::Client::PerStateParamBeat* m_OldStateParam; // 0x78
    ::RPG::Client::PerStateParamBeat* m_NewStateParam; // 0x80
    ::BOMMJNIPOLG* DataForVisual; // 0x88
    ::BOMMJNIPOLG* DataForVisualPause; // 0x90
    ::System::Boolean m_IsMusicOrStateChanging; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single m_StateLerpVal; // 0x9C
    ::System::Single m_MusicLerpTimer; // 0xA0
    ::System::Single m_StateLerpTimer; // 0xA4
    ::System::Single m_BeatTimer; // 0xA8
    ::System::Single m_BeatDuration; // 0xAC
    ::System::Single m_Loudness; // 0xB0
    ::System::Single m_LoudnessVelocity; // 0xB4
    ::System::Int32 m_CopiedMusicTarget; // 0xB8
    ::System::Int32 m_CopiedStateTarget; // 0xBC
    ::System::Boolean m_AllowCopySwapOnce; // 0xC0
    ::System::Boolean m_IsMusicChange; // 0xC1
    ::System::Boolean m_IsMusicStateChange; // 0xC2
    ::System::Boolean m_IsMusicOrStateChangeImmediate; // 0xC3
    ::System::Boolean m_IsSoundEventTriggeredThisRound; // 0xC4
    ::System::Boolean m_NoMusicStateParams; // 0xC5
    ::System::Boolean m_IsPlayingVisualEffect; // 0xC6
    ::std::uint8_t _pad_0xC7[0x1];
    ::System::Int32 m_RecordMusicID; // 0xC8
    ::System::Int32 m_RecordStateID; // 0xCC
    ::RPG::Client::PolymerEffectControllBase* m_OwnerEffectControllBase; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED245B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xED220D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOKCCGGIFLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKCCGGIFLH { static constexpr ::std::uintptr_t rva = 0xED226E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOKCCGGIFLH"; using Fn = Fn_MOKCCGGIFLH; };
    ::System::Void MOKCCGGIFLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_MOKCCGGIFLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_MOKCCGGIFLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEJEOEHBIPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEJEOEHBIPH { static constexpr ::std::uintptr_t rva = 0xED22720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJEOEHBIPH"; using Fn = Fn_JEJEOEHBIPH; };
    ::System::Void JEJEOEHBIPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_JEJEOEHBIPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_JEJEOEHBIPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILBEAOBBCPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILBEAOBBCPM { static constexpr ::std::uintptr_t rva = 0xED22770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILBEAOBBCPM"; using Fn = Fn_ILBEAOBBCPM; };
    ::System::Void ILBEAOBBCPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_ILBEAOBBCPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_ILBEAOBBCPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBPBIIOMKEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBPBIIOMKEC { static constexpr ::std::uintptr_t rva = 0xED22850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBPBIIOMKEC"; using Fn = Fn_OBPBIIOMKEC; };
    ::System::Void OBPBIIOMKEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_OBPBIIOMKEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_OBPBIIOMKEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLBMGHCDGHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLBMGHCDGHL { static constexpr ::std::uintptr_t rva = 0xED22A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBMGHCDGHL"; using Fn = Fn_DLBMGHCDGHL; };
    ::System::Void DLBMGHCDGHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_DLBMGHCDGHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_DLBMGHCDGHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHMGIJCAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHMGIJCAGON { static constexpr ::std::uintptr_t rva = 0xED22BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHMGIJCAGON"; using Fn = Fn_PHMGIJCAGON; };
    ::System::Void PHMGIJCAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_PHMGIJCAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_PHMGIJCAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xED22CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLMMCJDFJCD = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JLMMCJDFJCD { static constexpr ::std::uintptr_t rva = 0xED23F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLMMCJDFJCD"; using Fn = Fn_JLMMCJDFJCD; };
    ::System::Void JLMMCJDFJCD(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_JLMMCJDFJCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_JLMMCJDFJCD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLIPBCCEOCH = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JLIPBCCEOCH { static constexpr ::std::uintptr_t rva = 0xED24040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLIPBCCEOCH"; using Fn = Fn_JLIPBCCEOCH; };
    ::System::Void JLIPBCCEOCH(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_JLIPBCCEOCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_JLIPBCCEOCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DKCJIEGAMOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKCJIEGAMOK { static constexpr ::std::uintptr_t rva = 0xED23220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKCJIEGAMOK"; using Fn = Fn_DKCJIEGAMOK; };
    ::System::Void DKCJIEGAMOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_DKCJIEGAMOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_DKCJIEGAMOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKIBOFGOGHA = ::System::Void (*)(void*, ::RPG::Client::PerMusicParameterBeat*, ::RPG::Client::PerMusicParameterBeat*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIBOFGOGHA { static constexpr ::std::uintptr_t rva = 0xED237F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKIBOFGOGHA"; using Fn = Fn_LKIBOFGOGHA; };
    ::System::Void LKIBOFGOGHA(::RPG::Client::PerMusicParameterBeat* a1, ::RPG::Client::PerMusicParameterBeat* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_LKIBOFGOGHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PerMusicParameterBeat*, ::RPG::Client::PerMusicParameterBeat*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_LKIBOFGOGHA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NEGDNMONCKC = ::System::Void (*)(void*, ::RPG::Client::PerStateParamBeat*, ::RPG::Client::PerStateParamBeat*, ::System::Single, const ::MethodInfo*);
    struct Hook_NEGDNMONCKC { static constexpr ::std::uintptr_t rva = 0xED23920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEGDNMONCKC"; using Fn = Fn_NEGDNMONCKC; };
    ::System::Void NEGDNMONCKC(::RPG::Client::PerStateParamBeat* a1, ::RPG::Client::PerStateParamBeat* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_NEGDNMONCKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PerStateParamBeat*, ::RPG::Client::PerStateParamBeat*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_NEGDNMONCKC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BJBDOADAOOD = ::System::Void (*)(void*, ::RPG::Client::PerMusicParameterBeat*, ::RPG::Client::PerMusicParameterBeat*, const ::MethodInfo*);
    struct Hook_BJBDOADAOOD { static constexpr ::std::uintptr_t rva = 0xED23540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJBDOADAOOD"; using Fn = Fn_BJBDOADAOOD; };
    ::System::Void BJBDOADAOOD(::RPG::Client::PerMusicParameterBeat* a1, ::RPG::Client::PerMusicParameterBeat* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_BJBDOADAOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PerMusicParameterBeat*, ::RPG::Client::PerMusicParameterBeat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_BJBDOADAOOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ENNCAPILHCO = ::System::Void (*)(void*, ::RPG::Client::PerStateParamBeat*, ::RPG::Client::PerStateParamBeat*, const ::MethodInfo*);
    struct Hook_ENNCAPILHCO { static constexpr ::std::uintptr_t rva = 0xED23690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENNCAPILHCO"; using Fn = Fn_ENNCAPILHCO; };
    ::System::Void ENNCAPILHCO(::RPG::Client::PerStateParamBeat* a1, ::RPG::Client::PerStateParamBeat* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_ENNCAPILHCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PerStateParamBeat*, ::RPG::Client::PerStateParamBeat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_ENNCAPILHCO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IBAALDDFBHK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IBAALDDFBHK { static constexpr ::std::uintptr_t rva = 0xED240B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBAALDDFBHK"; using Fn = Fn_IBAALDDFBHK; };
    ::System::Void IBAALDDFBHK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_IBAALDDFBHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_IBAALDDFBHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDCLCBPODEI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GDCLCBPODEI { static constexpr ::std::uintptr_t rva = 0xED24210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDCLCBPODEI"; using Fn = Fn_GDCLCBPODEI; };
    ::System::Void GDCLCBPODEI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_GDCLCBPODEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_GDCLCBPODEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANGDKKJJCKH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ANGDKKJJCKH { static constexpr ::std::uintptr_t rva = 0xED24330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANGDKKJJCKH"; using Fn = Fn_ANGDKKJJCKH; };
    ::System::Void ANGDKKJJCKH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_ANGDKKJJCKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_ANGDKKJJCKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMEBKAFGDPM = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_BMEBKAFGDPM { static constexpr ::std::uintptr_t rva = 0xED24380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEBKAFGDPM"; using Fn = Fn_BMEBKAFGDPM; };
    ::System::Void BMEBKAFGDPM(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_BMEBKAFGDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_BMEBKAFGDPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKMFHMFIALH = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IKMFHMFIALH { static constexpr ::std::uintptr_t rva = 0xED244E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKMFHMFIALH"; using Fn = Fn_IKMFHMFIALH; };
    ::System::Single IKMFHMFIALH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_IKMFHMFIALH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_IKMFHMFIALH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCCAJAPICCM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KCCAJAPICCM { static constexpr ::std::uintptr_t rva = 0xED23B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCCAJAPICCM"; using Fn = Fn_KCCAJAPICCM; };
    ::System::Void KCCAJAPICCM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_KCCAJAPICCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_KCCAJAPICCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCGDNLAELIL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCGDNLAELIL { static constexpr ::std::uintptr_t rva = 0xED231A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCGDNLAELIL"; using Fn = Fn_GCGDNLAELIL; };
    ::System::Boolean GCGDNLAELIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_GCGDNLAELIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_GCGDNLAELIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EELJKEKHLKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EELJKEKHLKO { static constexpr ::std::uintptr_t rva = 0xED23370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EELJKEKHLKO"; using Fn = Fn_EELJKEKHLKO; };
    ::System::Void EELJKEKHLKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_EELJKEKHLKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_EELJKEKHLKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICDPOFJMJKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICDPOFJMJKG { static constexpr ::std::uintptr_t rva = 0xED233C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICDPOFJMJKG"; using Fn = Fn_ICDPOFJMJKG; };
    ::System::Void ICDPOFJMJKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_ICDPOFJMJKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_ICDPOFJMJKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBFPEOGCDOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBFPEOGCDOF { static constexpr ::std::uintptr_t rva = 0xED23D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBFPEOGCDOF"; using Fn = Fn_OBFPEOGCDOF; };
    ::System::Void OBFPEOGCDOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_OBFPEOGCDOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONBEATEFFECTELEMENT_OBFPEOGCDOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualizationBeatEffectElement) == 0xD8, "MusicVisualizationBeatEffectElement size mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, BeatNum) == 0x10, "MusicVisualizationBeatEffectElement.BeatNum offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, NeedRealtimeLoudness) == 0x14, "MusicVisualizationBeatEffectElement.NeedRealtimeLoudness offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, RTPC_Loudness) == 0x18, "MusicVisualizationBeatEffectElement.RTPC_Loudness offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, StateLerpTime) == 0x20, "MusicVisualizationBeatEffectElement.StateLerpTime offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, PerMusicParametersList) == 0x28, "MusicVisualizationBeatEffectElement.PerMusicParametersList offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, CurveWeight) == 0x30, "MusicVisualizationBeatEffectElement.CurveWeight offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, MVTarget) == 0x38, "MusicVisualizationBeatEffectElement.MVTarget offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, ElementVisual) == 0x40, "MusicVisualizationBeatEffectElement.ElementVisual offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, SoundEventTriggerTime) == 0x48, "MusicVisualizationBeatEffectElement.SoundEventTriggerTime offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, SoundEventName) == 0x50, "MusicVisualizationBeatEffectElement.SoundEventName offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, Linker) == 0x58, "MusicVisualizationBeatEffectElement.Linker offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_TargetMusicBuffer) == 0x60, "MusicVisualizationBeatEffectElement.m_TargetMusicBuffer offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_TargetStateBuffer) == 0x64, "MusicVisualizationBeatEffectElement.m_TargetStateBuffer offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_OldMusic) == 0x68, "MusicVisualizationBeatEffectElement.m_OldMusic offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_NewMusic) == 0x70, "MusicVisualizationBeatEffectElement.m_NewMusic offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_OldStateParam) == 0x78, "MusicVisualizationBeatEffectElement.m_OldStateParam offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_NewStateParam) == 0x80, "MusicVisualizationBeatEffectElement.m_NewStateParam offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, DataForVisual) == 0x88, "MusicVisualizationBeatEffectElement.DataForVisual offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, DataForVisualPause) == 0x90, "MusicVisualizationBeatEffectElement.DataForVisualPause offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_IsMusicOrStateChanging) == 0x98, "MusicVisualizationBeatEffectElement.m_IsMusicOrStateChanging offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_StateLerpVal) == 0x9C, "MusicVisualizationBeatEffectElement.m_StateLerpVal offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_MusicLerpTimer) == 0xA0, "MusicVisualizationBeatEffectElement.m_MusicLerpTimer offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_StateLerpTimer) == 0xA4, "MusicVisualizationBeatEffectElement.m_StateLerpTimer offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_BeatTimer) == 0xA8, "MusicVisualizationBeatEffectElement.m_BeatTimer offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_BeatDuration) == 0xAC, "MusicVisualizationBeatEffectElement.m_BeatDuration offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_Loudness) == 0xB0, "MusicVisualizationBeatEffectElement.m_Loudness offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_LoudnessVelocity) == 0xB4, "MusicVisualizationBeatEffectElement.m_LoudnessVelocity offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_CopiedMusicTarget) == 0xB8, "MusicVisualizationBeatEffectElement.m_CopiedMusicTarget offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_CopiedStateTarget) == 0xBC, "MusicVisualizationBeatEffectElement.m_CopiedStateTarget offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_AllowCopySwapOnce) == 0xC0, "MusicVisualizationBeatEffectElement.m_AllowCopySwapOnce offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_IsMusicChange) == 0xC1, "MusicVisualizationBeatEffectElement.m_IsMusicChange offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_IsMusicStateChange) == 0xC2, "MusicVisualizationBeatEffectElement.m_IsMusicStateChange offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_IsMusicOrStateChangeImmediate) == 0xC3, "MusicVisualizationBeatEffectElement.m_IsMusicOrStateChangeImmediate offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_IsSoundEventTriggeredThisRound) == 0xC4, "MusicVisualizationBeatEffectElement.m_IsSoundEventTriggeredThisRound offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_NoMusicStateParams) == 0xC5, "MusicVisualizationBeatEffectElement.m_NoMusicStateParams offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_IsPlayingVisualEffect) == 0xC6, "MusicVisualizationBeatEffectElement.m_IsPlayingVisualEffect offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_RecordMusicID) == 0xC8, "MusicVisualizationBeatEffectElement.m_RecordMusicID offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_RecordStateID) == 0xCC, "MusicVisualizationBeatEffectElement.m_RecordStateID offset mismatch");
static_assert(offsetof(MusicVisualizationBeatEffectElement, m_OwnerEffectControllBase) == 0xD0, "MusicVisualizationBeatEffectElement.m_OwnerEffectControllBase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
