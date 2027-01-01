#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEPIJBDIDIC_NKBAHKJGEFM_OFFSET UNITYSDK_OFFSET(0x2E040)
#define OEPIJBDIDIC_HBIFBJENIIK_OFFSET UNITYSDK_OFFSET(0x2E050)

namespace offsets {
struct OEPIJBDIDIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76679u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJMAHPHMFDM = 0x0u;
    static constexpr ::std::size_t kField_OJDMPJIOBMJ = 0x4u;
    static constexpr ::std::size_t kField_NFELGGAPKMO = 0x8u;
    static constexpr ::std::uintptr_t kRva_NKBAHKJGEFM = 0x2E040u;
    static constexpr ::std::uintptr_t kRva_HBIFBJENIIK = 0x2E050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEPIJBDIDIC_TypeDefinitionIndex = 76679u;
#pragma pack(push, 1)
struct OEPIJBDIDIC {
    ::System::Int32 BJMAHPHMFDM; // 0x0
    ::System::Int32 OJDMPJIOBMJ; // 0x4
    ::System::Single NFELGGAPKMO; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NKBAHKJGEFM = ::System::Boolean (*)(void*, ::UnityEngine::Animator*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NKBAHKJGEFM { static constexpr ::std::uintptr_t rva = 0x2E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKBAHKJGEFM"; using Fn = Fn_NKBAHKJGEFM; };
    ::System::Boolean NKBAHKJGEFM(::UnityEngine::Animator* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPIJBDIDIC_NKBAHKJGEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Animator*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPIJBDIDIC_NKBAHKJGEFM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBIFBJENIIK = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HBIFBJENIIK { static constexpr ::std::uintptr_t rva = 0x2E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBIFBJENIIK"; using Fn = Fn_HBIFBJENIIK; };
    ::System::Void HBIFBJENIIK(::UnityEngine::Animator* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPIJBDIDIC_HBIFBJENIIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPIJBDIDIC_HBIFBJENIIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEPIJBDIDIC) == 0xC, "OEPIJBDIDIC size mismatch");
static_assert(offsetof(OEPIJBDIDIC, BJMAHPHMFDM) == 0x0, "OEPIJBDIDIC.BJMAHPHMFDM offset mismatch");
static_assert(offsetof(OEPIJBDIDIC, OJDMPJIOBMJ) == 0x4, "OEPIJBDIDIC.OJDMPJIOBMJ offset mismatch");
static_assert(offsetof(OEPIJBDIDIC, NFELGGAPKMO) == 0x8, "OEPIJBDIDIC.NFELGGAPKMO offset mismatch");
UNITYSDK_DIAG_POP
