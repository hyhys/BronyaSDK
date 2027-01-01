#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDILEMALGNC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DFFOLOMKDOC_CTOR_OFFSET UNITYSDK_OFFSET(0xFE13E60)
#define DFFOLOMKDOC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xFE13EA0)
#define DFFOLOMKDOC_CCTOR_OFFSET UNITYSDK_OFFSET(0xFE16AF0)
#define DFFOLOMKDOC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFE13F90)
#define DFFOLOMKDOC_NHEDINBLOIH_OFFSET UNITYSDK_OFFSET(0xFE140C0)
#define DFFOLOMKDOC_KFOPKEFOHFE_OFFSET UNITYSDK_OFFSET(0xFE142D0)
#define DFFOLOMKDOC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xFE15E40)
#define DFFOLOMKDOC_JHCMIEAGEFE_OFFSET UNITYSDK_OFFSET(0xFE15E80)
#define DFFOLOMKDOC_BLIPMBFBNDF_OFFSET UNITYSDK_OFFSET(0xFE14380)
#define DFFOLOMKDOC_GKIGAKCJIIF_OFFSET UNITYSDK_OFFSET(0xFE14B10)
#define DFFOLOMKDOC_KNMJELOPHFE_OFFSET UNITYSDK_OFFSET(0xFE14F00)
#define DFFOLOMKDOC_NNLDJLFIOEJ_OFFSET UNITYSDK_OFFSET(0xFE14FD0)
#define DFFOLOMKDOC_FOHNCNKHFID_OFFSET UNITYSDK_OFFSET(0xFE16080)
#define DFFOLOMKDOC_DDGGFMPIHNF_OFFSET UNITYSDK_OFFSET(0xFE163D0)
#define DFFOLOMKDOC_CJBIJEEKKHL_OFFSET UNITYSDK_OFFSET(0xFE16150)
#define DFFOLOMKDOC_MIBNONCHJHD_OFFSET UNITYSDK_OFFSET(0xFE16020)
#define DFFOLOMKDOC_JMKHEALECCC_OFFSET UNITYSDK_OFFSET(0xFE16510)
#define DFFOLOMKDOC_EIJNLLPIIHG_OFFSET UNITYSDK_OFFSET(0xFE16890)

