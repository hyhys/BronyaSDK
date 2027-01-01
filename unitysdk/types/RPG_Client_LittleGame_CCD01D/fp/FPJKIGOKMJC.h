#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dj/DJJKNHPLHDI.h"

#define FPJKIGOKMJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA66E0)

namespace offsets {
struct FPJKIGOKMJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43834u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA66E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPJKIGOKMJC_TypeDefinitionIndex = 43834u;
#pragma pack(push, 1)
class FPJKIGOKMJC : public ::DJJKNHPLHDI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::HJNDPHEDAGM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::HJNDPHEDAGM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJKIGOKMJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::HJNDPHEDAGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJKIGOKMJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPJKIGOKMJC) == 0x30, "FPJKIGOKMJC size mismatch");
UNITYSDK_DIAG_POP
