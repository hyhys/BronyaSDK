#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEKAMNMEEOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1770A980)

namespace offsets {
struct HEKAMNMEEOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74461u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_EFPGOHNPKBD = 0x18u;
    static constexpr ::std::size_t kField_EGBFHCOPIBH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1770A980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEKAMNMEEOK_TypeDefinitionIndex = 74461u;
#pragma pack(push, 1)
class HEKAMNMEEOK : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::NFGNOOMMMEK* EFPGOHNPKBD; // 0x18
    ::Il2CppObject* EGBFHCOPIBH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1770A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKAMNMEEOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKAMNMEEOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEKAMNMEEOK) == 0x28, "HEKAMNMEEOK size mismatch");
static_assert(offsetof(HEKAMNMEEOK, OLOIFNNLKJP) == 0x10, "HEKAMNMEEOK.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(HEKAMNMEEOK, EFPGOHNPKBD) == 0x18, "HEKAMNMEEOK.EFPGOHNPKBD offset mismatch");
static_assert(offsetof(HEKAMNMEEOK, EGBFHCOPIBH) == 0x20, "HEKAMNMEEOK.EGBFHCOPIBH offset mismatch");
UNITYSDK_DIAG_POP
