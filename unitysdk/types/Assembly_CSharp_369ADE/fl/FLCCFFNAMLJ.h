#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLCCFFNAMLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17289600)
#define FLCCFFNAMLJ_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x17289530)

namespace offsets {
struct FLCCFFNAMLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74020u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFNCOGCFHKH = 0x10u;
    static constexpr ::std::size_t kField_BDLDENPDEHF = 0x18u;
    static constexpr ::std::size_t kField_JNDDHADIIAD = 0x1Cu;
    static constexpr ::std::size_t kField_HCALEIEFFMA = 0x20u;
    static constexpr ::std::size_t kField_JMCJJIGIPJB = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17289600u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x17289530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLCCFFNAMLJ_TypeDefinitionIndex = 74020u;
#pragma pack(push, 1)
class FLCCFFNAMLJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* BFNCOGCFHKH; // 0x10
    ::System::Single BDLDENPDEHF; // 0x18
    ::System::Int32 JNDDHADIIAD; // 0x1C
    ::System::Boolean HCALEIEFFMA; // 0x20
    ::System::Boolean JMCJJIGIPJB; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17289600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCCFFNAMLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCCFFNAMLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::FLCCFFNAMLJ*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x17289530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::FLCCFFNAMLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCCFFNAMLJ_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLCCFFNAMLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCCFFNAMLJ_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLCCFFNAMLJ) == 0x28, "FLCCFFNAMLJ size mismatch");
static_assert(offsetof(FLCCFFNAMLJ, BFNCOGCFHKH) == 0x10, "FLCCFFNAMLJ.BFNCOGCFHKH offset mismatch");
static_assert(offsetof(FLCCFFNAMLJ, BDLDENPDEHF) == 0x18, "FLCCFFNAMLJ.BDLDENPDEHF offset mismatch");
static_assert(offsetof(FLCCFFNAMLJ, JNDDHADIIAD) == 0x1C, "FLCCFFNAMLJ.JNDDHADIIAD offset mismatch");
static_assert(offsetof(FLCCFFNAMLJ, HCALEIEFFMA) == 0x20, "FLCCFFNAMLJ.HCALEIEFFMA offset mismatch");
static_assert(offsetof(FLCCFFNAMLJ, JMCJJIGIPJB) == 0x21, "FLCCFFNAMLJ.JMCJJIGIPJB offset mismatch");
UNITYSDK_DIAG_POP
