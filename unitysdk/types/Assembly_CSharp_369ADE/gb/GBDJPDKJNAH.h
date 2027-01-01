#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBDJPDKJNAH_JCOPJGBOOKG_OFFSET UNITYSDK_OFFSET(0x1737FE70)
#define GBDJPDKJNAH_HJOODJOOHCG_OFFSET UNITYSDK_OFFSET(0x1737FF70)

namespace offsets {
struct GBDJPDKJNAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65484u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JCOPJGBOOKG = 0x1737FE70u;
    static constexpr ::std::uintptr_t kRva_HJOODJOOHCG = 0x1737FF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBDJPDKJNAH_TypeDefinitionIndex = 65484u;
#pragma pack(push, 1)
class GBDJPDKJNAH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JCOPJGBOOKG = ::RPG::GameCore::AvatarPropertyType (*)(::RPG::GameCore::RelicType, ::RPG::GameCore::AvatarRelicRecommendRow*, const ::MethodInfo*);
    struct Hook_JCOPJGBOOKG { static constexpr ::std::uintptr_t rva = 0x1737FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCOPJGBOOKG"; using Fn = Fn_JCOPJGBOOKG; };
    static ::RPG::GameCore::AvatarPropertyType JCOPJGBOOKG(::RPG::GameCore::RelicType a1, ::RPG::GameCore::AvatarRelicRecommendRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBDJPDKJNAH_JCOPJGBOOKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(::RPG::GameCore::RelicType, ::RPG::GameCore::AvatarRelicRecommendRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBDJPDKJNAH_JCOPJGBOOKG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HJOODJOOHCG = ::CCDMGPLMKHJ* (*)(::System::UInt32, ::RPG::GameCore::CombatPowerRelicRarityType, ::System::UInt32, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_HJOODJOOHCG { static constexpr ::std::uintptr_t rva = 0x1737FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJOODJOOHCG"; using Fn = Fn_HJOODJOOHCG; };
    static ::CCDMGPLMKHJ* HJOODJOOHCG(::System::UInt32 a1, ::RPG::GameCore::CombatPowerRelicRarityType a2, ::System::UInt32 a3, ::RPG::GameCore::RelicType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBDJPDKJNAH_HJOODJOOHCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCDMGPLMKHJ* (*)(::System::UInt32, ::RPG::GameCore::CombatPowerRelicRarityType, ::System::UInt32, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBDJPDKJNAH_HJOODJOOHCG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBDJPDKJNAH) == 0x10, "GBDJPDKJNAH size mismatch");
UNITYSDK_DIAG_POP
