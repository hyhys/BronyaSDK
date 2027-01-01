#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_LineRendererSkinning__CullingMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_LineRendererSkinning__WeightCurveMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_CTOR_OFFSET UNITYSDK_OFFSET(0xE0A8840)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_CCTOR_OFFSET UNITYSDK_OFFSET(0xE0A88F0)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE0A6A00)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE0A6BE0)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_UPDATE_OFFSET UNITYSDK_OFFSET(0xE0A6D00)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xE0A72E0)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_APIDHHKLGEJ_OFFSET UNITYSDK_OFFSET(0xE0A6AA0)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_PCGCCKNCEFL_OFFSET UNITYSDK_OFFSET(0xE0A6E60)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_NMHHFJBGJCJ_OFFSET UNITYSDK_OFFSET(0xE0A7560)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_GETDERIVATIVEWEIGHT_OFFSET UNITYSDK_OFFSET(0xE0A7E40)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_JKIJCJMCBMI_OFFSET UNITYSDK_OFFSET(0xE0A8010)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_ILCMDJJCPOF_OFFSET UNITYSDK_OFFSET(0xE0A80B0)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_JEIDOGLNHFB_OFFSET UNITYSDK_OFFSET(0xE0A8150)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_FAINKAFENAL_OFFSET UNITYSDK_OFFSET(0xE0A6DD0)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_JOHJGPOEEAG_OFFSET UNITYSDK_OFFSET(0xE0A86D0)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_GKAHCKIBEOI_OFFSET UNITYSDK_OFFSET(0xE0A7730)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_BOHLLIBNLLK_OFFSET UNITYSDK_OFFSET(0xE0A73D0)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_DMHOOMPPFMK_OFFSET UNITYSDK_OFFSET(0xE0A83C0)
#define RPG_CLIENT_EFFECT_LINERENDERERSKINNING_BIPKLDKKFNP_OFFSET UNITYSDK_OFFSET(0xE0A8210)

