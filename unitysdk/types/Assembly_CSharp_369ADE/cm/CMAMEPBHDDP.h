#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMAMEPBHDDP_CTOR_OFFSET UNITYSDK_OFFSET(0xED6C030)

namespace offsets {
struct CMAMEPBHDDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85271u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED6C030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMAMEPBHDDP_TypeDefinitionIndex = 85271u;
#pragma pack(push, 1)
class CMAMEPBHDDP : public ::Il2CppObject {
public:
    ::LDMBNFAMCOI* HNEOOKPBCNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LDMBNFAMCOI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED6C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LDMBNFAMCOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMAMEPBHDDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDMBNFAMCOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMAMEPBHDDP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMAMEPBHDDP) == 0x18, "CMAMEPBHDDP size mismatch");
static_assert(offsetof(CMAMEPBHDDP, HNEOOKPBCNK) == 0x10, "CMAMEPBHDDP.HNEOOKPBCNK offset mismatch");
UNITYSDK_DIAG_POP
