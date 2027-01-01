#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA767E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROLBINDER_GET_CURRENCYCONTROL_OFFSET UNITYSDK_OFFSET(0xEA76420)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROLBINDER_GET_REQUIREMENTREWARDLIST_OFFSET UNITYSDK_OFFSET(0xEA764D0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftSettleEarningsSummaryControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84719u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA767E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyControl = 0xEA76420u;
    static constexpr ::std::uintptr_t kRva_get_RequirementRewardList = 0xEA764D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftSettleEarningsSummaryControlBinder_TypeDefinitionIndex = 84719u;
#pragma pack(push, 1)
class MechCraftSettleEarningsSummaryControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA767E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrencyControl = ::RPG::Client::MechCraft::View::MechCraftCurrencyControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyControl { static constexpr ::std::uintptr_t rva = 0xEA76420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyControl"; using Fn = Fn_get_CurrencyControl; };
    ::RPG::Client::MechCraft::View::MechCraftCurrencyControl* get_CurrencyControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROLBINDER_GET_CURRENCYCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCurrencyControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROLBINDER_GET_CURRENCYCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequirementRewardList = ::RPG::Client::StaticListView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequirementRewardList { static constexpr ::std::uintptr_t rva = 0xEA764D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequirementRewardList"; using Fn = Fn_get_RequirementRewardList; };
    ::RPG::Client::StaticListView* get_RequirementRewardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROLBINDER_GET_REQUIREMENTREWARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEEARNINGSSUMMARYCONTROLBINDER_GET_REQUIREMENTREWARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftSettleEarningsSummaryControlBinder) == 0x20, "MechCraftSettleEarningsSummaryControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
