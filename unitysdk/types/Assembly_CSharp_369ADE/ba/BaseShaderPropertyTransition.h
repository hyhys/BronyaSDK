#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DitherSourcePriority.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F5410)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GETCURRENTDITHERALPHA_OFFSET UNITYSDK_OFFSET(0xD9F3220)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GETTARGETDITHERALPHA_OFFSET UNITYSDK_OFFSET(0xD9F3270)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GETDITHERANIMTIME_OFFSET UNITYSDK_OFFSET(0xD9F3300)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_ISDITHERANIMFINISH_OFFSET UNITYSDK_OFFSET(0xD9F33B0)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GETDITHERTRANSITIONINFO_OFFSET UNITYSDK_OFFSET(0xD9F3410)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETELEVATIONDITHERALPHAVALUE_OFFSET UNITYSDK_OFFSET(0xD9F3540)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETDISTANCEDITHERALPHAVALUE_OFFSET UNITYSDK_OFFSET(0xD9F38B0)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETDITHERALPHAVALUE_OFFSET UNITYSDK_OFFSET(0xD9F3950)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETDITHERALPHAVALUEWITHANIMATION_OFFSET UNITYSDK_OFFSET(0xD9F39E0)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_CLEARDITHERALPHA_OFFSET UNITYSDK_OFFSET(0xD9F3EF0)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_CLEARCAMERADITHERALPHA_OFFSET UNITYSDK_OFFSET(0xD9F4020)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETFINISHCURRENTDITHERTRANSITIONIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xD9F3D80)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETOWNERENTITY_OFFSET UNITYSDK_OFFSET(0xD9F4310)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GETOWNERENTITY_OFFSET UNITYSDK_OFFSET(0xD9F4480)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETDITHERTIMESCALE_OFFSET UNITYSDK_OFFSET(0xD9F44C0)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_AWAKE_OFFSET UNITYSDK_OFFSET(0xD9F4520)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_START_OFFSET UNITYSDK_OFFSET(0xD9F45E0)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9F4620)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_RESET_OFFSET UNITYSDK_OFFSET(0xD9F46D0)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_TICK_OFFSET UNITYSDK_OFFSET(0xD9F4AB0)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_LATETICK_OFFSET UNITYSDK_OFFSET(0xD9F4AF0)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_ONREFRESHMATERIALS_OFFSET UNITYSDK_OFFSET(0xD9F4D60)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD9F4E30)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_FPCGLOBFPIM_OFFSET UNITYSDK_OFFSET(0xD9F3E50)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_DPGBCBIBFPA_OFFSET UNITYSDK_OFFSET(0xD9F4CC0)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_OMAOECNNEIJ_OFFSET UNITYSDK_OFFSET(0xD9F4810)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GMFJLFNIDDJ_OFFSET UNITYSDK_OFFSET(0xD9F3CD0)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_HBPKIAAKMPE_OFFSET UNITYSDK_OFFSET(0xD9F35D0)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_LMNDPDPGJFB_OFFSET UNITYSDK_OFFSET(0xD9F4F80)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_NBIENICLFAN_OFFSET UNITYSDK_OFFSET(0xD9F5050)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_IPFADMBNFLC_OFFSET UNITYSDK_OFFSET(0xD9F40E0)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_MBLPEHHAKNC_OFFSET UNITYSDK_OFFSET(0xD9F5230)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GET_GORENDERERCACHE_OFFSET UNITYSDK_OFFSET(0xD9F5360)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GET_DITHERTIMESCALE_OFFSET UNITYSDK_OFFSET(0xD9F5370)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SET_DITHERTIMESCALE_OFFSET UNITYSDK_OFFSET(0xD9F5380)
#define RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GET_ISFORBIDCAMERADITHER_OFFSET UNITYSDK_OFFSET(0xD9F5390)

