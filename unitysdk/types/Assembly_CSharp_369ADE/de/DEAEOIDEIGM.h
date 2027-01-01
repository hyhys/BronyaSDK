#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEAEOIDEIGM_CCTOR_OFFSET UNITYSDK_OFFSET(0xFB80F40)
#define DEAEOIDEIGM_LFCOIBKNODK_OFFSET UNITYSDK_OFFSET(0xFB7FA40)
#define DEAEOIDEIGM_KKBCMDOOCAK_OFFSET UNITYSDK_OFFSET(0xFB7FBA0)
#define DEAEOIDEIGM_DEEMLJIKBJD_OFFSET UNITYSDK_OFFSET(0xFB80480)
#define DEAEOIDEIGM_DDDCNCLGGMM_OFFSET UNITYSDK_OFFSET(0xFB803F0)
#define DEAEOIDEIGM_IIEOIAEIKHE_OFFSET UNITYSDK_OFFSET(0xFB80510)
#define DEAEOIDEIGM_AGGILODIBCN_OFFSET UNITYSDK_OFFSET(0xFB805B0)
#define DEAEOIDEIGM_IGLNKAGEDJN_OFFSET UNITYSDK_OFFSET(0xFB80670)
#define DEAEOIDEIGM_PLILJALBKKL_OFFSET UNITYSDK_OFFSET(0xFB80720)
#define DEAEOIDEIGM_HEFKIJNIPMA_OFFSET UNITYSDK_OFFSET(0xFB80820)
#define DEAEOIDEIGM_MFFCLOMLBBJ_OFFSET UNITYSDK_OFFSET(0xFB808D0)
#define DEAEOIDEIGM_IGGNAGDGNEB_OFFSET UNITYSDK_OFFSET(0xFB80970)
#define DEAEOIDEIGM_GKJCBCFGOII_OFFSET UNITYSDK_OFFSET(0xFB80A00)
#define DEAEOIDEIGM_HLDEDMBNDLA_OFFSET UNITYSDK_OFFSET(0xFB80AA0)
#define DEAEOIDEIGM_PCFBCBEAEAM_OFFSET UNITYSDK_OFFSET(0xFB80B40)
#define DEAEOIDEIGM_BPGDAALHPOI_OFFSET UNITYSDK_OFFSET(0xFB80BE0)
#define DEAEOIDEIGM_HKMLHADOAII_OFFSET UNITYSDK_OFFSET(0xFB80C80)
#define DEAEOIDEIGM_CJOCNMJPFPC_OFFSET UNITYSDK_OFFSET(0xFB80D10)
#define DEAEOIDEIGM_EAILADFKCFC_OFFSET UNITYSDK_OFFSET(0xFB80DB0)

