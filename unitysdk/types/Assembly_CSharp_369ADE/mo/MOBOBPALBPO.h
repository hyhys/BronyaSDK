#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGJFAFONDHN.h"

#define MOBOBPALBPO_CTOR_OFFSET UNITYSDK_OFFSET(0xCA7AC20)

namespace offsets {
struct MOBOBPALBPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51449u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA7AC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOBOBPALBPO_TypeDefinitionIndex = 51449u;
#pragma pack(push, 1)
class MOBOBPALBPO : public ::GGJFAFONDHN {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA7AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBOBPALBPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBOBPALBPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOBOBPALBPO) == 0x40, "MOBOBPALBPO size mismatch");
UNITYSDK_DIAG_POP
