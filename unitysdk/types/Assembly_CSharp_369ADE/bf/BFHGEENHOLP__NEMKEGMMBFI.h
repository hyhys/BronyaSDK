#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bf/BFHGEENHOLP__LuaObjectType.h"

#define BFHGEENHOLP_NEMKEGMMBFI_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0EBA0)

namespace offsets {
struct BFHGEENHOLP__NEMKEGMMBFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72640u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x10u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x18u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x20u;
    static constexpr ::std::size_t kField_CIIFLIOGDHF = 0x28u;
    static constexpr ::std::size_t kField_BABELILGFOO = 0x30u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x38u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x3Cu;
    static constexpr ::std::size_t kField_OGPDIJFMIHM = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0EBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFHGEENHOLP__NEMKEGMMBFI_TypeDefinitionIndex = 72640u;
#pragma pack(push, 1)
class BFHGEENHOLP__NEMKEGMMBFI : public ::Il2CppObject {
public:
    ::System::String* MNDFOPKBHKP; // 0x10
    ::System::String* OENAMINOLLF; // 0x18
    ::System::String* NMAHGFAPENI; // 0x20
    ::System::IntPtr CIIFLIOGDHF; // 0x28
    ::System::IntPtr BABELILGFOO; // 0x30
    ::System::Int32 GMDBHJKEAEI; // 0x38
    ::BFHGEENHOLP__LuaObjectType GMPGDEINODK; // 0x3C
    ::System::Int32 OGPDIJFMIHM; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHGEENHOLP_NEMKEGMMBFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHGEENHOLP_NEMKEGMMBFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFHGEENHOLP__NEMKEGMMBFI) == 0x48, "BFHGEENHOLP__NEMKEGMMBFI size mismatch");
static_assert(offsetof(BFHGEENHOLP__NEMKEGMMBFI, MNDFOPKBHKP) == 0x10, "BFHGEENHOLP__NEMKEGMMBFI.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(BFHGEENHOLP__NEMKEGMMBFI, OENAMINOLLF) == 0x18, "BFHGEENHOLP__NEMKEGMMBFI.OENAMINOLLF offset mismatch");
static_assert(offsetof(BFHGEENHOLP__NEMKEGMMBFI, NMAHGFAPENI) == 0x20, "BFHGEENHOLP__NEMKEGMMBFI.NMAHGFAPENI offset mismatch");
static_assert(offsetof(BFHGEENHOLP__NEMKEGMMBFI, CIIFLIOGDHF) == 0x28, "BFHGEENHOLP__NEMKEGMMBFI.CIIFLIOGDHF offset mismatch");
static_assert(offsetof(BFHGEENHOLP__NEMKEGMMBFI, BABELILGFOO) == 0x30, "BFHGEENHOLP__NEMKEGMMBFI.BABELILGFOO offset mismatch");
static_assert(offsetof(BFHGEENHOLP__NEMKEGMMBFI, GMDBHJKEAEI) == 0x38, "BFHGEENHOLP__NEMKEGMMBFI.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(BFHGEENHOLP__NEMKEGMMBFI, GMPGDEINODK) == 0x3C, "BFHGEENHOLP__NEMKEGMMBFI.GMPGDEINODK offset mismatch");
static_assert(offsetof(BFHGEENHOLP__NEMKEGMMBFI, OGPDIJFMIHM) == 0x40, "BFHGEENHOLP__NEMKEGMMBFI.OGPDIJFMIHM offset mismatch");
UNITYSDK_DIAG_POP
