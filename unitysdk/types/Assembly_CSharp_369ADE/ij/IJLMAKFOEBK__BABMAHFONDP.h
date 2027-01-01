#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJLMAKFOEBK_BABMAHFONDP_CTOR_OFFSET UNITYSDK_OFFSET(0xBE0AAA0)

namespace offsets {
struct IJLMAKFOEBK__BABMAHFONDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75536u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_LHPEBLDOIMK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE0AAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJLMAKFOEBK__BABMAHFONDP_TypeDefinitionIndex = 75536u;
#pragma pack(push, 1)
class IJLMAKFOEBK__BABMAHFONDP : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::System::Action* LHPEBLDOIMK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE0AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMAKFOEBK_BABMAHFONDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMAKFOEBK_BABMAHFONDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJLMAKFOEBK__BABMAHFONDP) == 0x20, "IJLMAKFOEBK__BABMAHFONDP size mismatch");
static_assert(offsetof(IJLMAKFOEBK__BABMAHFONDP, GGKGFABFGFE) == 0x10, "IJLMAKFOEBK__BABMAHFONDP.GGKGFABFGFE offset mismatch");
static_assert(offsetof(IJLMAKFOEBK__BABMAHFONDP, LHPEBLDOIMK) == 0x18, "IJLMAKFOEBK__BABMAHFONDP.LHPEBLDOIMK offset mismatch");
UNITYSDK_DIAG_POP
