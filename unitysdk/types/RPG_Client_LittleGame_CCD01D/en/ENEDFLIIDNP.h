#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENEDFLIIDNP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA95770)

namespace offsets {
struct ENEDFLIIDNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43963u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELFMCDEAGAM = 0x10u;
    static constexpr ::std::size_t kField_CJLDFMAFFBI = 0x14u;
    static constexpr ::std::size_t kField_ABKBOGIGAEH = 0x15u;
    static constexpr ::std::size_t kField_FIJLEDEKBJP = 0x18u;
    static constexpr ::std::size_t kField_GNJEMNHOPGJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA95770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENEDFLIIDNP_TypeDefinitionIndex = 43963u;
#pragma pack(push, 1)
class ENEDFLIIDNP : public ::Il2CppObject {
public:
    ::System::Single ELFMCDEAGAM; // 0x10
    ::System::Boolean CJLDFMAFFBI; // 0x14
    ::System::Boolean ABKBOGIGAEH; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::System::Single FIJLEDEKBJP; // 0x18
    ::System::Single GNJEMNHOPGJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA95770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEDFLIIDNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEDFLIIDNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENEDFLIIDNP) == 0x20, "ENEDFLIIDNP size mismatch");
static_assert(offsetof(ENEDFLIIDNP, ELFMCDEAGAM) == 0x10, "ENEDFLIIDNP.ELFMCDEAGAM offset mismatch");
static_assert(offsetof(ENEDFLIIDNP, CJLDFMAFFBI) == 0x14, "ENEDFLIIDNP.CJLDFMAFFBI offset mismatch");
static_assert(offsetof(ENEDFLIIDNP, ABKBOGIGAEH) == 0x15, "ENEDFLIIDNP.ABKBOGIGAEH offset mismatch");
static_assert(offsetof(ENEDFLIIDNP, FIJLEDEKBJP) == 0x18, "ENEDFLIIDNP.FIJLEDEKBJP offset mismatch");
static_assert(offsetof(ENEDFLIIDNP, GNJEMNHOPGJ) == 0x1C, "ENEDFLIIDNP.GNJEMNHOPGJ offset mismatch");
UNITYSDK_DIAG_POP
