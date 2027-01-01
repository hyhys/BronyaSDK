#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCardPileType.h"

#define FDKFCICELMI_CTOR_OFFSET UNITYSDK_OFFSET(0x1711D250)

namespace offsets {
struct FDKFCICELMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85294u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELIMDKMMGBO = 0x10u;
    static constexpr ::std::size_t kField_KDFKDNLNDHN = 0x18u;
    static constexpr ::std::size_t kField_CHPHAMGMKBO = 0x20u;
    static constexpr ::std::size_t kField_CCFDOHBOHMG = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1711D250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDKFCICELMI_TypeDefinitionIndex = 85294u;
#pragma pack(push, 1)
class FDKFCICELMI : public ::Il2CppObject {
public:
    ::OOCCBMLAELL* ELIMDKMMGBO; // 0x10
    ::BJHMBGLPOLB* KDFKDNLNDHN; // 0x18
    ::RPG::GameCore::FateRinCardPileType CHPHAMGMKBO; // 0x20
    ::RPG::GameCore::FateRinCardPileType CCFDOHBOHMG; // 0x22
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OOCCBMLAELL*, ::BJHMBGLPOLB*, ::RPG::GameCore::FateRinCardPileType, ::RPG::GameCore::FateRinCardPileType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1711D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OOCCBMLAELL* a1, ::BJHMBGLPOLB* a2, ::RPG::GameCore::FateRinCardPileType a3, ::RPG::GameCore::FateRinCardPileType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDKFCICELMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOCCBMLAELL*, ::BJHMBGLPOLB*, ::RPG::GameCore::FateRinCardPileType, ::RPG::GameCore::FateRinCardPileType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDKFCICELMI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDKFCICELMI) == 0x28, "FDKFCICELMI size mismatch");
static_assert(offsetof(FDKFCICELMI, ELIMDKMMGBO) == 0x10, "FDKFCICELMI.ELIMDKMMGBO offset mismatch");
static_assert(offsetof(FDKFCICELMI, KDFKDNLNDHN) == 0x18, "FDKFCICELMI.KDFKDNLNDHN offset mismatch");
static_assert(offsetof(FDKFCICELMI, CHPHAMGMKBO) == 0x20, "FDKFCICELMI.CHPHAMGMKBO offset mismatch");
static_assert(offsetof(FDKFCICELMI, CCFDOHBOHMG) == 0x22, "FDKFCICELMI.CCFDOHBOHMG offset mismatch");
UNITYSDK_DIAG_POP
