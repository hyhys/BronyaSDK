#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0xF8B0410)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF8AEAB0)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_REFRESHFONTMATREF_OFFSET UNITYSDK_OFFSET(0xF8AEB80)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_SETQUADSCALE_OFFSET UNITYSDK_OFFSET(0xF8A7CD0)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_SETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0xF8A7D30)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF8AF030)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_TMPMATPROPERTIESUPDATE_OFFSET UNITYSDK_OFFSET(0xF8AF080)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_BHLNCCKGANJ_OFFSET UNITYSDK_OFFSET(0xF8AF140)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_CANAJKEBCCH_OFFSET UNITYSDK_OFFSET(0xF8AF8A0)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_IHFGIMFNMJA_OFFSET UNITYSDK_OFFSET(0xF8AF270)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_FKOOPPJMAFK_OFFSET UNITYSDK_OFFSET(0xF8B0390)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_KPEOHGHHIOL_OFFSET UNITYSDK_OFFSET(0xF8AF4C0)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_HAGKGNIDFEI_OFFSET UNITYSDK_OFFSET(0xF8AF530)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_PJJDFNNADLK_OFFSET UNITYSDK_OFFSET(0xF8AED10)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_MDGMGCGPCNF_OFFSET UNITYSDK_OFFSET(0xF8AFF10)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_IFACGLDILJH_OFFSET UNITYSDK_OFFSET(0xF8B0070)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_DDJCBJKOELI_OFFSET UNITYSDK_OFFSET(0xF8B0300)
#define RPG_CLIENT_UITMPANIMATEATTRIBUTE_LECHAFPGNIA_OFFSET UNITYSDK_OFFSET(0xF8B01D0)

