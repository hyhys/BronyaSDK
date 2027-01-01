#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGOBCKLPEMK_LGPEGNGMBKA_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x19A70)
#define BGOBCKLPEMK_LGPEGNGMBKA_INIGMGOCGDB_OFFSET UNITYSDK_OFFSET(0x19A80)
#define BGOBCKLPEMK_LGPEGNGMBKA_KNIHIMJDJEC_OFFSET UNITYSDK_OFFSET(0x19B00)
#define BGOBCKLPEMK_LGPEGNGMBKA_CIKCAFCEJFL_OFFSET UNITYSDK_OFFSET(0x19BA0)
#define BGOBCKLPEMK_LGPEGNGMBKA_MJJLIFPKPMO_OFFSET UNITYSDK_OFFSET(0x19BB0)
#define BGOBCKLPEMK_LGPEGNGMBKA_LHAAHDBLEMG_OFFSET UNITYSDK_OFFSET(0x19D00)
#define BGOBCKLPEMK_LGPEGNGMBKA_JPMKFEMCPGN_OFFSET UNITYSDK_OFFSET(0x19D80)

namespace offsets {
struct BGOBCKLPEMK__LGPEGNGMBKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59315u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PELOGJFGKBK = 0x0u;
    static constexpr ::std::size_t kField_ILBCMMGEGGO = 0x4u;
    static constexpr ::std::size_t kField_FHPAAHGHECF = 0x8u;
    static constexpr ::std::size_t kField_CLKBIJHEADL = 0xCu;
    static constexpr ::std::size_t kField_JNHLACAFLJD = 0x10u;
    static constexpr ::std::size_t kField_HLDEHBAIGJI = 0x14u;
    static constexpr ::std::size_t kField_LJKCONICJDH = 0x18u;
    static constexpr ::std::size_t kField_IOBEBKNBMCK = 0x1Cu;
    static constexpr ::std::size_t kField_MMJLCGFFFCP = 0x20u;
    static constexpr ::std::size_t kField_EMFIABBAGKP = 0x24u;
    static constexpr ::std::size_t kField_NAOBCEGKKGA = 0x28u;
    static constexpr ::std::size_t kField_ILKDKHIOIPC = 0x2Cu;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0x19A70u;
    static constexpr ::std::uintptr_t kRva_INIGMGOCGDB = 0x19A80u;
    static constexpr ::std::uintptr_t kRva_KNIHIMJDJEC = 0x19B00u;
    static constexpr ::std::uintptr_t kRva_CIKCAFCEJFL = 0x19BA0u;
    static constexpr ::std::uintptr_t kRva_MJJLIFPKPMO = 0x19BB0u;
    static constexpr ::std::uintptr_t kRva_LHAAHDBLEMG = 0x19D00u;
    static constexpr ::std::uintptr_t kRva_JPMKFEMCPGN = 0x19D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGOBCKLPEMK__LGPEGNGMBKA_TypeDefinitionIndex = 59315u;
#pragma pack(push, 1)
struct BGOBCKLPEMK__LGPEGNGMBKA {
    ::System::Single PELOGJFGKBK; // 0x0
    ::System::Boolean ILBCMMGEGGO; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::System::Single FHPAAHGHECF; // 0x8
    ::System::Single CLKBIJHEADL; // 0xC
    ::System::Single JNHLACAFLJD; // 0x10
    ::System::Single HLDEHBAIGJI; // 0x14
    ::System::Single LJKCONICJDH; // 0x18
    ::System::Single IOBEBKNBMCK; // 0x1C
    ::System::Single MMJLCGFFFCP; // 0x20
    ::System::Single EMFIABBAGKP; // 0x24
    ::System::Single NAOBCEGKKGA; // 0x28
    ::System::Single ILKDKHIOIPC; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DLAILGNMFGI = ::System::Boolean (*)(void*, ::RPG::GameCore::HitMotionParams*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0x19A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Boolean DLAILGNMFGI(::RPG::GameCore::HitMotionParams* a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOBCKLPEMK_LGPEGNGMBKA_DLAILGNMFGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::HitMotionParams*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOBCKLPEMK_LGPEGNGMBKA_DLAILGNMFGI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_INIGMGOCGDB = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_INIGMGOCGDB { static constexpr ::std::uintptr_t rva = 0x19A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIGMGOCGDB"; using Fn = Fn_INIGMGOCGDB; };
    ::System::Single INIGMGOCGDB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOBCKLPEMK_LGPEGNGMBKA_INIGMGOCGDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOBCKLPEMK_LGPEGNGMBKA_INIGMGOCGDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNIHIMJDJEC = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KNIHIMJDJEC { static constexpr ::std::uintptr_t rva = 0x19B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNIHIMJDJEC"; using Fn = Fn_KNIHIMJDJEC; };
    ::System::Void KNIHIMJDJEC(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOBCKLPEMK_LGPEGNGMBKA_KNIHIMJDJEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOBCKLPEMK_LGPEGNGMBKA_KNIHIMJDJEC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CIKCAFCEJFL = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CIKCAFCEJFL { static constexpr ::std::uintptr_t rva = 0x19BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIKCAFCEJFL"; using Fn = Fn_CIKCAFCEJFL; };
    ::System::Single CIKCAFCEJFL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOBCKLPEMK_LGPEGNGMBKA_CIKCAFCEJFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOBCKLPEMK_LGPEGNGMBKA_CIKCAFCEJFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJJLIFPKPMO = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MJJLIFPKPMO { static constexpr ::std::uintptr_t rva = 0x19BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJLIFPKPMO"; using Fn = Fn_MJJLIFPKPMO; };
    ::System::Single MJJLIFPKPMO(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOBCKLPEMK_LGPEGNGMBKA_MJJLIFPKPMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOBCKLPEMK_LGPEGNGMBKA_MJJLIFPKPMO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LHAAHDBLEMG = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LHAAHDBLEMG { static constexpr ::std::uintptr_t rva = 0x19D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHAAHDBLEMG"; using Fn = Fn_LHAAHDBLEMG; };
    ::System::Single LHAAHDBLEMG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOBCKLPEMK_LGPEGNGMBKA_LHAAHDBLEMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOBCKLPEMK_LGPEGNGMBKA_LHAAHDBLEMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPMKFEMCPGN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JPMKFEMCPGN { static constexpr ::std::uintptr_t rva = 0x19D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPMKFEMCPGN"; using Fn = Fn_JPMKFEMCPGN; };
    ::System::Void JPMKFEMCPGN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOBCKLPEMK_LGPEGNGMBKA_JPMKFEMCPGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOBCKLPEMK_LGPEGNGMBKA_JPMKFEMCPGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGOBCKLPEMK__LGPEGNGMBKA) == 0x30, "BGOBCKLPEMK__LGPEGNGMBKA size mismatch");
static_assert(offsetof(BGOBCKLPEMK__LGPEGNGMBKA, PELOGJFGKBK) == 0x0, "BGOBCKLPEMK__LGPEGNGMBKA.PELOGJFGKBK offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__LGPEGNGMBKA, ILBCMMGEGGO) == 0x4, "BGOBCKLPEMK__LGPEGNGMBKA.ILBCMMGEGGO offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__LGPEGNGMBKA, FHPAAHGHECF) == 0x8, "BGOBCKLPEMK__LGPEGNGMBKA.FHPAAHGHECF offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__LGPEGNGMBKA, CLKBIJHEADL) == 0xC, "BGOBCKLPEMK__LGPEGNGMBKA.CLKBIJHEADL offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__LGPEGNGMBKA, JNHLACAFLJD) == 0x10, "BGOBCKLPEMK__LGPEGNGMBKA.JNHLACAFLJD offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__LGPEGNGMBKA, HLDEHBAIGJI) == 0x14, "BGOBCKLPEMK__LGPEGNGMBKA.HLDEHBAIGJI offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__LGPEGNGMBKA, LJKCONICJDH) == 0x18, "BGOBCKLPEMK__LGPEGNGMBKA.LJKCONICJDH offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__LGPEGNGMBKA, IOBEBKNBMCK) == 0x1C, "BGOBCKLPEMK__LGPEGNGMBKA.IOBEBKNBMCK offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__LGPEGNGMBKA, MMJLCGFFFCP) == 0x20, "BGOBCKLPEMK__LGPEGNGMBKA.MMJLCGFFFCP offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__LGPEGNGMBKA, EMFIABBAGKP) == 0x24, "BGOBCKLPEMK__LGPEGNGMBKA.EMFIABBAGKP offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__LGPEGNGMBKA, NAOBCEGKKGA) == 0x28, "BGOBCKLPEMK__LGPEGNGMBKA.NAOBCEGKKGA offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__LGPEGNGMBKA, ILKDKHIOIPC) == 0x2C, "BGOBCKLPEMK__LGPEGNGMBKA.ILKDKHIOIPC offset mismatch");
UNITYSDK_DIAG_POP
