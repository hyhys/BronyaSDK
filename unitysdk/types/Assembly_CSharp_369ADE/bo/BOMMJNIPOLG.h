#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOMMJNIPOLG_CTOR_OFFSET UNITYSDK_OFFSET(0xD14A5A0)
#define BOMMJNIPOLG_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xD14A5B0)

namespace offsets {
struct BOMMJNIPOLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73997u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPEOBGNBBEO = 0x10u;
    static constexpr ::std::size_t kField_HELJCCAOLFK = 0x18u;
    static constexpr ::std::size_t kField_BDLDENPDEHF = 0x20u;
    static constexpr ::std::size_t kField_JNDDHADIIAD = 0x24u;
    static constexpr ::std::size_t kField_FCEPMFIPHJK = 0x28u;
    static constexpr ::std::size_t kField_JMCJJIGIPJB = 0x2Cu;
    static constexpr ::std::size_t kField_BNCOMEFNILN = 0x2Du;
    static constexpr ::std::size_t kField_MJPIHFICAJD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD14A5A0u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xD14A5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOMMJNIPOLG_TypeDefinitionIndex = 73997u;
#pragma pack(push, 1)
class BOMMJNIPOLG : public ::Il2CppObject {
public:
    ::UnityEngine::Texture2D* HPEOBGNBBEO; // 0x10
    ::UnityEngine::Texture2D* HELJCCAOLFK; // 0x18
    ::System::Single BDLDENPDEHF; // 0x20
    ::System::Single JNDDHADIIAD; // 0x24
    ::System::Single FCEPMFIPHJK; // 0x28
    ::System::Boolean JMCJJIGIPJB; // 0x2C
    ::System::Boolean BNCOMEFNILN; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::Single MJPIHFICAJD; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD14A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOMMJNIPOLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOMMJNIPOLG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xD14A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::BOMMJNIPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOMMJNIPOLG_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMMJNIPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOMMJNIPOLG_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOMMJNIPOLG) == 0x38, "BOMMJNIPOLG size mismatch");
static_assert(offsetof(BOMMJNIPOLG, HPEOBGNBBEO) == 0x10, "BOMMJNIPOLG.HPEOBGNBBEO offset mismatch");
static_assert(offsetof(BOMMJNIPOLG, HELJCCAOLFK) == 0x18, "BOMMJNIPOLG.HELJCCAOLFK offset mismatch");
static_assert(offsetof(BOMMJNIPOLG, BDLDENPDEHF) == 0x20, "BOMMJNIPOLG.BDLDENPDEHF offset mismatch");
static_assert(offsetof(BOMMJNIPOLG, JNDDHADIIAD) == 0x24, "BOMMJNIPOLG.JNDDHADIIAD offset mismatch");
static_assert(offsetof(BOMMJNIPOLG, FCEPMFIPHJK) == 0x28, "BOMMJNIPOLG.FCEPMFIPHJK offset mismatch");
static_assert(offsetof(BOMMJNIPOLG, JMCJJIGIPJB) == 0x2C, "BOMMJNIPOLG.JMCJJIGIPJB offset mismatch");
static_assert(offsetof(BOMMJNIPOLG, BNCOMEFNILN) == 0x2D, "BOMMJNIPOLG.BNCOMEFNILN offset mismatch");
static_assert(offsetof(BOMMJNIPOLG, MJPIHFICAJD) == 0x30, "BOMMJNIPOLG.MJPIHFICAJD offset mismatch");
UNITYSDK_DIAG_POP
