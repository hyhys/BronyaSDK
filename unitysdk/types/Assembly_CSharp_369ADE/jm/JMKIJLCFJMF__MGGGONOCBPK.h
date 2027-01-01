#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMKIJLCFJMF_MGGGONOCBPK_NDKJPHKDGDP_OFFSET UNITYSDK_OFFSET(0xC185690)

namespace offsets {
struct JMKIJLCFJMF__MGGGONOCBPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60813u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POGFLBBBKHJ = 0x0u;
    static constexpr ::std::size_t kField_FBOFLNDDFJI = 0x4u;
    static constexpr ::std::size_t kField_MKPIHMILNNA = 0x8u;
    static constexpr ::std::size_t kField_PDKLOFHPLIH = 0xCu;
    static constexpr ::std::size_t kField_DPJHHFPNCAP = 0x10u;
    static constexpr ::std::size_t kField_PJLJBABHOGO = 0x14u;
    static constexpr ::std::size_t kField_AGGKDEMHCKE = 0x18u;
    static constexpr ::std::size_t kField_DICLMKNHGFC = 0x1Cu;
    static constexpr ::std::size_t kField_FGBHELCOAPI = 0x20u;
    static constexpr ::std::uintptr_t kRva_NDKJPHKDGDP = 0xC185690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMKIJLCFJMF__MGGGONOCBPK_TypeDefinitionIndex = 60813u;
#pragma pack(push, 1)
struct JMKIJLCFJMF__MGGGONOCBPK {
    ::System::Single POGFLBBBKHJ; // 0x0
    ::System::Single FBOFLNDDFJI; // 0x4
    ::System::Single MKPIHMILNNA; // 0x8
    ::System::Single PDKLOFHPLIH; // 0xC
    ::System::Single DPJHHFPNCAP; // 0x10
    ::System::Single PJLJBABHOGO; // 0x14
    ::System::Single AGGKDEMHCKE; // 0x18
    ::System::Single DICLMKNHGFC; // 0x1C
    ::Il2CppArray<::RPG::Client::RoadRashGameModifier_MatchLevelAIConfig_ProgressKeyframe*>* FGBHELCOAPI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NDKJPHKDGDP = ::JMKIJLCFJMF__MGGGONOCBPK (*)(const ::MethodInfo*);
    struct Hook_NDKJPHKDGDP { static constexpr ::std::uintptr_t rva = 0xC185690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDKJPHKDGDP"; using Fn = Fn_NDKJPHKDGDP; };
    static ::JMKIJLCFJMF__MGGGONOCBPK NDKJPHKDGDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKIJLCFJMF_MGGGONOCBPK_NDKJPHKDGDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JMKIJLCFJMF__MGGGONOCBPK (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKIJLCFJMF_MGGGONOCBPK_NDKJPHKDGDP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMKIJLCFJMF__MGGGONOCBPK) == 0x28, "JMKIJLCFJMF__MGGGONOCBPK size mismatch");
static_assert(offsetof(JMKIJLCFJMF__MGGGONOCBPK, POGFLBBBKHJ) == 0x0, "JMKIJLCFJMF__MGGGONOCBPK.POGFLBBBKHJ offset mismatch");
static_assert(offsetof(JMKIJLCFJMF__MGGGONOCBPK, FBOFLNDDFJI) == 0x4, "JMKIJLCFJMF__MGGGONOCBPK.FBOFLNDDFJI offset mismatch");
static_assert(offsetof(JMKIJLCFJMF__MGGGONOCBPK, MKPIHMILNNA) == 0x8, "JMKIJLCFJMF__MGGGONOCBPK.MKPIHMILNNA offset mismatch");
static_assert(offsetof(JMKIJLCFJMF__MGGGONOCBPK, PDKLOFHPLIH) == 0xC, "JMKIJLCFJMF__MGGGONOCBPK.PDKLOFHPLIH offset mismatch");
static_assert(offsetof(JMKIJLCFJMF__MGGGONOCBPK, DPJHHFPNCAP) == 0x10, "JMKIJLCFJMF__MGGGONOCBPK.DPJHHFPNCAP offset mismatch");
static_assert(offsetof(JMKIJLCFJMF__MGGGONOCBPK, PJLJBABHOGO) == 0x14, "JMKIJLCFJMF__MGGGONOCBPK.PJLJBABHOGO offset mismatch");
static_assert(offsetof(JMKIJLCFJMF__MGGGONOCBPK, AGGKDEMHCKE) == 0x18, "JMKIJLCFJMF__MGGGONOCBPK.AGGKDEMHCKE offset mismatch");
static_assert(offsetof(JMKIJLCFJMF__MGGGONOCBPK, DICLMKNHGFC) == 0x1C, "JMKIJLCFJMF__MGGGONOCBPK.DICLMKNHGFC offset mismatch");
static_assert(offsetof(JMKIJLCFJMF__MGGGONOCBPK, FGBHELCOAPI) == 0x20, "JMKIJLCFJMF__MGGGONOCBPK.FGBHELCOAPI offset mismatch");
UNITYSDK_DIAG_POP