namespace RPG::Client {
namespace offsets {
struct Effect_LineRendererSkinning_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73695u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LineLength = 0x18u;
    static constexpr ::std::size_t kField_AdjustBoneArray = 0x20u;
    static constexpr ::std::size_t kField_BaseLineOffset = 0x28u;
    static constexpr ::std::size_t kField_FirstBoneWeightScale = 0x34u;
    static constexpr ::std::size_t kField_CurveMode = 0x38u;
    static constexpr ::std::size_t kField_WeightCurveOffset = 0x3Cu;
    static constexpr ::std::size_t kField_UseTransScale = 0x40u;
    static constexpr ::std::size_t kField_OriWidthMultiplier = 0x44u;
    static constexpr ::std::size_t kField_CamOffsetSimSpace = 0x48u;
    static constexpr ::std::size_t kField_XYPlane = 0x50u;
    static constexpr ::std::size_t kField_YZPlane = 0x51u;
    static constexpr ::std::size_t kField_ZXPlane = 0x52u;
    static constexpr ::std::size_t kField_OffsetDistance = 0x54u;
    static constexpr ::std::size_t kField_CameraOffsetLength = 0x58u;
    static constexpr ::std::size_t kField_CameraMaxValue = 0x5Cu;
    static constexpr ::std::size_t kField_ScaleOffset = 0x60u;
    static constexpr ::std::size_t kField_EditorPreview = 0x64u;
    static constexpr ::std::size_t kField_LineRenderCullingMode = 0x68u;
    static constexpr ::std::size_t kField_VisableState = 0x6Cu;
    static constexpr ::std::size_t kField_UpdatePointInLateTick = 0x6Du;
    static constexpr ::std::size_t kField_WeightFunctionsRange = 0x70u;
    static constexpr ::std::size_t kField_WeightFunctionsScale = 0x78u;
    static constexpr ::std::size_t kField_KGGEHOGPAOJ = 0x80u;
    static constexpr ::std::size_t kField_KKOKJFBOPLI = 0x88u;
    static constexpr ::std::size_t kField_MJKHFGJGNKE = 0x90u;
    static constexpr ::std::size_t kField_AHMPFJIABIC = 0x98u;
    static constexpr ::std::size_t kField_EKNIBMCNJID = 0xA8u;
    static constexpr ::std::size_t kField_LEMEEBPKBJB = 0xB0u;
    static constexpr ::std::size_t kField_DNALBLMLCHM = 0xC8u;
    static constexpr ::std::size_t kField_ABDCDHABJLH = 0xD0u;
    static constexpr ::std::uint32_t kStatic_GACDMFGMLLG = 0x44540u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0A8840u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE0A88F0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE0A6A00u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE0A6BE0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE0A6D00u;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xE0A72E0u;
    static constexpr int kSlot_EndOfLateTick = 4;
    static constexpr ::std::uintptr_t kRva_APIDHHKLGEJ = 0xE0A6AA0u;
    static constexpr ::std::uintptr_t kRva_PCGCCKNCEFL = 0xE0A6E60u;
    static constexpr ::std::uintptr_t kRva_NMHHFJBGJCJ = 0xE0A7560u;
    static constexpr ::std::uintptr_t kRva_GetDerivativeWeight = 0xE0A7E40u;
    static constexpr ::std::uintptr_t kRva_JKIJCJMCBMI = 0xE0A8010u;
    static constexpr ::std::uintptr_t kRva_ILCMDJJCPOF = 0xE0A80B0u;
    static constexpr ::std::uintptr_t kRva_JEIDOGLNHFB = 0xE0A8150u;
    static constexpr ::std::uintptr_t kRva_FAINKAFENAL = 0xE0A6DD0u;
    static constexpr ::std::uintptr_t kRva_JOHJGPOEEAG = 0xE0A86D0u;
    static constexpr ::std::uintptr_t kRva_GKAHCKIBEOI = 0xE0A7730u;
    static constexpr ::std::uintptr_t kRva_BOHLLIBNLLK = 0xE0A73D0u;
    static constexpr ::std::uintptr_t kRva_DMHOOMPPFMK = 0xE0A83C0u;
    static constexpr ::std::uintptr_t kRva_BIPKLDKKFNP = 0xE0A8210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_LineRendererSkinning_TypeDefinitionIndex = 73695u;
#pragma pack(push, 1)
class Effect_LineRendererSkinning : public ::UnityEngine::MonoBehaviour {
public:
    using BonesVector2Int = ::RPG::Client::Effect_LineRendererSkinning__BonesVector2Int;
    using PHJJJKEFDBB = ::RPG::Client::Effect_LineRendererSkinning__PHJJJKEFDBB;
    using CullingMode = ::RPG::Client::Effect_LineRendererSkinning__CullingMode;
    using WeightCurveMode = ::RPG::Client::Effect_LineRendererSkinning__WeightCurveMode;
    using BoneData = ::RPG::Client::Effect_LineRendererSkinning__BoneData;
    ::System::Int32 LineLength; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::Client::Effect_LineRendererSkinning__BoneData*>* AdjustBoneArray; // 0x20
    ::UnityEngine::Vector3 BaseLineOffset; // 0x28
    ::System::Single FirstBoneWeightScale; // 0x34
    ::RPG::Client::Effect_LineRendererSkinning__WeightCurveMode CurveMode; // 0x38
    ::System::Single WeightCurveOffset; // 0x3C
    ::System::Boolean UseTransScale; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single OriWidthMultiplier; // 0x44
    ::UnityEngine::Transform* CamOffsetSimSpace; // 0x48
    ::System::Boolean XYPlane; // 0x50
    ::System::Boolean YZPlane; // 0x51
    ::System::Boolean ZXPlane; // 0x52
    ::std::uint8_t _pad_0x53[0x1];
    ::System::Single OffsetDistance; // 0x54
    ::System::Single CameraOffsetLength; // 0x58
    ::System::Single CameraMaxValue; // 0x5C
    ::System::Single ScaleOffset; // 0x60
    ::System::Boolean EditorPreview; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::RPG::Client::Effect_LineRendererSkinning__CullingMode LineRenderCullingMode; // 0x68
    ::System::Boolean VisableState; // 0x6C
    ::System::Boolean UpdatePointInLateTick; // 0x6D
    ::std::uint8_t _pad_0x6E[0x2];
    ::UnityEngine::Vector2 WeightFunctionsRange; // 0x70
    ::System::Single WeightFunctionsScale; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::UnityEngine::LineRenderer* KGGEHOGPAOJ; // 0x80
    ::Il2CppArray<::UnityEngine::Vector3>* KKOKJFBOPLI; // 0x88
    ::UnityEngine::Camera* MJKHFGJGNKE; // 0x90
    ::UnityEngine::Vector3 AHMPFJIABIC; // 0x98
    ::std::uint8_t _pad_0xA4[0x4];
    ::Il2CppArray<::UnityEngine::Matrix4x4>* EKNIBMCNJID; // 0xA8
    ::UnityEngine::Bounds LEMEEBPKBJB; // 0xB0
    ::System::Boolean DNALBLMLCHM; // 0xC8
    ::std::uint8_t _pad_0xC9[0x7];
    ::Il2CppArray<::RPG::Client::Effect_LineRendererSkinning__PHJJJKEFDBB>* ABDCDHABJLH; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Plane>** StaticGet_GACDMFGMLLG() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Plane>**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_LineRendererSkinning_TypeDefinitionIndex, 0x44540u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0A8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE0A88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE0A6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE0A6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE0A6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xE0A72E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_APIDHHKLGEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APIDHHKLGEJ { static constexpr ::std::uintptr_t rva = 0xE0A6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIDHHKLGEJ"; using Fn = Fn_APIDHHKLGEJ; };
    ::System::Void APIDHHKLGEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_APIDHHKLGEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_APIDHHKLGEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCGCCKNCEFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCGCCKNCEFL { static constexpr ::std::uintptr_t rva = 0xE0A6E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCGCCKNCEFL"; using Fn = Fn_PCGCCKNCEFL; };
    ::System::Void PCGCCKNCEFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_PCGCCKNCEFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_PCGCCKNCEFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMHHFJBGJCJ = ::Il2CppArray<::RPG::Client::Effect_LineRendererSkinning__PHJJJKEFDBB>* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NMHHFJBGJCJ { static constexpr ::std::uintptr_t rva = 0xE0A7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMHHFJBGJCJ"; using Fn = Fn_NMHHFJBGJCJ; };
    ::Il2CppArray<::RPG::Client::Effect_LineRendererSkinning__PHJJJKEFDBB>* NMHHFJBGJCJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_NMHHFJBGJCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::Effect_LineRendererSkinning__PHJJJKEFDBB>* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_NMHHFJBGJCJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDerivativeWeight = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetDerivativeWeight { static constexpr ::std::uintptr_t rva = 0xE0A7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDerivativeWeight"; using Fn = Fn_GetDerivativeWeight; };
    ::System::Single GetDerivativeWeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_GETDERIVATIVEWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_GETDERIVATIVEWEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKIJCJMCBMI = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JKIJCJMCBMI { static constexpr ::std::uintptr_t rva = 0xE0A8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKIJCJMCBMI"; using Fn = Fn_JKIJCJMCBMI; };
    ::System::Single JKIJCJMCBMI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_JKIJCJMCBMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_JKIJCJMCBMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILCMDJJCPOF = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ILCMDJJCPOF { static constexpr ::std::uintptr_t rva = 0xE0A80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILCMDJJCPOF"; using Fn = Fn_ILCMDJJCPOF; };
    ::System::Single ILCMDJJCPOF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_ILCMDJJCPOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_ILCMDJJCPOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEIDOGLNHFB = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JEIDOGLNHFB { static constexpr ::std::uintptr_t rva = 0xE0A8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEIDOGLNHFB"; using Fn = Fn_JEIDOGLNHFB; };
    ::System::Single JEIDOGLNHFB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_JEIDOGLNHFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_JEIDOGLNHFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAINKAFENAL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FAINKAFENAL { static constexpr ::std::uintptr_t rva = 0xE0A6DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAINKAFENAL"; using Fn = Fn_FAINKAFENAL; };
    ::System::Boolean FAINKAFENAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_FAINKAFENAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_FAINKAFENAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOHJGPOEEAG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JOHJGPOEEAG { static constexpr ::std::uintptr_t rva = 0xE0A86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOHJGPOEEAG"; using Fn = Fn_JOHJGPOEEAG; };
    ::System::Single JOHJGPOEEAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_JOHJGPOEEAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_JOHJGPOEEAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKAHCKIBEOI = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, const ::MethodInfo*);
    struct Hook_GKAHCKIBEOI { static constexpr ::std::uintptr_t rva = 0xE0A7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKAHCKIBEOI"; using Fn = Fn_GKAHCKIBEOI; };
    ::Il2CppArray<::UnityEngine::Vector3>* GKAHCKIBEOI(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_GKAHCKIBEOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_GKAHCKIBEOI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BOHLLIBNLLK = ::Il2CppArray<::UnityEngine::Matrix4x4>* (*)(void*, const ::MethodInfo*);
    struct Hook_BOHLLIBNLLK { static constexpr ::std::uintptr_t rva = 0xE0A73D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOHLLIBNLLK"; using Fn = Fn_BOHLLIBNLLK; };
    ::Il2CppArray<::UnityEngine::Matrix4x4>* BOHLLIBNLLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_BOHLLIBNLLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Matrix4x4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_BOHLLIBNLLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMHOOMPPFMK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DMHOOMPPFMK { static constexpr ::std::uintptr_t rva = 0xE0A83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMHOOMPPFMK"; using Fn = Fn_DMHOOMPPFMK; };
    ::System::Boolean DMHOOMPPFMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_DMHOOMPPFMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_DMHOOMPPFMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIPKLDKKFNP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BIPKLDKKFNP { static constexpr ::std::uintptr_t rva = 0xE0A8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIPKLDKKFNP"; using Fn = Fn_BIPKLDKKFNP; };
    ::System::Boolean BIPKLDKKFNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERERSKINNING_BIPKLDKKFNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERERSKINNING_BIPKLDKKFNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_LineRendererSkinning) == 0xD8, "Effect_LineRendererSkinning size mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, LineLength) == 0x18, "Effect_LineRendererSkinning.LineLength offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, AdjustBoneArray) == 0x20, "Effect_LineRendererSkinning.AdjustBoneArray offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, BaseLineOffset) == 0x28, "Effect_LineRendererSkinning.BaseLineOffset offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, FirstBoneWeightScale) == 0x34, "Effect_LineRendererSkinning.FirstBoneWeightScale offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, CurveMode) == 0x38, "Effect_LineRendererSkinning.CurveMode offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, WeightCurveOffset) == 0x3C, "Effect_LineRendererSkinning.WeightCurveOffset offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, UseTransScale) == 0x40, "Effect_LineRendererSkinning.UseTransScale offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, OriWidthMultiplier) == 0x44, "Effect_LineRendererSkinning.OriWidthMultiplier offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, CamOffsetSimSpace) == 0x48, "Effect_LineRendererSkinning.CamOffsetSimSpace offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, XYPlane) == 0x50, "Effect_LineRendererSkinning.XYPlane offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, YZPlane) == 0x51, "Effect_LineRendererSkinning.YZPlane offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, ZXPlane) == 0x52, "Effect_LineRendererSkinning.ZXPlane offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, OffsetDistance) == 0x54, "Effect_LineRendererSkinning.OffsetDistance offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, CameraOffsetLength) == 0x58, "Effect_LineRendererSkinning.CameraOffsetLength offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, CameraMaxValue) == 0x5C, "Effect_LineRendererSkinning.CameraMaxValue offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, ScaleOffset) == 0x60, "Effect_LineRendererSkinning.ScaleOffset offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, EditorPreview) == 0x64, "Effect_LineRendererSkinning.EditorPreview offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, LineRenderCullingMode) == 0x68, "Effect_LineRendererSkinning.LineRenderCullingMode offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, VisableState) == 0x6C, "Effect_LineRendererSkinning.VisableState offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, UpdatePointInLateTick) == 0x6D, "Effect_LineRendererSkinning.UpdatePointInLateTick offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, WeightFunctionsRange) == 0x70, "Effect_LineRendererSkinning.WeightFunctionsRange offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, WeightFunctionsScale) == 0x78, "Effect_LineRendererSkinning.WeightFunctionsScale offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, KGGEHOGPAOJ) == 0x80, "Effect_LineRendererSkinning.KGGEHOGPAOJ offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, KKOKJFBOPLI) == 0x88, "Effect_LineRendererSkinning.KKOKJFBOPLI offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, MJKHFGJGNKE) == 0x90, "Effect_LineRendererSkinning.MJKHFGJGNKE offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, AHMPFJIABIC) == 0x98, "Effect_LineRendererSkinning.AHMPFJIABIC offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, EKNIBMCNJID) == 0xA8, "Effect_LineRendererSkinning.EKNIBMCNJID offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, LEMEEBPKBJB) == 0xB0, "Effect_LineRendererSkinning.LEMEEBPKBJB offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, DNALBLMLCHM) == 0xC8, "Effect_LineRendererSkinning.DNALBLMLCHM offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning, ABDCDHABJLH) == 0xD0, "Effect_LineRendererSkinning.ABDCDHABJLH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
