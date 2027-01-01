#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBINPFBDKFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE4CB80)

namespace offsets {
struct DBINPFBDKFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45752u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJJMMDAKLPE = 0x10u;
    static constexpr ::std::size_t kField_ICEEGOJAINA = 0x14u;
    static constexpr ::std::size_t kField_HMLBNBFFKJJ = 0x18u;
    static constexpr ::std::size_t kField_OHPJFGAJMNA = 0x1Cu;
    static constexpr ::std::size_t kField_PLHKAONLAGC = 0x1Eu;
    static constexpr ::std::size_t kField_AKHAEIBGKIB = 0x20u;
    static constexpr ::std::size_t kField_LFFNELFOIEN = 0x24u;
    static constexpr ::std::size_t kField_PJOOHHHALMC = 0x28u;
    static constexpr ::std::size_t kField_HCJJICAMDGO = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE4CB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBINPFBDKFL_TypeDefinitionIndex = 45752u;
#pragma pack(push, 1)
class DBINPFBDKFL : public ::Il2CppObject {
public:
    ::System::Single DJJMMDAKLPE; // 0x10
    ::System::Single ICEEGOJAINA; // 0x14
    ::System::Single HMLBNBFFKJJ; // 0x18
    ::System::UInt16 OHPJFGAJMNA; // 0x1C
    ::System::Boolean PLHKAONLAGC; // 0x1E
    ::std::uint8_t _pad_0x1F[0x1];
    ::System::Single AKHAEIBGKIB; // 0x20
    ::System::Single LFFNELFOIEN; // 0x24
    ::System::Single PJOOHHHALMC; // 0x28
    ::System::Single HCJJICAMDGO; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE4CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBINPFBDKFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBINPFBDKFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBINPFBDKFL) == 0x30, "DBINPFBDKFL size mismatch");
static_assert(offsetof(DBINPFBDKFL, DJJMMDAKLPE) == 0x10, "DBINPFBDKFL.DJJMMDAKLPE offset mismatch");
static_assert(offsetof(DBINPFBDKFL, ICEEGOJAINA) == 0x14, "DBINPFBDKFL.ICEEGOJAINA offset mismatch");
static_assert(offsetof(DBINPFBDKFL, HMLBNBFFKJJ) == 0x18, "DBINPFBDKFL.HMLBNBFFKJJ offset mismatch");
static_assert(offsetof(DBINPFBDKFL, OHPJFGAJMNA) == 0x1C, "DBINPFBDKFL.OHPJFGAJMNA offset mismatch");
static_assert(offsetof(DBINPFBDKFL, PLHKAONLAGC) == 0x1E, "DBINPFBDKFL.PLHKAONLAGC offset mismatch");
static_assert(offsetof(DBINPFBDKFL, AKHAEIBGKIB) == 0x20, "DBINPFBDKFL.AKHAEIBGKIB offset mismatch");
static_assert(offsetof(DBINPFBDKFL, LFFNELFOIEN) == 0x24, "DBINPFBDKFL.LFFNELFOIEN offset mismatch");
static_assert(offsetof(DBINPFBDKFL, PJOOHHHALMC) == 0x28, "DBINPFBDKFL.PJOOHHHALMC offset mismatch");
static_assert(offsetof(DBINPFBDKFL, HCJJICAMDGO) == 0x2C, "DBINPFBDKFL.HCJJICAMDGO offset mismatch");
UNITYSDK_DIAG_POP
