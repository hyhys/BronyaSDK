#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CableProcedural__CableData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CableProcedural__CurveModel.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CABLEPROCEDURAL_CTOR_OFFSET UNITYSDK_OFFSET(0xDB6AD20)
#define RPG_CLIENT_CABLEPROCEDURAL_AWAKE_OFFSET UNITYSDK_OFFSET(0xDB68860)
#define RPG_CLIENT_CABLEPROCEDURAL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDB68970)
#define RPG_CLIENT_CABLEPROCEDURAL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDB68B10)
#define RPG_CLIENT_CABLEPROCEDURAL_LATETICK_OFFSET UNITYSDK_OFFSET(0xDB68B70)
#define RPG_CLIENT_CABLEPROCEDURAL_GIMMEENFCBG_OFFSET UNITYSDK_OFFSET(0xDB690A0)
#define RPG_CLIENT_CABLEPROCEDURAL_NNDJPFHIGIK_OFFSET UNITYSDK_OFFSET(0xDB6A780)
#define RPG_CLIENT_CABLEPROCEDURAL_PDINEBNOFPD_OFFSET UNITYSDK_OFFSET(0xDB6A6F0)
#define RPG_CLIENT_CABLEPROCEDURAL_BFPGKJJLFGN_OFFSET UNITYSDK_OFFSET(0xDB689D0)
#define RPG_CLIENT_CABLEPROCEDURAL_BKDDHGGFEDI_OFFSET UNITYSDK_OFFSET(0xDB69680)
#define RPG_CLIENT_CABLEPROCEDURAL_EBGJMLIOIKF_OFFSET UNITYSDK_OFFSET(0xDB69C30)
#define RPG_CLIENT_CABLEPROCEDURAL_FMIFCPMOFAC_OFFSET UNITYSDK_OFFSET(0xDB6A800)
#define RPG_CLIENT_CABLEPROCEDURAL_NNBOABAGGLN_OFFSET UNITYSDK_OFFSET(0xDB6AA70)
#define RPG_CLIENT_CABLEPROCEDURAL_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0xDB6ACD0)
#define RPG_CLIENT_CABLEPROCEDURAL_FMJMNNKMDNK_OFFSET UNITYSDK_OFFSET(0xDB691F0)
#define RPG_CLIENT_CABLEPROCEDURAL_JMHKHNGDOLP_OFFSET UNITYSDK_OFFSET(0xDB6A3F0)
#define RPG_CLIENT_CABLEPROCEDURAL_PNKDDHDGMOM_OFFSET UNITYSDK_OFFSET(0xDB69BC0)