namespace offsets {
struct DEAEOIDEIGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57045u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OLFLEDMFMJD = 0x28FB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFB80F40u;
    static constexpr ::std::uintptr_t kRva_LFCOIBKNODK = 0xFB7FA40u;
    static constexpr ::std::uintptr_t kRva_KKBCMDOOCAK = 0xFB7FBA0u;
    static constexpr ::std::uintptr_t kRva_DEEMLJIKBJD = 0xFB80480u;
    static constexpr ::std::uintptr_t kRva_DDDCNCLGGMM = 0xFB803F0u;
    static constexpr ::std::uintptr_t kRva_IIEOIAEIKHE = 0xFB80510u;
    static constexpr ::std::uintptr_t kRva_AGGILODIBCN = 0xFB805B0u;
    static constexpr ::std::uintptr_t kRva_IGLNKAGEDJN = 0xFB80670u;
    static constexpr ::std::uintptr_t kRva_PLILJALBKKL = 0xFB80720u;
    static constexpr ::std::uintptr_t kRva_HEFKIJNIPMA = 0xFB80820u;
    static constexpr ::std::uintptr_t kRva_MFFCLOMLBBJ = 0xFB808D0u;
    static constexpr ::std::uintptr_t kRva_IGGNAGDGNEB = 0xFB80970u;
    static constexpr ::std::uintptr_t kRva_GKJCBCFGOII = 0xFB80A00u;
    static constexpr ::std::uintptr_t kRva_HLDEDMBNDLA = 0xFB80AA0u;
    static constexpr ::std::uintptr_t kRva_PCFBCBEAEAM = 0xFB80B40u;
    static constexpr ::std::uintptr_t kRva_BPGDAALHPOI = 0xFB80BE0u;
    static constexpr ::std::uintptr_t kRva_HKMLHADOAII = 0xFB80C80u;
    static constexpr ::std::uintptr_t kRva_CJOCNMJPFPC = 0xFB80D10u;
    static constexpr ::std::uintptr_t kRva_EAILADFKCFC = 0xFB80DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEAEOIDEIGM_TypeDefinitionIndex = 57045u;
#pragma pack(push, 1)
class DEAEOIDEIGM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::RPG::GameCore::ProjectileMoveBehavior>** StaticGet_OLFLEDMFMJD() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::RPG::GameCore::ProjectileMoveBehavior>**>(::Il2CppClass::GetStaticFieldFromIndex(DEAEOIDEIGM_TypeDefinitionIndex, 0x28FB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFB80F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LFCOIBKNODK = ::RPG::GameCore::ProjectileMoveBehavior (*)(::RPG::GameCore::NewProjectileConfig*, const ::MethodInfo*);
    struct Hook_LFCOIBKNODK { static constexpr ::std::uintptr_t rva = 0xFB7FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFCOIBKNODK"; using Fn = Fn_LFCOIBKNODK; };
    static ::RPG::GameCore::ProjectileMoveBehavior LFCOIBKNODK(::RPG::GameCore::NewProjectileConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_LFCOIBKNODK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ProjectileMoveBehavior (*)(::RPG::GameCore::NewProjectileConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_LFCOIBKNODK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KKBCMDOOCAK = ::RPG::GameCore::NewProjectileConfig* (*)(::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_KKBCMDOOCAK { static constexpr ::std::uintptr_t rva = 0xFB7FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKBCMDOOCAK"; using Fn = Fn_KKBCMDOOCAK; };
    static ::RPG::GameCore::NewProjectileConfig* KKBCMDOOCAK(::RPG::GameCore::ProjectileData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_KKBCMDOOCAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NewProjectileConfig* (*)(::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_KKBCMDOOCAK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DEEMLJIKBJD = ::System::Void (*)(::RPG::GameCore::HalfBoomerangProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_DEEMLJIKBJD { static constexpr ::std::uintptr_t rva = 0xFB80480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEEMLJIKBJD"; using Fn = Fn_DEEMLJIKBJD; };
    static ::System::Void DEEMLJIKBJD(::RPG::GameCore::HalfBoomerangProjectileData* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_DEEMLJIKBJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::HalfBoomerangProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_DEEMLJIKBJD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DDDCNCLGGMM = ::System::Void (*)(::RPG::GameCore::BoomerangProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_DDDCNCLGGMM { static constexpr ::std::uintptr_t rva = 0xFB803F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDDCNCLGGMM"; using Fn = Fn_DDDCNCLGGMM; };
    static ::System::Void DDDCNCLGGMM(::RPG::GameCore::BoomerangProjectileData* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_DDDCNCLGGMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::BoomerangProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_DDDCNCLGGMM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IIEOIAEIKHE = ::System::Void (*)(::RPG::GameCore::LinearProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_IIEOIAEIKHE { static constexpr ::std::uintptr_t rva = 0xFB80510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIEOIAEIKHE"; using Fn = Fn_IIEOIAEIKHE; };
    static ::System::Void IIEOIAEIKHE(::RPG::GameCore::LinearProjectileData* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_IIEOIAEIKHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LinearProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_IIEOIAEIKHE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AGGILODIBCN = ::System::Void (*)(::RPG::GameCore::StaticProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_AGGILODIBCN { static constexpr ::std::uintptr_t rva = 0xFB805B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGGILODIBCN"; using Fn = Fn_AGGILODIBCN; };
    static ::System::Void AGGILODIBCN(::RPG::GameCore::StaticProjectileData* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_AGGILODIBCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::StaticProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_AGGILODIBCN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IGLNKAGEDJN = ::System::Void (*)(::RPG::GameCore::BouncyProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_IGLNKAGEDJN { static constexpr ::std::uintptr_t rva = 0xFB80670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGLNKAGEDJN"; using Fn = Fn_IGLNKAGEDJN; };
    static ::System::Void IGLNKAGEDJN(::RPG::GameCore::BouncyProjectileData* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_IGLNKAGEDJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::BouncyProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_IGLNKAGEDJN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PLILJALBKKL = ::System::Void (*)(::RPG::GameCore::RandomTraceProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_PLILJALBKKL { static constexpr ::std::uintptr_t rva = 0xFB80720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLILJALBKKL"; using Fn = Fn_PLILJALBKKL; };
    static ::System::Void PLILJALBKKL(::RPG::GameCore::RandomTraceProjectileData* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_PLILJALBKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::RandomTraceProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_PLILJALBKKL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HEFKIJNIPMA = ::System::Void (*)(::RPG::GameCore::LinearWithDetectProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_HEFKIJNIPMA { static constexpr ::std::uintptr_t rva = 0xFB80820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEFKIJNIPMA"; using Fn = Fn_HEFKIJNIPMA; };
    static ::System::Void HEFKIJNIPMA(::RPG::GameCore::LinearWithDetectProjectileData* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_HEFKIJNIPMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LinearWithDetectProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_HEFKIJNIPMA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MFFCLOMLBBJ = ::System::Void (*)(::RPG::GameCore::ClimbableLinearWithDetectProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_MFFCLOMLBBJ { static constexpr ::std::uintptr_t rva = 0xFB808D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFFCLOMLBBJ"; using Fn = Fn_MFFCLOMLBBJ; };
    static ::System::Void MFFCLOMLBBJ(::RPG::GameCore::ClimbableLinearWithDetectProjectileData* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_MFFCLOMLBBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ClimbableLinearWithDetectProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_MFFCLOMLBBJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IGGNAGDGNEB = ::System::Void (*)(::RPG::GameCore::FollowWithDetectProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_IGGNAGDGNEB { static constexpr ::std::uintptr_t rva = 0xFB80970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGGNAGDGNEB"; using Fn = Fn_IGGNAGDGNEB; };
    static ::System::Void IGGNAGDGNEB(::RPG::GameCore::FollowWithDetectProjectileData* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_IGGNAGDGNEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::FollowWithDetectProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_IGGNAGDGNEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GKJCBCFGOII = ::System::Void (*)(::RPG::GameCore::HalfBoomerangWithDetectProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_GKJCBCFGOII { static constexpr ::std::uintptr_t rva = 0xFB80A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKJCBCFGOII"; using Fn = Fn_GKJCBCFGOII; };
    static ::System::Void GKJCBCFGOII(::RPG::GameCore::HalfBoomerangWithDetectProjectileData* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_GKJCBCFGOII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::HalfBoomerangWithDetectProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_GKJCBCFGOII_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HLDEDMBNDLA = ::System::Void (*)(::RPG::GameCore::ParabolaProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_HLDEDMBNDLA { static constexpr ::std::uintptr_t rva = 0xFB80AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLDEDMBNDLA"; using Fn = Fn_HLDEDMBNDLA; };
    static ::System::Void HLDEDMBNDLA(::RPG::GameCore::ParabolaProjectileData* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_HLDEDMBNDLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ParabolaProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_HLDEDMBNDLA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PCFBCBEAEAM = ::System::Void (*)(::RPG::GameCore::BezierProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_PCFBCBEAEAM { static constexpr ::std::uintptr_t rva = 0xFB80B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCFBCBEAEAM"; using Fn = Fn_PCFBCBEAEAM; };
    static ::System::Void PCFBCBEAEAM(::RPG::GameCore::BezierProjectileData* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_PCFBCBEAEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::BezierProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_PCFBCBEAEAM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPGDAALHPOI = ::System::Void (*)(::RPG::GameCore::TraceWithDetectProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_BPGDAALHPOI { static constexpr ::std::uintptr_t rva = 0xFB80BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPGDAALHPOI"; using Fn = Fn_BPGDAALHPOI; };
    static ::System::Void BPGDAALHPOI(::RPG::GameCore::TraceWithDetectProjectileData* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_BPGDAALHPOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TraceWithDetectProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_BPGDAALHPOI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HKMLHADOAII = ::System::Void (*)(::RPG::GameCore::BGCurveProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_HKMLHADOAII { static constexpr ::std::uintptr_t rva = 0xFB80C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKMLHADOAII"; using Fn = Fn_HKMLHADOAII; };
    static ::System::Void HKMLHADOAII(::RPG::GameCore::BGCurveProjectileData* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_HKMLHADOAII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::BGCurveProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_HKMLHADOAII_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CJOCNMJPFPC = ::System::Void (*)(::RPG::GameCore::BGCurveWithDetectProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_CJOCNMJPFPC { static constexpr ::std::uintptr_t rva = 0xFB80D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJOCNMJPFPC"; using Fn = Fn_CJOCNMJPFPC; };
    static ::System::Void CJOCNMJPFPC(::RPG::GameCore::BGCurveWithDetectProjectileData* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_CJOCNMJPFPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::BGCurveWithDetectProjectileData*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_CJOCNMJPFPC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EAILADFKCFC = ::System::Void (*)(::RPG::GameCore::NewProjectileConfig*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*);
    struct Hook_EAILADFKCFC { static constexpr ::std::uintptr_t rva = 0xFB80DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAILADFKCFC"; using Fn = Fn_EAILADFKCFC; };
    static ::System::Void EAILADFKCFC(::RPG::GameCore::NewProjectileConfig* a1, ::RPG::GameCore::ProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAEOIDEIGM_EAILADFKCFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::NewProjectileConfig*, ::RPG::GameCore::ProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAEOIDEIGM_EAILADFKCFC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEAEOIDEIGM) == 0x10, "DEAEOIDEIGM size mismatch");
UNITYSDK_DIAG_POP
