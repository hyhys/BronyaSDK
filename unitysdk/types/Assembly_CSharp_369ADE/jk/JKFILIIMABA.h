#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GateLinkInfoState.h"

#define JKFILIIMABA_CTOR_OFFSET UNITYSDK_OFFSET(0xC130800)

namespace offsets {
struct JKFILIIMABA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83578u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJAKFOIKGFB = 0x10u;
    static constexpr ::std::size_t kField_PPLLBFCFOJP = 0x18u;
    static constexpr ::std::size_t kField_LIDKMNACABL = 0x20u;
    static constexpr ::std::size_t kField_ENOEPOFFCPP = 0x28u;
    static constexpr ::std::size_t kField_IHNGLPPJBOG = 0x30u;
    static constexpr ::std::size_t kField_DOOCLDPKGKM = 0x38u;
    static constexpr ::std::size_t kField_LKAJMOGMNPI = 0x3Cu;
    static constexpr ::std::size_t kField_BNCIEEMIJPD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC130800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKFILIIMABA_TypeDefinitionIndex = 83578u;
#pragma pack(push, 1)
class JKFILIIMABA : public ::Il2CppObject {
public:
    ::RPG::Client::OpenWorld::StreamingItemData* AJAKFOIKGFB; // 0x10
    ::BansheeGz::BGSpline::Components::BGCcMath* PPLLBFCFOJP; // 0x18
    ::UnityEngine::Animator* LIDKMNACABL; // 0x20
    ::UnityEngine::GameObject* ENOEPOFFCPP; // 0x28
    ::UnityEngine::Material* IHNGLPPJBOG; // 0x30
    ::RPG::Client::Prop::GateLinkInfoState DOOCLDPKGKM; // 0x38
    ::RPG::Client::Prop::GateLinkInfoState LKAJMOGMNPI; // 0x3C
    ::System::Boolean BNCIEEMIJPD; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC130800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKFILIIMABA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKFILIIMABA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKFILIIMABA) == 0x48, "JKFILIIMABA size mismatch");
static_assert(offsetof(JKFILIIMABA, AJAKFOIKGFB) == 0x10, "JKFILIIMABA.AJAKFOIKGFB offset mismatch");
static_assert(offsetof(JKFILIIMABA, PPLLBFCFOJP) == 0x18, "JKFILIIMABA.PPLLBFCFOJP offset mismatch");
static_assert(offsetof(JKFILIIMABA, LIDKMNACABL) == 0x20, "JKFILIIMABA.LIDKMNACABL offset mismatch");
static_assert(offsetof(JKFILIIMABA, ENOEPOFFCPP) == 0x28, "JKFILIIMABA.ENOEPOFFCPP offset mismatch");
static_assert(offsetof(JKFILIIMABA, IHNGLPPJBOG) == 0x30, "JKFILIIMABA.IHNGLPPJBOG offset mismatch");
static_assert(offsetof(JKFILIIMABA, DOOCLDPKGKM) == 0x38, "JKFILIIMABA.DOOCLDPKGKM offset mismatch");
static_assert(offsetof(JKFILIIMABA, LKAJMOGMNPI) == 0x3C, "JKFILIIMABA.LKAJMOGMNPI offset mismatch");
static_assert(offsetof(JKFILIIMABA, BNCIEEMIJPD) == 0x40, "JKFILIIMABA.BNCIEEMIJPD offset mismatch");
UNITYSDK_DIAG_POP
