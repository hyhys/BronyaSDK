#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bp/BPFKOIIMKBG.h"

#define LKLOMEEPIEM_CTOR_OFFSET UNITYSDK_OFFSET(0x216E0)
#define LKLOMEEPIEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xC757310)

namespace offsets {
struct LKLOMEEPIEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59652u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMGADNPKAIK = 0x0u;
    static constexpr ::std::size_t kField_CCAOGMEFNLB = 0x8u;
    static constexpr ::std::size_t kField_ANHNBBMAJKD = 0x10u;
    static constexpr ::std::size_t kField_PELGDONPKEF = 0x14u;
    static constexpr ::std::size_t kField_KDHJFBLPEJK = 0x18u;
    static constexpr ::std::size_t kField_LCABCNBBCLF = 0x1Cu;
    static constexpr ::std::size_t kField_CHFBGMPPOJJ = 0x1Du;
    static constexpr ::std::uint32_t kStatic_HGLIFJGHADE = 0x10280u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC757310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKLOMEEPIEM_TypeDefinitionIndex = 59652u;
#pragma pack(push, 1)
struct LKLOMEEPIEM {
    ::BPFKOIIMKBG EMGADNPKAIK; // 0x0
    ::BPFKOIIMKBG CCAOGMEFNLB; // 0x8
    ::System::Single ANHNBBMAJKD; // 0x10
    ::System::Single PELGDONPKEF; // 0x14
    ::System::Single KDHJFBLPEJK; // 0x18
    ::System::Boolean LCABCNBBCLF; // 0x1C
    ::System::Boolean CHFBGMPPOJJ; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LKLOMEEPIEM* StaticGet_HGLIFJGHADE() noexcept {
        return reinterpret_cast<::LKLOMEEPIEM*>(::Il2CppClass::GetStaticFieldFromIndex(LKLOMEEPIEM_TypeDefinitionIndex, 0x10280u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::BPFKOIIMKBG, ::BPFKOIIMKBG, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BPFKOIIMKBG a1, ::BPFKOIIMKBG a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Boolean a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKLOMEEPIEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPFKOIIMKBG, ::BPFKOIIMKBG, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKLOMEEPIEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC757310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKLOMEEPIEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKLOMEEPIEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKLOMEEPIEM) == 0x20, "LKLOMEEPIEM size mismatch");
static_assert(offsetof(LKLOMEEPIEM, EMGADNPKAIK) == 0x0, "LKLOMEEPIEM.EMGADNPKAIK offset mismatch");
static_assert(offsetof(LKLOMEEPIEM, CCAOGMEFNLB) == 0x8, "LKLOMEEPIEM.CCAOGMEFNLB offset mismatch");
static_assert(offsetof(LKLOMEEPIEM, ANHNBBMAJKD) == 0x10, "LKLOMEEPIEM.ANHNBBMAJKD offset mismatch");
static_assert(offsetof(LKLOMEEPIEM, PELGDONPKEF) == 0x14, "LKLOMEEPIEM.PELGDONPKEF offset mismatch");
static_assert(offsetof(LKLOMEEPIEM, KDHJFBLPEJK) == 0x18, "LKLOMEEPIEM.KDHJFBLPEJK offset mismatch");
static_assert(offsetof(LKLOMEEPIEM, LCABCNBBCLF) == 0x1C, "LKLOMEEPIEM.LCABCNBBCLF offset mismatch");
static_assert(offsetof(LKLOMEEPIEM, CHFBGMPPOJJ) == 0x1D, "LKLOMEEPIEM.CHFBGMPPOJJ offset mismatch");
UNITYSDK_DIAG_POP
