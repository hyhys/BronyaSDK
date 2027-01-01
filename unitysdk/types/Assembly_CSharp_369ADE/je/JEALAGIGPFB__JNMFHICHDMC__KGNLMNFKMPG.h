#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEALAGIGPFB_JNMFHICHDMC_KGNLMNFKMPG_CTOR_OFFSET UNITYSDK_OFFSET(0xC03FE10)

namespace offsets {
struct JEALAGIGPFB__JNMFHICHDMC__KGNLMNFKMPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59785u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOLEAIHOPID = 0x10u;
    static constexpr ::std::size_t kField_LGNNJDNJPJA = 0x14u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC03FE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEALAGIGPFB__JNMFHICHDMC__KGNLMNFKMPG_TypeDefinitionIndex = 59785u;
#pragma pack(push, 1)
class JEALAGIGPFB__JNMFHICHDMC__KGNLMNFKMPG : public ::Il2CppObject {
public:
    ::System::Single AOLEAIHOPID; // 0x10
    ::System::Single LGNNJDNJPJA; // 0x14
    ::System::Single IEHPFADHJFD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC03FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_JNMFHICHDMC_KGNLMNFKMPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_JNMFHICHDMC_KGNLMNFKMPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEALAGIGPFB__JNMFHICHDMC__KGNLMNFKMPG) == 0x20, "JEALAGIGPFB__JNMFHICHDMC__KGNLMNFKMPG size mismatch");
static_assert(offsetof(JEALAGIGPFB__JNMFHICHDMC__KGNLMNFKMPG, AOLEAIHOPID) == 0x10, "JEALAGIGPFB__JNMFHICHDMC__KGNLMNFKMPG.AOLEAIHOPID offset mismatch");
static_assert(offsetof(JEALAGIGPFB__JNMFHICHDMC__KGNLMNFKMPG, LGNNJDNJPJA) == 0x14, "JEALAGIGPFB__JNMFHICHDMC__KGNLMNFKMPG.LGNNJDNJPJA offset mismatch");
static_assert(offsetof(JEALAGIGPFB__JNMFHICHDMC__KGNLMNFKMPG, IEHPFADHJFD) == 0x18, "JEALAGIGPFB__JNMFHICHDMC__KGNLMNFKMPG.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
