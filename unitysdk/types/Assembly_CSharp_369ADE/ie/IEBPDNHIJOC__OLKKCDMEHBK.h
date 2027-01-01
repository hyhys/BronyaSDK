#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/vc/VCMask.h"

#define IEBPDNHIJOC_OLKKCDMEHBK_CTOR_OFFSET UNITYSDK_OFFSET(0x179DCD20)
#define IEBPDNHIJOC_OLKKCDMEHBK_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0x179DEFD0)
#define IEBPDNHIJOC_OLKKCDMEHBK_EDLBHIANEMN_OFFSET UNITYSDK_OFFSET(0x179DE560)
#define IEBPDNHIJOC_OLKKCDMEHBK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x179DB3A0)
#define IEBPDNHIJOC_OLKKCDMEHBK_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0x179DB5E0)
#define IEBPDNHIJOC_OLKKCDMEHBK_GOLCAPKLCDB_OFFSET UNITYSDK_OFFSET(0x179DF030)
#define IEBPDNHIJOC_OLKKCDMEHBK_AGIDIKCOPJL_OFFSET UNITYSDK_OFFSET(0x179DF340)
#define IEBPDNHIJOC_OLKKCDMEHBK_ILILKCFFDBH_OFFSET UNITYSDK_OFFSET(0x179DF480)
#define IEBPDNHIJOC_OLKKCDMEHBK_EFPBCKGBFBG_OFFSET UNITYSDK_OFFSET(0x179DF200)
#define IEBPDNHIJOC_OLKKCDMEHBK_ALOODOIDANH_OFFSET UNITYSDK_OFFSET(0x179DCBF0)
#define IEBPDNHIJOC_OLKKCDMEHBK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x179DC720)

