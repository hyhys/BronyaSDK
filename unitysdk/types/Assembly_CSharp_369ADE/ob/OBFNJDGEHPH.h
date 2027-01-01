#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBFNJDGEHPH_JLDAKDAMPAK_OFFSET UNITYSDK_OFFSET(0x2D260)
#define OBFNJDGEHPH_KHDKKKNHOMA_OFFSET UNITYSDK_OFFSET(0x2D2B0)
#define OBFNJDGEHPH_CJHKJHFFJJA_OFFSET UNITYSDK_OFFSET(0x2D2C0)
#define OBFNJDGEHPH_LJNNDBLCCIH_OFFSET UNITYSDK_OFFSET(0x2D2D0)

namespace offsets {
struct OBFNJDGEHPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59252u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMAPGCLKDFF = 0x0u;
    static constexpr ::std::size_t kField_NPBKNGHPMGP = 0x4u;
    static constexpr ::std::size_t kField_MIAHHJGBKJD = 0x8u;
    static constexpr ::std::size_t kField_APAALANJLED = 0xCu;
    static constexpr ::std::uintptr_t kRva_JLDAKDAMPAK = 0x2D260u;
    static constexpr ::std::uintptr_t kRva_KHDKKKNHOMA = 0x2D2B0u;
    static constexpr ::std::uintptr_t kRva_CJHKJHFFJJA = 0x2D2C0u;
    static constexpr ::std::uintptr_t kRva_LJNNDBLCCIH = 0x2D2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBFNJDGEHPH_TypeDefinitionIndex = 59252u;
#pragma pack(push, 1)
struct OBFNJDGEHPH {
    ::System::Int32 GMAPGCLKDFF; // 0x0
    ::System::Int32 NPBKNGHPMGP; // 0x4
    ::System::Int32 MIAHHJGBKJD; // 0x8
    ::System::Int32 APAALANJLED; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JLDAKDAMPAK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JLDAKDAMPAK { static constexpr ::std::uintptr_t rva = 0x2D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLDAKDAMPAK"; using Fn = Fn_JLDAKDAMPAK; };
    ::System::Int32 JLDAKDAMPAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFNJDGEHPH_JLDAKDAMPAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFNJDGEHPH_JLDAKDAMPAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHDKKKNHOMA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KHDKKKNHOMA { static constexpr ::std::uintptr_t rva = 0x2D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHDKKKNHOMA"; using Fn = Fn_KHDKKKNHOMA; };
    ::System::Int32 KHDKKKNHOMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFNJDGEHPH_KHDKKKNHOMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFNJDGEHPH_KHDKKKNHOMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJHKJHFFJJA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CJHKJHFFJJA { static constexpr ::std::uintptr_t rva = 0x2D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJHKJHFFJJA"; using Fn = Fn_CJHKJHFFJJA; };
    ::System::Int32 CJHKJHFFJJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFNJDGEHPH_CJHKJHFFJJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFNJDGEHPH_CJHKJHFFJJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJNNDBLCCIH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LJNNDBLCCIH { static constexpr ::std::uintptr_t rva = 0x2D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJNNDBLCCIH"; using Fn = Fn_LJNNDBLCCIH; };
    ::System::Int32 LJNNDBLCCIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFNJDGEHPH_LJNNDBLCCIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFNJDGEHPH_LJNNDBLCCIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBFNJDGEHPH) == 0x10, "OBFNJDGEHPH size mismatch");
static_assert(offsetof(OBFNJDGEHPH, GMAPGCLKDFF) == 0x0, "OBFNJDGEHPH.GMAPGCLKDFF offset mismatch");
static_assert(offsetof(OBFNJDGEHPH, NPBKNGHPMGP) == 0x4, "OBFNJDGEHPH.NPBKNGHPMGP offset mismatch");
static_assert(offsetof(OBFNJDGEHPH, MIAHHJGBKJD) == 0x8, "OBFNJDGEHPH.MIAHHJGBKJD offset mismatch");
static_assert(offsetof(OBFNJDGEHPH, APAALANJLED) == 0xC, "OBFNJDGEHPH.APAALANJLED offset mismatch");
UNITYSDK_DIAG_POP