namespace RPG::Client {
namespace offsets {
struct BaseShaderPropertyTransition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72009u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DitherTimeScale_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_StartDitherAnimation = 0x1Cu;
    static constexpr ::std::size_t kField_TargetDitherAlpha = 0x20u;
    static constexpr ::std::size_t kField_AnimationDuration = 0x24u;
    static constexpr ::std::size_t kField_CurrentControlSource = 0x28u;
    static constexpr ::std::size_t kField_ElevationDitherAlpha = 0x2Cu;
    static constexpr ::std::size_t kField_DistanceDitherAlpha = 0x30u;
    static constexpr ::std::size_t kField_IsLogicComponent = 0x34u;
    static constexpr ::std::size_t kField_JOFINGEJFEA = 0x35u;
    static constexpr ::std::size_t kField_IDBEBIDMHME = 0x36u;
    static constexpr ::std::size_t kField_NPNJJGOIJNF = 0x38u;
    static constexpr ::std::size_t kField_OIDAGBPPNBJ = 0x40u;
    static constexpr ::std::size_t kField_JOIPPIKNILC = 0x48u;
    static constexpr ::std::size_t kField_KHELAKLGGJL = 0x50u;
    static constexpr ::std::size_t kField_OPPMPMINLDE = 0x58u;
    static constexpr ::std::size_t kField_DJNDEALNHLJ = 0x60u;
    static constexpr ::std::size_t kField_OGALBACFGPH = 0x68u;
    static constexpr ::std::size_t kField_KHDNAOBEOND = 0x6Cu;
    static constexpr ::std::size_t kField_NPJFMPLCHEB = 0x70u;
    static constexpr ::std::size_t kField_GMFFJLCKCMJ = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F5410u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDitherAlpha = 0xD9F3220u;
    static constexpr ::std::uintptr_t kRva_GetTargetDitherAlpha = 0xD9F3270u;
    static constexpr ::std::uintptr_t kRva_GetDitherAnimTime = 0xD9F3300u;
    static constexpr ::std::uintptr_t kRva_IsDitherAnimFinish = 0xD9F33B0u;
    static constexpr ::std::uintptr_t kRva_GetDitherTransitionInfo = 0xD9F3410u;
    static constexpr ::std::uintptr_t kRva_SetElevationDitherAlphaValue = 0xD9F3540u;
    static constexpr ::std::uintptr_t kRva_SetDistanceDitherAlphaValue = 0xD9F38B0u;
    static constexpr ::std::uintptr_t kRva_SetDitherAlphaValue = 0xD9F3950u;
    static constexpr ::std::uintptr_t kRva_SetDitherAlphaValueWithAnimation = 0xD9F39E0u;
    static constexpr ::std::uintptr_t kRva_ClearDitherAlpha = 0xD9F3EF0u;
    static constexpr ::std::uintptr_t kRva_ClearCameraDitherAlpha = 0xD9F4020u;
    static constexpr ::std::uintptr_t kRva_SetFinishCurrentDitherTransitionImmediately = 0xD9F3D80u;
    static constexpr ::std::uintptr_t kRva_SetOwnerEntity = 0xD9F4310u;
    static constexpr ::std::uintptr_t kRva_GetOwnerEntity = 0xD9F4480u;
    static constexpr ::std::uintptr_t kRva_SetDitherTimeScale = 0xD9F44C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD9F4520u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD9F45E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD9F4620u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD9F46D0u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD9F4AB0u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xD9F4AF0u;
    static constexpr int kSlot_LateTick = 6;
    static constexpr ::std::uintptr_t kRva_OnRefreshMaterials = 0xD9F4D60u;
    static constexpr int kSlot_OnRefreshMaterials = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD9F4E30u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_FPCGLOBFPIM = 0xD9F3E50u;
    static constexpr ::std::uintptr_t kRva_DPGBCBIBFPA = 0xD9F4CC0u;
    static constexpr ::std::uintptr_t kRva_OMAOECNNEIJ = 0xD9F4810u;
    static constexpr ::std::uintptr_t kRva_GMFJLFNIDDJ = 0xD9F3CD0u;
    static constexpr ::std::uintptr_t kRva_HBPKIAAKMPE = 0xD9F35D0u;
    static constexpr ::std::uintptr_t kRva_LMNDPDPGJFB = 0xD9F4F80u;
    static constexpr ::std::uintptr_t kRva_NBIENICLFAN = 0xD9F5050u;
    static constexpr ::std::uintptr_t kRva_IPFADMBNFLC = 0xD9F40E0u;
    static constexpr ::std::uintptr_t kRva_MBLPEHHAKNC = 0xD9F5230u;
    static constexpr ::std::uintptr_t kRva_get_GoRendererCache = 0xD9F5360u;
    static constexpr ::std::uintptr_t kRva_get_DitherTimeScale = 0xD9F5370u;
    static constexpr ::std::uintptr_t kRva_set_DitherTimeScale = 0xD9F5380u;
    static constexpr ::std::uintptr_t kRva_get_IsForbidCameraDither = 0xD9F5390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseShaderPropertyTransition_TypeDefinitionIndex = 72009u;
#pragma pack(push, 1)
class BaseShaderPropertyTransition : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single m_DitherTimeScale_k_u_BackingField; // 0x18
    ::System::Boolean StartDitherAnimation; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single TargetDitherAlpha; // 0x20
    ::System::Single AnimationDuration; // 0x24
    ::RPG::Client::DitherSourcePriority CurrentControlSource; // 0x28
    ::System::Single ElevationDitherAlpha; // 0x2C
    ::System::Single DistanceDitherAlpha; // 0x30
    ::System::Boolean IsLogicComponent; // 0x34
    ::System::Boolean JOFINGEJFEA; // 0x35
    ::System::Boolean IDBEBIDMHME; // 0x36
    ::std::uint8_t _pad_0x37[0x1];
    ::System::Int32 NPNJJGOIJNF; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::DEBEAKKOHLN* OIDAGBPPNBJ; // 0x40
    ::RPG::GameCore::GameEntity* JOIPPIKNILC; // 0x48
    ::UnityEngine::MaterialPropertyBlock* KHELAKLGGJL; // 0x50
    ::NEOCEOCDEAF* OPPMPMINLDE; // 0x58
    ::System::Action* DJNDEALNHLJ; // 0x60
    ::System::Single OGALBACFGPH; // 0x68
    ::System::Int32 KHDNAOBEOND; // 0x6C
    ::RPG::Client::DitherSourcePriority NPJFMPLCHEB; // 0x70
    ::System::Boolean GMFFJLCKCMJ; // 0x74
    ::std::uint8_t _tail_pad_0x75[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentDitherAlpha = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDitherAlpha { static constexpr ::std::uintptr_t rva = 0xD9F3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDitherAlpha"; using Fn = Fn_GetCurrentDitherAlpha; };
    ::System::Single GetCurrentDitherAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GETCURRENTDITHERALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GETCURRENTDITHERALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTargetDitherAlpha = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetDitherAlpha { static constexpr ::std::uintptr_t rva = 0xD9F3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetDitherAlpha"; using Fn = Fn_GetTargetDitherAlpha; };
    ::System::Single GetTargetDitherAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GETTARGETDITHERALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GETTARGETDITHERALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDitherAnimTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDitherAnimTime { static constexpr ::std::uintptr_t rva = 0xD9F3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDitherAnimTime"; using Fn = Fn_GetDitherAnimTime; };
    ::System::Single GetDitherAnimTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GETDITHERANIMTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GETDITHERANIMTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDitherAnimFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDitherAnimFinish { static constexpr ::std::uintptr_t rva = 0xD9F33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDitherAnimFinish"; using Fn = Fn_IsDitherAnimFinish; };
    ::System::Boolean IsDitherAnimFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_ISDITHERANIMFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_ISDITHERANIMFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDitherTransitionInfo = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetDitherTransitionInfo { static constexpr ::std::uintptr_t rva = 0xD9F3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDitherTransitionInfo"; using Fn = Fn_GetDitherTransitionInfo; };
    ::System::Void GetDitherTransitionInfo(::System::Single* a1, ::System::Single* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GETDITHERTRANSITIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GETDITHERTRANSITIONINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetElevationDitherAlphaValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetElevationDitherAlphaValue { static constexpr ::std::uintptr_t rva = 0xD9F3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetElevationDitherAlphaValue"; using Fn = Fn_SetElevationDitherAlphaValue; };
    ::System::Void SetElevationDitherAlphaValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETELEVATIONDITHERALPHAVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETELEVATIONDITHERALPHAVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDistanceDitherAlphaValue = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDistanceDitherAlphaValue { static constexpr ::std::uintptr_t rva = 0xD9F38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDistanceDitherAlphaValue"; using Fn = Fn_SetDistanceDitherAlphaValue; };
    ::System::Void SetDistanceDitherAlphaValue(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETDISTANCEDITHERALPHAVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETDISTANCEDITHERALPHAVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDitherAlphaValue = ::System::Void (*)(void*, ::System::Single, ::RPG::Client::DitherSourcePriority, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDitherAlphaValue { static constexpr ::std::uintptr_t rva = 0xD9F3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDitherAlphaValue"; using Fn = Fn_SetDitherAlphaValue; };
    ::System::Void SetDitherAlphaValue(::System::Single a1, ::RPG::Client::DitherSourcePriority a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETDITHERALPHAVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::Client::DitherSourcePriority, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETDITHERALPHAVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetDitherAlphaValueWithAnimation = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, ::RPG::Client::DitherSourcePriority, const ::MethodInfo*);
    struct Hook_SetDitherAlphaValueWithAnimation { static constexpr ::std::uintptr_t rva = 0xD9F39E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDitherAlphaValueWithAnimation"; using Fn = Fn_SetDitherAlphaValueWithAnimation; };
    ::System::Boolean SetDitherAlphaValueWithAnimation(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Action* a4, ::RPG::Client::DitherSourcePriority a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETDITHERALPHAVALUEWITHANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, ::RPG::Client::DitherSourcePriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETDITHERALPHAVALUEWITHANIMATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ClearDitherAlpha = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDitherAlpha { static constexpr ::std::uintptr_t rva = 0xD9F3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDitherAlpha"; using Fn = Fn_ClearDitherAlpha; };
    ::System::Void ClearDitherAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_CLEARDITHERALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_CLEARDITHERALPHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearCameraDitherAlpha = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCameraDitherAlpha { static constexpr ::std::uintptr_t rva = 0xD9F4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCameraDitherAlpha"; using Fn = Fn_ClearCameraDitherAlpha; };
    ::System::Void ClearCameraDitherAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_CLEARCAMERADITHERALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_CLEARCAMERADITHERALPHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFinishCurrentDitherTransitionImmediately = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFinishCurrentDitherTransitionImmediately { static constexpr ::std::uintptr_t rva = 0xD9F3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishCurrentDitherTransitionImmediately"; using Fn = Fn_SetFinishCurrentDitherTransitionImmediately; };
    ::System::Void SetFinishCurrentDitherTransitionImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETFINISHCURRENTDITHERTRANSITIONIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETFINISHCURRENTDITHERTRANSITIONIMMEDIATELY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOwnerEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetOwnerEntity { static constexpr ::std::uintptr_t rva = 0xD9F4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOwnerEntity"; using Fn = Fn_SetOwnerEntity; };
    ::System::Void SetOwnerEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETOWNERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETOWNERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOwnerEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOwnerEntity { static constexpr ::std::uintptr_t rva = 0xD9F4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnerEntity"; using Fn = Fn_GetOwnerEntity; };
    ::RPG::GameCore::GameEntity* GetOwnerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GETOWNERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GETOWNERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDitherTimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDitherTimeScale { static constexpr ::std::uintptr_t rva = 0xD9F44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDitherTimeScale"; using Fn = Fn_SetDitherTimeScale; };
    ::System::Void SetDitherTimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETDITHERTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SETDITHERTIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD9F4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD9F45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9F4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD9F46D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD9F4AB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_TICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xD9F4AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnRefreshMaterials = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRefreshMaterials { static constexpr ::std::uintptr_t rva = 0xD9F4D60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnRefreshMaterials"; using Fn = Fn_OnRefreshMaterials; };
    ::System::Void OnRefreshMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_ONREFRESHMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_ONREFRESHMATERIALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRefreshMaterials() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD9F4E30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FPCGLOBFPIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPCGLOBFPIM { static constexpr ::std::uintptr_t rva = 0xD9F3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPCGLOBFPIM"; using Fn = Fn_FPCGLOBFPIM; };
    ::System::Void FPCGLOBFPIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_FPCGLOBFPIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_FPCGLOBFPIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPGBCBIBFPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPGBCBIBFPA { static constexpr ::std::uintptr_t rva = 0xD9F4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPGBCBIBFPA"; using Fn = Fn_DPGBCBIBFPA; };
    ::System::Void DPGBCBIBFPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_DPGBCBIBFPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_DPGBCBIBFPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMAOECNNEIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMAOECNNEIJ { static constexpr ::std::uintptr_t rva = 0xD9F4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMAOECNNEIJ"; using Fn = Fn_OMAOECNNEIJ; };
    ::System::Void OMAOECNNEIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_OMAOECNNEIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_OMAOECNNEIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMFJLFNIDDJ = ::System::Boolean (*)(void*, ::System::Boolean, ::RPG::Client::DitherSourcePriority, const ::MethodInfo*);
    struct Hook_GMFJLFNIDDJ { static constexpr ::std::uintptr_t rva = 0xD9F3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFJLFNIDDJ"; using Fn = Fn_GMFJLFNIDDJ; };
    ::System::Boolean GMFJLFNIDDJ(::System::Boolean a1, ::RPG::Client::DitherSourcePriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GMFJLFNIDDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::RPG::Client::DitherSourcePriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GMFJLFNIDDJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBPKIAAKMPE = ::System::Boolean (*)(void*, ::System::Single, ::RPG::Client::DitherSourcePriority, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HBPKIAAKMPE { static constexpr ::std::uintptr_t rva = 0xD9F35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBPKIAAKMPE"; using Fn = Fn_HBPKIAAKMPE; };
    ::System::Boolean HBPKIAAKMPE(::System::Single a1, ::RPG::Client::DitherSourcePriority a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_HBPKIAAKMPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::RPG::Client::DitherSourcePriority, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_HBPKIAAKMPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LMNDPDPGJFB = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LMNDPDPGJFB { static constexpr ::std::uintptr_t rva = 0xD9F4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMNDPDPGJFB"; using Fn = Fn_LMNDPDPGJFB; };
    ::System::Void LMNDPDPGJFB(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_LMNDPDPGJFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_LMNDPDPGJFB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NBIENICLFAN = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NBIENICLFAN { static constexpr ::std::uintptr_t rva = 0xD9F5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBIENICLFAN"; using Fn = Fn_NBIENICLFAN; };
    ::System::Void NBIENICLFAN(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_NBIENICLFAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_NBIENICLFAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPFADMBNFLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPFADMBNFLC { static constexpr ::std::uintptr_t rva = 0xD9F40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPFADMBNFLC"; using Fn = Fn_IPFADMBNFLC; };
    ::System::Void IPFADMBNFLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_IPFADMBNFLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_IPFADMBNFLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBLPEHHAKNC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MBLPEHHAKNC { static constexpr ::std::uintptr_t rva = 0xD9F5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBLPEHHAKNC"; using Fn = Fn_MBLPEHHAKNC; };
    ::System::Void MBLPEHHAKNC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_MBLPEHHAKNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_MBLPEHHAKNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoRendererCache = ::DEBEAKKOHLN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoRendererCache { static constexpr ::std::uintptr_t rva = 0xD9F5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoRendererCache"; using Fn = Fn_get_GoRendererCache; };
    ::DEBEAKKOHLN* get_GoRendererCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GET_GORENDERERCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEBEAKKOHLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GET_GORENDERERCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DitherTimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DitherTimeScale { static constexpr ::std::uintptr_t rva = 0xD9F5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DitherTimeScale"; using Fn = Fn_get_DitherTimeScale; };
    ::System::Single get_DitherTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GET_DITHERTIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GET_DITHERTIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DitherTimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DitherTimeScale { static constexpr ::std::uintptr_t rva = 0xD9F5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DitherTimeScale"; using Fn = Fn_set_DitherTimeScale; };
    ::System::Void set_DitherTimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SET_DITHERTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_SET_DITHERTIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsForbidCameraDither = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForbidCameraDither { static constexpr ::std::uintptr_t rva = 0xD9F5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForbidCameraDither"; using Fn = Fn_get_IsForbidCameraDither; };
    ::System::Boolean get_IsForbidCameraDither(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GET_ISFORBIDCAMERADITHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESHADERPROPERTYTRANSITION_GET_ISFORBIDCAMERADITHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseShaderPropertyTransition) == 0x78, "BaseShaderPropertyTransition size mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, m_DitherTimeScale_k_u_BackingField) == 0x18, "BaseShaderPropertyTransition.m_DitherTimeScale_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, StartDitherAnimation) == 0x1C, "BaseShaderPropertyTransition.StartDitherAnimation offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, TargetDitherAlpha) == 0x20, "BaseShaderPropertyTransition.TargetDitherAlpha offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, AnimationDuration) == 0x24, "BaseShaderPropertyTransition.AnimationDuration offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, CurrentControlSource) == 0x28, "BaseShaderPropertyTransition.CurrentControlSource offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, ElevationDitherAlpha) == 0x2C, "BaseShaderPropertyTransition.ElevationDitherAlpha offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, DistanceDitherAlpha) == 0x30, "BaseShaderPropertyTransition.DistanceDitherAlpha offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, IsLogicComponent) == 0x34, "BaseShaderPropertyTransition.IsLogicComponent offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, JOFINGEJFEA) == 0x35, "BaseShaderPropertyTransition.JOFINGEJFEA offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, IDBEBIDMHME) == 0x36, "BaseShaderPropertyTransition.IDBEBIDMHME offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, NPNJJGOIJNF) == 0x38, "BaseShaderPropertyTransition.NPNJJGOIJNF offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, OIDAGBPPNBJ) == 0x40, "BaseShaderPropertyTransition.OIDAGBPPNBJ offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, JOIPPIKNILC) == 0x48, "BaseShaderPropertyTransition.JOIPPIKNILC offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, KHELAKLGGJL) == 0x50, "BaseShaderPropertyTransition.KHELAKLGGJL offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, OPPMPMINLDE) == 0x58, "BaseShaderPropertyTransition.OPPMPMINLDE offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, DJNDEALNHLJ) == 0x60, "BaseShaderPropertyTransition.DJNDEALNHLJ offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, OGALBACFGPH) == 0x68, "BaseShaderPropertyTransition.OGALBACFGPH offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, KHDNAOBEOND) == 0x6C, "BaseShaderPropertyTransition.KHDNAOBEOND offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, NPJFMPLCHEB) == 0x70, "BaseShaderPropertyTransition.NPJFMPLCHEB offset mismatch");
static_assert(offsetof(BaseShaderPropertyTransition, GMFFJLCKCMJ) == 0x74, "BaseShaderPropertyTransition.GMFFJLCKCMJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
