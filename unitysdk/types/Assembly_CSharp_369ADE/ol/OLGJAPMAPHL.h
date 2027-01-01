#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCMNLOPKLDO.h"

#define OLGJAPMAPHL_CTOR_OFFSET UNITYSDK_OFFSET(0xD001240)
#define OLGJAPMAPHL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD000000)
#define OLGJAPMAPHL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD000560)
#define OLGJAPMAPHL_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xD0003F0)
#define OLGJAPMAPHL_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0xD0006C0)
#define OLGJAPMAPHL_LDGGLADCLEH_OFFSET UNITYSDK_OFFSET(0xD000760)
#define OLGJAPMAPHL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD000AF0)
#define OLGJAPMAPHL_GAJOGNKBPJC_OFFSET UNITYSDK_OFFSET(0xD000870)
#define OLGJAPMAPHL_CPFJHJKMKII_OFFSET UNITYSDK_OFFSET(0xD000E60)
#define OLGJAPMAPHL_AKICLEGECNG_OFFSET UNITYSDK_OFFSET(0xD000EE0)
#define OLGJAPMAPHL_PNMOMNNHKHC_OFFSET UNITYSDK_OFFSET(0xD000FB0)
#define OLGJAPMAPHL_LHFLJPKPGLF_OFFSET UNITYSDK_OFFSET(0xD000380)
#define OLGJAPMAPHL_KLFLBOIDIKD_OFFSET UNITYSDK_OFFSET(0xD000800)
#define OLGJAPMAPHL_MJMJBGFJNAN_OFFSET UNITYSDK_OFFSET(0xD001200)

