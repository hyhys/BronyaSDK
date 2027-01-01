#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCAAKJLECEH_CTOR_OFFSET UNITYSDK_OFFSET(0x176790C0)

namespace offsets {
struct HCAAKJLECEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58778u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_GEOPPFCKACN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176790C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCAAKJLECEH_TypeDefinitionIndex = 58778u;
#pragma pack(push, 1)
class HCAAKJLECEH : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::System::Boolean GEOPPFCKACN; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176790C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAAKJLECEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAAKJLECEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCAAKJLECEH) == 0x20, "HCAAKJLECEH size mismatch");
static_assert(offsetof(HCAAKJLECEH, MCLLALGABAB) == 0x10, "HCAAKJLECEH.MCLLALGABAB offset mismatch");
static_assert(offsetof(HCAAKJLECEH, GEOPPFCKACN) == 0x18, "HCAAKJLECEH.GEOPPFCKACN offset mismatch");
UNITYSDK_DIAG_POP
