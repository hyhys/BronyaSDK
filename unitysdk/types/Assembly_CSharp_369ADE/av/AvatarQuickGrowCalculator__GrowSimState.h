#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GROWSIMSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)

namespace RPG::Client {
namespace offsets {
struct AvatarQuickGrowCalculator__GrowSimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65059u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarLevel = 0x0u;
    static constexpr ::std::size_t kField_AccumulatedExp = 0x4u;
    static constexpr ::std::size_t kField_PromotionLevel = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarQuickGrowCalculator__GrowSimState_TypeDefinitionIndex = 65059u;
#pragma pack(push, 1)
struct AvatarQuickGrowCalculator__GrowSimState {
    ::System::UInt32 AvatarLevel; // 0x0
    ::System::UInt32 AccumulatedExp; // 0x4
    ::System::UInt32 PromotionLevel; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GROWSIMSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GROWSIMSTATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarQuickGrowCalculator__GrowSimState) == 0xC, "AvatarQuickGrowCalculator__GrowSimState size mismatch");
static_assert(offsetof(AvatarQuickGrowCalculator__GrowSimState, AvatarLevel) == 0x0, "AvatarQuickGrowCalculator__GrowSimState.AvatarLevel offset mismatch");
static_assert(offsetof(AvatarQuickGrowCalculator__GrowSimState, AccumulatedExp) == 0x4, "AvatarQuickGrowCalculator__GrowSimState.AccumulatedExp offset mismatch");
static_assert(offsetof(AvatarQuickGrowCalculator__GrowSimState, PromotionLevel) == 0x8, "AvatarQuickGrowCalculator__GrowSimState.PromotionLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
