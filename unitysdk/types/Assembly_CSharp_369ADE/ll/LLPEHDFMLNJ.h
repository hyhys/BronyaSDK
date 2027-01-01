#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BIMHOGHOCKP.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LLPEHDFMLNJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC77F880)

namespace offsets {
struct LLPEHDFMLNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59986u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJLDPJFOKCE = 0x98u;
    static constexpr ::std::size_t kField_CCMEMJGPOGE = 0xA0u;
    static constexpr ::std::size_t kField_HKLPHLBFGAD = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC77F880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLPEHDFMLNJ_TypeDefinitionIndex = 59986u;
#pragma pack(push, 1)
class LLPEHDFMLNJ : public ::BIMHOGHOCKP {
public:
    ::HFALLFOEHKN* LJLDPJFOKCE; // 0x98
    ::RPG::GameCore::FixPoint CCMEMJGPOGE; // 0xA0
    ::RPG::GameCore::FixPoint HKLPHLBFGAD; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC77F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPEHDFMLNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPEHDFMLNJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLPEHDFMLNJ) == 0xB0, "LLPEHDFMLNJ size mismatch");
static_assert(offsetof(LLPEHDFMLNJ, LJLDPJFOKCE) == 0x98, "LLPEHDFMLNJ.LJLDPJFOKCE offset mismatch");
static_assert(offsetof(LLPEHDFMLNJ, CCMEMJGPOGE) == 0xA0, "LLPEHDFMLNJ.CCMEMJGPOGE offset mismatch");
static_assert(offsetof(LLPEHDFMLNJ, HKLPHLBFGAD) == 0xA8, "LLPEHDFMLNJ.HKLPHLBFGAD offset mismatch");
UNITYSDK_DIAG_POP
