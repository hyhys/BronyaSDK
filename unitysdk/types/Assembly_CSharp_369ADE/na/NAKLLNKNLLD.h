#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NAKLLNKNLLD_ICACFJPGOJD_OFFSET UNITYSDK_OFFSET(0x279F0)

namespace offsets {
struct NAKLLNKNLLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56737u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPDDABKJPFH = 0x0u;
    static constexpr ::std::size_t kField_JOEKHIDNIFP = 0x1u;
    static constexpr ::std::size_t kField_JAKKCFHICNK = 0x8u;
    static constexpr ::std::uintptr_t kRva_ICACFJPGOJD = 0x279F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAKLLNKNLLD_TypeDefinitionIndex = 56737u;
#pragma pack(push, 1)
struct NAKLLNKNLLD {
    ::System::Boolean LPDDABKJPFH; // 0x0
    ::System::Boolean JOEKHIDNIFP; // 0x1
    ::std::uint8_t _pad_0x2[0x6];
    ::RPG::GameCore::FixPoint JAKKCFHICNK; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ICACFJPGOJD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ICACFJPGOJD { static constexpr ::std::uintptr_t rva = 0x279F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICACFJPGOJD"; using Fn = Fn_ICACFJPGOJD; };
    ::System::Boolean ICACFJPGOJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKLLNKNLLD_ICACFJPGOJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKLLNKNLLD_ICACFJPGOJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAKLLNKNLLD) == 0x10, "NAKLLNKNLLD size mismatch");
static_assert(offsetof(NAKLLNKNLLD, LPDDABKJPFH) == 0x0, "NAKLLNKNLLD.LPDDABKJPFH offset mismatch");
static_assert(offsetof(NAKLLNKNLLD, JOEKHIDNIFP) == 0x1, "NAKLLNKNLLD.JOEKHIDNIFP offset mismatch");
static_assert(offsetof(NAKLLNKNLLD, JAKKCFHICNK) == 0x8, "NAKLLNKNLLD.JAKKCFHICNK offset mismatch");
UNITYSDK_DIAG_POP