namespace RPG::Client {
namespace offsets {
struct UITMPAnimateAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73906u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FaceTex = 0x18u;
    static constexpr ::std::size_t kField_m_FaceColor = 0x20u;
    static constexpr ::std::size_t kField_m_ColorScale = 0x30u;
    static constexpr ::std::size_t kField_m_MaskTexture = 0x38u;
    static constexpr ::std::size_t kField_m_DistortionTex = 0x40u;
    static constexpr ::std::size_t kField_m_DistortionSpeed = 0x48u;
    static constexpr ::std::size_t kField_m_DistortionScale = 0x58u;
    static constexpr ::std::size_t kField_m_DissolveRate = 0x5Cu;
    static constexpr ::std::size_t kField_m_DissolveBlend = 0x60u;
    static constexpr ::std::size_t kField_m_Sharpness = 0x64u;
    static constexpr ::std::size_t kField_ViewDirAffectAlpha = 0x68u;
    static constexpr ::std::size_t kField_EnableUnderlayShadow = 0x69u;
    static constexpr ::std::size_t kField_m_UnderlayColor = 0x6Cu;
    static constexpr ::std::size_t kField_m_UnderlayOffsetX = 0x7Cu;
    static constexpr ::std::size_t kField_m_UnderlayOffsetY = 0x80u;
    static constexpr ::std::size_t kField_m_UnderlayDilate = 0x84u;
    static constexpr ::std::size_t kField_EnableOutline = 0x88u;
    static constexpr ::std::size_t kField_m_OutlineColor = 0x8Cu;
    static constexpr ::std::size_t kField_m_OutlineWidth = 0x9Cu;
    static constexpr ::std::size_t kField_m_OutlineSoftness = 0xA0u;
    static constexpr ::std::size_t kField_m_OutlineTex = 0xA8u;
    static constexpr ::std::size_t kField_m_OutlineUVSpeedX = 0xB0u;
    static constexpr ::std::size_t kField_m_OutlineUVSpeedY = 0xB4u;
    static constexpr ::std::size_t kField_EnableOutlineEdge = 0xB8u;
    static constexpr ::std::size_t kField_m_OutlineEdgeColor = 0xBCu;
    static constexpr ::std::size_t kField_m_OutlineEdgeWidth = 0xCCu;
    static constexpr ::std::size_t kField_m_OutlineEdgeSoftness = 0xD0u;
    static constexpr ::std::size_t kField_m_TotalScale = 0xD4u;
    static constexpr ::std::size_t kField_m_RenderQueue = 0xE4u;
    static constexpr ::std::size_t kField_m_UseRandomWobbly = 0xE8u;
    static constexpr ::std::size_t kField_m_WobblyScale = 0xECu;
    static constexpr ::std::size_t kField_m_FaceDilate = 0xF0u;
    static constexpr ::std::size_t kField_m_WobblyFrequency = 0xF4u;
    static constexpr ::std::size_t kField_m_WobblyCharScale = 0xF8u;
    static constexpr ::std::size_t kField_m_WobblyCharScaleFrequency = 0x100u;
    static constexpr ::std::size_t kField_m_WobblyCharScaleRatio = 0x104u;
    static constexpr ::std::size_t kField_m_CharOffsetFrequency = 0x108u;
    static constexpr ::std::size_t kField_m_CharOffsetRatio = 0x10Cu;
    static constexpr ::std::size_t kField_m_CharOffsetScale = 0x110u;
    static constexpr ::std::size_t kField_m_AutoPlayCharOffset = 0x114u;
    static constexpr ::std::size_t kField_m_CharOffsetTime = 0x118u;
    static constexpr ::std::size_t kField_m_CharOffsetPhaseScale = 0x11Cu;
    static constexpr ::std::size_t kField_m_UseAbsolutelyCharIndex = 0x120u;
    static constexpr ::std::size_t kField_m_CharOffsetClampWaveInput = 0x121u;
    static constexpr ::std::size_t kField_m_CharOffsetOnlyPositive = 0x122u;
    static constexpr ::std::size_t kField_Glitch = 0x123u;
    static constexpr ::std::size_t kField_GlitchScale = 0x124u;
    static constexpr ::std::size_t kField_GlitchRGBSplitScale = 0x128u;
    static constexpr ::std::size_t kField_UseRandom = 0x12Cu;
    static constexpr ::std::size_t kField_m_ManualTickTimeOfCharSize = 0x130u;
    static constexpr ::std::size_t kField_m_ManualTickTimeBlend = 0x134u;
    static constexpr ::std::size_t kField_m_ManualTickTimeCharSize = 0x138u;
    static constexpr ::std::size_t kField_m_PerCharOffset = 0x13Cu;
    static constexpr ::std::size_t kField_m_UseRandomRotate = 0x144u;
    static constexpr ::std::size_t kField_m_EularAngle = 0x148u;
    static constexpr ::std::size_t kField_DBKOEGKFKNL = 0x158u;
    static constexpr ::std::size_t kField_NKLHAMDHCOD = 0x160u;
    static constexpr ::std::size_t kField_LGPNNMBDJIO = 0x168u;
    static constexpr ::std::size_t kField_DAFINDFHGKK = 0x170u;
    static constexpr ::std::size_t kField_PMJGFOMLPBH = 0x171u;
    static constexpr ::std::size_t kField_NOHADMGJFOJ = 0x174u;
    static constexpr ::std::size_t kField_NIHHPIJDPPM = 0x178u;
    static constexpr ::std::size_t kField_JHJNANJONBM = 0x17Cu;
    static constexpr ::std::size_t kField_CPIIPENLKGI = 0x180u;
    static constexpr ::std::size_t kField_HHDFDKPDIMA = 0x184u;
    static constexpr ::std::size_t kField_PKJLLHOKEKF = 0x188u;
    static constexpr ::std::size_t kField_GPGMPEPINFC = 0x18Cu;
    static constexpr ::std::size_t kField_KLDJCFCEKHO = 0x190u;
    static constexpr ::std::size_t kField_KNEECDOOKJB = 0x194u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8B0410u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF8AEAB0u;
    static constexpr ::std::uintptr_t kRva_RefreshFontMatRef = 0xF8AEB80u;
    static constexpr ::std::uintptr_t kRva_SetQuadScale = 0xF8A7CD0u;
    static constexpr ::std::uintptr_t kRva_SetCharCount = 0xF8A7D30u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF8AF030u;
    static constexpr ::std::uintptr_t kRva_TMPMatPropertiesUpdate = 0xF8AF080u;
    static constexpr ::std::uintptr_t kRva_BHLNCCKGANJ = 0xF8AF140u;
    static constexpr ::std::uintptr_t kRva_CANAJKEBCCH = 0xF8AF8A0u;
    static constexpr ::std::uintptr_t kRva_IHFGIMFNMJA = 0xF8AF270u;
    static constexpr ::std::uintptr_t kRva_FKOOPPJMAFK = 0xF8B0390u;
    static constexpr ::std::uintptr_t kRva_KPEOHGHHIOL = 0xF8AF4C0u;
    static constexpr ::std::uintptr_t kRva_HAGKGNIDFEI = 0xF8AF530u;
    static constexpr ::std::uintptr_t kRva_PJJDFNNADLK = 0xF8AED10u;
    static constexpr ::std::uintptr_t kRva_MDGMGCGPCNF = 0xF8AFF10u;
    static constexpr ::std::uintptr_t kRva_IFACGLDILJH = 0xF8B0070u;
    static constexpr ::std::uintptr_t kRva_DDJCBJKOELI = 0xF8B0300u;
    static constexpr ::std::uintptr_t kRva_LECHAFPGNIA = 0xF8B01D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UITMPAnimateAttribute_TypeDefinitionIndex = 73906u;
#pragma pack(push, 1)
class UITMPAnimateAttribute : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Texture* m_FaceTex; // 0x18
    ::UnityEngine::Color m_FaceColor; // 0x20
    ::System::Single m_ColorScale; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Texture* m_MaskTexture; // 0x38
    ::UnityEngine::Texture* m_DistortionTex; // 0x40
    ::UnityEngine::Vector4 m_DistortionSpeed; // 0x48
    ::System::Single m_DistortionScale; // 0x58
    ::System::Single m_DissolveRate; // 0x5C
    ::System::Single m_DissolveBlend; // 0x60
    ::System::Single m_Sharpness; // 0x64
    ::System::Boolean ViewDirAffectAlpha; // 0x68
    ::System::Boolean EnableUnderlayShadow; // 0x69
    ::std::uint8_t _pad_0x6A[0x2];
    ::UnityEngine::Color m_UnderlayColor; // 0x6C
    ::System::Single m_UnderlayOffsetX; // 0x7C
    ::System::Single m_UnderlayOffsetY; // 0x80
    ::System::Single m_UnderlayDilate; // 0x84
    ::System::Boolean EnableOutline; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::UnityEngine::Color m_OutlineColor; // 0x8C
    ::System::Single m_OutlineWidth; // 0x9C
    ::System::Single m_OutlineSoftness; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::UnityEngine::Texture* m_OutlineTex; // 0xA8
    ::System::Single m_OutlineUVSpeedX; // 0xB0
    ::System::Single m_OutlineUVSpeedY; // 0xB4
    ::System::Boolean EnableOutlineEdge; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::UnityEngine::Color m_OutlineEdgeColor; // 0xBC
    ::System::Single m_OutlineEdgeWidth; // 0xCC
    ::System::Single m_OutlineEdgeSoftness; // 0xD0
    ::UnityEngine::Vector4 m_TotalScale; // 0xD4
    ::System::Int32 m_RenderQueue; // 0xE4
    ::System::Boolean m_UseRandomWobbly; // 0xE8
    ::std::uint8_t _pad_0xE9[0x3];
    ::System::Single m_WobblyScale; // 0xEC
    ::System::Single m_FaceDilate; // 0xF0
    ::System::Single m_WobblyFrequency; // 0xF4
    ::UnityEngine::Vector2 m_WobblyCharScale; // 0xF8
    ::System::Single m_WobblyCharScaleFrequency; // 0x100
    ::System::Single m_WobblyCharScaleRatio; // 0x104
    ::System::Single m_CharOffsetFrequency; // 0x108
    ::System::Single m_CharOffsetRatio; // 0x10C
    ::System::Single m_CharOffsetScale; // 0x110
    ::System::Boolean m_AutoPlayCharOffset; // 0x114
    ::std::uint8_t _pad_0x115[0x3];
    ::System::Single m_CharOffsetTime; // 0x118
    ::System::Single m_CharOffsetPhaseScale; // 0x11C
    ::System::Boolean m_UseAbsolutelyCharIndex; // 0x120
    ::System::Boolean m_CharOffsetClampWaveInput; // 0x121
    ::System::Boolean m_CharOffsetOnlyPositive; // 0x122
    ::System::Boolean Glitch; // 0x123
    ::System::Single GlitchScale; // 0x124
    ::System::Single GlitchRGBSplitScale; // 0x128
    ::System::Boolean UseRandom; // 0x12C
    ::std::uint8_t _pad_0x12D[0x3];
    ::System::Single m_ManualTickTimeOfCharSize; // 0x130
    ::System::Single m_ManualTickTimeBlend; // 0x134
    ::System::Single m_ManualTickTimeCharSize; // 0x138
    ::UnityEngine::Vector2 m_PerCharOffset; // 0x13C
    ::System::Boolean m_UseRandomRotate; // 0x144
    ::std::uint8_t _pad_0x145[0x3];
    ::UnityEngine::Vector4 m_EularAngle; // 0x148
    ::TMPro::TMP_Text* DBKOEGKFKNL; // 0x158
    ::UnityEngine::Material* NKLHAMDHCOD; // 0x160
    ::UnityEngine::Material* LGPNNMBDJIO; // 0x168
    ::System::Boolean DAFINDFHGKK; // 0x170
    ::System::Boolean PMJGFOMLPBH; // 0x171
    ::std::uint8_t _pad_0x172[0x2];
    ::System::Single NOHADMGJFOJ; // 0x174
    ::System::Single NIHHPIJDPPM; // 0x178
    ::System::Single JHJNANJONBM; // 0x17C
    ::System::Boolean CPIIPENLKGI; // 0x180
    ::std::uint8_t _pad_0x181[0x3];
    ::System::Single HHDFDKPDIMA; // 0x184
    ::System::Single PKJLLHOKEKF; // 0x188
    ::System::Single GPGMPEPINFC; // 0x18C
    ::System::Single KLDJCFCEKHO; // 0x190
    ::System::Single KNEECDOOKJB; // 0x194
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8B0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF8AEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshFontMatRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshFontMatRef { static constexpr ::std::uintptr_t rva = 0xF8AEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFontMatRef"; using Fn = Fn_RefreshFontMatRef; };
    ::System::Void RefreshFontMatRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_REFRESHFONTMATREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_REFRESHFONTMATREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetQuadScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetQuadScale { static constexpr ::std::uintptr_t rva = 0xF8A7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetQuadScale"; using Fn = Fn_SetQuadScale; };
    ::System::Void SetQuadScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_SETQUADSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_SETQUADSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCharCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCharCount { static constexpr ::std::uintptr_t rva = 0xF8A7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCharCount"; using Fn = Fn_SetCharCount; };
    ::System::Void SetCharCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_SETCHARCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_SETCHARCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF8AF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TMPMatPropertiesUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TMPMatPropertiesUpdate { static constexpr ::std::uintptr_t rva = 0xF8AF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TMPMatPropertiesUpdate"; using Fn = Fn_TMPMatPropertiesUpdate; };
    ::System::Void TMPMatPropertiesUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_TMPMATPROPERTIESUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_TMPMATPROPERTIESUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHLNCCKGANJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHLNCCKGANJ { static constexpr ::std::uintptr_t rva = 0xF8AF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHLNCCKGANJ"; using Fn = Fn_BHLNCCKGANJ; };
    ::System::Void BHLNCCKGANJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_BHLNCCKGANJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_BHLNCCKGANJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CANAJKEBCCH = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CANAJKEBCCH { static constexpr ::std::uintptr_t rva = 0xF8AF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CANAJKEBCCH"; using Fn = Fn_CANAJKEBCCH; };
    ::System::Void CANAJKEBCCH(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_CANAJKEBCCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_CANAJKEBCCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHFGIMFNMJA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IHFGIMFNMJA { static constexpr ::std::uintptr_t rva = 0xF8AF270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHFGIMFNMJA"; using Fn = Fn_IHFGIMFNMJA; };
    ::System::Boolean IHFGIMFNMJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_IHFGIMFNMJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_IHFGIMFNMJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKOOPPJMAFK = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FKOOPPJMAFK { static constexpr ::std::uintptr_t rva = 0xF8B0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKOOPPJMAFK"; using Fn = Fn_FKOOPPJMAFK; };
    static ::System::Boolean FKOOPPJMAFK(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_FKOOPPJMAFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_FKOOPPJMAFK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KPEOHGHHIOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPEOHGHHIOL { static constexpr ::std::uintptr_t rva = 0xF8AF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPEOHGHHIOL"; using Fn = Fn_KPEOHGHHIOL; };
    ::System::Void KPEOHGHHIOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_KPEOHGHHIOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_KPEOHGHHIOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAGKGNIDFEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HAGKGNIDFEI { static constexpr ::std::uintptr_t rva = 0xF8AF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAGKGNIDFEI"; using Fn = Fn_HAGKGNIDFEI; };
    ::System::Void HAGKGNIDFEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_HAGKGNIDFEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_HAGKGNIDFEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJJDFNNADLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJJDFNNADLK { static constexpr ::std::uintptr_t rva = 0xF8AED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJJDFNNADLK"; using Fn = Fn_PJJDFNNADLK; };
    ::System::Void PJJDFNNADLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_PJJDFNNADLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_PJJDFNNADLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDGMGCGPCNF = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_MDGMGCGPCNF { static constexpr ::std::uintptr_t rva = 0xF8AFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGMGCGPCNF"; using Fn = Fn_MDGMGCGPCNF; };
    ::System::Void MDGMGCGPCNF(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_MDGMGCGPCNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_MDGMGCGPCNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFACGLDILJH = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_IFACGLDILJH { static constexpr ::std::uintptr_t rva = 0xF8B0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFACGLDILJH"; using Fn = Fn_IFACGLDILJH; };
    ::System::Void IFACGLDILJH(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_IFACGLDILJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_IFACGLDILJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDJCBJKOELI = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_DDJCBJKOELI { static constexpr ::std::uintptr_t rva = 0xF8B0300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDJCBJKOELI"; using Fn = Fn_DDJCBJKOELI; };
    ::System::Void DDJCBJKOELI(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_DDJCBJKOELI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_DDJCBJKOELI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LECHAFPGNIA = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_LECHAFPGNIA { static constexpr ::std::uintptr_t rva = 0xF8B01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LECHAFPGNIA"; using Fn = Fn_LECHAFPGNIA; };
    ::System::Void LECHAFPGNIA(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITMPANIMATEATTRIBUTE_LECHAFPGNIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITMPANIMATEATTRIBUTE_LECHAFPGNIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UITMPAnimateAttribute) == 0x198, "UITMPAnimateAttribute size mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_FaceTex) == 0x18, "UITMPAnimateAttribute.m_FaceTex offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_FaceColor) == 0x20, "UITMPAnimateAttribute.m_FaceColor offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_ColorScale) == 0x30, "UITMPAnimateAttribute.m_ColorScale offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_MaskTexture) == 0x38, "UITMPAnimateAttribute.m_MaskTexture offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_DistortionTex) == 0x40, "UITMPAnimateAttribute.m_DistortionTex offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_DistortionSpeed) == 0x48, "UITMPAnimateAttribute.m_DistortionSpeed offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_DistortionScale) == 0x58, "UITMPAnimateAttribute.m_DistortionScale offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_DissolveRate) == 0x5C, "UITMPAnimateAttribute.m_DissolveRate offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_DissolveBlend) == 0x60, "UITMPAnimateAttribute.m_DissolveBlend offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_Sharpness) == 0x64, "UITMPAnimateAttribute.m_Sharpness offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, ViewDirAffectAlpha) == 0x68, "UITMPAnimateAttribute.ViewDirAffectAlpha offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, EnableUnderlayShadow) == 0x69, "UITMPAnimateAttribute.EnableUnderlayShadow offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_UnderlayColor) == 0x6C, "UITMPAnimateAttribute.m_UnderlayColor offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_UnderlayOffsetX) == 0x7C, "UITMPAnimateAttribute.m_UnderlayOffsetX offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_UnderlayOffsetY) == 0x80, "UITMPAnimateAttribute.m_UnderlayOffsetY offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_UnderlayDilate) == 0x84, "UITMPAnimateAttribute.m_UnderlayDilate offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, EnableOutline) == 0x88, "UITMPAnimateAttribute.EnableOutline offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_OutlineColor) == 0x8C, "UITMPAnimateAttribute.m_OutlineColor offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_OutlineWidth) == 0x9C, "UITMPAnimateAttribute.m_OutlineWidth offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_OutlineSoftness) == 0xA0, "UITMPAnimateAttribute.m_OutlineSoftness offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_OutlineTex) == 0xA8, "UITMPAnimateAttribute.m_OutlineTex offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_OutlineUVSpeedX) == 0xB0, "UITMPAnimateAttribute.m_OutlineUVSpeedX offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_OutlineUVSpeedY) == 0xB4, "UITMPAnimateAttribute.m_OutlineUVSpeedY offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, EnableOutlineEdge) == 0xB8, "UITMPAnimateAttribute.EnableOutlineEdge offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_OutlineEdgeColor) == 0xBC, "UITMPAnimateAttribute.m_OutlineEdgeColor offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_OutlineEdgeWidth) == 0xCC, "UITMPAnimateAttribute.m_OutlineEdgeWidth offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_OutlineEdgeSoftness) == 0xD0, "UITMPAnimateAttribute.m_OutlineEdgeSoftness offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_TotalScale) == 0xD4, "UITMPAnimateAttribute.m_TotalScale offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_RenderQueue) == 0xE4, "UITMPAnimateAttribute.m_RenderQueue offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_UseRandomWobbly) == 0xE8, "UITMPAnimateAttribute.m_UseRandomWobbly offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_WobblyScale) == 0xEC, "UITMPAnimateAttribute.m_WobblyScale offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_FaceDilate) == 0xF0, "UITMPAnimateAttribute.m_FaceDilate offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_WobblyFrequency) == 0xF4, "UITMPAnimateAttribute.m_WobblyFrequency offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_WobblyCharScale) == 0xF8, "UITMPAnimateAttribute.m_WobblyCharScale offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_WobblyCharScaleFrequency) == 0x100, "UITMPAnimateAttribute.m_WobblyCharScaleFrequency offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_WobblyCharScaleRatio) == 0x104, "UITMPAnimateAttribute.m_WobblyCharScaleRatio offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_CharOffsetFrequency) == 0x108, "UITMPAnimateAttribute.m_CharOffsetFrequency offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_CharOffsetRatio) == 0x10C, "UITMPAnimateAttribute.m_CharOffsetRatio offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_CharOffsetScale) == 0x110, "UITMPAnimateAttribute.m_CharOffsetScale offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_AutoPlayCharOffset) == 0x114, "UITMPAnimateAttribute.m_AutoPlayCharOffset offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_CharOffsetTime) == 0x118, "UITMPAnimateAttribute.m_CharOffsetTime offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_CharOffsetPhaseScale) == 0x11C, "UITMPAnimateAttribute.m_CharOffsetPhaseScale offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_UseAbsolutelyCharIndex) == 0x120, "UITMPAnimateAttribute.m_UseAbsolutelyCharIndex offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_CharOffsetClampWaveInput) == 0x121, "UITMPAnimateAttribute.m_CharOffsetClampWaveInput offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_CharOffsetOnlyPositive) == 0x122, "UITMPAnimateAttribute.m_CharOffsetOnlyPositive offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, Glitch) == 0x123, "UITMPAnimateAttribute.Glitch offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, GlitchScale) == 0x124, "UITMPAnimateAttribute.GlitchScale offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, GlitchRGBSplitScale) == 0x128, "UITMPAnimateAttribute.GlitchRGBSplitScale offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, UseRandom) == 0x12C, "UITMPAnimateAttribute.UseRandom offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_ManualTickTimeOfCharSize) == 0x130, "UITMPAnimateAttribute.m_ManualTickTimeOfCharSize offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_ManualTickTimeBlend) == 0x134, "UITMPAnimateAttribute.m_ManualTickTimeBlend offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_ManualTickTimeCharSize) == 0x138, "UITMPAnimateAttribute.m_ManualTickTimeCharSize offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_PerCharOffset) == 0x13C, "UITMPAnimateAttribute.m_PerCharOffset offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_UseRandomRotate) == 0x144, "UITMPAnimateAttribute.m_UseRandomRotate offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, m_EularAngle) == 0x148, "UITMPAnimateAttribute.m_EularAngle offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, DBKOEGKFKNL) == 0x158, "UITMPAnimateAttribute.DBKOEGKFKNL offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, NKLHAMDHCOD) == 0x160, "UITMPAnimateAttribute.NKLHAMDHCOD offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, LGPNNMBDJIO) == 0x168, "UITMPAnimateAttribute.LGPNNMBDJIO offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, DAFINDFHGKK) == 0x170, "UITMPAnimateAttribute.DAFINDFHGKK offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, PMJGFOMLPBH) == 0x171, "UITMPAnimateAttribute.PMJGFOMLPBH offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, NOHADMGJFOJ) == 0x174, "UITMPAnimateAttribute.NOHADMGJFOJ offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, NIHHPIJDPPM) == 0x178, "UITMPAnimateAttribute.NIHHPIJDPPM offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, JHJNANJONBM) == 0x17C, "UITMPAnimateAttribute.JHJNANJONBM offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, CPIIPENLKGI) == 0x180, "UITMPAnimateAttribute.CPIIPENLKGI offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, HHDFDKPDIMA) == 0x184, "UITMPAnimateAttribute.HHDFDKPDIMA offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, PKJLLHOKEKF) == 0x188, "UITMPAnimateAttribute.PKJLLHOKEKF offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, GPGMPEPINFC) == 0x18C, "UITMPAnimateAttribute.GPGMPEPINFC offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, KLDJCFCEKHO) == 0x190, "UITMPAnimateAttribute.KLDJCFCEKHO offset mismatch");
static_assert(offsetof(UITMPAnimateAttribute, KNEECDOOKJB) == 0x194, "UITMPAnimateAttribute.KNEECDOOKJB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