namespace offsets {
struct DFFOLOMKDOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72803u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAPFPKCFFII = 0x38u;
    static constexpr ::std::size_t kField_IMFPFMNCOPO = 0x40u;
    static constexpr ::std::size_t kField_DDOKCIFEAFF = 0x48u;
    static constexpr ::std::size_t kField_JAOHHFDACFO = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_EMGNDOOCJLL = 0x9280u;
    static constexpr ::std::uint32_t kStatic_CMLLDJAAFDF = 0x9284u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE13E60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xFE13EA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFE16AF0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFE13F90u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NHEDINBLOIH = 0xFE140C0u;
    static constexpr int kSlot_NHEDINBLOIH = 6;
    static constexpr ::std::uintptr_t kRva_KFOPKEFOHFE = 0xFE142D0u;
    static constexpr int kSlot_KFOPKEFOHFE = 7;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xFE15E40u;
    static constexpr int kSlot_PJPFIHFAHGO = 8;
    static constexpr ::std::uintptr_t kRva_JHCMIEAGEFE = 0xFE15E80u;
    static constexpr ::std::uintptr_t kRva_BLIPMBFBNDF = 0xFE14380u;
    static constexpr ::std::uintptr_t kRva_GKIGAKCJIIF = 0xFE14B10u;
    static constexpr ::std::uintptr_t kRva_KNMJELOPHFE = 0xFE14F00u;
    static constexpr ::std::uintptr_t kRva_NNLDJLFIOEJ = 0xFE14FD0u;
    static constexpr ::std::uintptr_t kRva_FOHNCNKHFID = 0xFE16080u;
    static constexpr ::std::uintptr_t kRva_DDGGFMPIHNF = 0xFE163D0u;
    static constexpr ::std::uintptr_t kRva_CJBIJEEKKHL = 0xFE16150u;
    static constexpr ::std::uintptr_t kRva_MIBNONCHJHD = 0xFE16020u;
    static constexpr ::std::uintptr_t kRva_JMKHEALECCC = 0xFE16510u;
    static constexpr ::std::uintptr_t kRva_EIJNLLPIIHG = 0xFE16890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFFOLOMKDOC_TypeDefinitionIndex = 72803u;
#pragma pack(push, 1)
class DFFOLOMKDOC : public ::MDILEMALGNC {
public:
    ::Il2CppArray<::UnityEngine::Vector3>* BAPFPKCFFII; // 0x38
    ::RPG::Client::ResultModuleConfig* IMFPFMNCOPO; // 0x40
    ::System::Int32 DDOKCIFEAFF; // 0x48
    ::System::Boolean JAOHHFDACFO; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_EMGNDOOCJLL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DFFOLOMKDOC_TypeDefinitionIndex, 0x9280u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_CMLLDJAAFDF() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(DFFOLOMKDOC_TypeDefinitionIndex, 0x9284u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE13E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xFE13EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFE16AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFE13F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_NHEDINBLOIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHEDINBLOIH { static constexpr ::std::uintptr_t rva = 0xFE140C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NHEDINBLOIH"; using Fn = Fn_NHEDINBLOIH; };
    ::System::Boolean NHEDINBLOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_NHEDINBLOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_NHEDINBLOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NHEDINBLOIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KFOPKEFOHFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFOPKEFOHFE { static constexpr ::std::uintptr_t rva = 0xFE142D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFOPKEFOHFE"; using Fn = Fn_KFOPKEFOHFE; };
    ::System::Void KFOPKEFOHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_KFOPKEFOHFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_KFOPKEFOHFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFOPKEFOHFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xFE15E40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JHCMIEAGEFE = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JHCMIEAGEFE { static constexpr ::std::uintptr_t rva = 0xFE15E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHCMIEAGEFE"; using Fn = Fn_JHCMIEAGEFE; };
    ::System::Void JHCMIEAGEFE(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_JHCMIEAGEFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_JHCMIEAGEFE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BLIPMBFBNDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLIPMBFBNDF { static constexpr ::std::uintptr_t rva = 0xFE14380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLIPMBFBNDF"; using Fn = Fn_BLIPMBFBNDF; };
    ::System::Void BLIPMBFBNDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_BLIPMBFBNDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_BLIPMBFBNDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKIGAKCJIIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKIGAKCJIIF { static constexpr ::std::uintptr_t rva = 0xFE14B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKIGAKCJIIF"; using Fn = Fn_GKIGAKCJIIF; };
    ::System::Void GKIGAKCJIIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_GKIGAKCJIIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_GKIGAKCJIIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNMJELOPHFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNMJELOPHFE { static constexpr ::std::uintptr_t rva = 0xFE14F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNMJELOPHFE"; using Fn = Fn_KNMJELOPHFE; };
    ::System::Void KNMJELOPHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_KNMJELOPHFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_KNMJELOPHFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNLDJLFIOEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNLDJLFIOEJ { static constexpr ::std::uintptr_t rva = 0xFE14FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNLDJLFIOEJ"; using Fn = Fn_NNLDJLFIOEJ; };
    ::System::Void NNLDJLFIOEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_NNLDJLFIOEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_NNLDJLFIOEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOHNCNKHFID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOHNCNKHFID { static constexpr ::std::uintptr_t rva = 0xFE16080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOHNCNKHFID"; using Fn = Fn_FOHNCNKHFID; };
    ::System::Void FOHNCNKHFID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_FOHNCNKHFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_FOHNCNKHFID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDGGFMPIHNF = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DDGGFMPIHNF { static constexpr ::std::uintptr_t rva = 0xFE163D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDGGFMPIHNF"; using Fn = Fn_DDGGFMPIHNF; };
    ::System::Void DDGGFMPIHNF(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_DDGGFMPIHNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_DDGGFMPIHNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJBIJEEKKHL = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CJBIJEEKKHL { static constexpr ::std::uintptr_t rva = 0xFE16150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJBIJEEKKHL"; using Fn = Fn_CJBIJEEKKHL; };
    ::System::Void CJBIJEEKKHL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_CJBIJEEKKHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_CJBIJEEKKHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIBNONCHJHD = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_MIBNONCHJHD { static constexpr ::std::uintptr_t rva = 0xFE16020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIBNONCHJHD"; using Fn = Fn_MIBNONCHJHD; };
    ::System::Void MIBNONCHJHD(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_MIBNONCHJHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_MIBNONCHJHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMKHEALECCC = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_JMKHEALECCC { static constexpr ::std::uintptr_t rva = 0xFE16510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMKHEALECCC"; using Fn = Fn_JMKHEALECCC; };
    ::System::Void JMKHEALECCC(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_JMKHEALECCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_JMKHEALECCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIJNLLPIIHG = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_EIJNLLPIIHG { static constexpr ::std::uintptr_t rva = 0xFE16890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIJNLLPIIHG"; using Fn = Fn_EIJNLLPIIHG; };
    ::System::Void EIJNLLPIIHG(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFOLOMKDOC_EIJNLLPIIHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFOLOMKDOC_EIJNLLPIIHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFFOLOMKDOC) == 0x50, "DFFOLOMKDOC size mismatch");
static_assert(offsetof(DFFOLOMKDOC, BAPFPKCFFII) == 0x38, "DFFOLOMKDOC.BAPFPKCFFII offset mismatch");
static_assert(offsetof(DFFOLOMKDOC, IMFPFMNCOPO) == 0x40, "DFFOLOMKDOC.IMFPFMNCOPO offset mismatch");
static_assert(offsetof(DFFOLOMKDOC, DDOKCIFEAFF) == 0x48, "DFFOLOMKDOC.DDOKCIFEAFF offset mismatch");
static_assert(offsetof(DFFOLOMKDOC, JAOHHFDACFO) == 0x4C, "DFFOLOMKDOC.JAOHHFDACFO offset mismatch");
UNITYSDK_DIAG_POP
