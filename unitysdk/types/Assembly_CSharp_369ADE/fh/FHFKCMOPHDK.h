#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDILEMALGNC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FHFKCMOPHDK_CTOR_OFFSET UNITYSDK_OFFSET(0x171CBA30)
#define FHFKCMOPHDK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x171CBA40)
#define FHFKCMOPHDK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x171CBBA0)
#define FHFKCMOPHDK_NHEDINBLOIH_OFFSET UNITYSDK_OFFSET(0x171CBC50)
#define FHFKCMOPHDK_KFOPKEFOHFE_OFFSET UNITYSDK_OFFSET(0x171CBCD0)
#define FHFKCMOPHDK_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x171CC3A0)
#define FHFKCMOPHDK_EGIIODLJMLH_OFFSET UNITYSDK_OFFSET(0x171CC070)
#define FHFKCMOPHDK_PMPDIKAIJEE_OFFSET UNITYSDK_OFFSET(0x171CBFF0)
#define FHFKCMOPHDK_BCAEFBDBHFM_OFFSET UNITYSDK_OFFSET(0x171CC290)
#define FHFKCMOPHDK_KAHEEHHKFPB_OFFSET UNITYSDK_OFFSET(0x171CC0F0)
#define FHFKCMOPHDK_LMNDFNJIMGD_OFFSET UNITYSDK_OFFSET(0x171CC1C0)
#define FHFKCMOPHDK_HIKMGCJHEJP_OFFSET UNITYSDK_OFFSET(0x171CC690)
#define FHFKCMOPHDK_GMOJHJPEENB_OFFSET UNITYSDK_OFFSET(0x171CCBC0)
#define FHFKCMOPHDK_NHPDOJFOPFA_OFFSET UNITYSDK_OFFSET(0x171CCDC0)
#define FHFKCMOPHDK_LCEIODCMJAI_OFFSET UNITYSDK_OFFSET(0x171CC3E0)
#define FHFKCMOPHDK_EHIAOCBGKEN_OFFSET UNITYSDK_OFFSET(0x171CCE60)

