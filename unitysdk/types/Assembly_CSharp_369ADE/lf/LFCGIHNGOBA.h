#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LFCGIHNGOBA_CTOR_OFFSET UNITYSDK_OFFSET(0xC6487E0)

namespace offsets {
struct LFCGIHNGOBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60099u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMAHHEIJGBF = 0x10u;
    static constexpr ::std::size_t kField_ENHCCOOHNKG = 0x18u;
    static constexpr ::std::size_t kField_GPKCGOLOJKC = 0x20u;
    static constexpr ::std::size_t kField_FMAEENMABDJ = 0x28u;
    static constexpr ::std::size_t kField_BOEJGHIJJIF = 0x30u;
    static constexpr ::std::size_t kField_PAKIOJMFKMB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6487E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFCGIHNGOBA_TypeDefinitionIndex = 60099u;
#pragma pack(push, 1)
class LFCGIHNGOBA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::RPG::GameCore::SkillDamageTypePreshowConfig*>* CMAHHEIJGBF; // 0x10
    ::RPG::GameCore::TurnBasedModifierInstance* ENHCCOOHNKG; // 0x18
    ::RPG::GameCore::TaskContext* GPKCGOLOJKC; // 0x20
    ::GELIALJDFBL* FMAEENMABDJ; // 0x28
    ::RPG::GameCore::FixPoint BOEJGHIJJIF; // 0x30
    ::RPG::GameCore::FixPoint PAKIOJMFKMB; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6487E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFCGIHNGOBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFCGIHNGOBA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFCGIHNGOBA) == 0x40, "LFCGIHNGOBA size mismatch");
static_assert(offsetof(LFCGIHNGOBA, CMAHHEIJGBF) == 0x10, "LFCGIHNGOBA.CMAHHEIJGBF offset mismatch");
static_assert(offsetof(LFCGIHNGOBA, ENHCCOOHNKG) == 0x18, "LFCGIHNGOBA.ENHCCOOHNKG offset mismatch");
static_assert(offsetof(LFCGIHNGOBA, GPKCGOLOJKC) == 0x20, "LFCGIHNGOBA.GPKCGOLOJKC offset mismatch");
static_assert(offsetof(LFCGIHNGOBA, FMAEENMABDJ) == 0x28, "LFCGIHNGOBA.FMAEENMABDJ offset mismatch");
static_assert(offsetof(LFCGIHNGOBA, BOEJGHIJJIF) == 0x30, "LFCGIHNGOBA.BOEJGHIJJIF offset mismatch");
static_assert(offsetof(LFCGIHNGOBA, PAKIOJMFKMB) == 0x38, "LFCGIHNGOBA.PAKIOJMFKMB offset mismatch");
UNITYSDK_DIAG_POP
