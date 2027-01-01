#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHDNIOHBHHO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA068E0)

namespace offsets {
struct PHDNIOHBHHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44605u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBHNFPGEMII = 0x10u;
    static constexpr ::std::size_t kField_NPPNNDEADPN = 0x14u;
    static constexpr ::std::size_t kField_FALHGPLBOMC = 0x18u;
    static constexpr ::std::size_t kField_GHDLJJGHIHO = 0x1Cu;
    static constexpr ::std::size_t kField_CGCENGKBPPM = 0x20u;
    static constexpr ::std::size_t kField_LANBJHEAGGD = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA068E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHDNIOHBHHO_TypeDefinitionIndex = 44605u;
#pragma pack(push, 1)
class PHDNIOHBHHO : public ::Il2CppObject {
public:
    ::System::Single LBHNFPGEMII; // 0x10
    ::System::Single NPPNNDEADPN; // 0x14
    ::System::UInt32 FALHGPLBOMC; // 0x18
    ::System::UInt32 GHDLJJGHIHO; // 0x1C
    ::System::Single CGCENGKBPPM; // 0x20
    ::System::Single LANBJHEAGGD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA068E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDNIOHBHHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDNIOHBHHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHDNIOHBHHO) == 0x28, "PHDNIOHBHHO size mismatch");
static_assert(offsetof(PHDNIOHBHHO, LBHNFPGEMII) == 0x10, "PHDNIOHBHHO.LBHNFPGEMII offset mismatch");
static_assert(offsetof(PHDNIOHBHHO, NPPNNDEADPN) == 0x14, "PHDNIOHBHHO.NPPNNDEADPN offset mismatch");
static_assert(offsetof(PHDNIOHBHHO, FALHGPLBOMC) == 0x18, "PHDNIOHBHHO.FALHGPLBOMC offset mismatch");
static_assert(offsetof(PHDNIOHBHHO, GHDLJJGHIHO) == 0x1C, "PHDNIOHBHHO.GHDLJJGHIHO offset mismatch");
static_assert(offsetof(PHDNIOHBHHO, CGCENGKBPPM) == 0x20, "PHDNIOHBHHO.CGCENGKBPPM offset mismatch");
static_assert(offsetof(PHDNIOHBHHO, LANBJHEAGGD) == 0x24, "PHDNIOHBHHO.LANBJHEAGGD offset mismatch");
UNITYSDK_DIAG_POP
