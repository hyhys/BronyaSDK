#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UISkillIndex.h"

#define KANKEPCJION_KLMDOCECNMC_CTOR_OFFSET UNITYSDK_OFFSET(0xC24A530)

namespace offsets {
struct KANKEPCJION__KLMDOCECNMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75128u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALLAIOIIIBN = 0x10u;
    static constexpr ::std::size_t kField_DOLKMGHOGBM = 0x18u;
    static constexpr ::std::size_t kField_HLIIPKKCPOM = 0x20u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC24A530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KANKEPCJION__KLMDOCECNMC_TypeDefinitionIndex = 75128u;
#pragma pack(push, 1)
class KANKEPCJION__KLMDOCECNMC : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* ALLAIOIIIBN; // 0x10
    ::RPG::GameCore::BattleInstance* DOLKMGHOGBM; // 0x18
    ::EANKAFJCEEH* HLIIPKKCPOM; // 0x20
    ::RPG::Client::UISkillIndex GMDBHJKEAEI; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC24A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANKEPCJION_KLMDOCECNMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANKEPCJION_KLMDOCECNMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KANKEPCJION__KLMDOCECNMC) == 0x30, "KANKEPCJION__KLMDOCECNMC size mismatch");
static_assert(offsetof(KANKEPCJION__KLMDOCECNMC, ALLAIOIIIBN) == 0x10, "KANKEPCJION__KLMDOCECNMC.ALLAIOIIIBN offset mismatch");
static_assert(offsetof(KANKEPCJION__KLMDOCECNMC, DOLKMGHOGBM) == 0x18, "KANKEPCJION__KLMDOCECNMC.DOLKMGHOGBM offset mismatch");
static_assert(offsetof(KANKEPCJION__KLMDOCECNMC, HLIIPKKCPOM) == 0x20, "KANKEPCJION__KLMDOCECNMC.HLIIPKKCPOM offset mismatch");
static_assert(offsetof(KANKEPCJION__KLMDOCECNMC, GMDBHJKEAEI) == 0x28, "KANKEPCJION__KLMDOCECNMC.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
