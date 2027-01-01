#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDOOHMMHCFN_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x3EEA930)
#define PDOOHMMHCFN_NDFCJNAMFJG_OFFSET UNITYSDK_OFFSET(0x3EEA990)

namespace offsets {
struct PDOOHMMHCFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6243u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNAEHKPLENB = 0x0u;
    static constexpr ::std::size_t kField_FBLHLHCGMKO = 0x4u;
    static constexpr ::std::size_t kField_GNEIJHBGCHG = 0x8u;
    static constexpr ::std::size_t kField_JNKMJKBDGPL = 0xCu;
    static constexpr ::std::size_t kField_MOMALPAJBAI = 0x10u;
    static constexpr ::std::size_t kField_JPJIJDLDLJD = 0x14u;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x3EEA930u;
    static constexpr ::std::uintptr_t kRva_NDFCJNAMFJG = 0x3EEA990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDOOHMMHCFN_TypeDefinitionIndex = 6243u;
#pragma pack(push, 1)
struct PDOOHMMHCFN {
    ::System::Single CNAEHKPLENB; // 0x0
    ::System::Single FBLHLHCGMKO; // 0x4
    ::System::Single GNEIJHBGCHG; // 0x8
    ::System::Single JNKMJKBDGPL; // 0xC
    ::System::Single MOMALPAJBAI; // 0x10
    ::System::Single JPJIJDLDLJD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PEFLJDOKOIL = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x3EEA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::System::Single PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOOHMMHCFN_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOOHMMHCFN_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDFCJNAMFJG = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_NDFCJNAMFJG { static constexpr ::std::uintptr_t rva = 0x3EEA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFCJNAMFJG"; using Fn = Fn_NDFCJNAMFJG; };
    ::System::Void NDFCJNAMFJG(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOOHMMHCFN_NDFCJNAMFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOOHMMHCFN_NDFCJNAMFJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDOOHMMHCFN) == 0x18, "PDOOHMMHCFN size mismatch");
static_assert(offsetof(PDOOHMMHCFN, CNAEHKPLENB) == 0x0, "PDOOHMMHCFN.CNAEHKPLENB offset mismatch");
static_assert(offsetof(PDOOHMMHCFN, FBLHLHCGMKO) == 0x4, "PDOOHMMHCFN.FBLHLHCGMKO offset mismatch");
static_assert(offsetof(PDOOHMMHCFN, GNEIJHBGCHG) == 0x8, "PDOOHMMHCFN.GNEIJHBGCHG offset mismatch");
static_assert(offsetof(PDOOHMMHCFN, JNKMJKBDGPL) == 0xC, "PDOOHMMHCFN.JNKMJKBDGPL offset mismatch");
static_assert(offsetof(PDOOHMMHCFN, MOMALPAJBAI) == 0x10, "PDOOHMMHCFN.MOMALPAJBAI offset mismatch");
static_assert(offsetof(PDOOHMMHCFN, JPJIJDLDLJD) == 0x14, "PDOOHMMHCFN.JPJIJDLDLJD offset mismatch");
UNITYSDK_DIAG_POP
