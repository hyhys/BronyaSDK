#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BMFJEMFMLGC_MFPOMJKOBPO_BMEJBIMKILN_OFFSET UNITYSDK_OFFSET(0x2C660)
#define BMFJEMFMLGC_MFPOMJKOBPO_BMEJBIMKILN_OFFSET_2 UNITYSDK_OFFSET(0x2C670)

namespace offsets {
struct BMFJEMFMLGC__MFPOMJKOBPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72949u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPHAFNPMMDF = 0x0u;
    static constexpr ::std::size_t kField_MMMKLCAPCMF = 0xCu;
    static constexpr ::std::size_t kField_NCAGHJPIMHO = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_BMEJBIMKILN = 0x2C660u;
    static constexpr ::std::uintptr_t kRva_BMEJBIMKILN_2 = 0x2C670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMFJEMFMLGC__MFPOMJKOBPO_TypeDefinitionIndex = 72949u;
#pragma pack(push, 1)
struct BMFJEMFMLGC__MFPOMJKOBPO {
    ::UnityEngine::Vector3 NPHAFNPMMDF; // 0x0
    ::UnityEngine::Color MMMKLCAPCMF; // 0xC
    ::System::Single NCAGHJPIMHO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BMEJBIMKILN = ::System::Boolean (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*);
    struct Hook_BMEJBIMKILN { static constexpr ::std::uintptr_t rva = 0x2C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEJBIMKILN"; using Fn = Fn_BMEJBIMKILN; };
    ::System::Boolean BMEJBIMKILN(::UnityEngine::Light* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFJEMFMLGC_MFPOMJKOBPO_BMEJBIMKILN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFJEMFMLGC_MFPOMJKOBPO_BMEJBIMKILN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMEJBIMKILN_2 = ::System::Boolean (*)(void*, ::BMFJEMFMLGC__MFPOMJKOBPO, const ::MethodInfo*);
    struct Hook_BMEJBIMKILN_2 { static constexpr ::std::uintptr_t rva = 0x2C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEJBIMKILN"; using Fn = Fn_BMEJBIMKILN_2; };
    ::System::Boolean BMEJBIMKILN_2(::BMFJEMFMLGC__MFPOMJKOBPO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFJEMFMLGC_MFPOMJKOBPO_BMEJBIMKILN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BMFJEMFMLGC__MFPOMJKOBPO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFJEMFMLGC_MFPOMJKOBPO_BMEJBIMKILN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMFJEMFMLGC__MFPOMJKOBPO) == 0x20, "BMFJEMFMLGC__MFPOMJKOBPO size mismatch");
static_assert(offsetof(BMFJEMFMLGC__MFPOMJKOBPO, NPHAFNPMMDF) == 0x0, "BMFJEMFMLGC__MFPOMJKOBPO.NPHAFNPMMDF offset mismatch");
static_assert(offsetof(BMFJEMFMLGC__MFPOMJKOBPO, MMMKLCAPCMF) == 0xC, "BMFJEMFMLGC__MFPOMJKOBPO.MMMKLCAPCMF offset mismatch");
static_assert(offsetof(BMFJEMFMLGC__MFPOMJKOBPO, NCAGHJPIMHO) == 0x1C, "BMFJEMFMLGC__MFPOMJKOBPO.NCAGHJPIMHO offset mismatch");
UNITYSDK_DIAG_POP
