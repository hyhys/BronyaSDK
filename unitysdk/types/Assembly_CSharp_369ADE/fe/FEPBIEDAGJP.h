#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDILEMALGNC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vc/VCameraChangeDataState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define FEPBIEDAGJP_CTOR_OFFSET UNITYSDK_OFFSET(0x17170600)
#define FEPBIEDAGJP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17170770)
#define FEPBIEDAGJP_NHEDINBLOIH_OFFSET UNITYSDK_OFFSET(0x17170850)
#define FEPBIEDAGJP_KFOPKEFOHFE_OFFSET UNITYSDK_OFFSET(0x171708C0)
#define FEPBIEDAGJP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17171680)
#define FEPBIEDAGJP_GEBOAKHIBEB_OFFSET UNITYSDK_OFFSET(0x17171730)
#define FEPBIEDAGJP_KDOLFINHMOA_OFFSET UNITYSDK_OFFSET(0x17171870)
#define FEPBIEDAGJP_MBHEIIKNABL_OFFSET UNITYSDK_OFFSET(0x17171370)
#define FEPBIEDAGJP_GGOHBJAEPNI_OFFSET UNITYSDK_OFFSET(0x17171430)

namespace offsets {
struct FEPBIEDAGJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72798u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGIIAFKDLPD = 0x38u;
    static constexpr ::std::size_t kField_KJJOCBMBEHE = 0x40u;
    static constexpr ::std::size_t kField_DGFHHPMPAHI = 0x48u;
    static constexpr ::std::size_t kField_BNFBHGLKPLP = 0x50u;
    static constexpr ::std::size_t kField_EGKIAEIAMGM = 0x51u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x54u;
    static constexpr ::std::size_t kField_OPMOGGALLPG = 0x58u;
    static constexpr ::std::size_t kField_GHABAAOGBNO = 0x98u;
    static constexpr ::std::size_t kField_JFKGPGHOCIP = 0x9Cu;
    static constexpr ::std::size_t kField_DBPIIKMFPEB = 0xA0u;
    static constexpr ::std::size_t kField_DNKMCBJLAGG = 0xA4u;
    static constexpr ::std::size_t kField_EKCHCNIINGF = 0xA8u;
    static constexpr ::std::size_t kField_NLMAMDMLOGM = 0xACu;
    static constexpr ::std::size_t kField_GBPLPJPGMDG = 0xB0u;
    static constexpr ::std::size_t kField_CFIKPOFNONJ = 0xB4u;
    static constexpr ::std::size_t kField_BALGFJDINGK = 0xB8u;
    static constexpr ::std::size_t kField_GNGGKLEECHC = 0xBCu;
    static constexpr ::std::size_t kField_KKHBNPPDKKL = 0xFCu;
    static constexpr ::std::size_t kField_DEHHNEPJBBK = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17170600u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17170770u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NHEDINBLOIH = 0x17170850u;
    static constexpr int kSlot_NHEDINBLOIH = 6;
    static constexpr ::std::uintptr_t kRva_KFOPKEFOHFE = 0x171708C0u;
    static constexpr int kSlot_KFOPKEFOHFE = 7;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17171680u;
    static constexpr int kSlot_PJPFIHFAHGO = 8;
    static constexpr ::std::uintptr_t kRva_GEBOAKHIBEB = 0x17171730u;
    static constexpr ::std::uintptr_t kRva_KDOLFINHMOA = 0x17171870u;
    static constexpr ::std::uintptr_t kRva_MBHEIIKNABL = 0x17171370u;
    static constexpr ::std::uintptr_t kRva_GGOHBJAEPNI = 0x17171430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEPBIEDAGJP_TypeDefinitionIndex = 72798u;
#pragma pack(push, 1)
class FEPBIEDAGJP : public ::MDILEMALGNC {
public:
    ::OMJJNKHHKPG* KGIIAFKDLPD; // 0x38
    ::RPG::Client::CameraBlendCurve* KJJOCBMBEHE; // 0x40
    ::RPG::Client::CameraBlendCurve* DGFHHPMPAHI; // 0x48
    ::System::Boolean BNFBHGLKPLP; // 0x50
    ::System::Boolean EGKIAEIAMGM; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::System::Single PGMIOKKLHIE; // 0x54
    ::UnityEngine::Matrix4x4 OPMOGGALLPG; // 0x58
    ::System::Single GHABAAOGBNO; // 0x98
    ::System::Single JFKGPGHOCIP; // 0x9C
    ::System::Single DBPIIKMFPEB; // 0xA0
    ::RPG::Client::VCameraChangeDataState DNKMCBJLAGG; // 0xA4
    ::System::Single EKCHCNIINGF; // 0xA8
    ::System::Single NLMAMDMLOGM; // 0xAC
    ::System::Single GBPLPJPGMDG; // 0xB0
    ::RPG::Client::VCameraChangeDataState CFIKPOFNONJ; // 0xB4
    ::System::Single BALGFJDINGK; // 0xB8
    ::UnityEngine::Matrix4x4 GNGGKLEECHC; // 0xBC
    ::System::Single KKHBNPPDKKL; // 0xFC
    ::System::Single DEHHNEPJBBK; // 0x100
    ::std::uint8_t _tail_pad_0x104[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17170600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPBIEDAGJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPBIEDAGJP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17170770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPBIEDAGJP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPBIEDAGJP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_NHEDINBLOIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHEDINBLOIH { static constexpr ::std::uintptr_t rva = 0x17170850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NHEDINBLOIH"; using Fn = Fn_NHEDINBLOIH; };
    ::System::Boolean NHEDINBLOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPBIEDAGJP_NHEDINBLOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPBIEDAGJP_NHEDINBLOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NHEDINBLOIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KFOPKEFOHFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFOPKEFOHFE { static constexpr ::std::uintptr_t rva = 0x171708C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFOPKEFOHFE"; using Fn = Fn_KFOPKEFOHFE; };
    ::System::Void KFOPKEFOHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPBIEDAGJP_KFOPKEFOHFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPBIEDAGJP_KFOPKEFOHFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFOPKEFOHFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17171680u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPBIEDAGJP_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPBIEDAGJP_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GEBOAKHIBEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEBOAKHIBEB { static constexpr ::std::uintptr_t rva = 0x17171730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEBOAKHIBEB"; using Fn = Fn_GEBOAKHIBEB; };
    ::System::Void GEBOAKHIBEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPBIEDAGJP_GEBOAKHIBEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPBIEDAGJP_GEBOAKHIBEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDOLFINHMOA = ::UnityEngine::Matrix4x4 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KDOLFINHMOA { static constexpr ::std::uintptr_t rva = 0x17171870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDOLFINHMOA"; using Fn = Fn_KDOLFINHMOA; };
    ::UnityEngine::Matrix4x4 KDOLFINHMOA(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPBIEDAGJP_KDOLFINHMOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPBIEDAGJP_KDOLFINHMOA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MBHEIIKNABL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBHEIIKNABL { static constexpr ::std::uintptr_t rva = 0x17171370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBHEIIKNABL"; using Fn = Fn_MBHEIIKNABL; };
    ::System::Void MBHEIIKNABL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPBIEDAGJP_MBHEIIKNABL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPBIEDAGJP_MBHEIIKNABL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGOHBJAEPNI = ::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GGOHBJAEPNI { static constexpr ::std::uintptr_t rva = 0x17171430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGOHBJAEPNI"; using Fn = Fn_GGOHBJAEPNI; };
    ::UnityEngine::Matrix4x4 GGOHBJAEPNI(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Matrix4x4 a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEPBIEDAGJP_GGOHBJAEPNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEPBIEDAGJP_GGOHBJAEPNI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEPBIEDAGJP) == 0x108, "FEPBIEDAGJP size mismatch");
static_assert(offsetof(FEPBIEDAGJP, KGIIAFKDLPD) == 0x38, "FEPBIEDAGJP.KGIIAFKDLPD offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, KJJOCBMBEHE) == 0x40, "FEPBIEDAGJP.KJJOCBMBEHE offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, DGFHHPMPAHI) == 0x48, "FEPBIEDAGJP.DGFHHPMPAHI offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, BNFBHGLKPLP) == 0x50, "FEPBIEDAGJP.BNFBHGLKPLP offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, EGKIAEIAMGM) == 0x51, "FEPBIEDAGJP.EGKIAEIAMGM offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, PGMIOKKLHIE) == 0x54, "FEPBIEDAGJP.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, OPMOGGALLPG) == 0x58, "FEPBIEDAGJP.OPMOGGALLPG offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, GHABAAOGBNO) == 0x98, "FEPBIEDAGJP.GHABAAOGBNO offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, JFKGPGHOCIP) == 0x9C, "FEPBIEDAGJP.JFKGPGHOCIP offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, DBPIIKMFPEB) == 0xA0, "FEPBIEDAGJP.DBPIIKMFPEB offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, DNKMCBJLAGG) == 0xA4, "FEPBIEDAGJP.DNKMCBJLAGG offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, EKCHCNIINGF) == 0xA8, "FEPBIEDAGJP.EKCHCNIINGF offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, NLMAMDMLOGM) == 0xAC, "FEPBIEDAGJP.NLMAMDMLOGM offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, GBPLPJPGMDG) == 0xB0, "FEPBIEDAGJP.GBPLPJPGMDG offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, CFIKPOFNONJ) == 0xB4, "FEPBIEDAGJP.CFIKPOFNONJ offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, BALGFJDINGK) == 0xB8, "FEPBIEDAGJP.BALGFJDINGK offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, GNGGKLEECHC) == 0xBC, "FEPBIEDAGJP.GNGGKLEECHC offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, KKHBNPPDKKL) == 0xFC, "FEPBIEDAGJP.KKHBNPPDKKL offset mismatch");
static_assert(offsetof(FEPBIEDAGJP, DEHHNEPJBBK) == 0x100, "FEPBIEDAGJP.DEHHNEPJBBK offset mismatch");
UNITYSDK_DIAG_POP
