#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleExtraPropertyAddition.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GNEBNHLMFAF_CTOR_OFFSET UNITYSDK_OFFSET(0x1759F8E0)

namespace offsets {
struct GNEBNHLMFAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58675u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMJNCOENJAL = 0x10u;
    static constexpr ::std::size_t kField_BMFBKECOBOH = 0x18u;
    static constexpr ::std::size_t kField_CDCGIMHKOMG = 0x20u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x28u;
    static constexpr ::std::size_t kField_FODBMMCKAEN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1759F8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNEBNHLMFAF_TypeDefinitionIndex = 58675u;
#pragma pack(push, 1)
class GNEBNHLMFAF : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* BMJNCOENJAL; // 0x10
    ::Il2CppArray<::System::UInt32>* BMFBKECOBOH; // 0x18
    ::Il2CppArray<::RPG::GameCore::AvatarSkillTreePointTriggerKey>* CDCGIMHKOMG; // 0x20
    ::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x28
    ::RPG::GameCore::BattleExtraPropertyAddition FODBMMCKAEN; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleExtraPropertyAddition, ::RPG::GameCore::FixPoint, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1759F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleExtraPropertyAddition a1, ::RPG::GameCore::FixPoint a2, ::Il2CppArray<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBNHLMFAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleExtraPropertyAddition, ::RPG::GameCore::FixPoint, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBNHLMFAF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNEBNHLMFAF) == 0x38, "GNEBNHLMFAF size mismatch");
static_assert(offsetof(GNEBNHLMFAF, BMJNCOENJAL) == 0x10, "GNEBNHLMFAF.BMJNCOENJAL offset mismatch");
static_assert(offsetof(GNEBNHLMFAF, BMFBKECOBOH) == 0x18, "GNEBNHLMFAF.BMFBKECOBOH offset mismatch");
static_assert(offsetof(GNEBNHLMFAF, CDCGIMHKOMG) == 0x20, "GNEBNHLMFAF.CDCGIMHKOMG offset mismatch");
static_assert(offsetof(GNEBNHLMFAF, MNDFOPKBHKP) == 0x28, "GNEBNHLMFAF.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(GNEBNHLMFAF, FODBMMCKAEN) == 0x30, "GNEBNHLMFAF.FODBMMCKAEN offset mismatch");
UNITYSDK_DIAG_POP
