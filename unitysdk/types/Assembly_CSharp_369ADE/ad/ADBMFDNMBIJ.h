#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ADBMFDNMBIJ_MCBDMHPPLAH_OFFSET UNITYSDK_OFFSET(0xF930)

namespace offsets {
struct ADBMFDNMBIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60120u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMFJHJFCBMP = 0x0u;
    static constexpr ::std::size_t kField_KCNJNNDHEGN = 0x8u;
    static constexpr ::std::size_t kField_DDAMKPFFEPB = 0x10u;
    static constexpr ::std::uintptr_t kRva_MCBDMHPPLAH = 0xF930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADBMFDNMBIJ_TypeDefinitionIndex = 60120u;
#pragma pack(push, 1)
struct ADBMFDNMBIJ {
    ::RPG::GameCore::DynamicFloat* MMFJHJFCBMP; // 0x0
    ::RPG::GameCore::DynamicFloat* KCNJNNDHEGN; // 0x8
    ::RPG::GameCore::DynamicFloat* DDAMKPFFEPB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MCBDMHPPLAH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MCBDMHPPLAH { static constexpr ::std::uintptr_t rva = 0xF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCBDMHPPLAH"; using Fn = Fn_MCBDMHPPLAH; };
    ::System::Boolean MCBDMHPPLAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBMFDNMBIJ_MCBDMHPPLAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBMFDNMBIJ_MCBDMHPPLAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADBMFDNMBIJ) == 0x18, "ADBMFDNMBIJ size mismatch");
static_assert(offsetof(ADBMFDNMBIJ, MMFJHJFCBMP) == 0x0, "ADBMFDNMBIJ.MMFJHJFCBMP offset mismatch");
static_assert(offsetof(ADBMFDNMBIJ, KCNJNNDHEGN) == 0x8, "ADBMFDNMBIJ.KCNJNNDHEGN offset mismatch");
static_assert(offsetof(ADBMFDNMBIJ, DDAMKPFFEPB) == 0x10, "ADBMFDNMBIJ.DDAMKPFFEPB offset mismatch");
UNITYSDK_DIAG_POP
