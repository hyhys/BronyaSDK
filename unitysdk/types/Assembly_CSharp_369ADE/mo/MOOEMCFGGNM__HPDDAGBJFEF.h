#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MOOEMCFGGNM_HPDDAGBJFEF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA92EF0)

namespace offsets {
struct MOOEMCFGGNM__HPDDAGBJFEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58424u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDFEJAAOLKB = 0x10u;
    static constexpr ::std::size_t kField_PNJEGPAFNCI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA92EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOOEMCFGGNM__HPDDAGBJFEF_TypeDefinitionIndex = 58424u;
#pragma pack(push, 1)
class MOOEMCFGGNM__HPDDAGBJFEF : public ::Il2CppObject {
public:
    ::System::UInt32 LDFEJAAOLKB; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::FixPoint PNJEGPAFNCI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA92EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOOEMCFGGNM_HPDDAGBJFEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOOEMCFGGNM_HPDDAGBJFEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOOEMCFGGNM__HPDDAGBJFEF) == 0x20, "MOOEMCFGGNM__HPDDAGBJFEF size mismatch");
static_assert(offsetof(MOOEMCFGGNM__HPDDAGBJFEF, LDFEJAAOLKB) == 0x10, "MOOEMCFGGNM__HPDDAGBJFEF.LDFEJAAOLKB offset mismatch");
static_assert(offsetof(MOOEMCFGGNM__HPDDAGBJFEF, PNJEGPAFNCI) == 0x18, "MOOEMCFGGNM__HPDDAGBJFEF.PNJEGPAFNCI offset mismatch");
UNITYSDK_DIAG_POP
