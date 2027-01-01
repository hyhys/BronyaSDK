#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bf/BFINOGCFBMJ.h"

#define PEMEKELOIFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD323BF0)

namespace offsets {
struct PEMEKELOIFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56614u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD323BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEMEKELOIFJ_TypeDefinitionIndex = 56614u;
#pragma pack(push, 1)
class PEMEKELOIFJ : public ::BFINOGCFBMJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD323BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMEKELOIFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMEKELOIFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEMEKELOIFJ) == 0x18, "PEMEKELOIFJ size mismatch");
UNITYSDK_DIAG_POP
