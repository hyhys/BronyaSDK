#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ll/LLJAOGKDNFD.h"

#define IHNMBEJMDKM_CTOR_OFFSET UNITYSDK_OFFSET(0xBD9A0E0)

namespace offsets {
struct IHNMBEJMDKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76907u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD9A0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHNMBEJMDKM_TypeDefinitionIndex = 76907u;
#pragma pack(push, 1)
class IHNMBEJMDKM : public ::LLJAOGKDNFD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD9A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHNMBEJMDKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHNMBEJMDKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHNMBEJMDKM) == 0x38, "IHNMBEJMDKM size mismatch");
UNITYSDK_DIAG_POP
