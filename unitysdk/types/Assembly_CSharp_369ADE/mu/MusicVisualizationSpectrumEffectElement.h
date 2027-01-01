#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xED26E00)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xED24760)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_MOKCCGGIFLH_OFFSET UNITYSDK_OFFSET(0xED24BD0)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JEJEOEHBIPH_OFFSET UNITYSDK_OFFSET(0xED24C10)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_ILBEAOBBCPM_OFFSET UNITYSDK_OFFSET(0xED24C60)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_OBPBIIOMKEC_OFFSET UNITYSDK_OFFSET(0xED24CC0)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_DLBMGHCDGHL_OFFSET UNITYSDK_OFFSET(0xED24E90)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_PHMGIJCAGON_OFFSET UNITYSDK_OFFSET(0xED25060)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xED25140)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JLMMCJDFJCD_OFFSET UNITYSDK_OFFSET(0xED25C80)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JLIPBCCEOCH_OFFSET UNITYSDK_OFFSET(0xED25CE0)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_EIANODOMHAA_OFFSET UNITYSDK_OFFSET(0xED25D40)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_GCGDNLAELIL_OFFSET UNITYSDK_OFFSET(0xED252F0)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_AJIOJOGFMDE_OFFSET UNITYSDK_OFFSET(0xED254B0)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_KIBIFBBJAAG_OFFSET UNITYSDK_OFFSET(0xED25500)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_ELKMGLNHEJF_OFFSET UNITYSDK_OFFSET(0xED26640)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_HKLFPDJACPF_OFFSET UNITYSDK_OFFSET(0xED26680)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_EHLNBMBOING_OFFSET UNITYSDK_OFFSET(0xED25FF0)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_PNABOKHHDKH_OFFSET UNITYSDK_OFFSET(0xED25EC0)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_INDIEDBMDGN_OFFSET UNITYSDK_OFFSET(0xED266C0)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_IAMJGAHKMIB_OFFSET UNITYSDK_OFFSET(0xED26890)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_BKJBEJDEDJF_OFFSET UNITYSDK_OFFSET(0xED269B0)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JKDDIOEMDJK_OFFSET UNITYSDK_OFFSET(0xED26A90)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JLJNNDLDAIL_OFFSET UNITYSDK_OFFSET(0xED25370)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JMECMAPPDNO_OFFSET UNITYSDK_OFFSET(0xED25680)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_LELGMGFNDIL_OFFSET UNITYSDK_OFFSET(0xED257C0)
#define RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_AJMMOCGILOI_OFFSET UNITYSDK_OFFSET(0xED25BF0)

