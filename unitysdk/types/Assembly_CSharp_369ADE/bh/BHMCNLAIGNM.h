#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/on/ONEGHOPELAC.h"

#define BHMCNLAIGNM_CTOR_OFFSET UNITYSDK_OFFSET(0xC539040)

namespace offsets {
struct BHMCNLAIGNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50704u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC539040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHMCNLAIGNM_TypeDefinitionIndex = 50704u;
#pragma pack(push, 1)
class BHMCNLAIGNM : public ::ONEGHOPELAC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC539040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHMCNLAIGNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHMCNLAIGNM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHMCNLAIGNM) == 0x20, "BHMCNLAIGNM size mismatch");
UNITYSDK_DIAG_POP
