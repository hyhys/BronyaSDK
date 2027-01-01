#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/ABKMDDDHPCG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gh/GHIBEJPCHIP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lh/LHALCLMCBEB.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GNHDAPGOBAE_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0x307BC60)
#define GNHDAPGOBAE_LGBCLGCBHNJ_OFFSET UNITYSDK_OFFSET(0x307BC70)
#define GNHDAPGOBAE_CBIBAOGNMMD_OFFSET UNITYSDK_OFFSET(0x307BCA0)

namespace offsets {
struct GNHDAPGOBAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71638u;
    static constexpr ::std::size_t kSize = 0x240u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKPPFNENHLL = 0x0u;
    static constexpr ::std::size_t kField_OPMGDNNAEJF = 0x4u;
    static constexpr ::std::size_t kField_IOALDJANLJG = 0x10u;
    static constexpr ::std::size_t kField_LANBGGMNMIA = 0x20u;
    static constexpr ::std::size_t kField_ALHMAJCACHA = 0x1D0u;
    static constexpr ::std::size_t kField_BCGFOJIILJI = 0x1E0u;
    static constexpr ::std::size_t kField_PDCDDOENJGK = 0x200u;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x208u;
    static constexpr ::std::size_t kField_ECELMOEGBJE = 0x218u;
    static constexpr ::std::size_t kField_MLCHADOKMFI = 0x21Cu;
    static constexpr ::std::size_t kField_JJGLCFNABDK = 0x220u;
    static constexpr ::std::size_t kField_IBFOFGPGPFF = 0x224u;
    static constexpr ::std::size_t kField_OFJJGLAKABN = 0x228u;
    static constexpr ::std::size_t kField_KBHABLKIAGA = 0x22Cu;
    static constexpr ::std::size_t kField_CDPDHAFJGKF = 0x230u;
    static constexpr ::std::size_t kField_OKHGNDNGKMM = 0x238u;
    static constexpr ::std::size_t kField_DBEIGNBMHLA = 0x23Cu;
    static constexpr ::std::size_t kField_EJDNONKINOM = 0x23Du;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0x307BC60u;
    static constexpr ::std::uintptr_t kRva_LGBCLGCBHNJ = 0x307BC70u;
    static constexpr ::std::uintptr_t kRva_CBIBAOGNMMD = 0x307BCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNHDAPGOBAE_TypeDefinitionIndex = 71638u;
#pragma pack(push, 1)
struct GNHDAPGOBAE {
    ::System::Boolean FKPPFNENHLL; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Vector3 OPMGDNNAEJF; // 0x4
    ::UnityEngine::Vector3 IOALDJANLJG; // 0x10
    ::std::uint8_t _pad_0x1C[0x4];
    ::GHIBEJPCHIP LANBGGMNMIA; // 0x20
    ::LHALCLMCBEB ALHMAJCACHA; // 0x1D0
    ::ABKMDDDHPCG BCGFOJIILJI; // 0x1E0
    ::RPG::Client::LookAtTargetConstraint* PDCDDOENJGK; // 0x200
    ::RootMotion::IKJob::IKTransformRef DICDJJOJKGF; // 0x208
    ::System::Single ECELMOEGBJE; // 0x218
    ::System::Single MLCHADOKMFI; // 0x21C
    ::System::Single JJGLCFNABDK; // 0x220
    ::System::Single IBFOFGPGPFF; // 0x224
    ::System::Single OFJJGLAKABN; // 0x228
    ::System::Boolean KBHABLKIAGA; // 0x22C
    ::std::uint8_t _pad_0x22D[0x3];
    ::UnityChan::SpringManager* CDPDHAFJGKF; // 0x230
    ::System::Single OKHGNDNGKMM; // 0x238
    ::System::Boolean DBEIGNBMHLA; // 0x23C
    ::System::Boolean EJDNONKINOM; // 0x23D
    ::std::uint8_t _tail_pad_0x23E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CIJDJDICMMM = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0x307BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Boolean CIJDJDICMMM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHDAPGOBAE_CIJDJDICMMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHDAPGOBAE_CIJDJDICMMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGBCLGCBHNJ = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_LGBCLGCBHNJ { static constexpr ::std::uintptr_t rva = 0x307BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGBCLGCBHNJ"; using Fn = Fn_LGBCLGCBHNJ; };
    ::UnityEngine::Vector3 LGBCLGCBHNJ(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHDAPGOBAE_LGBCLGCBHNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHDAPGOBAE_LGBCLGCBHNJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CBIBAOGNMMD = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CBIBAOGNMMD { static constexpr ::std::uintptr_t rva = 0x307BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBIBAOGNMMD"; using Fn = Fn_CBIBAOGNMMD; };
    ::System::Void CBIBAOGNMMD(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHDAPGOBAE_CBIBAOGNMMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHDAPGOBAE_CBIBAOGNMMD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNHDAPGOBAE) == 0x240, "GNHDAPGOBAE size mismatch");
static_assert(offsetof(GNHDAPGOBAE, FKPPFNENHLL) == 0x0, "GNHDAPGOBAE.FKPPFNENHLL offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, OPMGDNNAEJF) == 0x4, "GNHDAPGOBAE.OPMGDNNAEJF offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, IOALDJANLJG) == 0x10, "GNHDAPGOBAE.IOALDJANLJG offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, LANBGGMNMIA) == 0x20, "GNHDAPGOBAE.LANBGGMNMIA offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, ALHMAJCACHA) == 0x1D0, "GNHDAPGOBAE.ALHMAJCACHA offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, BCGFOJIILJI) == 0x1E0, "GNHDAPGOBAE.BCGFOJIILJI offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, PDCDDOENJGK) == 0x200, "GNHDAPGOBAE.PDCDDOENJGK offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, DICDJJOJKGF) == 0x208, "GNHDAPGOBAE.DICDJJOJKGF offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, ECELMOEGBJE) == 0x218, "GNHDAPGOBAE.ECELMOEGBJE offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, MLCHADOKMFI) == 0x21C, "GNHDAPGOBAE.MLCHADOKMFI offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, JJGLCFNABDK) == 0x220, "GNHDAPGOBAE.JJGLCFNABDK offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, IBFOFGPGPFF) == 0x224, "GNHDAPGOBAE.IBFOFGPGPFF offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, OFJJGLAKABN) == 0x228, "GNHDAPGOBAE.OFJJGLAKABN offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, KBHABLKIAGA) == 0x22C, "GNHDAPGOBAE.KBHABLKIAGA offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, CDPDHAFJGKF) == 0x230, "GNHDAPGOBAE.CDPDHAFJGKF offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, OKHGNDNGKMM) == 0x238, "GNHDAPGOBAE.OKHGNDNGKMM offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, DBEIGNBMHLA) == 0x23C, "GNHDAPGOBAE.DBEIGNBMHLA offset mismatch");
static_assert(offsetof(GNHDAPGOBAE, EJDNONKINOM) == 0x23D, "GNHDAPGOBAE.EJDNONKINOM offset mismatch");
UNITYSDK_DIAG_POP
