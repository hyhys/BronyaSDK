#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPJMOAGICOB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EA63E60)

namespace offsets {
struct DPJMOAGICOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43632u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIGBOOLBPEE = 0x0u;
    static constexpr ::std::size_t kField_KOIJMPDBMJF = 0x8u;
    static constexpr ::std::size_t kField_MKBNALHKDHF = 0x10u;
    static constexpr ::std::size_t kField_HBDINFCPLPF = 0x14u;
    static constexpr ::std::size_t kField_NJBBGOBBJFH = 0x18u;
    static constexpr ::std::size_t kField_KOJFHFAKKFO = 0x1Cu;
    static constexpr ::std::size_t kField_OAMBIELLBJE = 0x20u;
    static constexpr ::std::uint32_t kStatic_HGLIFJGHADE = 0x316E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EA63E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPJMOAGICOB_TypeDefinitionIndex = 43632u;
#pragma pack(push, 1)
struct DPJMOAGICOB {
    ::System::Boolean BIGBOOLBPEE; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::System::String* KOIJMPDBMJF; // 0x8
    ::System::Int32 MKBNALHKDHF; // 0x10
    ::System::Single HBDINFCPLPF; // 0x14
    ::System::Single NJBBGOBBJFH; // 0x18
    ::System::Int32 KOJFHFAKKFO; // 0x1C
    ::System::Single OAMBIELLBJE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DPJMOAGICOB* StaticGet_HGLIFJGHADE() noexcept {
        return reinterpret_cast<::DPJMOAGICOB*>(::Il2CppClass::GetStaticFieldFromIndex(DPJMOAGICOB_TypeDefinitionIndex, 0x316E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EA63E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJMOAGICOB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJMOAGICOB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPJMOAGICOB) == 0x28, "DPJMOAGICOB size mismatch");
static_assert(offsetof(DPJMOAGICOB, BIGBOOLBPEE) == 0x0, "DPJMOAGICOB.BIGBOOLBPEE offset mismatch");
static_assert(offsetof(DPJMOAGICOB, KOIJMPDBMJF) == 0x8, "DPJMOAGICOB.KOIJMPDBMJF offset mismatch");
static_assert(offsetof(DPJMOAGICOB, MKBNALHKDHF) == 0x10, "DPJMOAGICOB.MKBNALHKDHF offset mismatch");
static_assert(offsetof(DPJMOAGICOB, HBDINFCPLPF) == 0x14, "DPJMOAGICOB.HBDINFCPLPF offset mismatch");
static_assert(offsetof(DPJMOAGICOB, NJBBGOBBJFH) == 0x18, "DPJMOAGICOB.NJBBGOBBJFH offset mismatch");
static_assert(offsetof(DPJMOAGICOB, KOJFHFAKKFO) == 0x1C, "DPJMOAGICOB.KOJFHFAKKFO offset mismatch");
static_assert(offsetof(DPJMOAGICOB, OAMBIELLBJE) == 0x20, "DPJMOAGICOB.OAMBIELLBJE offset mismatch");
UNITYSDK_DIAG_POP
