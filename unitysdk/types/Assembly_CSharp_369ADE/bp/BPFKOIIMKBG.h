#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPFKOIIMKBG_CTOR_OFFSET UNITYSDK_OFFSET(0x31950)
#define BPFKOIIMKBG_CCTOR_OFFSET UNITYSDK_OFFSET(0xD15A7E0)
#define BPFKOIIMKBG_JDJDJAGOFBB_OFFSET UNITYSDK_OFFSET(0x318F0)
#define BPFKOIIMKBG_GCNDKHEPBCE_OFFSET UNITYSDK_OFFSET(0xD15A630)
#define BPFKOIIMKBG_GFCFHLJEHMC_OFFSET UNITYSDK_OFFSET(0xD15A690)
#define BPFKOIIMKBG_OGBFBLABMCA_OFFSET UNITYSDK_OFFSET(0x31960)
#define BPFKOIIMKBG_MJHDCBFCNDO_OFFSET UNITYSDK_OFFSET(0x319D0)

namespace offsets {
struct BPFKOIIMKBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59651u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMACAHCDGLH = 0x0u;
    static constexpr ::std::size_t kField_LLICGDGPMJL = 0x4u;
    static constexpr ::std::uint32_t kStatic_NKHLMJGGKEM = 0xD10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x31950u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD15A7E0u;
    static constexpr ::std::uintptr_t kRva_JDJDJAGOFBB = 0x318F0u;
    static constexpr ::std::uintptr_t kRva_GCNDKHEPBCE = 0xD15A630u;
    static constexpr ::std::uintptr_t kRva_GFCFHLJEHMC = 0xD15A690u;
    static constexpr ::std::uintptr_t kRva_OGBFBLABMCA = 0x31960u;
    static constexpr ::std::uintptr_t kRva_MJHDCBFCNDO = 0x319D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPFKOIIMKBG_TypeDefinitionIndex = 59651u;
#pragma pack(push, 1)
struct BPFKOIIMKBG {
    ::System::Boolean DMACAHCDGLH; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single LLICGDGPMJL; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BPFKOIIMKBG* StaticGet_NKHLMJGGKEM() noexcept {
        return reinterpret_cast<::BPFKOIIMKBG*>(::Il2CppClass::GetStaticFieldFromIndex(BPFKOIIMKBG_TypeDefinitionIndex, 0xD10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x31950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFKOIIMKBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFKOIIMKBG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD15A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFKOIIMKBG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFKOIIMKBG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JDJDJAGOFBB = ::BPFKOIIMKBG (*)(void*, const ::MethodInfo*);
    struct Hook_JDJDJAGOFBB { static constexpr ::std::uintptr_t rva = 0x318F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDJDJAGOFBB"; using Fn = Fn_JDJDJAGOFBB; };
    ::BPFKOIIMKBG JDJDJAGOFBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFKOIIMKBG_JDJDJAGOFBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BPFKOIIMKBG (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFKOIIMKBG_JDJDJAGOFBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCNDKHEPBCE = ::BPFKOIIMKBG (*)(::System::Single, const ::MethodInfo*);
    struct Hook_GCNDKHEPBCE { static constexpr ::std::uintptr_t rva = 0xD15A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCNDKHEPBCE"; using Fn = Fn_GCNDKHEPBCE; };
    static ::BPFKOIIMKBG GCNDKHEPBCE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFKOIIMKBG_GCNDKHEPBCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BPFKOIIMKBG (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFKOIIMKBG_GCNDKHEPBCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GFCFHLJEHMC = ::BPFKOIIMKBG (*)(::System::Single, const ::MethodInfo*);
    struct Hook_GFCFHLJEHMC { static constexpr ::std::uintptr_t rva = 0xD15A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFCFHLJEHMC"; using Fn = Fn_GFCFHLJEHMC; };
    static ::BPFKOIIMKBG GFCFHLJEHMC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFKOIIMKBG_GFCFHLJEHMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BPFKOIIMKBG (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFKOIIMKBG_GFCFHLJEHMC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OGBFBLABMCA = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OGBFBLABMCA { static constexpr ::std::uintptr_t rva = 0x31960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGBFBLABMCA"; using Fn = Fn_OGBFBLABMCA; };
    ::System::Single OGBFBLABMCA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFKOIIMKBG_OGBFBLABMCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFKOIIMKBG_OGBFBLABMCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJHDCBFCNDO = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MJHDCBFCNDO { static constexpr ::std::uintptr_t rva = 0x319D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJHDCBFCNDO"; using Fn = Fn_MJHDCBFCNDO; };
    ::System::Single MJHDCBFCNDO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFKOIIMKBG_MJHDCBFCNDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFKOIIMKBG_MJHDCBFCNDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPFKOIIMKBG) == 0x8, "BPFKOIIMKBG size mismatch");
static_assert(offsetof(BPFKOIIMKBG, DMACAHCDGLH) == 0x0, "BPFKOIIMKBG.DMACAHCDGLH offset mismatch");
static_assert(offsetof(BPFKOIIMKBG, LLICGDGPMJL) == 0x4, "BPFKOIIMKBG.LLICGDGPMJL offset mismatch");
UNITYSDK_DIAG_POP
