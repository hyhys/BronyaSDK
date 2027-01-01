#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NOMOKAFFKFE_KGAFHLGGNHJ_OFFSET UNITYSDK_OFFSET(0x2B960)

namespace offsets {
struct NOMOKAFFKFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58579u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANLELHFADEA = 0x0u;
    static constexpr ::std::size_t kField_DELKCOOACNI = 0x8u;
    static constexpr ::std::size_t kField_CLJPKHNNCIC = 0x9u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0xCu;
    static constexpr ::std::size_t kField_DOLABMMBADH = 0x10u;
    static constexpr ::std::size_t kField_HOCLANAJNII = 0x14u;
    static constexpr ::std::uintptr_t kRva_KGAFHLGGNHJ = 0x2B960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOMOKAFFKFE_TypeDefinitionIndex = 58579u;
#pragma pack(push, 1)
struct NOMOKAFFKFE {
    ::RPG::GameCore::FixPoint ANLELHFADEA; // 0x0
    ::System::Boolean DELKCOOACNI; // 0x8
    ::System::Boolean CLJPKHNNCIC; // 0x9
    ::std::uint8_t _pad_0xA[0x2];
    ::System::Int32 NALMBOOCCIN; // 0xC
    ::System::Int32 DOLABMMBADH; // 0x10
    ::System::Int32 HOCLANAJNII; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KGAFHLGGNHJ = ::System::Int32 (*)(void*, ::NOMOKAFFKFE, const ::MethodInfo*);
    struct Hook_KGAFHLGGNHJ { static constexpr ::std::uintptr_t rva = 0x2B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGAFHLGGNHJ"; using Fn = Fn_KGAFHLGGNHJ; };
    ::System::Int32 KGAFHLGGNHJ(::NOMOKAFFKFE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOMOKAFFKFE_KGAFHLGGNHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NOMOKAFFKFE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOMOKAFFKFE_KGAFHLGGNHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOMOKAFFKFE) == 0x18, "NOMOKAFFKFE size mismatch");
static_assert(offsetof(NOMOKAFFKFE, ANLELHFADEA) == 0x0, "NOMOKAFFKFE.ANLELHFADEA offset mismatch");
static_assert(offsetof(NOMOKAFFKFE, DELKCOOACNI) == 0x8, "NOMOKAFFKFE.DELKCOOACNI offset mismatch");
static_assert(offsetof(NOMOKAFFKFE, CLJPKHNNCIC) == 0x9, "NOMOKAFFKFE.CLJPKHNNCIC offset mismatch");
static_assert(offsetof(NOMOKAFFKFE, NALMBOOCCIN) == 0xC, "NOMOKAFFKFE.NALMBOOCCIN offset mismatch");
static_assert(offsetof(NOMOKAFFKFE, DOLABMMBADH) == 0x10, "NOMOKAFFKFE.DOLABMMBADH offset mismatch");
static_assert(offsetof(NOMOKAFFKFE, HOCLANAJNII) == 0x14, "NOMOKAFFKFE.HOCLANAJNII offset mismatch");
UNITYSDK_DIAG_POP