namespace offsets {
struct OLGJAPMAPHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61763u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKBBFIIMPFD = 0x10u;
    static constexpr ::std::size_t kField_NBELFBMHGPM = 0x18u;
    static constexpr ::std::size_t kField_FNEGKMMHJMO = 0x1Cu;
    static constexpr ::std::size_t kField_GBLELLGNJFF = 0x20u;
    static constexpr ::std::size_t kField_IDJPJCOLIDN = 0x28u;
    static constexpr ::std::size_t kField_NDPOMACLHJC = 0x2Cu;
    static constexpr ::std::size_t kField_JOJLAFCCNHB = 0x30u;
    static constexpr ::std::size_t kField_JMMFNPLNDGE = 0x58u;
    static constexpr ::std::size_t kField_MBKFKOHFPAA = 0x5Cu;
    static constexpr ::std::size_t kField_DGBDMMNIEKA = 0x5Du;
    static constexpr ::std::size_t kField_DGANNJOKEAD = 0x60u;
    static constexpr ::std::size_t kField_GNDACGOJNAO = 0x64u;
    static constexpr ::std::size_t kField_LEONGKFCJBB = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD001240u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD000000u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD000560u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0xD0003F0u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0xD0006C0u;
    static constexpr ::std::uintptr_t kRva_LDGGLADCLEH = 0xD000760u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD000AF0u;
    static constexpr ::std::uintptr_t kRva_GAJOGNKBPJC = 0xD000870u;
    static constexpr ::std::uintptr_t kRva_CPFJHJKMKII = 0xD000E60u;
    static constexpr ::std::uintptr_t kRva_AKICLEGECNG = 0xD000EE0u;
    static constexpr ::std::uintptr_t kRva_PNMOMNNHKHC = 0xD000FB0u;
    static constexpr ::std::uintptr_t kRva_LHFLJPKPGLF = 0xD000380u;
    static constexpr ::std::uintptr_t kRva_KLFLBOIDIKD = 0xD000800u;
    static constexpr ::std::uintptr_t kRva_MJMJBGFJNAN = 0xD001200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLGJAPMAPHL_TypeDefinitionIndex = 61763u;
#pragma pack(push, 1)
class OLGJAPMAPHL : public ::Il2CppObject {
public:
    ::Il2CppList<::HFCIKOMDEIM*>* IKBBFIIMPFD; // 0x10
    ::System::Single NBELFBMHGPM; // 0x18
    ::System::Single FNEGKMMHJMO; // 0x1C
    ::System::Int64 GBLELLGNJFF; // 0x20
    ::System::Single IDJPJCOLIDN; // 0x28
    ::System::Int32 NDPOMACLHJC; // 0x2C
    ::BCMNLOPKLDO JOJLAFCCNHB; // 0x30
    ::System::Single JMMFNPLNDGE; // 0x58
    ::System::Boolean MBKFKOHFPAA; // 0x5C
    ::System::Boolean DGBDMMNIEKA; // 0x5D
    ::std::uint8_t _pad_0x5E[0x2];
    ::System::Single DGANNJOKEAD; // 0x60
    ::System::Single GNDACGOJNAO; // 0x64
    ::System::Single LEONGKFCJBB; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD001240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGJAPMAPHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGJAPMAPHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD000000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGJAPMAPHL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGJAPMAPHL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD000560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGJAPMAPHL_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGJAPMAPHL_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(void*, ::HFCIKOMDEIM*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0xD0003F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::Void BKJGMFOKKKN(::HFCIKOMDEIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGJAPMAPHL_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCIKOMDEIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGJAPMAPHL_BKJGMFOKKKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::System::Void (*)(void*, ::HFCIKOMDEIM*, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0xD0006C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    ::System::Void GNCJAGHKEPO(::HFCIKOMDEIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGJAPMAPHL_GNCJAGHKEPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCIKOMDEIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGJAPMAPHL_GNCJAGHKEPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDGGLADCLEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LDGGLADCLEH { static constexpr ::std::uintptr_t rva = 0xD000760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDGGLADCLEH"; using Fn = Fn_LDGGLADCLEH; };
    ::System::Void LDGGLADCLEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGJAPMAPHL_LDGGLADCLEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGJAPMAPHL_LDGGLADCLEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD000AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGJAPMAPHL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGJAPMAPHL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAJOGNKBPJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAJOGNKBPJC { static constexpr ::std::uintptr_t rva = 0xD000870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAJOGNKBPJC"; using Fn = Fn_GAJOGNKBPJC; };
    ::System::Void GAJOGNKBPJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGJAPMAPHL_GAJOGNKBPJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGJAPMAPHL_GAJOGNKBPJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPFJHJKMKII = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CPFJHJKMKII { static constexpr ::std::uintptr_t rva = 0xD000E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPFJHJKMKII"; using Fn = Fn_CPFJHJKMKII; };
    ::System::Void CPFJHJKMKII(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGJAPMAPHL_CPFJHJKMKII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGJAPMAPHL_CPFJHJKMKII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKICLEGECNG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AKICLEGECNG { static constexpr ::std::uintptr_t rva = 0xD000EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKICLEGECNG"; using Fn = Fn_AKICLEGECNG; };
    ::System::Void AKICLEGECNG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGJAPMAPHL_AKICLEGECNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGJAPMAPHL_AKICLEGECNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNMOMNNHKHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNMOMNNHKHC { static constexpr ::std::uintptr_t rva = 0xD000FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNMOMNNHKHC"; using Fn = Fn_PNMOMNNHKHC; };
    ::System::Void PNMOMNNHKHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGJAPMAPHL_PNMOMNNHKHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGJAPMAPHL_PNMOMNNHKHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHFLJPKPGLF = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_LHFLJPKPGLF { static constexpr ::std::uintptr_t rva = 0xD000380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHFLJPKPGLF"; using Fn = Fn_LHFLJPKPGLF; };
    static ::System::Int64 LHFLJPKPGLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGJAPMAPHL_LHFLJPKPGLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGJAPMAPHL_LHFLJPKPGLF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KLFLBOIDIKD = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_KLFLBOIDIKD { static constexpr ::std::uintptr_t rva = 0xD000800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLFLBOIDIKD"; using Fn = Fn_KLFLBOIDIKD; };
    static ::System::Int64 KLFLBOIDIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGJAPMAPHL_KLFLBOIDIKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGJAPMAPHL_KLFLBOIDIKD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MJMJBGFJNAN = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_MJMJBGFJNAN { static constexpr ::std::uintptr_t rva = 0xD001200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJMJBGFJNAN"; using Fn = Fn_MJMJBGFJNAN; };
    static ::System::Int64 MJMJBGFJNAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGJAPMAPHL_MJMJBGFJNAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGJAPMAPHL_MJMJBGFJNAN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLGJAPMAPHL) == 0x70, "OLGJAPMAPHL size mismatch");
static_assert(offsetof(OLGJAPMAPHL, IKBBFIIMPFD) == 0x10, "OLGJAPMAPHL.IKBBFIIMPFD offset mismatch");
static_assert(offsetof(OLGJAPMAPHL, NBELFBMHGPM) == 0x18, "OLGJAPMAPHL.NBELFBMHGPM offset mismatch");
static_assert(offsetof(OLGJAPMAPHL, FNEGKMMHJMO) == 0x1C, "OLGJAPMAPHL.FNEGKMMHJMO offset mismatch");
static_assert(offsetof(OLGJAPMAPHL, GBLELLGNJFF) == 0x20, "OLGJAPMAPHL.GBLELLGNJFF offset mismatch");
static_assert(offsetof(OLGJAPMAPHL, IDJPJCOLIDN) == 0x28, "OLGJAPMAPHL.IDJPJCOLIDN offset mismatch");
static_assert(offsetof(OLGJAPMAPHL, NDPOMACLHJC) == 0x2C, "OLGJAPMAPHL.NDPOMACLHJC offset mismatch");
static_assert(offsetof(OLGJAPMAPHL, JOJLAFCCNHB) == 0x30, "OLGJAPMAPHL.JOJLAFCCNHB offset mismatch");
static_assert(offsetof(OLGJAPMAPHL, JMMFNPLNDGE) == 0x58, "OLGJAPMAPHL.JMMFNPLNDGE offset mismatch");
static_assert(offsetof(OLGJAPMAPHL, MBKFKOHFPAA) == 0x5C, "OLGJAPMAPHL.MBKFKOHFPAA offset mismatch");
static_assert(offsetof(OLGJAPMAPHL, DGBDMMNIEKA) == 0x5D, "OLGJAPMAPHL.DGBDMMNIEKA offset mismatch");
static_assert(offsetof(OLGJAPMAPHL, DGANNJOKEAD) == 0x60, "OLGJAPMAPHL.DGANNJOKEAD offset mismatch");
static_assert(offsetof(OLGJAPMAPHL, GNDACGOJNAO) == 0x64, "OLGJAPMAPHL.GNDACGOJNAO offset mismatch");
static_assert(offsetof(OLGJAPMAPHL, LEONGKFCJBB) == 0x68, "OLGJAPMAPHL.LEONGKFCJBB offset mismatch");
UNITYSDK_DIAG_POP
