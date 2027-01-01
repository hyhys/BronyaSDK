#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define NAJCEIHIIIP_CTOR_OFFSET UNITYSDK_OFFSET(0xCAC23A0)
#define NAJCEIHIIIP_NDLAPNBKJMF_OFFSET UNITYSDK_OFFSET(0xCAC22B0)
#define NAJCEIHIIIP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCAC2310)
#define NAJCEIHIIIP_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xCAC23B0)
#define NAJCEIHIIIP_GOFDJGDCANL_OFFSET UNITYSDK_OFFSET(0xCAC2540)
#define NAJCEIHIIIP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAC2720)
#define NAJCEIHIIIP_OMBFLGKDPDN_OFFSET UNITYSDK_OFFSET(0xCAC2830)
#define NAJCEIHIIIP_GCKPLNKLKGM_OFFSET UNITYSDK_OFFSET(0xCAC2B80)
#define NAJCEIHIIIP_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCAC2BD0)
#define NAJCEIHIIIP_MIFGAJHHKKP_OFFSET UNITYSDK_OFFSET(0xCAC3210)
#define NAJCEIHIIIP_BFKHBGNKOCD_OFFSET UNITYSDK_OFFSET(0xCAC2890)
#define NAJCEIHIIIP_FLBKGIBACOC_OFFSET UNITYSDK_OFFSET(0xCAC2C40)
#define NAJCEIHIIIP_JHIEBLMNBCA_OFFSET UNITYSDK_OFFSET(0xCAC3280)
#define NAJCEIHIIIP_EDEGBMKLPDP_OFFSET UNITYSDK_OFFSET(0xCAC3440)
#define NAJCEIHIIIP_CLOGKFGJHHO_OFFSET UNITYSDK_OFFSET(0xCAC33A0)
#define NAJCEIHIIIP_KKJFEMCCFHP_OFFSET UNITYSDK_OFFSET(0xCAC3690)
#define NAJCEIHIIIP_OMLKKAIIDGF_OFFSET UNITYSDK_OFFSET(0xCAC3560)

