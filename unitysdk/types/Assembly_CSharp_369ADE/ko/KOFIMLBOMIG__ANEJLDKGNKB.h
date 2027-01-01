#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOFIMLBOMIG_ANEJLDKGNKB_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)

namespace offsets {
struct KOFIMLBOMIG__ANEJLDKGNKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58290u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHBBNDBJAFK = 0x0u;
    static constexpr ::std::size_t kField_CBLFMILMHAD = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOFIMLBOMIG__ANEJLDKGNKB_TypeDefinitionIndex = 58290u;
#pragma pack(push, 1)
struct KOFIMLBOMIG__ANEJLDKGNKB {
    ::System::UInt32 KHBBNDBJAFK; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::BDFIKMEMFJF* CBLFMILMHAD; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::BDFIKMEMFJF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::BDFIKMEMFJF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFIMLBOMIG_ANEJLDKGNKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::BDFIKMEMFJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFIMLBOMIG_ANEJLDKGNKB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOFIMLBOMIG__ANEJLDKGNKB) == 0x10, "KOFIMLBOMIG__ANEJLDKGNKB size mismatch");
static_assert(offsetof(KOFIMLBOMIG__ANEJLDKGNKB, KHBBNDBJAFK) == 0x0, "KOFIMLBOMIG__ANEJLDKGNKB.KHBBNDBJAFK offset mismatch");
static_assert(offsetof(KOFIMLBOMIG__ANEJLDKGNKB, CBLFMILMHAD) == 0x8, "KOFIMLBOMIG__ANEJLDKGNKB.CBLFMILMHAD offset mismatch");
UNITYSDK_DIAG_POP
