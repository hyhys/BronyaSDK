#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DesignDataShortNameHash.h"

#define GPGOJLCDIHD_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x3EC4530)

namespace offsets {
struct GPGOJLCDIHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43046u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKBOFDEJEEP = 0x0u;
    static constexpr ::std::size_t kField_OGPDIJFMIHM = 0x8u;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x10u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x3EC4530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPGOJLCDIHD_TypeDefinitionIndex = 43046u;
#pragma pack(push, 1)
struct GPGOJLCDIHD {
    ::RPG::Client::DesignDataShortNameHash JKBOFDEJEEP; // 0x0
    ::System::Int64 OGPDIJFMIHM; // 0x8
    ::System::Int64 JFAGECNFHJL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x3EC4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGOJLCDIHD_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGOJLCDIHD_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPGOJLCDIHD) == 0x18, "GPGOJLCDIHD size mismatch");
static_assert(offsetof(GPGOJLCDIHD, JKBOFDEJEEP) == 0x0, "GPGOJLCDIHD.JKBOFDEJEEP offset mismatch");
static_assert(offsetof(GPGOJLCDIHD, OGPDIJFMIHM) == 0x8, "GPGOJLCDIHD.OGPDIJFMIHM offset mismatch");
static_assert(offsetof(GPGOJLCDIHD, JFAGECNFHJL) == 0x10, "GPGOJLCDIHD.JFAGECNFHJL offset mismatch");
UNITYSDK_DIAG_POP