namespace offsets {
struct FHFKCMOPHDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72812u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OEIDPJGNEJF = 0x38u;
    static constexpr ::std::size_t kField_KMJEOOCGFNC = 0x40u;
    static constexpr ::std::size_t kField_FNCIKODBHOG = 0x44u;
    static constexpr ::std::size_t kField_BBKHDGJLLLD = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171CBA30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x171CBA40u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x171CBBA0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NHEDINBLOIH = 0x171CBC50u;
    static constexpr int kSlot_NHEDINBLOIH = 6;
    static constexpr ::std::uintptr_t kRva_KFOPKEFOHFE = 0x171CBCD0u;
    static constexpr int kSlot_KFOPKEFOHFE = 7;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x171CC3A0u;
    static constexpr int kSlot_PJPFIHFAHGO = 8;
    static constexpr ::std::uintptr_t kRva_EGIIODLJMLH = 0x171CC070u;
    static constexpr ::std::uintptr_t kRva_PMPDIKAIJEE = 0x171CBFF0u;
    static constexpr ::std::uintptr_t kRva_BCAEFBDBHFM = 0x171CC290u;
    static constexpr ::std::uintptr_t kRva_KAHEEHHKFPB = 0x171CC0F0u;
    static constexpr ::std::uintptr_t kRva_LMNDFNJIMGD = 0x171CC1C0u;
    static constexpr ::std::uintptr_t kRva_HIKMGCJHEJP = 0x171CC690u;
    static constexpr ::std::uintptr_t kRva_GMOJHJPEENB = 0x171CCBC0u;
    static constexpr ::std::uintptr_t kRva_NHPDOJFOPFA = 0x171CCDC0u;
    static constexpr ::std::uintptr_t kRva_LCEIODCMJAI = 0x171CC3E0u;
    static constexpr ::std::uintptr_t kRva_EHIAOCBGKEN = 0x171CCE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHFKCMOPHDK_TypeDefinitionIndex = 72812u;
#pragma pack(push, 1)
class FHFKCMOPHDK : public ::MDILEMALGNC {
public:
    ::GNBHHBLMAIM* OEIDPJGNEJF; // 0x38
    ::System::Single KMJEOOCGFNC; // 0x40
    ::System::Single FNCIKODBHOG; // 0x44
    ::System::Single BBKHDGJLLLD; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171CBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x171CBA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x171CBBA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_NHEDINBLOIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHEDINBLOIH { static constexpr ::std::uintptr_t rva = 0x171CBC50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NHEDINBLOIH"; using Fn = Fn_NHEDINBLOIH; };
    ::System::Boolean NHEDINBLOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_NHEDINBLOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_NHEDINBLOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NHEDINBLOIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KFOPKEFOHFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFOPKEFOHFE { static constexpr ::std::uintptr_t rva = 0x171CBCD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFOPKEFOHFE"; using Fn = Fn_KFOPKEFOHFE; };
    ::System::Void KFOPKEFOHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_KFOPKEFOHFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_KFOPKEFOHFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFOPKEFOHFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x171CC3A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EGIIODLJMLH = ::GNBHHBLMAIM* (*)(void*, const ::MethodInfo*);
    struct Hook_EGIIODLJMLH { static constexpr ::std::uintptr_t rva = 0x171CC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGIIODLJMLH"; using Fn = Fn_EGIIODLJMLH; };
    ::GNBHHBLMAIM* EGIIODLJMLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_EGIIODLJMLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNBHHBLMAIM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_EGIIODLJMLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMPDIKAIJEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMPDIKAIJEE { static constexpr ::std::uintptr_t rva = 0x171CBFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMPDIKAIJEE"; using Fn = Fn_PMPDIKAIJEE; };
    ::System::Void PMPDIKAIJEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_PMPDIKAIJEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_PMPDIKAIJEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCAEFBDBHFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCAEFBDBHFM { static constexpr ::std::uintptr_t rva = 0x171CC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCAEFBDBHFM"; using Fn = Fn_BCAEFBDBHFM; };
    ::System::Void BCAEFBDBHFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_BCAEFBDBHFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_BCAEFBDBHFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAHEEHHKFPB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KAHEEHHKFPB { static constexpr ::std::uintptr_t rva = 0x171CC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAHEEHHKFPB"; using Fn = Fn_KAHEEHHKFPB; };
    ::System::Single KAHEEHHKFPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_KAHEEHHKFPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_KAHEEHHKFPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMNDFNJIMGD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LMNDFNJIMGD { static constexpr ::std::uintptr_t rva = 0x171CC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMNDFNJIMGD"; using Fn = Fn_LMNDFNJIMGD; };
    ::System::Single LMNDFNJIMGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_LMNDFNJIMGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_LMNDFNJIMGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIKMGCJHEJP = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HIKMGCJHEJP { static constexpr ::std::uintptr_t rva = 0x171CC690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIKMGCJHEJP"; using Fn = Fn_HIKMGCJHEJP; };
    ::UnityEngine::Vector3 HIKMGCJHEJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_HIKMGCJHEJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_HIKMGCJHEJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMOJHJPEENB = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GMOJHJPEENB { static constexpr ::std::uintptr_t rva = 0x171CCBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMOJHJPEENB"; using Fn = Fn_GMOJHJPEENB; };
    ::UnityEngine::Vector3 GMOJHJPEENB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_GMOJHJPEENB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_GMOJHJPEENB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHPDOJFOPFA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NHPDOJFOPFA { static constexpr ::std::uintptr_t rva = 0x171CCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDOJFOPFA"; using Fn = Fn_NHPDOJFOPFA; };
    ::UnityEngine::Vector3 NHPDOJFOPFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_NHPDOJFOPFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_NHPDOJFOPFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCEIODCMJAI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LCEIODCMJAI { static constexpr ::std::uintptr_t rva = 0x171CC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEIODCMJAI"; using Fn = Fn_LCEIODCMJAI; };
    ::System::Void LCEIODCMJAI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_LCEIODCMJAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_LCEIODCMJAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHIAOCBGKEN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EHIAOCBGKEN { static constexpr ::std::uintptr_t rva = 0x171CCE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHIAOCBGKEN"; using Fn = Fn_EHIAOCBGKEN; };
    ::System::Void EHIAOCBGKEN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFKCMOPHDK_EHIAOCBGKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFKCMOPHDK_EHIAOCBGKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHFKCMOPHDK) == 0x50, "FHFKCMOPHDK size mismatch");
static_assert(offsetof(FHFKCMOPHDK, OEIDPJGNEJF) == 0x38, "FHFKCMOPHDK.OEIDPJGNEJF offset mismatch");
static_assert(offsetof(FHFKCMOPHDK, KMJEOOCGFNC) == 0x40, "FHFKCMOPHDK.KMJEOOCGFNC offset mismatch");
static_assert(offsetof(FHFKCMOPHDK, FNCIKODBHOG) == 0x44, "FHFKCMOPHDK.FNCIKODBHOG offset mismatch");
static_assert(offsetof(FHFKCMOPHDK, BBKHDGJLLLD) == 0x48, "FHFKCMOPHDK.BBKHDGJLLLD offset mismatch");
UNITYSDK_DIAG_POP
