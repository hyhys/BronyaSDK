#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_EXPITEMPLAN_CTOR_OFFSET UNITYSDK_OFFSET(0xD95F210)

namespace RPG::Client {
namespace offsets {
struct AvatarQuickGrowCalculator__ExpItemPlan_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65060u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemCosts = 0x10u;
    static constexpr ::std::size_t kField_LeftExp = 0x18u;
    static constexpr ::std::size_t kField_ProvidedExp = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD95F210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarQuickGrowCalculator__ExpItemPlan_TypeDefinitionIndex = 65060u;
#pragma pack(push, 1)
class AvatarQuickGrowCalculator__ExpItemPlan : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* ItemCosts; // 0x10
    ::System::UInt32 LeftExp; // 0x18
    ::System::UInt32 ProvidedExp; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD95F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_EXPITEMPLAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_EXPITEMPLAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarQuickGrowCalculator__ExpItemPlan) == 0x20, "AvatarQuickGrowCalculator__ExpItemPlan size mismatch");
static_assert(offsetof(AvatarQuickGrowCalculator__ExpItemPlan, ItemCosts) == 0x10, "AvatarQuickGrowCalculator__ExpItemPlan.ItemCosts offset mismatch");
static_assert(offsetof(AvatarQuickGrowCalculator__ExpItemPlan, LeftExp) == 0x18, "AvatarQuickGrowCalculator__ExpItemPlan.LeftExp offset mismatch");
static_assert(offsetof(AvatarQuickGrowCalculator__ExpItemPlan, ProvidedExp) == 0x1C, "AvatarQuickGrowCalculator__ExpItemPlan.ProvidedExp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
