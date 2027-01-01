#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEALAGIGPFB_DAOKOIJILEB_JBPKDMAEEJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC03F2E0)

namespace offsets {
struct JEALAGIGPFB__DAOKOIJILEB__JBPKDMAEEJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59789u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGNNJDNJPJA = 0x10u;
    static constexpr ::std::size_t kField_NEIFCODCNGN = 0x14u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x18u;
    static constexpr ::std::size_t kField_AOLEAIHOPID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC03F2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEALAGIGPFB__DAOKOIJILEB__JBPKDMAEEJJ_TypeDefinitionIndex = 59789u;
#pragma pack(push, 1)
class JEALAGIGPFB__DAOKOIJILEB__JBPKDMAEEJJ : public ::Il2CppObject {
public:
    ::System::Single LGNNJDNJPJA; // 0x10
    ::System::Boolean NEIFCODCNGN; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single IEHPFADHJFD; // 0x18
    ::System::Single AOLEAIHOPID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC03F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_DAOKOIJILEB_JBPKDMAEEJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_DAOKOIJILEB_JBPKDMAEEJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEALAGIGPFB__DAOKOIJILEB__JBPKDMAEEJJ) == 0x20, "JEALAGIGPFB__DAOKOIJILEB__JBPKDMAEEJJ size mismatch");
static_assert(offsetof(JEALAGIGPFB__DAOKOIJILEB__JBPKDMAEEJJ, LGNNJDNJPJA) == 0x10, "JEALAGIGPFB__DAOKOIJILEB__JBPKDMAEEJJ.LGNNJDNJPJA offset mismatch");
static_assert(offsetof(JEALAGIGPFB__DAOKOIJILEB__JBPKDMAEEJJ, NEIFCODCNGN) == 0x14, "JEALAGIGPFB__DAOKOIJILEB__JBPKDMAEEJJ.NEIFCODCNGN offset mismatch");
static_assert(offsetof(JEALAGIGPFB__DAOKOIJILEB__JBPKDMAEEJJ, IEHPFADHJFD) == 0x18, "JEALAGIGPFB__DAOKOIJILEB__JBPKDMAEEJJ.IEHPFADHJFD offset mismatch");
static_assert(offsetof(JEALAGIGPFB__DAOKOIJILEB__JBPKDMAEEJJ, AOLEAIHOPID) == 0x1C, "JEALAGIGPFB__DAOKOIJILEB__JBPKDMAEEJJ.AOLEAIHOPID offset mismatch");
UNITYSDK_DIAG_POP
