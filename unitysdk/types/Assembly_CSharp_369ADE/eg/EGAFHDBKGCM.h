#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCardPileType.h"

#define EGAFHDBKGCM_CTOR_OFFSET UNITYSDK_OFFSET(0x162FCDD0)

namespace offsets {
struct EGAFHDBKGCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85287u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIBKHIILLLF = 0x10u;
    static constexpr ::std::size_t kField_ELIMDKMMGBO = 0x18u;
    static constexpr ::std::size_t kField_CCFDOHBOHMG = 0x20u;
    static constexpr ::std::size_t kField_CHPHAMGMKBO = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162FCDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGAFHDBKGCM_TypeDefinitionIndex = 85287u;
#pragma pack(push, 1)
class EGAFHDBKGCM : public ::Il2CppObject {
public:
    ::Il2CppList<::BJHMBGLPOLB*>* PIBKHIILLLF; // 0x10
    ::OOCCBMLAELL* ELIMDKMMGBO; // 0x18
    ::RPG::GameCore::FateRinCardPileType CCFDOHBOHMG; // 0x20
    ::RPG::GameCore::FateRinCardPileType CHPHAMGMKBO; // 0x22
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OOCCBMLAELL*, ::Il2CppList<::BJHMBGLPOLB*>*, ::RPG::GameCore::FateRinCardPileType, ::RPG::GameCore::FateRinCardPileType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162FCDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OOCCBMLAELL* a1, ::Il2CppList<::BJHMBGLPOLB*>* a2, ::RPG::GameCore::FateRinCardPileType a3, ::RPG::GameCore::FateRinCardPileType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGAFHDBKGCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOCCBMLAELL*, ::Il2CppList<::BJHMBGLPOLB*>*, ::RPG::GameCore::FateRinCardPileType, ::RPG::GameCore::FateRinCardPileType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGAFHDBKGCM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGAFHDBKGCM) == 0x28, "EGAFHDBKGCM size mismatch");
static_assert(offsetof(EGAFHDBKGCM, PIBKHIILLLF) == 0x10, "EGAFHDBKGCM.PIBKHIILLLF offset mismatch");
static_assert(offsetof(EGAFHDBKGCM, ELIMDKMMGBO) == 0x18, "EGAFHDBKGCM.ELIMDKMMGBO offset mismatch");
static_assert(offsetof(EGAFHDBKGCM, CCFDOHBOHMG) == 0x20, "EGAFHDBKGCM.CCFDOHBOHMG offset mismatch");
static_assert(offsetof(EGAFHDBKGCM, CHPHAMGMKBO) == 0x22, "EGAFHDBKGCM.CHPHAMGMKBO offset mismatch");
UNITYSDK_DIAG_POP
