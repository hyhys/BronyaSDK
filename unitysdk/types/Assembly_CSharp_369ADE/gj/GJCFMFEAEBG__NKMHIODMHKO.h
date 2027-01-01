#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJCFMFEAEBG__IOPGLLECDFH.h"

#define GJCFMFEAEBG_NKMHIODMHKO_CTOR_OFFSET UNITYSDK_OFFSET(0x174F15A0)

namespace offsets {
struct GJCFMFEAEBG__NKMHIODMHKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77765u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174F15A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJCFMFEAEBG__NKMHIODMHKO_TypeDefinitionIndex = 77765u;
#pragma pack(push, 1)
class GJCFMFEAEBG__NKMHIODMHKO : public ::GJCFMFEAEBG__IOPGLLECDFH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GJCFMFEAEBG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174F15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GJCFMFEAEBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_NKMHIODMHKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJCFMFEAEBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_NKMHIODMHKO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJCFMFEAEBG__NKMHIODMHKO) == 0x20, "GJCFMFEAEBG__NKMHIODMHKO size mismatch");
UNITYSDK_DIAG_POP
