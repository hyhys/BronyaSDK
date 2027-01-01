#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPPEGLOCAGH_OKEJEAEMPGM_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

namespace offsets {
struct OPPEGLOCAGH__OKEJEAEMPGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43314u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x0u;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPPEGLOCAGH__OKEJEAEMPGM_TypeDefinitionIndex = 43314u;
#pragma pack(push, 1)
struct OPPEGLOCAGH__OKEJEAEMPGM {
    ::System::String* OENAMINOLLF; // 0x0
    ::System::String* IPKCFNKIDMB; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPEGLOCAGH_OKEJEAEMPGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPEGLOCAGH_OKEJEAEMPGM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPPEGLOCAGH__OKEJEAEMPGM) == 0x10, "OPPEGLOCAGH__OKEJEAEMPGM size mismatch");
static_assert(offsetof(OPPEGLOCAGH__OKEJEAEMPGM, OENAMINOLLF) == 0x0, "OPPEGLOCAGH__OKEJEAEMPGM.OENAMINOLLF offset mismatch");
static_assert(offsetof(OPPEGLOCAGH__OKEJEAEMPGM, IPKCFNKIDMB) == 0x8, "OPPEGLOCAGH__OKEJEAEMPGM.IPKCFNKIDMB offset mismatch");
UNITYSDK_DIAG_POP
