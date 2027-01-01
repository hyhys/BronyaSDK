#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fe/FeverTimePeriodType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FHCFPENPFOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x171C21F0)

namespace offsets {
struct FHCFPENPFOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57544u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDEMOIAOHJC = 0x10u;
    static constexpr ::std::size_t kField_JNCLBMMJOFE = 0x18u;
    static constexpr ::std::size_t kField_KKCKMCDGCGK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171C21F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHCFPENPFOJ_TypeDefinitionIndex = 57544u;
#pragma pack(push, 1)
class FHCFPENPFOJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint BDEMOIAOHJC; // 0x10
    ::RPG::GameCore::FeverTimePeriodType JNCLBMMJOFE; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FixPoint KKCKMCDGCGK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171C21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCFPENPFOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCFPENPFOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHCFPENPFOJ) == 0x28, "FHCFPENPFOJ size mismatch");
static_assert(offsetof(FHCFPENPFOJ, BDEMOIAOHJC) == 0x10, "FHCFPENPFOJ.BDEMOIAOHJC offset mismatch");
static_assert(offsetof(FHCFPENPFOJ, JNCLBMMJOFE) == 0x18, "FHCFPENPFOJ.JNCLBMMJOFE offset mismatch");
static_assert(offsetof(FHCFPENPFOJ, KKCKMCDGCGK) == 0x20, "FHCFPENPFOJ.KKCKMCDGCGK offset mismatch");
UNITYSDK_DIAG_POP
