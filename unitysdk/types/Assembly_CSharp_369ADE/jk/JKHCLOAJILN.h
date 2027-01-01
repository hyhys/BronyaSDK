#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDJIGMBHENE.h"

#define JKHCLOAJILN_CTOR_OFFSET UNITYSDK_OFFSET(0xC131190)

namespace offsets {
struct JKHCLOAJILN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63743u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC131190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKHCLOAJILN_TypeDefinitionIndex = 63743u;
#pragma pack(push, 1)
class JKHCLOAJILN : public ::HDJIGMBHENE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC131190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHCLOAJILN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHCLOAJILN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKHCLOAJILN) == 0x20, "JKHCLOAJILN size mismatch");
UNITYSDK_DIAG_POP