namespace RPG::Client {
namespace offsets {
struct CableProcedural_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73570u;
    static constexpr ::std::size_t kSize = 0x158u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDOGAHABEEM = 0x18u;
    static constexpr ::std::size_t kField_cableData = 0x20u;
    static constexpr ::std::size_t kField_curveModel = 0x38u;
    static constexpr ::std::size_t kField_StartPointTransform = 0x40u;
    static constexpr ::std::size_t kField_EndPointTransform = 0x48u;
    static constexpr ::std::size_t kField_pointDensity = 0x50u;
    static constexpr ::std::size_t kField_sagAmplitude = 0x54u;
    static constexpr ::std::size_t kField_BezierEnable = 0x58u;
    static constexpr ::std::size_t kField_radius = 0x5Cu;
    static constexpr ::std::size_t kField_ScaleXYZ = 0x60u;
    static constexpr ::std::size_t kField_MaxDistance = 0x6Cu;
    static constexpr ::std::size_t kField_ScaleCurve = 0x70u;
    static constexpr ::std::size_t kField_HeightScaleCurve = 0x78u;
    static constexpr ::std::size_t kField_ControlList = 0x80u;
    static constexpr ::std::size_t kField_AODFEGBJHBK = 0x88u;
    static constexpr ::std::size_t kField_EEPGGDGGCDJ = 0x98u;
    static constexpr ::std::size_t kField_GILHKMKGICI = 0xA0u;
    static constexpr ::std::size_t kField_MDCAAGNPGCE = 0xA4u;
    static constexpr ::std::size_t kField_KBFDAIPBMIA = 0xB0u;
    static constexpr ::std::size_t kField_CNLHNGBFKIB = 0xBCu;
    static constexpr ::std::size_t kField_HEKJBEGMLNI = 0xC0u;
    static constexpr ::std::size_t kField_HOMLHPIMNNK = 0xC4u;
    static constexpr ::std::size_t kField_HACIFCGJIMA = 0xD0u;
    static constexpr ::std::size_t kField_IHNOFDHPEHJ = 0xE0u;
    static constexpr ::std::size_t kField_AJOEMPMOFNK = 0xE8u;
    static constexpr ::std::size_t kField_IDBCCMLFDAB = 0xF4u;
    static constexpr ::std::size_t kField_JKLCBHCFOOD = 0x100u;
    static constexpr ::std::size_t kField_BONBOMLMFBJ = 0x110u;
    static constexpr ::std::size_t kField_CBJGEMHEIJH = 0x120u;
    static constexpr ::std::size_t kField_MBEKLFIFMCO = 0x124u;
    static constexpr ::std::size_t kField_LEPDONPHNDK = 0x128u;
    static constexpr ::std::size_t kField_LNMGCDGHJGI = 0x12Cu;
    static constexpr ::std::size_t kField_BGGFPOGFLFN = 0x130u;
    static constexpr ::std::size_t kField_OFDMMOPJPED = 0x134u;
    static constexpr ::std::size_t kField_JLJFFONANHD = 0x140u;
    static constexpr ::std::size_t kField_IAKOOCMMMIP = 0x144u;
    static constexpr ::std::size_t kField_HIOLHAPBFJF = 0x148u;
    static constexpr ::std::size_t kField_LKJAPKPNGOC = 0x150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB6AD20u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDB68860u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDB68970u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xDB68B10u;
    static constexpr int kSlot_LateUpdate = 4;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xDB68B70u;
    static constexpr ::std::uintptr_t kRva_GIMMEENFCBG = 0xDB690A0u;
    static constexpr ::std::uintptr_t kRva_NNDJPFHIGIK = 0xDB6A780u;
    static constexpr ::std::uintptr_t kRva_PDINEBNOFPD = 0xDB6A6F0u;
    static constexpr ::std::uintptr_t kRva_BFPGKJJLFGN = 0xDB689D0u;
    static constexpr ::std::uintptr_t kRva_BKDDHGGFEDI = 0xDB69680u;
    static constexpr ::std::uintptr_t kRva_EBGJMLIOIKF = 0xDB69C30u;
    static constexpr ::std::uintptr_t kRva_FMIFCPMOFAC = 0xDB6A800u;
    static constexpr ::std::uintptr_t kRva_NNBOABAGGLN = 0xDB6AA70u;
    static constexpr ::std::uintptr_t kRva_MarkDirty = 0xDB6ACD0u;
    static constexpr ::std::uintptr_t kRva_FMJMNNKMDNK = 0xDB691F0u;
    static constexpr ::std::uintptr_t kRva_JMHKHNGDOLP = 0xDB6A3F0u;
    static constexpr ::std::uintptr_t kRva_PNKDDHDGMOM = 0xDB69BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CableProcedural_TypeDefinitionIndex = 73570u;
#pragma pack(push, 1)
class CableProcedural : public ::UnityEngine::MonoBehaviour {
public:
    using CableData = ::RPG::Client::CableProcedural__CableData;
    using CurveModel = ::RPG::Client::CableProcedural__CurveModel;
    ::Il2CppList<::UnityEngine::Vector3>* GDOGAHABEEM; // 0x18
    ::RPG::Client::CableProcedural__CableData cableData; // 0x20
    ::RPG::Client::CableProcedural__CurveModel curveModel; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Transform* StartPointTransform; // 0x40
    ::UnityEngine::Transform* EndPointTransform; // 0x48
    ::System::Single pointDensity; // 0x50
    ::System::Single sagAmplitude; // 0x54
    ::System::Boolean BezierEnable; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single radius; // 0x5C
    ::UnityEngine::Vector3 ScaleXYZ; // 0x60
    ::System::Single MaxDistance; // 0x6C
    ::UnityEngine::AnimationCurve* ScaleCurve; // 0x70
    ::UnityEngine::AnimationCurve* HeightScaleCurve; // 0x78
    ::Il2CppList<::UnityEngine::Transform*>* ControlList; // 0x80
    ::UnityEngine::Vector3 AODFEGBJHBK; // 0x88
    ::std::uint8_t _pad_0x94[0x4];
    ::UnityEngine::LineRenderer* EEPGGDGGCDJ; // 0x98
    ::System::Int32 GILHKMKGICI; // 0xA0
    ::UnityEngine::Vector3 MDCAAGNPGCE; // 0xA4
    ::UnityEngine::Vector3 KBFDAIPBMIA; // 0xB0
    ::System::Single CNLHNGBFKIB; // 0xBC
    ::System::Single HEKJBEGMLNI; // 0xC0
    ::UnityEngine::Vector3 HOMLHPIMNNK; // 0xC4
    ::UnityEngine::Vector3 HACIFCGJIMA; // 0xD0
    ::std::uint8_t _pad_0xDC[0x4];
    ::Il2CppList<::Il2CppArray<::System::Int32>*>* IHNOFDHPEHJ; // 0xE0
    ::UnityEngine::Vector3 AJOEMPMOFNK; // 0xE8
    ::UnityEngine::Vector3 IDBCCMLFDAB; // 0xF4
    ::UnityEngine::Quaternion JKLCBHCFOOD; // 0x100
    ::UnityEngine::Quaternion BONBOMLMFBJ; // 0x110
    ::System::Boolean CBJGEMHEIJH; // 0x120
    ::std::uint8_t _pad_0x121[0x3];
    ::System::Single MBEKLFIFMCO; // 0x124
    ::System::Single LEPDONPHNDK; // 0x128
    ::System::Boolean LNMGCDGHJGI; // 0x12C
    ::std::uint8_t _pad_0x12D[0x3];
    ::System::Single BGGFPOGFLFN; // 0x130
    ::UnityEngine::Vector3 OFDMMOPJPED; // 0x134
    ::System::Single JLJFFONANHD; // 0x140
    ::System::Int32 IAKOOCMMMIP; // 0x144
    ::Il2CppArray<::UnityEngine::Vector3>* HIOLHAPBFJF; // 0x148
    ::Il2CppArray<::UnityEngine::Vector3>* LKJAPKPNGOC; // 0x150
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB6AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDB68860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDB68970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xDB68B10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xDB68B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIMMEENFCBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIMMEENFCBG { static constexpr ::std::uintptr_t rva = 0xDB690A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIMMEENFCBG"; using Fn = Fn_GIMMEENFCBG; };
    ::System::Void GIMMEENFCBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_GIMMEENFCBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_GIMMEENFCBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNDJPFHIGIK = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform**, const ::MethodInfo*);
    struct Hook_NNDJPFHIGIK { static constexpr ::std::uintptr_t rva = 0xDB6A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDJPFHIGIK"; using Fn = Fn_NNDJPFHIGIK; };
    ::System::Void NNDJPFHIGIK(::UnityEngine::Transform* a1, ::UnityEngine::Transform** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_NNDJPFHIGIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_NNDJPFHIGIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PDINEBNOFPD = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::LineRenderer*, const ::MethodInfo*);
    struct Hook_PDINEBNOFPD { static constexpr ::std::uintptr_t rva = 0xDB6A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDINEBNOFPD"; using Fn = Fn_PDINEBNOFPD; };
    ::System::Void PDINEBNOFPD(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::UnityEngine::LineRenderer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_PDINEBNOFPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::LineRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_PDINEBNOFPD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BFPGKJJLFGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFPGKJJLFGN { static constexpr ::std::uintptr_t rva = 0xDB689D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFPGKJJLFGN"; using Fn = Fn_BFPGKJJLFGN; };
    ::System::Void BFPGKJJLFGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_BFPGKJJLFGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_BFPGKJJLFGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKDDHGGFEDI = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::LineRenderer*, const ::MethodInfo*);
    struct Hook_BKDDHGGFEDI { static constexpr ::std::uintptr_t rva = 0xDB69680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKDDHGGFEDI"; using Fn = Fn_BKDDHGGFEDI; };
    ::System::Void BKDDHGGFEDI(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::UnityEngine::LineRenderer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_BKDDHGGFEDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::LineRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_BKDDHGGFEDI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EBGJMLIOIKF = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::Il2CppList<::UnityEngine::Transform*>*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EBGJMLIOIKF { static constexpr ::std::uintptr_t rva = 0xDB69C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBGJMLIOIKF"; using Fn = Fn_EBGJMLIOIKF; };
    ::UnityEngine::Vector3 EBGJMLIOIKF(::System::Single a1, ::Il2CppList<::UnityEngine::Transform*>* a2, ::UnityEngine::Transform* a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_EBGJMLIOIKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::Il2CppList<::UnityEngine::Transform*>*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_EBGJMLIOIKF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FMIFCPMOFAC = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Single, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_FMIFCPMOFAC { static constexpr ::std::uintptr_t rva = 0xDB6A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMIFCPMOFAC"; using Fn = Fn_FMIFCPMOFAC; };
    ::UnityEngine::Vector3 FMIFCPMOFAC(::System::Int32 a1, ::System::Single a2, ::Il2CppList<::UnityEngine::Vector3>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_FMIFCPMOFAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Single, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_FMIFCPMOFAC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NNBOABAGGLN = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NNBOABAGGLN { static constexpr ::std::uintptr_t rva = 0xDB6AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNBOABAGGLN"; using Fn = Fn_NNBOABAGGLN; };
    ::System::Int32 NNBOABAGGLN(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_NNBOABAGGLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_NNBOABAGGLN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MarkDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkDirty { static constexpr ::std::uintptr_t rva = 0xDB6ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkDirty"; using Fn = Fn_MarkDirty; };
    ::System::Void MarkDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_MARKDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_MARKDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMJMNNKMDNK = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FMJMNNKMDNK { static constexpr ::std::uintptr_t rva = 0xDB691F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMJMNNKMDNK"; using Fn = Fn_FMJMNNKMDNK; };
    ::System::Boolean FMJMNNKMDNK(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_FMJMNNKMDNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_FMJMNNKMDNK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMHKHNGDOLP = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JMHKHNGDOLP { static constexpr ::std::uintptr_t rva = 0xDB6A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMHKHNGDOLP"; using Fn = Fn_JMHKHNGDOLP; };
    ::System::Void JMHKHNGDOLP(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_JMHKHNGDOLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_JMHKHNGDOLP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PNKDDHDGMOM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PNKDDHDGMOM { static constexpr ::std::uintptr_t rva = 0xDB69BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNKDDHDGMOM"; using Fn = Fn_PNKDDHDGMOM; };
    ::System::Void PNKDDHDGMOM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_PNKDDHDGMOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_PNKDDHDGMOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CableProcedural) == 0x158, "CableProcedural size mismatch");
static_assert(offsetof(CableProcedural, GDOGAHABEEM) == 0x18, "CableProcedural.GDOGAHABEEM offset mismatch");
static_assert(offsetof(CableProcedural, cableData) == 0x20, "CableProcedural.cableData offset mismatch");
static_assert(offsetof(CableProcedural, curveModel) == 0x38, "CableProcedural.curveModel offset mismatch");
static_assert(offsetof(CableProcedural, StartPointTransform) == 0x40, "CableProcedural.StartPointTransform offset mismatch");
static_assert(offsetof(CableProcedural, EndPointTransform) == 0x48, "CableProcedural.EndPointTransform offset mismatch");
static_assert(offsetof(CableProcedural, pointDensity) == 0x50, "CableProcedural.pointDensity offset mismatch");
static_assert(offsetof(CableProcedural, sagAmplitude) == 0x54, "CableProcedural.sagAmplitude offset mismatch");
static_assert(offsetof(CableProcedural, BezierEnable) == 0x58, "CableProcedural.BezierEnable offset mismatch");
static_assert(offsetof(CableProcedural, radius) == 0x5C, "CableProcedural.radius offset mismatch");
static_assert(offsetof(CableProcedural, ScaleXYZ) == 0x60, "CableProcedural.ScaleXYZ offset mismatch");
static_assert(offsetof(CableProcedural, MaxDistance) == 0x6C, "CableProcedural.MaxDistance offset mismatch");
static_assert(offsetof(CableProcedural, ScaleCurve) == 0x70, "CableProcedural.ScaleCurve offset mismatch");
static_assert(offsetof(CableProcedural, HeightScaleCurve) == 0x78, "CableProcedural.HeightScaleCurve offset mismatch");
static_assert(offsetof(CableProcedural, ControlList) == 0x80, "CableProcedural.ControlList offset mismatch");
static_assert(offsetof(CableProcedural, AODFEGBJHBK) == 0x88, "CableProcedural.AODFEGBJHBK offset mismatch");
static_assert(offsetof(CableProcedural, EEPGGDGGCDJ) == 0x98, "CableProcedural.EEPGGDGGCDJ offset mismatch");
static_assert(offsetof(CableProcedural, GILHKMKGICI) == 0xA0, "CableProcedural.GILHKMKGICI offset mismatch");
static_assert(offsetof(CableProcedural, MDCAAGNPGCE) == 0xA4, "CableProcedural.MDCAAGNPGCE offset mismatch");
static_assert(offsetof(CableProcedural, KBFDAIPBMIA) == 0xB0, "CableProcedural.KBFDAIPBMIA offset mismatch");
static_assert(offsetof(CableProcedural, CNLHNGBFKIB) == 0xBC, "CableProcedural.CNLHNGBFKIB offset mismatch");
static_assert(offsetof(CableProcedural, HEKJBEGMLNI) == 0xC0, "CableProcedural.HEKJBEGMLNI offset mismatch");
static_assert(offsetof(CableProcedural, HOMLHPIMNNK) == 0xC4, "CableProcedural.HOMLHPIMNNK offset mismatch");
static_assert(offsetof(CableProcedural, HACIFCGJIMA) == 0xD0, "CableProcedural.HACIFCGJIMA offset mismatch");
static_assert(offsetof(CableProcedural, IHNOFDHPEHJ) == 0xE0, "CableProcedural.IHNOFDHPEHJ offset mismatch");
static_assert(offsetof(CableProcedural, AJOEMPMOFNK) == 0xE8, "CableProcedural.AJOEMPMOFNK offset mismatch");
static_assert(offsetof(CableProcedural, IDBCCMLFDAB) == 0xF4, "CableProcedural.IDBCCMLFDAB offset mismatch");
static_assert(offsetof(CableProcedural, JKLCBHCFOOD) == 0x100, "CableProcedural.JKLCBHCFOOD offset mismatch");
static_assert(offsetof(CableProcedural, BONBOMLMFBJ) == 0x110, "CableProcedural.BONBOMLMFBJ offset mismatch");
static_assert(offsetof(CableProcedural, CBJGEMHEIJH) == 0x120, "CableProcedural.CBJGEMHEIJH offset mismatch");
static_assert(offsetof(CableProcedural, MBEKLFIFMCO) == 0x124, "CableProcedural.MBEKLFIFMCO offset mismatch");
static_assert(offsetof(CableProcedural, LEPDONPHNDK) == 0x128, "CableProcedural.LEPDONPHNDK offset mismatch");
static_assert(offsetof(CableProcedural, LNMGCDGHJGI) == 0x12C, "CableProcedural.LNMGCDGHJGI offset mismatch");
static_assert(offsetof(CableProcedural, BGGFPOGFLFN) == 0x130, "CableProcedural.BGGFPOGFLFN offset mismatch");
static_assert(offsetof(CableProcedural, OFDMMOPJPED) == 0x134, "CableProcedural.OFDMMOPJPED offset mismatch");
static_assert(offsetof(CableProcedural, JLJFFONANHD) == 0x140, "CableProcedural.JLJFFONANHD offset mismatch");
static_assert(offsetof(CableProcedural, IAKOOCMMMIP) == 0x144, "CableProcedural.IAKOOCMMMIP offset mismatch");
static_assert(offsetof(CableProcedural, HIOLHAPBFJF) == 0x148, "CableProcedural.HIOLHAPBFJF offset mismatch");
static_assert(offsetof(CableProcedural, LKJAPKPNGOC) == 0x150, "CableProcedural.LKJAPKPNGOC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
