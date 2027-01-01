#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleAddCardReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCardPileType.h"

#define JGPEMHHOJBH_CTOR_OFFSET UNITYSDK_OFFSET(0xC0AD090)

namespace offsets {
struct JGPEMHHOJBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85246u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIBKHIILLLF = 0x10u;
    static constexpr ::std::size_t kField_ELIMDKMMGBO = 0x18u;
    static constexpr ::std::size_t kField_KDHPKOFLNFM = 0x20u;
    static constexpr ::std::size_t kField_CHPHAMGMKBO = 0x24u;
    static constexpr ::std::size_t kField_CCFDOHBOHMG = 0x26u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0AD090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGPEMHHOJBH_TypeDefinitionIndex = 85246u;
#pragma pack(push, 1)
class JGPEMHHOJBH : public ::Il2CppObject {
public:
    ::Il2CppList<::BJHMBGLPOLB*>* PIBKHIILLLF; // 0x10
    ::OOCCBMLAELL* ELIMDKMMGBO; // 0x18
    ::RPG::Client::FateRin::BattleAddCardReason KDHPKOFLNFM; // 0x20
    ::RPG::GameCore::FateRinCardPileType CHPHAMGMKBO; // 0x24
    ::RPG::GameCore::FateRinCardPileType CCFDOHBOHMG; // 0x26
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OOCCBMLAELL*, ::Il2CppList<::BJHMBGLPOLB*>*, ::RPG::GameCore::FateRinCardPileType, ::RPG::GameCore::FateRinCardPileType, ::RPG::Client::FateRin::BattleAddCardReason, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0AD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OOCCBMLAELL* a1, ::Il2CppList<::BJHMBGLPOLB*>* a2, ::RPG::GameCore::FateRinCardPileType a3, ::RPG::GameCore::FateRinCardPileType a4, ::RPG::Client::FateRin::BattleAddCardReason a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPEMHHOJBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOCCBMLAELL*, ::Il2CppList<::BJHMBGLPOLB*>*, ::RPG::GameCore::FateRinCardPileType, ::RPG::GameCore::FateRinCardPileType, ::RPG::Client::FateRin::BattleAddCardReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPEMHHOJBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGPEMHHOJBH) == 0x28, "JGPEMHHOJBH size mismatch");
static_assert(offsetof(JGPEMHHOJBH, PIBKHIILLLF) == 0x10, "JGPEMHHOJBH.PIBKHIILLLF offset mismatch");
static_assert(offsetof(JGPEMHHOJBH, ELIMDKMMGBO) == 0x18, "JGPEMHHOJBH.ELIMDKMMGBO offset mismatch");
static_assert(offsetof(JGPEMHHOJBH, KDHPKOFLNFM) == 0x20, "JGPEMHHOJBH.KDHPKOFLNFM offset mismatch");
static_assert(offsetof(JGPEMHHOJBH, CHPHAMGMKBO) == 0x24, "JGPEMHHOJBH.CHPHAMGMKBO offset mismatch");
static_assert(offsetof(JGPEMHHOJBH, CCFDOHBOHMG) == 0x26, "JGPEMHHOJBH.CCFDOHBOHMG offset mismatch");
UNITYSDK_DIAG_POP
