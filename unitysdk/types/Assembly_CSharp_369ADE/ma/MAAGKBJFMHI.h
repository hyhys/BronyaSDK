#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MAAGKBJFMHI_ALJJDGONFDD_OFFSET UNITYSDK_OFFSET(0xC855720)

namespace offsets {
struct MAAGKBJFMHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58305u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFIEDDGBIPH = 0x0u;
    static constexpr ::std::size_t kField_CBKAKJMKMOI = 0x8u;
    static constexpr ::std::size_t kField_DEBDPIJKIOP = 0x10u;
    static constexpr ::std::size_t kField_DKJCBOLKHEF = 0x18u;
    static constexpr ::std::size_t kField_JHOKIDOIOMH = 0x20u;
    static constexpr ::std::size_t kField_CIJOJANHBPD = 0x28u;
    static constexpr ::std::uintptr_t kRva_ALJJDGONFDD = 0xC855720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAAGKBJFMHI_TypeDefinitionIndex = 58305u;
#pragma pack(push, 1)
struct MAAGKBJFMHI {
    ::RPG::GameCore::GameEntity* MFIEDDGBIPH; // 0x0
    ::RPG::GameCore::FixPoint CBKAKJMKMOI; // 0x8
    ::RPG::GameCore::FixPoint DEBDPIJKIOP; // 0x10
    ::RPG::GameCore::FixPoint DKJCBOLKHEF; // 0x18
    ::RPG::GameCore::FixPoint JHOKIDOIOMH; // 0x20
    ::RPG::GameCore::FixPoint CIJOJANHBPD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ALJJDGONFDD = ::MAAGKBJFMHI (*)(::MAAGKBJFMHI, ::MAAGKBJFMHI, const ::MethodInfo*);
    struct Hook_ALJJDGONFDD { static constexpr ::std::uintptr_t rva = 0xC855720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJJDGONFDD"; using Fn = Fn_ALJJDGONFDD; };
    static ::MAAGKBJFMHI ALJJDGONFDD(::MAAGKBJFMHI a1, ::MAAGKBJFMHI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAGKBJFMHI_ALJJDGONFDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MAAGKBJFMHI (*)(::MAAGKBJFMHI, ::MAAGKBJFMHI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAGKBJFMHI_ALJJDGONFDD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAAGKBJFMHI) == 0x30, "MAAGKBJFMHI size mismatch");
static_assert(offsetof(MAAGKBJFMHI, MFIEDDGBIPH) == 0x0, "MAAGKBJFMHI.MFIEDDGBIPH offset mismatch");
static_assert(offsetof(MAAGKBJFMHI, CBKAKJMKMOI) == 0x8, "MAAGKBJFMHI.CBKAKJMKMOI offset mismatch");
static_assert(offsetof(MAAGKBJFMHI, DEBDPIJKIOP) == 0x10, "MAAGKBJFMHI.DEBDPIJKIOP offset mismatch");
static_assert(offsetof(MAAGKBJFMHI, DKJCBOLKHEF) == 0x18, "MAAGKBJFMHI.DKJCBOLKHEF offset mismatch");
static_assert(offsetof(MAAGKBJFMHI, JHOKIDOIOMH) == 0x20, "MAAGKBJFMHI.JHOKIDOIOMH offset mismatch");
static_assert(offsetof(MAAGKBJFMHI, CIJOJANHBPD) == 0x28, "MAAGKBJFMHI.CIJOJANHBPD offset mismatch");
UNITYSDK_DIAG_POP
