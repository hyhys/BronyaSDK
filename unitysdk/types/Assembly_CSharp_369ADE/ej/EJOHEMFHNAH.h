#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINavigation__Rule.h"

#define EJOHEMFHNAH_INIHIKKLBFO_OFFSET UNITYSDK_OFFSET(0x16EFB6F0)
#define EJOHEMFHNAH_DOGMHOAOJFD_OFFSET UNITYSDK_OFFSET(0x16EFB750)
#define EJOHEMFHNAH_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x16EFB7A0)

namespace offsets {
struct EJOHEMFHNAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53921u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAPFJHJHIFK = 0x0u;
    static constexpr ::std::size_t kField_ALFNCEIODOE = 0x8u;
    static constexpr ::std::uintptr_t kRva_INIHIKKLBFO = 0x16EFB6F0u;
    static constexpr ::std::uintptr_t kRva_DOGMHOAOJFD = 0x16EFB750u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x16EFB7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJOHEMFHNAH_TypeDefinitionIndex = 53921u;
#pragma pack(push, 1)
struct EJOHEMFHNAH {
    ::UnityEngine::GameObject* EAPFJHJHIFK; // 0x0
    ::RPG::UINavigation::UINavigation__Rule ALFNCEIODOE; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_INIHIKKLBFO = ::EJOHEMFHNAH (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_INIHIKKLBFO { static constexpr ::std::uintptr_t rva = 0x16EFB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIHIKKLBFO"; using Fn = Fn_INIHIKKLBFO; };
    static ::EJOHEMFHNAH INIHIKKLBFO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOHEMFHNAH_INIHIKKLBFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EJOHEMFHNAH (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOHEMFHNAH_INIHIKKLBFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DOGMHOAOJFD = ::EJOHEMFHNAH (*)(const ::MethodInfo*);
    struct Hook_DOGMHOAOJFD { static constexpr ::std::uintptr_t rva = 0x16EFB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOGMHOAOJFD"; using Fn = Fn_DOGMHOAOJFD; };
    static ::EJOHEMFHNAH DOGMHOAOJFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOHEMFHNAH_DOGMHOAOJFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EJOHEMFHNAH (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOHEMFHNAH_DOGMHOAOJFD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::EJOHEMFHNAH (*)(const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x16EFB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    static ::EJOHEMFHNAH HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOHEMFHNAH_HFKFNFKIEON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EJOHEMFHNAH (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOHEMFHNAH_HFKFNFKIEON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJOHEMFHNAH) == 0x10, "EJOHEMFHNAH size mismatch");
static_assert(offsetof(EJOHEMFHNAH, EAPFJHJHIFK) == 0x0, "EJOHEMFHNAH.EAPFJHJHIFK offset mismatch");
static_assert(offsetof(EJOHEMFHNAH, ALFNCEIODOE) == 0x8, "EJOHEMFHNAH.ALFNCEIODOE offset mismatch");
UNITYSDK_DIAG_POP
