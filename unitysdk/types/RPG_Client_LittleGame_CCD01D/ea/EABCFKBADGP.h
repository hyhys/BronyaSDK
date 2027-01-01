#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EABCFKBADGP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA63EA0)

namespace offsets {
struct EABCFKBADGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45454u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFLMDBHNLOK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA63EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EABCFKBADGP_TypeDefinitionIndex = 45454u;
#pragma pack(push, 1)
class EABCFKBADGP : public ::Il2CppObject {
public:
    ::System::Int32 JFLMDBHNLOK; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA63EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABCFKBADGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABCFKBADGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EABCFKBADGP) == 0x18, "EABCFKBADGP size mismatch");
static_assert(offsetof(EABCFKBADGP, JFLMDBHNLOK) == 0x10, "EABCFKBADGP.JFLMDBHNLOK offset mismatch");
UNITYSDK_DIAG_POP
