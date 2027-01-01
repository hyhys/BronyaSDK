#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EBNGNFMMPLJ.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gh/GHGAFNHHPAB.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GHIBEJPCHIP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x307A960)
#define GHIBEJPCHIP_LKFJFGPFEJJ_OFFSET UNITYSDK_OFFSET(0x307A970)
#define GHIBEJPCHIP_ELLMKODLNNE_OFFSET UNITYSDK_OFFSET(0x307A9A0)
#define GHIBEJPCHIP_FNDBLJDOKIG_OFFSET UNITYSDK_OFFSET(0x307AA50)
#define GHIBEJPCHIP_PBFDABKILKG_OFFSET UNITYSDK_OFFSET(0x307AA60)
#define GHIBEJPCHIP_JNDNGAKOKHP_OFFSET UNITYSDK_OFFSET(0x307AB80)
#define GHIBEJPCHIP_GPLCPLHKDNM_OFFSET UNITYSDK_OFFSET(0x307AD10)
#define GHIBEJPCHIP_IBKDFECLAIN_OFFSET UNITYSDK_OFFSET(0x307AD30)
#define GHIBEJPCHIP_GFAJGFKJMLC_OFFSET UNITYSDK_OFFSET(0x307AE60)

namespace offsets {
struct GHIBEJPCHIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71637u;
    static constexpr ::std::size_t kSize = 0x1B0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGCPBGGDEIN = 0x0u;
    static constexpr ::std::size_t kField_CMMFHJEMKLJ = 0x1u;
    static constexpr ::std::size_t kField_LOHDILLJMPB = 0x4u;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0x10u;
    static constexpr ::std::size_t kField_HKPKPKDNADH = 0x18u;
    static constexpr ::std::size_t kField_DHIPFJBEJPI = 0x40u;
    static constexpr ::std::size_t kField_PCKJJLKKAHK = 0x50u;
    static constexpr ::std::size_t kField_HPCDFGDODHF = 0x178u;
    static constexpr ::std::size_t kField_HPKPBIHADFF = 0x184u;
    static constexpr ::std::size_t kField_IOPNOMCOKGH = 0x190u;
    static constexpr ::std::size_t kField_HGCMEGBPGLB = 0x19Cu;
    static constexpr ::std::size_t kField_ODFIMBNOOCI = 0x1A8u;
    static constexpr ::std::size_t kField_KKJLMNLCMBK = 0x1A9u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x307A960u;
    static constexpr ::std::uintptr_t kRva_LKFJFGPFEJJ = 0x307A970u;
    static constexpr ::std::uintptr_t kRva_ELLMKODLNNE = 0x307A9A0u;
    static constexpr ::std::uintptr_t kRva_FNDBLJDOKIG = 0x307AA50u;
    static constexpr ::std::uintptr_t kRva_PBFDABKILKG = 0x307AA60u;
    static constexpr ::std::uintptr_t kRva_JNDNGAKOKHP = 0x307AB80u;
    static constexpr ::std::uintptr_t kRva_GPLCPLHKDNM = 0x307AD10u;
    static constexpr ::std::uintptr_t kRva_IBKDFECLAIN = 0x307AD30u;
    static constexpr ::std::uintptr_t kRva_GFAJGFKJMLC = 0x307AE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHIBEJPCHIP_TypeDefinitionIndex = 71637u;
#pragma pack(push, 1)
struct GHIBEJPCHIP {
    ::System::Boolean JGCPBGGDEIN; // 0x0
    ::System::Boolean CMMFHJEMKLJ; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::UnityEngine::Vector3 LOHDILLJMPB; // 0x4
    ::System::Single APAKCBFMCAB; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::EBNGNFMMPLJ HKPKPKDNADH; // 0x18
    ::RootMotion::IKJob::IKTransformRef DHIPFJBEJPI; // 0x40
    ::GHGAFNHHPAB PCKJJLKKAHK; // 0x50
    ::UnityEngine::Vector3 HPCDFGDODHF; // 0x178
    ::UnityEngine::Vector3 HPKPBIHADFF; // 0x184
    ::UnityEngine::Vector3 IOPNOMCOKGH; // 0x190
    ::UnityEngine::Vector3 HGCMEGBPGLB; // 0x19C
    ::System::Boolean ODFIMBNOOCI; // 0x1A8
    ::System::Boolean KKJLMNLCMBK; // 0x1A9
    ::std::uint8_t _tail_pad_0x1AA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LookAtTargetConstraint*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x307A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, ::System::Single a2, ::System::Single a3, ::RPG::Client::LookAtTargetConstraint* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIBEJPCHIP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LookAtTargetConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIBEJPCHIP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LKFJFGPFEJJ = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LKFJFGPFEJJ { static constexpr ::std::uintptr_t rva = 0x307A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFJFGPFEJJ"; using Fn = Fn_LKFJFGPFEJJ; };
    ::System::Void LKFJFGPFEJJ(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIBEJPCHIP_LKFJFGPFEJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIBEJPCHIP_LKFJFGPFEJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ELLMKODLNNE = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ELLMKODLNNE { static constexpr ::std::uintptr_t rva = 0x307A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELLMKODLNNE"; using Fn = Fn_ELLMKODLNNE; };
    ::System::Void ELLMKODLNNE(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIBEJPCHIP_ELLMKODLNNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIBEJPCHIP_ELLMKODLNNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNDBLJDOKIG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FNDBLJDOKIG { static constexpr ::std::uintptr_t rva = 0x307AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNDBLJDOKIG"; using Fn = Fn_FNDBLJDOKIG; };
    ::System::Void FNDBLJDOKIG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIBEJPCHIP_FNDBLJDOKIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIBEJPCHIP_FNDBLJDOKIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBFDABKILKG = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PBFDABKILKG { static constexpr ::std::uintptr_t rva = 0x307AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBFDABKILKG"; using Fn = Fn_PBFDABKILKG; };
    ::System::Single PBFDABKILKG(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIBEJPCHIP_PBFDABKILKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIBEJPCHIP_PBFDABKILKG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JNDNGAKOKHP = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JNDNGAKOKHP { static constexpr ::std::uintptr_t rva = 0x307AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNDNGAKOKHP"; using Fn = Fn_JNDNGAKOKHP; };
    ::System::Void JNDNGAKOKHP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIBEJPCHIP_JNDNGAKOKHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIBEJPCHIP_JNDNGAKOKHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPLCPLHKDNM = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GPLCPLHKDNM { static constexpr ::std::uintptr_t rva = 0x307AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLCPLHKDNM"; using Fn = Fn_GPLCPLHKDNM; };
    ::UnityEngine::Vector3 GPLCPLHKDNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIBEJPCHIP_GPLCPLHKDNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIBEJPCHIP_GPLCPLHKDNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBKDFECLAIN = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IBKDFECLAIN { static constexpr ::std::uintptr_t rva = 0x307AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBKDFECLAIN"; using Fn = Fn_IBKDFECLAIN; };
    ::UnityEngine::Vector3 IBKDFECLAIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIBEJPCHIP_IBKDFECLAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIBEJPCHIP_IBKDFECLAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFAJGFKJMLC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GFAJGFKJMLC { static constexpr ::std::uintptr_t rva = 0x307AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFAJGFKJMLC"; using Fn = Fn_GFAJGFKJMLC; };
    ::UnityEngine::Vector3 GFAJGFKJMLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIBEJPCHIP_GFAJGFKJMLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIBEJPCHIP_GFAJGFKJMLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHIBEJPCHIP) == 0x1B0, "GHIBEJPCHIP size mismatch");
static_assert(offsetof(GHIBEJPCHIP, JGCPBGGDEIN) == 0x0, "GHIBEJPCHIP.JGCPBGGDEIN offset mismatch");
static_assert(offsetof(GHIBEJPCHIP, CMMFHJEMKLJ) == 0x1, "GHIBEJPCHIP.CMMFHJEMKLJ offset mismatch");
static_assert(offsetof(GHIBEJPCHIP, LOHDILLJMPB) == 0x4, "GHIBEJPCHIP.LOHDILLJMPB offset mismatch");
static_assert(offsetof(GHIBEJPCHIP, APAKCBFMCAB) == 0x10, "GHIBEJPCHIP.APAKCBFMCAB offset mismatch");
static_assert(offsetof(GHIBEJPCHIP, HKPKPKDNADH) == 0x18, "GHIBEJPCHIP.HKPKPKDNADH offset mismatch");
static_assert(offsetof(GHIBEJPCHIP, DHIPFJBEJPI) == 0x40, "GHIBEJPCHIP.DHIPFJBEJPI offset mismatch");
static_assert(offsetof(GHIBEJPCHIP, PCKJJLKKAHK) == 0x50, "GHIBEJPCHIP.PCKJJLKKAHK offset mismatch");
static_assert(offsetof(GHIBEJPCHIP, HPCDFGDODHF) == 0x178, "GHIBEJPCHIP.HPCDFGDODHF offset mismatch");
static_assert(offsetof(GHIBEJPCHIP, HPKPBIHADFF) == 0x184, "GHIBEJPCHIP.HPKPBIHADFF offset mismatch");
static_assert(offsetof(GHIBEJPCHIP, IOPNOMCOKGH) == 0x190, "GHIBEJPCHIP.IOPNOMCOKGH offset mismatch");
static_assert(offsetof(GHIBEJPCHIP, HGCMEGBPGLB) == 0x19C, "GHIBEJPCHIP.HGCMEGBPGLB offset mismatch");
static_assert(offsetof(GHIBEJPCHIP, ODFIMBNOOCI) == 0x1A8, "GHIBEJPCHIP.ODFIMBNOOCI offset mismatch");
static_assert(offsetof(GHIBEJPCHIP, KKJLMNLCMBK) == 0x1A9, "GHIBEJPCHIP.KKJLMNLCMBK offset mismatch");
UNITYSDK_DIAG_POP
