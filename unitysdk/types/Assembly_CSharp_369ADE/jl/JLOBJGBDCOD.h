#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jl/JLOBJGBDCOD__FocusTimingType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PauseGameMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController__TransitionStyle.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UILayer.h"

#define JLOBJGBDCOD_CTOR_OFFSET UNITYSDK_OFFSET(0xC16C060)

namespace offsets {
struct JLOBJGBDCOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51620u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNLBEIHINPI = 0x10u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x18u;
    static constexpr ::std::size_t kField_OCKDGDBMPOM = 0x20u;
    static constexpr ::std::size_t kField_BCOKPOLAFCG = 0x24u;
    static constexpr ::std::size_t kField_GDFIHANCKNF = 0x25u;
    static constexpr ::std::size_t kField_OAHAEALJFAB = 0x27u;
    static constexpr ::std::size_t kField_HHPLFNBGLEK = 0x28u;
    static constexpr ::std::size_t kField_LJDFIKJENMG = 0x2Cu;
    static constexpr ::std::size_t kField_LLABLFFNOFE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC16C060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLOBJGBDCOD_TypeDefinitionIndex = 51620u;
#pragma pack(push, 1)
class JLOBJGBDCOD : public ::Il2CppObject {
public:
    using FocusTimingType = ::JLOBJGBDCOD__FocusTimingType;
    ::System::String* GNLBEIHINPI; // 0x10
    ::System::String* BDACPPLKLGL; // 0x18
    ::RPG::Client::UILayer OCKDGDBMPOM; // 0x20
    ::System::Boolean BCOKPOLAFCG; // 0x24
    ::std::uint8_t GDFIHANCKNF[0x2]; // 0x25 (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean OAHAEALJFAB; // 0x27
    ::RPG::Client::UIController__TransitionStyle HHPLFNBGLEK; // 0x28
    ::RPG::Client::PauseGameMode LJDFIKJENMG; // 0x2C
    ::JLOBJGBDCOD__FocusTimingType LLABLFFNOFE; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC16C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOBJGBDCOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOBJGBDCOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLOBJGBDCOD) == 0x38, "JLOBJGBDCOD size mismatch");
static_assert(offsetof(JLOBJGBDCOD, GNLBEIHINPI) == 0x10, "JLOBJGBDCOD.GNLBEIHINPI offset mismatch");
static_assert(offsetof(JLOBJGBDCOD, BDACPPLKLGL) == 0x18, "JLOBJGBDCOD.BDACPPLKLGL offset mismatch");
static_assert(offsetof(JLOBJGBDCOD, OCKDGDBMPOM) == 0x20, "JLOBJGBDCOD.OCKDGDBMPOM offset mismatch");
static_assert(offsetof(JLOBJGBDCOD, BCOKPOLAFCG) == 0x24, "JLOBJGBDCOD.BCOKPOLAFCG offset mismatch");
static_assert(offsetof(JLOBJGBDCOD, GDFIHANCKNF) == 0x25, "JLOBJGBDCOD.GDFIHANCKNF offset mismatch");
static_assert(offsetof(JLOBJGBDCOD, OAHAEALJFAB) == 0x27, "JLOBJGBDCOD.OAHAEALJFAB offset mismatch");
static_assert(offsetof(JLOBJGBDCOD, HHPLFNBGLEK) == 0x28, "JLOBJGBDCOD.HHPLFNBGLEK offset mismatch");
static_assert(offsetof(JLOBJGBDCOD, LJDFIKJENMG) == 0x2C, "JLOBJGBDCOD.LJDFIKJENMG offset mismatch");
static_assert(offsetof(JLOBJGBDCOD, LLABLFFNOFE) == 0x30, "JLOBJGBDCOD.LLABLFFNOFE offset mismatch");
UNITYSDK_DIAG_POP