namespace offsets {
struct IEBPDNHIJOC__OLKKCDMEHBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73071u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMCDFOLIMGP = 0x10u;
    static constexpr ::std::size_t kField_DPIJLJPKFBD = 0x18u;
    static constexpr ::std::size_t kField_JKGBFDEBIJF = 0x20u;
    static constexpr ::std::size_t kField_CPLCMIOKHCH = 0x28u;
    static constexpr ::std::size_t kField_DGPNFMMMPBH = 0x30u;
    static constexpr ::std::size_t kField_JHGPEICPMFP = 0x38u;
    static constexpr ::std::size_t kField_FLBPCLGAOJO = 0x40u;
    static constexpr ::std::size_t kField_KGKEPIJIABL = 0x48u;
    static constexpr ::std::size_t kField_BJEALPOOAFG = 0x50u;
    static constexpr ::std::size_t kField_JFIEENJBBFF = 0x58u;
    static constexpr ::std::size_t kField_LLOIIIDBJOL = 0x5Cu;
    static constexpr ::std::size_t kField_KNPMNAHDIMO = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179DCD20u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0x179DEFD0u;
    static constexpr ::std::uintptr_t kRva_EDLBHIANEMN = 0x179DE560u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x179DB3A0u;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0x179DB5E0u;
    static constexpr ::std::uintptr_t kRva_GOLCAPKLCDB = 0x179DF030u;
    static constexpr ::std::uintptr_t kRva_AGIDIKCOPJL = 0x179DF340u;
    static constexpr ::std::uintptr_t kRva_ILILKCFFDBH = 0x179DF480u;
    static constexpr ::std::uintptr_t kRva_EFPBCKGBFBG = 0x179DF200u;
    static constexpr ::std::uintptr_t kRva_ALOODOIDANH = 0x179DCBF0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x179DC720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEBPDNHIJOC__OLKKCDMEHBK_TypeDefinitionIndex = 73071u;
#pragma pack(push, 1)
class IEBPDNHIJOC__OLKKCDMEHBK : public ::Il2CppObject {
public:
    ::RPG::GameCore::CRPVirtualCameraConfigList* MMCDFOLIMGP; // 0x10
    ::UnityEngine::AnimationClip* DPIJLJPKFBD; // 0x18
    ::System::String* JKGBFDEBIJF; // 0x20
    ::System::String* CPLCMIOKHCH; // 0x28
    ::UnityEngine::Camera* DGPNFMMMPBH; // 0x30
    ::UnityEngine::MeshRenderer* JHGPEICPMFP; // 0x38
    ::UnityEngine::Rendering::CRPVirtualCamera* FLBPCLGAOJO; // 0x40
    ::RPG::GameCore::GameEntityList* KGKEPIJIABL; // 0x48
    ::CJJCNKJHNEA* BJEALPOOAFG; // 0x50
    ::RPG::CustomRP::VCMask JFIEENJBBFF; // 0x58
    ::System::Single LLOIIIDBJOL; // 0x5C
    ::System::Boolean KNPMNAHDIMO; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::VCMask, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179DCD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::VCMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBPDNHIJOC_OLKKCDMEHBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::VCMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBPDNHIJOC_OLKKCDMEHBK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0x179DEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBPDNHIJOC_OLKKCDMEHBK_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBPDNHIJOC_OLKKCDMEHBK_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDLBHIANEMN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EDLBHIANEMN { static constexpr ::std::uintptr_t rva = 0x179DE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDLBHIANEMN"; using Fn = Fn_EDLBHIANEMN; };
    ::System::Boolean EDLBHIANEMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBPDNHIJOC_OLKKCDMEHBK_EDLBHIANEMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBPDNHIJOC_OLKKCDMEHBK_EDLBHIANEMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x179DB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBPDNHIJOC_OLKKCDMEHBK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBPDNHIJOC_OLKKCDMEHBK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0x179DB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBPDNHIJOC_OLKKCDMEHBK_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBPDNHIJOC_OLKKCDMEHBK_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOLCAPKLCDB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GOLCAPKLCDB { static constexpr ::std::uintptr_t rva = 0x179DF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOLCAPKLCDB"; using Fn = Fn_GOLCAPKLCDB; };
    ::System::Void GOLCAPKLCDB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBPDNHIJOC_OLKKCDMEHBK_GOLCAPKLCDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBPDNHIJOC_OLKKCDMEHBK_GOLCAPKLCDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGIDIKCOPJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGIDIKCOPJL { static constexpr ::std::uintptr_t rva = 0x179DF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGIDIKCOPJL"; using Fn = Fn_AGIDIKCOPJL; };
    ::System::Void AGIDIKCOPJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBPDNHIJOC_OLKKCDMEHBK_AGIDIKCOPJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBPDNHIJOC_OLKKCDMEHBK_AGIDIKCOPJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILILKCFFDBH = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ILILKCFFDBH { static constexpr ::std::uintptr_t rva = 0x179DF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILILKCFFDBH"; using Fn = Fn_ILILKCFFDBH; };
    ::System::Single ILILKCFFDBH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBPDNHIJOC_OLKKCDMEHBK_ILILKCFFDBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBPDNHIJOC_OLKKCDMEHBK_ILILKCFFDBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFPBCKGBFBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFPBCKGBFBG { static constexpr ::std::uintptr_t rva = 0x179DF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFPBCKGBFBG"; using Fn = Fn_EFPBCKGBFBG; };
    ::System::Void EFPBCKGBFBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBPDNHIJOC_OLKKCDMEHBK_EFPBCKGBFBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBPDNHIJOC_OLKKCDMEHBK_EFPBCKGBFBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALOODOIDANH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALOODOIDANH { static constexpr ::std::uintptr_t rva = 0x179DCBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALOODOIDANH"; using Fn = Fn_ALOODOIDANH; };
    ::System::Void ALOODOIDANH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBPDNHIJOC_OLKKCDMEHBK_ALOODOIDANH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBPDNHIJOC_OLKKCDMEHBK_ALOODOIDANH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x179DC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBPDNHIJOC_OLKKCDMEHBK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBPDNHIJOC_OLKKCDMEHBK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEBPDNHIJOC__OLKKCDMEHBK) == 0x68, "IEBPDNHIJOC__OLKKCDMEHBK size mismatch");
static_assert(offsetof(IEBPDNHIJOC__OLKKCDMEHBK, MMCDFOLIMGP) == 0x10, "IEBPDNHIJOC__OLKKCDMEHBK.MMCDFOLIMGP offset mismatch");
static_assert(offsetof(IEBPDNHIJOC__OLKKCDMEHBK, DPIJLJPKFBD) == 0x18, "IEBPDNHIJOC__OLKKCDMEHBK.DPIJLJPKFBD offset mismatch");
static_assert(offsetof(IEBPDNHIJOC__OLKKCDMEHBK, JKGBFDEBIJF) == 0x20, "IEBPDNHIJOC__OLKKCDMEHBK.JKGBFDEBIJF offset mismatch");
static_assert(offsetof(IEBPDNHIJOC__OLKKCDMEHBK, CPLCMIOKHCH) == 0x28, "IEBPDNHIJOC__OLKKCDMEHBK.CPLCMIOKHCH offset mismatch");
static_assert(offsetof(IEBPDNHIJOC__OLKKCDMEHBK, DGPNFMMMPBH) == 0x30, "IEBPDNHIJOC__OLKKCDMEHBK.DGPNFMMMPBH offset mismatch");
static_assert(offsetof(IEBPDNHIJOC__OLKKCDMEHBK, JHGPEICPMFP) == 0x38, "IEBPDNHIJOC__OLKKCDMEHBK.JHGPEICPMFP offset mismatch");
static_assert(offsetof(IEBPDNHIJOC__OLKKCDMEHBK, FLBPCLGAOJO) == 0x40, "IEBPDNHIJOC__OLKKCDMEHBK.FLBPCLGAOJO offset mismatch");
static_assert(offsetof(IEBPDNHIJOC__OLKKCDMEHBK, KGKEPIJIABL) == 0x48, "IEBPDNHIJOC__OLKKCDMEHBK.KGKEPIJIABL offset mismatch");
static_assert(offsetof(IEBPDNHIJOC__OLKKCDMEHBK, BJEALPOOAFG) == 0x50, "IEBPDNHIJOC__OLKKCDMEHBK.BJEALPOOAFG offset mismatch");
static_assert(offsetof(IEBPDNHIJOC__OLKKCDMEHBK, JFIEENJBBFF) == 0x58, "IEBPDNHIJOC__OLKKCDMEHBK.JFIEENJBBFF offset mismatch");
static_assert(offsetof(IEBPDNHIJOC__OLKKCDMEHBK, LLOIIIDBJOL) == 0x5C, "IEBPDNHIJOC__OLKKCDMEHBK.LLOIIIDBJOL offset mismatch");
static_assert(offsetof(IEBPDNHIJOC__OLKKCDMEHBK, KNPMNAHDIMO) == 0x60, "IEBPDNHIJOC__OLKKCDMEHBK.KNPMNAHDIMO offset mismatch");
UNITYSDK_DIAG_POP