namespace RPG::Client {
namespace offsets {
struct MusicVisualizationSpectrumEffectElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74022u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LerpTime = 0x10u;
    static constexpr ::std::size_t kField_PerMusicParametersList_Spectrum = 0x18u;
    static constexpr ::std::size_t kField_MVTarget = 0x20u;
    static constexpr ::std::size_t kField_ElementVisual = 0x28u;
    static constexpr ::std::size_t kField_Linker = 0x30u;
    static constexpr ::std::size_t kField_m_TargetMusicBuffer = 0x38u;
    static constexpr ::std::size_t kField_m_TargetStateBuffer = 0x3Cu;
    static constexpr ::std::size_t kField_SpectrumArray = 0x40u;
    static constexpr ::std::size_t kField_m_OldMusic = 0x48u;
    static constexpr ::std::size_t kField_m_NewMusic = 0x50u;
    static constexpr ::std::size_t kField_m_OldStateParam = 0x58u;
    static constexpr ::std::size_t kField_m_NewStateParam = 0x60u;
    static constexpr ::std::size_t kField_m_DataForVisual = 0x68u;
    static constexpr ::std::size_t kField_m_DataForVisualPause = 0x70u;
    static constexpr ::std::size_t kField_m_IsStateChanging = 0x78u;
    static constexpr ::std::size_t kField_m_LerpTimer = 0x7Cu;
    static constexpr ::std::size_t kField_m_OldSpectrumArray = 0x80u;
    static constexpr ::std::size_t kField_m_LastSpectrumArray = 0x88u;
    static constexpr ::std::size_t kField_m_CopiedMusicTarget = 0x90u;
    static constexpr ::std::size_t kField_m_CopiedStateTarget = 0x94u;
    static constexpr ::std::size_t kField_m_AllowCopySwapOnce = 0x98u;
    static constexpr ::std::size_t kField_m_IsMusicChange = 0x99u;
    static constexpr ::std::size_t kField_m_IsMusicStateChange = 0x9Au;
    static constexpr ::std::size_t kField_m_IsMusicStateChangeImmediate = 0x9Bu;
    static constexpr ::std::size_t kField_m_LastFrameInArray = 0xA0u;
    static constexpr ::std::size_t kField_m_TempSpecVal = 0xA8u;
    static constexpr ::std::size_t kField_m_IsPlayingVisualEffect = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED26E00u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xED24760u;
    static constexpr ::std::uintptr_t kRva_MOKCCGGIFLH = 0xED24BD0u;
    static constexpr ::std::uintptr_t kRva_JEJEOEHBIPH = 0xED24C10u;
    static constexpr ::std::uintptr_t kRva_ILBEAOBBCPM = 0xED24C60u;
    static constexpr ::std::uintptr_t kRva_OBPBIIOMKEC = 0xED24CC0u;
    static constexpr ::std::uintptr_t kRva_DLBMGHCDGHL = 0xED24E90u;
    static constexpr ::std::uintptr_t kRva_PHMGIJCAGON = 0xED25060u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xED25140u;
    static constexpr ::std::uintptr_t kRva_JLMMCJDFJCD = 0xED25C80u;
    static constexpr ::std::uintptr_t kRva_JLIPBCCEOCH = 0xED25CE0u;
    static constexpr ::std::uintptr_t kRva_EIANODOMHAA = 0xED25D40u;
    static constexpr ::std::uintptr_t kRva_GCGDNLAELIL = 0xED252F0u;
    static constexpr ::std::uintptr_t kRva_AJIOJOGFMDE = 0xED254B0u;
    static constexpr ::std::uintptr_t kRva_KIBIFBBJAAG = 0xED25500u;
    static constexpr ::std::uintptr_t kRva_ELKMGLNHEJF = 0xED26640u;
    static constexpr ::std::uintptr_t kRva_HKLFPDJACPF = 0xED26680u;
    static constexpr ::std::uintptr_t kRva_EHLNBMBOING = 0xED25FF0u;
    static constexpr ::std::uintptr_t kRva_PNABOKHHDKH = 0xED25EC0u;
    static constexpr ::std::uintptr_t kRva_INDIEDBMDGN = 0xED266C0u;
    static constexpr ::std::uintptr_t kRva_IAMJGAHKMIB = 0xED26890u;
    static constexpr ::std::uintptr_t kRva_BKJBEJDEDJF = 0xED269B0u;
    static constexpr ::std::uintptr_t kRva_JKDDIOEMDJK = 0xED26A90u;
    static constexpr ::std::uintptr_t kRva_JLJNNDLDAIL = 0xED25370u;
    static constexpr ::std::uintptr_t kRva_JMECMAPPDNO = 0xED25680u;
    static constexpr ::std::uintptr_t kRva_LELGMGFNDIL = 0xED257C0u;
    static constexpr ::std::uintptr_t kRva_AJMMOCGILOI = 0xED25BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualizationSpectrumEffectElement_TypeDefinitionIndex = 74022u;
#pragma pack(push, 1)
class MusicVisualizationSpectrumEffectElement : public ::Il2CppObject {
public:
    ::System::Single LerpTime; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppList<::RPG::Client::PerMusicParameterSpectrum*>* PerMusicParametersList_Spectrum; // 0x18
    ::UnityEngine::Transform* MVTarget; // 0x20
    ::RPG::Client::MusicVisualization_SpectrumEffectElementVisualBase* ElementVisual; // 0x28
    ::RPG::Client::PolymerPropertyLinkMaterial* Linker; // 0x30
    ::System::Int32 m_TargetMusicBuffer; // 0x38
    ::System::Int32 m_TargetStateBuffer; // 0x3C
    ::Il2CppArray<::System::Single>* SpectrumArray; // 0x40
    ::RPG::Client::PerMusicParameterSpectrum* m_OldMusic; // 0x48
    ::RPG::Client::PerMusicParameterSpectrum* m_NewMusic; // 0x50
    ::RPG::Client::PerStateParamSpectrum* m_OldStateParam; // 0x58
    ::RPG::Client::PerStateParamSpectrum* m_NewStateParam; // 0x60
    ::FLCCFFNAMLJ* m_DataForVisual; // 0x68
    ::FLCCFFNAMLJ* m_DataForVisualPause; // 0x70
    ::System::Boolean m_IsStateChanging; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Single m_LerpTimer; // 0x7C
    ::Il2CppArray<::System::Single>* m_OldSpectrumArray; // 0x80
    ::Il2CppArray<::System::Single>* m_LastSpectrumArray; // 0x88
    ::System::Int32 m_CopiedMusicTarget; // 0x90
    ::System::Int32 m_CopiedStateTarget; // 0x94
    ::System::Boolean m_AllowCopySwapOnce; // 0x98
    ::System::Boolean m_IsMusicChange; // 0x99
    ::System::Boolean m_IsMusicStateChange; // 0x9A
    ::System::Boolean m_IsMusicStateChangeImmediate; // 0x9B
    ::std::uint8_t _pad_0x9C[0x4];
    ::Il2CppArray<::System::Single>* m_LastFrameInArray; // 0xA0
    ::System::Single m_TempSpecVal; // 0xA8
    ::System::Boolean m_IsPlayingVisualEffect; // 0xAC
    ::std::uint8_t _tail_pad_0xAD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED26E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xED24760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOKCCGGIFLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKCCGGIFLH { static constexpr ::std::uintptr_t rva = 0xED24BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOKCCGGIFLH"; using Fn = Fn_MOKCCGGIFLH; };
    ::System::Void MOKCCGGIFLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_MOKCCGGIFLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_MOKCCGGIFLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEJEOEHBIPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEJEOEHBIPH { static constexpr ::std::uintptr_t rva = 0xED24C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJEOEHBIPH"; using Fn = Fn_JEJEOEHBIPH; };
    ::System::Void JEJEOEHBIPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JEJEOEHBIPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JEJEOEHBIPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILBEAOBBCPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILBEAOBBCPM { static constexpr ::std::uintptr_t rva = 0xED24C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILBEAOBBCPM"; using Fn = Fn_ILBEAOBBCPM; };
    ::System::Void ILBEAOBBCPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_ILBEAOBBCPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_ILBEAOBBCPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBPBIIOMKEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBPBIIOMKEC { static constexpr ::std::uintptr_t rva = 0xED24CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBPBIIOMKEC"; using Fn = Fn_OBPBIIOMKEC; };
    ::System::Void OBPBIIOMKEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_OBPBIIOMKEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_OBPBIIOMKEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLBMGHCDGHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLBMGHCDGHL { static constexpr ::std::uintptr_t rva = 0xED24E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBMGHCDGHL"; using Fn = Fn_DLBMGHCDGHL; };
    ::System::Void DLBMGHCDGHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_DLBMGHCDGHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_DLBMGHCDGHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHMGIJCAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHMGIJCAGON { static constexpr ::std::uintptr_t rva = 0xED25060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHMGIJCAGON"; using Fn = Fn_PHMGIJCAGON; };
    ::System::Void PHMGIJCAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_PHMGIJCAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_PHMGIJCAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xED25140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLMMCJDFJCD = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JLMMCJDFJCD { static constexpr ::std::uintptr_t rva = 0xED25C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLMMCJDFJCD"; using Fn = Fn_JLMMCJDFJCD; };
    ::System::Void JLMMCJDFJCD(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JLMMCJDFJCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JLMMCJDFJCD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLIPBCCEOCH = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JLIPBCCEOCH { static constexpr ::std::uintptr_t rva = 0xED25CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLIPBCCEOCH"; using Fn = Fn_JLIPBCCEOCH; };
    ::System::Void JLIPBCCEOCH(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JLIPBCCEOCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JLIPBCCEOCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EIANODOMHAA = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EIANODOMHAA { static constexpr ::std::uintptr_t rva = 0xED25D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIANODOMHAA"; using Fn = Fn_EIANODOMHAA; };
    ::System::Void EIANODOMHAA(::Il2CppArray<::System::Single>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_EIANODOMHAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_EIANODOMHAA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GCGDNLAELIL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCGDNLAELIL { static constexpr ::std::uintptr_t rva = 0xED252F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCGDNLAELIL"; using Fn = Fn_GCGDNLAELIL; };
    ::System::Boolean GCGDNLAELIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_GCGDNLAELIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_GCGDNLAELIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJIOJOGFMDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJIOJOGFMDE { static constexpr ::std::uintptr_t rva = 0xED254B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJIOJOGFMDE"; using Fn = Fn_AJIOJOGFMDE; };
    ::System::Void AJIOJOGFMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_AJIOJOGFMDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_AJIOJOGFMDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIBIFBBJAAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIBIFBBJAAG { static constexpr ::std::uintptr_t rva = 0xED25500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIBIFBBJAAG"; using Fn = Fn_KIBIFBBJAAG; };
    ::System::Void KIBIFBBJAAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_KIBIFBBJAAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_KIBIFBBJAAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELKMGLNHEJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELKMGLNHEJF { static constexpr ::std::uintptr_t rva = 0xED26640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELKMGLNHEJF"; using Fn = Fn_ELKMGLNHEJF; };
    ::System::Void ELKMGLNHEJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_ELKMGLNHEJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_ELKMGLNHEJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKLFPDJACPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKLFPDJACPF { static constexpr ::std::uintptr_t rva = 0xED26680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKLFPDJACPF"; using Fn = Fn_HKLFPDJACPF; };
    ::System::Void HKLFPDJACPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_HKLFPDJACPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_HKLFPDJACPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHLNBMBOING = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_EHLNBMBOING { static constexpr ::std::uintptr_t rva = 0xED25FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHLNBMBOING"; using Fn = Fn_EHLNBMBOING; };
    ::System::Void EHLNBMBOING(::Il2CppObject* a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_EHLNBMBOING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_EHLNBMBOING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PNABOKHHDKH = ::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Single>*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_PNABOKHHDKH { static constexpr ::std::uintptr_t rva = 0xED25EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNABOKHHDKH"; using Fn = Fn_PNABOKHHDKH; };
    ::Il2CppObject* PNABOKHHDKH(::Il2CppArray<::System::Single>* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_PNABOKHHDKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Single>*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_PNABOKHHDKH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_INDIEDBMDGN = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::System::Single, const ::MethodInfo*);
    struct Hook_INDIEDBMDGN { static constexpr ::std::uintptr_t rva = 0xED266C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INDIEDBMDGN"; using Fn = Fn_INDIEDBMDGN; };
    ::System::Void INDIEDBMDGN(::Il2CppArray<::System::Single>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_INDIEDBMDGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_INDIEDBMDGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IAMJGAHKMIB = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_IAMJGAHKMIB { static constexpr ::std::uintptr_t rva = 0xED26890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMJGAHKMIB"; using Fn = Fn_IAMJGAHKMIB; };
    ::System::Void IAMJGAHKMIB(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_IAMJGAHKMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_IAMJGAHKMIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKJBEJDEDJF = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_BKJBEJDEDJF { static constexpr ::std::uintptr_t rva = 0xED269B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJBEJDEDJF"; using Fn = Fn_BKJBEJDEDJF; };
    ::System::Void BKJBEJDEDJF(::Il2CppArray<::System::Single>* a1, ::UnityEngine::AnimationCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_BKJBEJDEDJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_BKJBEJDEDJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKDDIOEMDJK = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::RPG::Client::PerStateParamSpectrum*, const ::MethodInfo*);
    struct Hook_JKDDIOEMDJK { static constexpr ::std::uintptr_t rva = 0xED26A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKDDIOEMDJK"; using Fn = Fn_JKDDIOEMDJK; };
    ::System::Void JKDDIOEMDJK(::Il2CppArray<::System::Single>* a1, ::RPG::Client::PerStateParamSpectrum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JKDDIOEMDJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::RPG::Client::PerStateParamSpectrum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JKDDIOEMDJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLJNNDLDAIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLJNNDLDAIL { static constexpr ::std::uintptr_t rva = 0xED25370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLJNNDLDAIL"; using Fn = Fn_JLJNNDLDAIL; };
    ::System::Void JLJNNDLDAIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JLJNNDLDAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JLJNNDLDAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMECMAPPDNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMECMAPPDNO { static constexpr ::std::uintptr_t rva = 0xED25680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMECMAPPDNO"; using Fn = Fn_JMECMAPPDNO; };
    ::System::Void JMECMAPPDNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JMECMAPPDNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_JMECMAPPDNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LELGMGFNDIL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LELGMGFNDIL { static constexpr ::std::uintptr_t rva = 0xED257C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LELGMGFNDIL"; using Fn = Fn_LELGMGFNDIL; };
    ::System::Void LELGMGFNDIL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_LELGMGFNDIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_LELGMGFNDIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJMMOCGILOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJMMOCGILOI { static constexpr ::std::uintptr_t rva = 0xED25BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMMOCGILOI"; using Fn = Fn_AJMMOCGILOI; };
    ::System::Void AJMMOCGILOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_AJMMOCGILOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATIONSPECTRUMEFFECTELEMENT_AJMMOCGILOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualizationSpectrumEffectElement) == 0xB0, "MusicVisualizationSpectrumEffectElement size mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, LerpTime) == 0x10, "MusicVisualizationSpectrumEffectElement.LerpTime offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, PerMusicParametersList_Spectrum) == 0x18, "MusicVisualizationSpectrumEffectElement.PerMusicParametersList_Spectrum offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, MVTarget) == 0x20, "MusicVisualizationSpectrumEffectElement.MVTarget offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, ElementVisual) == 0x28, "MusicVisualizationSpectrumEffectElement.ElementVisual offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, Linker) == 0x30, "MusicVisualizationSpectrumEffectElement.Linker offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_TargetMusicBuffer) == 0x38, "MusicVisualizationSpectrumEffectElement.m_TargetMusicBuffer offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_TargetStateBuffer) == 0x3C, "MusicVisualizationSpectrumEffectElement.m_TargetStateBuffer offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, SpectrumArray) == 0x40, "MusicVisualizationSpectrumEffectElement.SpectrumArray offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_OldMusic) == 0x48, "MusicVisualizationSpectrumEffectElement.m_OldMusic offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_NewMusic) == 0x50, "MusicVisualizationSpectrumEffectElement.m_NewMusic offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_OldStateParam) == 0x58, "MusicVisualizationSpectrumEffectElement.m_OldStateParam offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_NewStateParam) == 0x60, "MusicVisualizationSpectrumEffectElement.m_NewStateParam offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_DataForVisual) == 0x68, "MusicVisualizationSpectrumEffectElement.m_DataForVisual offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_DataForVisualPause) == 0x70, "MusicVisualizationSpectrumEffectElement.m_DataForVisualPause offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_IsStateChanging) == 0x78, "MusicVisualizationSpectrumEffectElement.m_IsStateChanging offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_LerpTimer) == 0x7C, "MusicVisualizationSpectrumEffectElement.m_LerpTimer offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_OldSpectrumArray) == 0x80, "MusicVisualizationSpectrumEffectElement.m_OldSpectrumArray offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_LastSpectrumArray) == 0x88, "MusicVisualizationSpectrumEffectElement.m_LastSpectrumArray offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_CopiedMusicTarget) == 0x90, "MusicVisualizationSpectrumEffectElement.m_CopiedMusicTarget offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_CopiedStateTarget) == 0x94, "MusicVisualizationSpectrumEffectElement.m_CopiedStateTarget offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_AllowCopySwapOnce) == 0x98, "MusicVisualizationSpectrumEffectElement.m_AllowCopySwapOnce offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_IsMusicChange) == 0x99, "MusicVisualizationSpectrumEffectElement.m_IsMusicChange offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_IsMusicStateChange) == 0x9A, "MusicVisualizationSpectrumEffectElement.m_IsMusicStateChange offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_IsMusicStateChangeImmediate) == 0x9B, "MusicVisualizationSpectrumEffectElement.m_IsMusicStateChangeImmediate offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_LastFrameInArray) == 0xA0, "MusicVisualizationSpectrumEffectElement.m_LastFrameInArray offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_TempSpecVal) == 0xA8, "MusicVisualizationSpectrumEffectElement.m_TempSpecVal offset mismatch");
static_assert(offsetof(MusicVisualizationSpectrumEffectElement, m_IsPlayingVisualEffect) == 0xAC, "MusicVisualizationSpectrumEffectElement.m_IsPlayingVisualEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
