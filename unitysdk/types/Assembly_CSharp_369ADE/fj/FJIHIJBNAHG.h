#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/he/HeightLimitedTarget.h"

#define FJIHIJBNAHG_CTOR_OFFSET UNITYSDK_OFFSET(0x17227990)

namespace offsets {
struct FJIHIJBNAHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50331u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBAMPJPOOLM = 0x10u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17227990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJIHIJBNAHG_TypeDefinitionIndex = 50331u;
#pragma pack(push, 1)
class FJIHIJBNAHG : public ::Il2CppObject {
public:
    ::System::Single HBAMPJPOOLM; // 0x10
    ::RPGTools::Timeline::HeightLimitedTarget MCLLALGABAB; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17227990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIHIJBNAHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIHIJBNAHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJIHIJBNAHG) == 0x18, "FJIHIJBNAHG size mismatch");
static_assert(offsetof(FJIHIJBNAHG, HBAMPJPOOLM) == 0x10, "FJIHIJBNAHG.HBAMPJPOOLM offset mismatch");
static_assert(offsetof(FJIHIJBNAHG, MCLLALGABAB) == 0x14, "FJIHIJBNAHG.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
