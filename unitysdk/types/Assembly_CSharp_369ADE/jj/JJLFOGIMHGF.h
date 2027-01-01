#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JJLFOGIMHGF_IEBDHDGMHLO_OFFSET UNITYSDK_OFFSET(0x172F0)
#define JJLFOGIMHGF_CMEJHCEBFEI_OFFSET UNITYSDK_OFFSET(0x17300)
#define JJLFOGIMHGF_MAJECFPFCJG_OFFSET UNITYSDK_OFFSET(0x17310)

namespace offsets {
struct JJLFOGIMHGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60116u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x0u;
    static constexpr ::std::size_t kField_OCOKKHKDKAI = 0x8u;
    static constexpr ::std::size_t kField_DACDEKKFCJK = 0x10u;
    static constexpr ::std::size_t kField_KMFIJFFONCJ = 0x18u;
    static constexpr ::std::size_t kField_LCPFMGPBMMG = 0x20u;
    static constexpr ::std::size_t kField_PKICDFAEPKE = 0x28u;
    static constexpr ::std::uintptr_t kRva_IEBDHDGMHLO = 0x172F0u;
    static constexpr ::std::uintptr_t kRva_CMEJHCEBFEI = 0x17300u;
    static constexpr ::std::uintptr_t kRva_MAJECFPFCJG = 0x17310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJLFOGIMHGF_TypeDefinitionIndex = 60116u;
#pragma pack(push, 1)
struct JJLFOGIMHGF {
    ::RPG::GameCore::TurnBasedModifierInstance* MIAJNJNECOG; // 0x0
    ::RPG::GameCore::FixPoint OCOKKHKDKAI; // 0x8
    ::RPG::GameCore::FixPoint DACDEKKFCJK; // 0x10
    ::RPG::GameCore::FixPoint KMFIJFFONCJ; // 0x18
    ::RPG::GameCore::FixPoint LCPFMGPBMMG; // 0x20
    ::System::Int32 PKICDFAEPKE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IEBDHDGMHLO = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_IEBDHDGMHLO { static constexpr ::std::uintptr_t rva = 0x172F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEBDHDGMHLO"; using Fn = Fn_IEBDHDGMHLO; };
    ::RPG::GameCore::FixPoint IEBDHDGMHLO(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLFOGIMHGF_IEBDHDGMHLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLFOGIMHGF_IEBDHDGMHLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMEJHCEBFEI = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CMEJHCEBFEI { static constexpr ::std::uintptr_t rva = 0x17300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMEJHCEBFEI"; using Fn = Fn_CMEJHCEBFEI; };
    ::RPG::GameCore::FixPoint CMEJHCEBFEI(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLFOGIMHGF_CMEJHCEBFEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLFOGIMHGF_CMEJHCEBFEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAJECFPFCJG = ::IDDAAPNDMJC* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MAJECFPFCJG { static constexpr ::std::uintptr_t rva = 0x17310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAJECFPFCJG"; using Fn = Fn_MAJECFPFCJG; };
    ::IDDAAPNDMJC* MAJECFPFCJG(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLFOGIMHGF_MAJECFPFCJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDDAAPNDMJC* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLFOGIMHGF_MAJECFPFCJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJLFOGIMHGF) == 0x30, "JJLFOGIMHGF size mismatch");
static_assert(offsetof(JJLFOGIMHGF, MIAJNJNECOG) == 0x0, "JJLFOGIMHGF.MIAJNJNECOG offset mismatch");
static_assert(offsetof(JJLFOGIMHGF, OCOKKHKDKAI) == 0x8, "JJLFOGIMHGF.OCOKKHKDKAI offset mismatch");
static_assert(offsetof(JJLFOGIMHGF, DACDEKKFCJK) == 0x10, "JJLFOGIMHGF.DACDEKKFCJK offset mismatch");
static_assert(offsetof(JJLFOGIMHGF, KMFIJFFONCJ) == 0x18, "JJLFOGIMHGF.KMFIJFFONCJ offset mismatch");
static_assert(offsetof(JJLFOGIMHGF, LCPFMGPBMMG) == 0x20, "JJLFOGIMHGF.LCPFMGPBMMG offset mismatch");
static_assert(offsetof(JJLFOGIMHGF, PKICDFAEPKE) == 0x28, "JJLFOGIMHGF.PKICDFAEPKE offset mismatch");
UNITYSDK_DIAG_POP
