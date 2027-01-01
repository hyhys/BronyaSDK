#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BACCOPOCMPC_OEKCDBICKDC_CTOR_OFFSET UNITYSDK_OFFSET(0x176BE190)

namespace offsets {
struct BACCOPOCMPC__OEKCDBICKDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59213u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJJGPDNKMJH = 0x10u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176BE190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BACCOPOCMPC__OEKCDBICKDC_TypeDefinitionIndex = 59213u;
#pragma pack(push, 1)
class BACCOPOCMPC__OEKCDBICKDC : public ::Il2CppObject {
public:
    ::GELIALJDFBL* PJJGPDNKMJH; // 0x10
    ::System::Boolean MOKNCFJICIC; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176BE190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACCOPOCMPC_OEKCDBICKDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACCOPOCMPC_OEKCDBICKDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BACCOPOCMPC__OEKCDBICKDC) == 0x20, "BACCOPOCMPC__OEKCDBICKDC size mismatch");
static_assert(offsetof(BACCOPOCMPC__OEKCDBICKDC, PJJGPDNKMJH) == 0x10, "BACCOPOCMPC__OEKCDBICKDC.PJJGPDNKMJH offset mismatch");
static_assert(offsetof(BACCOPOCMPC__OEKCDBICKDC, MOKNCFJICIC) == 0x18, "BACCOPOCMPC__OEKCDBICKDC.MOKNCFJICIC offset mismatch");
UNITYSDK_DIAG_POP
