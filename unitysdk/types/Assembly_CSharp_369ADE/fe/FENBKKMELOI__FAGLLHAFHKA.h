#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UISkillIndex.h"

#define FENBKKMELOI_FAGLLHAFHKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1716B240)

namespace offsets {
struct FENBKKMELOI__FAGLLHAFHKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75108u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJGAPCNDIAG = 0x10u;
    static constexpr ::std::size_t kField_DOLKMGHOGBM = 0x18u;
    static constexpr ::std::size_t kField_HLIIPKKCPOM = 0x20u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x28u;
    static constexpr ::std::size_t kField_KNKEPHGJENN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1716B240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FENBKKMELOI__FAGLLHAFHKA_TypeDefinitionIndex = 75108u;
#pragma pack(push, 1)
class FENBKKMELOI__FAGLLHAFHKA : public ::Il2CppObject {
public:
    ::RPG::GameCore::SkillData* IJGAPCNDIAG; // 0x10
    ::RPG::GameCore::BattleInstance* DOLKMGHOGBM; // 0x18
    ::EANKAFJCEEH* HLIIPKKCPOM; // 0x20
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x28
    ::RPG::Client::UISkillIndex KNKEPHGJENN; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1716B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENBKKMELOI_FAGLLHAFHKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENBKKMELOI_FAGLLHAFHKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FENBKKMELOI__FAGLLHAFHKA) == 0x38, "FENBKKMELOI__FAGLLHAFHKA size mismatch");
static_assert(offsetof(FENBKKMELOI__FAGLLHAFHKA, IJGAPCNDIAG) == 0x10, "FENBKKMELOI__FAGLLHAFHKA.IJGAPCNDIAG offset mismatch");
static_assert(offsetof(FENBKKMELOI__FAGLLHAFHKA, DOLKMGHOGBM) == 0x18, "FENBKKMELOI__FAGLLHAFHKA.DOLKMGHOGBM offset mismatch");
static_assert(offsetof(FENBKKMELOI__FAGLLHAFHKA, HLIIPKKCPOM) == 0x20, "FENBKKMELOI__FAGLLHAFHKA.HLIIPKKCPOM offset mismatch");
static_assert(offsetof(FENBKKMELOI__FAGLLHAFHKA, GGKGFABFGFE) == 0x28, "FENBKKMELOI__FAGLLHAFHKA.GGKGFABFGFE offset mismatch");
static_assert(offsetof(FENBKKMELOI__FAGLLHAFHKA, KNKEPHGJENN) == 0x30, "FENBKKMELOI__FAGLLHAFHKA.KNKEPHGJENN offset mismatch");
UNITYSDK_DIAG_POP
