#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEIGMBOLDOF_LGLBLGJINOC_BLOHKMKGAOM_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define MEIGMBOLDOF_LGLBLGJINOC_BLOHKMKGAOM_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x24690)

namespace offsets {
struct MEIGMBOLDOF__LGLBLGJINOC__BLOHKMKGAOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51048u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBKCIKHHFDL = 0x0u;
    static constexpr ::std::size_t kField_FFFAENJBCHN = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x24690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEIGMBOLDOF__LGLBLGJINOC__BLOHKMKGAOM_TypeDefinitionIndex = 51048u;
#pragma pack(push, 1)
struct MEIGMBOLDOF__LGLBLGJINOC__BLOHKMKGAOM {
    ::System::Int32 KBKCIKHHFDL; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::DHBOGGBEMFF__HBHPFFAICOL* FFFAENJBCHN; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::DHBOGGBEMFF__HBHPFFAICOL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::DHBOGGBEMFF__HBHPFFAICOL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_LGLBLGJINOC_BLOHKMKGAOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::DHBOGGBEMFF__HBHPFFAICOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_LGLBLGJINOC_BLOHKMKGAOM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x24690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_LGLBLGJINOC_BLOHKMKGAOM_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_LGLBLGJINOC_BLOHKMKGAOM_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEIGMBOLDOF__LGLBLGJINOC__BLOHKMKGAOM) == 0x10, "MEIGMBOLDOF__LGLBLGJINOC__BLOHKMKGAOM size mismatch");
static_assert(offsetof(MEIGMBOLDOF__LGLBLGJINOC__BLOHKMKGAOM, KBKCIKHHFDL) == 0x0, "MEIGMBOLDOF__LGLBLGJINOC__BLOHKMKGAOM.KBKCIKHHFDL offset mismatch");
static_assert(offsetof(MEIGMBOLDOF__LGLBLGJINOC__BLOHKMKGAOM, FFFAENJBCHN) == 0x8, "MEIGMBOLDOF__LGLBLGJINOC__BLOHKMKGAOM.FFFAENJBCHN offset mismatch");
UNITYSDK_DIAG_POP
