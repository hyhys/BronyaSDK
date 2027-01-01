#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPDDLJENLMC_CTOR_OFFSET UNITYSDK_OFFSET(0xC51D500)
#define KPDDLJENLMC_LIPGMIEMBHJ_OFFSET UNITYSDK_OFFSET(0xC51D6F0)
#define KPDDLJENLMC_PADAIMPBOEH_OFFSET UNITYSDK_OFFSET(0xC51D780)
#define KPDDLJENLMC_MBMFEINDLLC_OFFSET UNITYSDK_OFFSET(0xC51E600)
#define KPDDLJENLMC_JHNGFKENFHD_OFFSET UNITYSDK_OFFSET(0xC51E650)
#define KPDDLJENLMC_AHPPHOKLKNC_OFFSET UNITYSDK_OFFSET(0xC51E6A0)
#define KPDDLJENLMC_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC51E790)
#define KPDDLJENLMC_AALCFBOGFKP_OFFSET_2 UNITYSDK_OFFSET(0xC51E8B0)
#define KPDDLJENLMC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC51E940)
#define KPDDLJENLMC_EMPOCPMGNKA_OFFSET UNITYSDK_OFFSET(0xC51E990)
#define KPDDLJENLMC_OCCBEKCFJHF_OFFSET UNITYSDK_OFFSET(0xC51ED90)
#define KPDDLJENLMC_OCCBEKCFJHF_OFFSET_2 UNITYSDK_OFFSET(0xC51E000)

