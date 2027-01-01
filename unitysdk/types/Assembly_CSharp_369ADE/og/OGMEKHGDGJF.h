#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StanceMode.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OGMEKHGDGJF_CTOR_OFFSET UNITYSDK_OFFSET(0xCF3A9C0)

namespace offsets {
struct OGMEKHGDGJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60114u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x10u;
    static constexpr ::std::size_t kField_PGOOCHNOKBH = 0x18u;
    static constexpr ::std::size_t kField_MBACHJJGMCI = 0x20u;
    static constexpr ::std::size_t kField_JBDEGMONPNP = 0x28u;
    static constexpr ::std::size_t kField_MDAIMLBJFAD = 0x30u;
    static constexpr ::std::size_t kField_PKICDFAEPKE = 0x38u;
    static constexpr ::std::size_t kField_JEADKAFLEAH = 0x3Cu;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF3A9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGMEKHGDGJF_TypeDefinitionIndex = 60114u;
#pragma pack(push, 1)
class OGMEKHGDGJF : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedModifierInstance* MIAJNJNECOG; // 0x10
    ::IDDAAPNDMJC* PGOOCHNOKBH; // 0x18
    ::RPG::GameCore::FixPoint MBACHJJGMCI; // 0x20
    ::RPG::GameCore::FixPoint JBDEGMONPNP; // 0x28
    ::RPG::GameCore::FixPoint MDAIMLBJFAD; // 0x30
    ::System::Int32 PKICDFAEPKE; // 0x38
    ::System::Int32 JEADKAFLEAH; // 0x3C
    ::RPG::GameCore::StanceMode FCGFFAJIBKA; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF3A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGMEKHGDGJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGMEKHGDGJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGMEKHGDGJF) == 0x48, "OGMEKHGDGJF size mismatch");
static_assert(offsetof(OGMEKHGDGJF, MIAJNJNECOG) == 0x10, "OGMEKHGDGJF.MIAJNJNECOG offset mismatch");
static_assert(offsetof(OGMEKHGDGJF, PGOOCHNOKBH) == 0x18, "OGMEKHGDGJF.PGOOCHNOKBH offset mismatch");
static_assert(offsetof(OGMEKHGDGJF, MBACHJJGMCI) == 0x20, "OGMEKHGDGJF.MBACHJJGMCI offset mismatch");
static_assert(offsetof(OGMEKHGDGJF, JBDEGMONPNP) == 0x28, "OGMEKHGDGJF.JBDEGMONPNP offset mismatch");
static_assert(offsetof(OGMEKHGDGJF, MDAIMLBJFAD) == 0x30, "OGMEKHGDGJF.MDAIMLBJFAD offset mismatch");
static_assert(offsetof(OGMEKHGDGJF, PKICDFAEPKE) == 0x38, "OGMEKHGDGJF.PKICDFAEPKE offset mismatch");
static_assert(offsetof(OGMEKHGDGJF, JEADKAFLEAH) == 0x3C, "OGMEKHGDGJF.JEADKAFLEAH offset mismatch");
static_assert(offsetof(OGMEKHGDGJF, FCGFFAJIBKA) == 0x40, "OGMEKHGDGJF.FCGFFAJIBKA offset mismatch");
UNITYSDK_DIAG_POP