namespace offsets {
struct NAJCEIHIIIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82364u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKLKICDBPGE = 0x10u;
    static constexpr ::std::size_t kField_JFNFGOOLJIB = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_ICNPLPKEMGH = 0x28u;
    static constexpr ::std::size_t kField_PHCDAPJOFGE = 0x30u;
    static constexpr ::std::size_t kField_EAKCFBOHADC = 0x34u;
    static constexpr ::std::size_t kField_BBNACKEDMCK = 0x38u;
    static constexpr ::std::size_t kField_PGAAMPLHHBK = 0x3Cu;
    static constexpr ::std::size_t kField_KOFOPBKCHDP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAC23A0u;
    static constexpr ::std::uintptr_t kRva_NDLAPNBKJMF = 0xCAC22B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCAC2310u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xCAC23B0u;
    static constexpr ::std::uintptr_t kRva_GOFDJGDCANL = 0xCAC2540u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCAC2720u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OMBFLGKDPDN = 0xCAC2830u;
    static constexpr ::std::uintptr_t kRva_GCKPLNKLKGM = 0xCAC2B80u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCAC2BD0u;
    static constexpr ::std::uintptr_t kRva_MIFGAJHHKKP = 0xCAC3210u;
    static constexpr ::std::uintptr_t kRva_BFKHBGNKOCD = 0xCAC2890u;
    static constexpr ::std::uintptr_t kRva_FLBKGIBACOC = 0xCAC2C40u;
    static constexpr ::std::uintptr_t kRva_JHIEBLMNBCA = 0xCAC3280u;
    static constexpr ::std::uintptr_t kRva_EDEGBMKLPDP = 0xCAC3440u;
    static constexpr ::std::uintptr_t kRva_CLOGKFGJHHO = 0xCAC33A0u;
    static constexpr ::std::uintptr_t kRva_KKJFEMCCFHP = 0xCAC3690u;
    static constexpr ::std::uintptr_t kRva_OMLKKAIIDGF = 0xCAC3560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAJCEIHIIIP_TypeDefinitionIndex = 82364u;
#pragma pack(push, 1)
class NAJCEIHIIIP : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* PKLKICDBPGE; // 0x10
    ::RPG::Client::LittleGame::CakeRace::CakeRaceSupportIndicatorMonoView* JFNFGOOLJIB; // 0x18
    ::JBACCAGFHON* PDENFEFCAGN; // 0x20
    ::UnityEngine::Transform* ICNPLPKEMGH; // 0x28
    ::System::Single PHCDAPJOFGE; // 0x30
    ::System::Single EAKCFBOHADC; // 0x34
    ::System::Single BBNACKEDMCK; // 0x38
    ::System::Single PGAAMPLHHBK; // 0x3C
    ::System::Boolean KOFOPBKCHDP; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAC23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDLAPNBKJMF = ::MIMCAGPCALM* (*)(void*, const ::MethodInfo*);
    struct Hook_NDLAPNBKJMF { static constexpr ::std::uintptr_t rva = 0xCAC22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDLAPNBKJMF"; using Fn = Fn_NDLAPNBKJMF; };
    ::MIMCAGPCALM* NDLAPNBKJMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_NDLAPNBKJMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIMCAGPCALM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_NDLAPNBKJMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NAJCEIHIIIP* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCAC2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NAJCEIHIIIP* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAJCEIHIIIP* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xCAC23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOFDJGDCANL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOFDJGDCANL { static constexpr ::std::uintptr_t rva = 0xCAC2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOFDJGDCANL"; using Fn = Fn_GOFDJGDCANL; };
    ::System::Void GOFDJGDCANL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_GOFDJGDCANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_GOFDJGDCANL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCAC2720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OMBFLGKDPDN = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceSupportIndicatorMonoView*, const ::MethodInfo*);
    struct Hook_OMBFLGKDPDN { static constexpr ::std::uintptr_t rva = 0xCAC2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMBFLGKDPDN"; using Fn = Fn_OMBFLGKDPDN; };
    ::System::Void OMBFLGKDPDN(::RPG::Client::LittleGame::CakeRace::CakeRaceSupportIndicatorMonoView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_OMBFLGKDPDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceSupportIndicatorMonoView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_OMBFLGKDPDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCKPLNKLKGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCKPLNKLKGM { static constexpr ::std::uintptr_t rva = 0xCAC2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCKPLNKLKGM"; using Fn = Fn_GCKPLNKLKGM; };
    ::System::Void GCKPLNKLKGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_GCKPLNKLKGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_GCKPLNKLKGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCAC2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIFGAJHHKKP = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType, const ::MethodInfo*);
    struct Hook_MIFGAJHHKKP { static constexpr ::std::uintptr_t rva = 0xCAC3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIFGAJHHKKP"; using Fn = Fn_MIFGAJHHKKP; };
    ::System::Void MIFGAJHHKKP(::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_MIFGAJHHKKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_MIFGAJHHKKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFKHBGNKOCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFKHBGNKOCD { static constexpr ::std::uintptr_t rva = 0xCAC2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFKHBGNKOCD"; using Fn = Fn_BFKHBGNKOCD; };
    ::System::Void BFKHBGNKOCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_BFKHBGNKOCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_BFKHBGNKOCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLBKGIBACOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLBKGIBACOC { static constexpr ::std::uintptr_t rva = 0xCAC2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLBKGIBACOC"; using Fn = Fn_FLBKGIBACOC; };
    ::System::Void FLBKGIBACOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_FLBKGIBACOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_FLBKGIBACOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHIEBLMNBCA = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JHIEBLMNBCA { static constexpr ::std::uintptr_t rva = 0xCAC3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHIEBLMNBCA"; using Fn = Fn_JHIEBLMNBCA; };
    ::UnityEngine::Vector2 JHIEBLMNBCA(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_JHIEBLMNBCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_JHIEBLMNBCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDEGBMKLPDP = ::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EDEGBMKLPDP { static constexpr ::std::uintptr_t rva = 0xCAC3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDEGBMKLPDP"; using Fn = Fn_EDEGBMKLPDP; };
    ::UnityEngine::Vector2 EDEGBMKLPDP(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_EDEGBMKLPDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_EDEGBMKLPDP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CLOGKFGJHHO = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CLOGKFGJHHO { static constexpr ::std::uintptr_t rva = 0xCAC33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLOGKFGJHHO"; using Fn = Fn_CLOGKFGJHHO; };
    ::System::Boolean CLOGKFGJHHO(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_CLOGKFGJHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_CLOGKFGJHHO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KKJFEMCCFHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKJFEMCCFHP { static constexpr ::std::uintptr_t rva = 0xCAC3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKJFEMCCFHP"; using Fn = Fn_KKJFEMCCFHP; };
    ::System::Void KKJFEMCCFHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_KKJFEMCCFHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_KKJFEMCCFHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMLKKAIIDGF = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OMLKKAIIDGF { static constexpr ::std::uintptr_t rva = 0xCAC3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMLKKAIIDGF"; using Fn = Fn_OMLKKAIIDGF; };
    ::System::Void OMLKKAIIDGF(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJCEIHIIIP_OMLKKAIIDGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJCEIHIIIP_OMLKKAIIDGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAJCEIHIIIP) == 0x48, "NAJCEIHIIIP size mismatch");
static_assert(offsetof(NAJCEIHIIIP, PKLKICDBPGE) == 0x10, "NAJCEIHIIIP.PKLKICDBPGE offset mismatch");
static_assert(offsetof(NAJCEIHIIIP, JFNFGOOLJIB) == 0x18, "NAJCEIHIIIP.JFNFGOOLJIB offset mismatch");
static_assert(offsetof(NAJCEIHIIIP, PDENFEFCAGN) == 0x20, "NAJCEIHIIIP.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NAJCEIHIIIP, ICNPLPKEMGH) == 0x28, "NAJCEIHIIIP.ICNPLPKEMGH offset mismatch");
static_assert(offsetof(NAJCEIHIIIP, PHCDAPJOFGE) == 0x30, "NAJCEIHIIIP.PHCDAPJOFGE offset mismatch");
static_assert(offsetof(NAJCEIHIIIP, EAKCFBOHADC) == 0x34, "NAJCEIHIIIP.EAKCFBOHADC offset mismatch");
static_assert(offsetof(NAJCEIHIIIP, BBNACKEDMCK) == 0x38, "NAJCEIHIIIP.BBNACKEDMCK offset mismatch");
static_assert(offsetof(NAJCEIHIIIP, PGAAMPLHHBK) == 0x3C, "NAJCEIHIIIP.PGAAMPLHHBK offset mismatch");
static_assert(offsetof(NAJCEIHIIIP, KOFOPBKCHDP) == 0x40, "NAJCEIHIIIP.KOFOPBKCHDP offset mismatch");
UNITYSDK_DIAG_POP