namespace offsets {
struct KPDDLJENLMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82586u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIKFIOCHJIL = 0x10u;
    static constexpr ::std::size_t kField_IKDHAMAGMHI = 0x18u;
    static constexpr ::std::size_t kField_BGODJCCEJBB = 0x20u;
    static constexpr ::std::size_t kField_KHGNKKMPOMB = 0x28u;
    static constexpr ::std::size_t kField_FCLODFLINDE = 0x30u;
    static constexpr ::std::size_t kField_EDKNMEKFLFN = 0x38u;
    static constexpr ::std::size_t kField_LCLONFKAHDO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC51D500u;
    static constexpr ::std::uintptr_t kRva_LIPGMIEMBHJ = 0xC51D6F0u;
    static constexpr ::std::uintptr_t kRva_PADAIMPBOEH = 0xC51D780u;
    static constexpr ::std::uintptr_t kRva_MBMFEINDLLC = 0xC51E600u;
    static constexpr ::std::uintptr_t kRva_JHNGFKENFHD = 0xC51E650u;
    static constexpr ::std::uintptr_t kRva_AHPPHOKLKNC = 0xC51E6A0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xC51E790u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP_2 = 0xC51E8B0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC51E940u;
    static constexpr ::std::uintptr_t kRva_EMPOCPMGNKA = 0xC51E990u;
    static constexpr ::std::uintptr_t kRva_OCCBEKCFJHF = 0xC51ED90u;
    static constexpr ::std::uintptr_t kRva_OCCBEKCFJHF_2 = 0xC51E000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPDDLJENLMC_TypeDefinitionIndex = 82586u;
#pragma pack(push, 1)
class KPDDLJENLMC : public ::Il2CppObject {
public:
    ::NOFNFDFIEJB* EIKFIOCHJIL; // 0x10
    ::CIEKNKNAHMB* IKDHAMAGMHI; // 0x18
    ::GHCELHFHJPH* BGODJCCEJBB; // 0x20
    ::KJEGBJBHAMO* KHGNKKMPOMB; // 0x28
    ::JEBOLPEJGCN* FCLODFLINDE; // 0x30
    ::EHIOLMFKBNL* EDKNMEKFLFN; // 0x38
    ::Il2CppObject* LCLONFKAHDO; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CIEKNKNAHMB*, ::JEBOLPEJGCN*, ::EHIOLMFKBNL*, ::NOFNFDFIEJB*, ::GHCELHFHJPH*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC51D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CIEKNKNAHMB* a1, ::JEBOLPEJGCN* a2, ::EHIOLMFKBNL* a3, ::NOFNFDFIEJB* a4, ::GHCELHFHJPH* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDDLJENLMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIEKNKNAHMB*, ::JEBOLPEJGCN*, ::EHIOLMFKBNL*, ::NOFNFDFIEJB*, ::GHCELHFHJPH*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDDLJENLMC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LIPGMIEMBHJ = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_LIPGMIEMBHJ { static constexpr ::std::uintptr_t rva = 0xC51D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIPGMIEMBHJ"; using Fn = Fn_LIPGMIEMBHJ; };
    ::System::Boolean LIPGMIEMBHJ(::AOPFJGOELGI* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDDLJENLMC_LIPGMIEMBHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDDLJENLMC_LIPGMIEMBHJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PADAIMPBOEH = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Single, ::System::Boolean, ::KGOGKOAIGBE**, const ::MethodInfo*);
    struct Hook_PADAIMPBOEH { static constexpr ::std::uintptr_t rva = 0xC51D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PADAIMPBOEH"; using Fn = Fn_PADAIMPBOEH; };
    ::System::Boolean PADAIMPBOEH(::AOPFJGOELGI* a1, ::System::Int32 a2, ::System::Single a3, ::System::Boolean a4, ::KGOGKOAIGBE** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDDLJENLMC_PADAIMPBOEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Single, ::System::Boolean, ::KGOGKOAIGBE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDDLJENLMC_PADAIMPBOEH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MBMFEINDLLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBMFEINDLLC { static constexpr ::std::uintptr_t rva = 0xC51E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBMFEINDLLC"; using Fn = Fn_MBMFEINDLLC; };
    ::System::Void MBMFEINDLLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDDLJENLMC_MBMFEINDLLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDDLJENLMC_MBMFEINDLLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHNGFKENFHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHNGFKENFHD { static constexpr ::std::uintptr_t rva = 0xC51E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHNGFKENFHD"; using Fn = Fn_JHNGFKENFHD; };
    ::System::Void JHNGFKENFHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDDLJENLMC_JHNGFKENFHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDDLJENLMC_JHNGFKENFHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHPPHOKLKNC = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_AHPPHOKLKNC { static constexpr ::std::uintptr_t rva = 0xC51E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHPPHOKLKNC"; using Fn = Fn_AHPPHOKLKNC; };
    ::System::Boolean AHPPHOKLKNC(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDDLJENLMC_AHPPHOKLKNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDDLJENLMC_AHPPHOKLKNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xC51E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Boolean AALCFBOGFKP(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDDLJENLMC_AALCFBOGFKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDDLJENLMC_AALCFBOGFKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP_2 { static constexpr ::std::uintptr_t rva = 0xC51E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP_2; };
    ::System::Boolean AALCFBOGFKP_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDDLJENLMC_AALCFBOGFKP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDDLJENLMC_AALCFBOGFKP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC51E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDDLJENLMC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDDLJENLMC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMPOCPMGNKA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EMPOCPMGNKA { static constexpr ::std::uintptr_t rva = 0xC51E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMPOCPMGNKA"; using Fn = Fn_EMPOCPMGNKA; };
    ::System::Void EMPOCPMGNKA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDDLJENLMC_EMPOCPMGNKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDDLJENLMC_EMPOCPMGNKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCCBEKCFJHF = ::System::Boolean (*)(void*, ::KGOGKOAIGBE*, const ::MethodInfo*);
    struct Hook_OCCBEKCFJHF { static constexpr ::std::uintptr_t rva = 0xC51ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCCBEKCFJHF"; using Fn = Fn_OCCBEKCFJHF; };
    ::System::Boolean OCCBEKCFJHF(::KGOGKOAIGBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDDLJENLMC_OCCBEKCFJHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KGOGKOAIGBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDDLJENLMC_OCCBEKCFJHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCCBEKCFJHF_2 = ::System::Boolean (*)(void*, ::KGOGKOAIGBE*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OCCBEKCFJHF_2 { static constexpr ::std::uintptr_t rva = 0xC51E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCCBEKCFJHF"; using Fn = Fn_OCCBEKCFJHF_2; };
    ::System::Boolean OCCBEKCFJHF_2(::KGOGKOAIGBE* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDDLJENLMC_OCCBEKCFJHF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KGOGKOAIGBE*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDDLJENLMC_OCCBEKCFJHF_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPDDLJENLMC) == 0x48, "KPDDLJENLMC size mismatch");
static_assert(offsetof(KPDDLJENLMC, EIKFIOCHJIL) == 0x10, "KPDDLJENLMC.EIKFIOCHJIL offset mismatch");
static_assert(offsetof(KPDDLJENLMC, IKDHAMAGMHI) == 0x18, "KPDDLJENLMC.IKDHAMAGMHI offset mismatch");
static_assert(offsetof(KPDDLJENLMC, BGODJCCEJBB) == 0x20, "KPDDLJENLMC.BGODJCCEJBB offset mismatch");
static_assert(offsetof(KPDDLJENLMC, KHGNKKMPOMB) == 0x28, "KPDDLJENLMC.KHGNKKMPOMB offset mismatch");
static_assert(offsetof(KPDDLJENLMC, FCLODFLINDE) == 0x30, "KPDDLJENLMC.FCLODFLINDE offset mismatch");
static_assert(offsetof(KPDDLJENLMC, EDKNMEKFLFN) == 0x38, "KPDDLJENLMC.EDKNMEKFLFN offset mismatch");
static_assert(offsetof(KPDDLJENLMC, LCLONFKAHDO) == 0x40, "KPDDLJENLMC.LCLONFKAHDO offset mismatch");
UNITYSDK_DIAG_POP
