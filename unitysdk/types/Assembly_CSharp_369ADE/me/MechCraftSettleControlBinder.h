#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA74AD0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_PRODUCTSTATS_OFFSET UNITYSDK_OFFSET(0xEA73910)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_EARNINGSUMMARYCONTROL_OFFSET UNITYSDK_OFFSET(0xEA73C40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_NPCCOMMENTCONTROL_OFFSET UNITYSDK_OFFSET(0xEA73D50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_REVENUECONTROL_OFFSET UNITYSDK_OFFSET(0xEA73E00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_DESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0xEA73B30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_BTNCONFIRM_OFFSET UNITYSDK_OFFSET(0xEA73860)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_BTNCONTINUE_OFFSET UNITYSDK_OFFSET(0xEA737B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_STATECTRL_OFFSET UNITYSDK_OFFSET(0xEA73520)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_EXAMINERCMTCTRL_OFFSET UNITYSDK_OFFSET(0xEA73EB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_PRODUCTSUMMARY_OFFSET UNITYSDK_OFFSET(0xEA73A20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_FADEANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xEA73650)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_SWITCHANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xEA73700)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftSettleControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84722u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA74AD0u;
    static constexpr ::std::uintptr_t kRva_get_ProductStats = 0xEA73910u;
    static constexpr ::std::uintptr_t kRva_get_EarningSummaryControl = 0xEA73C40u;
    static constexpr ::std::uintptr_t kRva_get_NpcCommentControl = 0xEA73D50u;
    static constexpr ::std::uintptr_t kRva_get_RevenueControl = 0xEA73E00u;
    static constexpr ::std::uintptr_t kRva_get_DesignLevel = 0xEA73B30u;
    static constexpr ::std::uintptr_t kRva_get_BtnConfirm = 0xEA73860u;
    static constexpr ::std::uintptr_t kRva_get_BtnContinue = 0xEA737B0u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrl = 0xEA73520u;
    static constexpr ::std::uintptr_t kRva_get_ExaminerCmtCtrl = 0xEA73EB0u;
    static constexpr ::std::uintptr_t kRva_get_ProductSummary = 0xEA73A20u;
    static constexpr ::std::uintptr_t kRva_get_FadeAnimTrigger = 0xEA73650u;
    static constexpr ::std::uintptr_t kRva_get_SwitchAnimTrigger = 0xEA73700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftSettleControlBinder_TypeDefinitionIndex = 84722u;
#pragma pack(push, 1)
class MechCraftSettleControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA74AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductStats = ::RPG::Client::MechCraft::View::MechCraftSettleProductStatsControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductStats { static constexpr ::std::uintptr_t rva = 0xEA73910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductStats"; using Fn = Fn_get_ProductStats; };
    ::RPG::Client::MechCraft::View::MechCraftSettleProductStatsControl* get_ProductStats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_PRODUCTSTATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftSettleProductStatsControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_PRODUCTSTATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EarningSummaryControl = ::RPG::Client::MechCraft::View::MechCraftSettleEarningsSummaryControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EarningSummaryControl { static constexpr ::std::uintptr_t rva = 0xEA73C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EarningSummaryControl"; using Fn = Fn_get_EarningSummaryControl; };
    ::RPG::Client::MechCraft::View::MechCraftSettleEarningsSummaryControl* get_EarningSummaryControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_EARNINGSUMMARYCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftSettleEarningsSummaryControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_EARNINGSUMMARYCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NpcCommentControl = ::RPG::Client::MechCraft::View::MechCraftNpcCommentControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcCommentControl { static constexpr ::std::uintptr_t rva = 0xEA73D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NpcCommentControl"; using Fn = Fn_get_NpcCommentControl; };
    ::RPG::Client::MechCraft::View::MechCraftNpcCommentControl* get_NpcCommentControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_NPCCOMMENTCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftNpcCommentControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_NPCCOMMENTCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RevenueControl = ::RPG::Client::MechCraft::View::MechCraftRevenueControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RevenueControl { static constexpr ::std::uintptr_t rva = 0xEA73E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RevenueControl"; using Fn = Fn_get_RevenueControl; };
    ::RPG::Client::MechCraft::View::MechCraftRevenueControl* get_RevenueControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_REVENUECONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftRevenueControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_REVENUECONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DesignLevel = ::RPG::Client::MechCraft::View::MechCraftSettleDesignLevelRewardControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DesignLevel { static constexpr ::std::uintptr_t rva = 0xEA73B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DesignLevel"; using Fn = Fn_get_DesignLevel; };
    ::RPG::Client::MechCraft::View::MechCraftSettleDesignLevelRewardControl* get_DesignLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_DESIGNLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftSettleDesignLevelRewardControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_DESIGNLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnConfirm = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnConfirm { static constexpr ::std::uintptr_t rva = 0xEA73860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnConfirm"; using Fn = Fn_get_BtnConfirm; };
    ::RPG::Client::AnimatorButton* get_BtnConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_BTNCONFIRM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_BTNCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnContinue = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnContinue { static constexpr ::std::uintptr_t rva = 0xEA737B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnContinue"; using Fn = Fn_get_BtnContinue; };
    ::RPG::Client::AnimatorButton* get_BtnContinue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_BTNCONTINUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_BTNCONTINUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrl { static constexpr ::std::uintptr_t rva = 0xEA73520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrl"; using Fn = Fn_get_StateCtrl; };
    ::RPG::Client::UIStateCtrl* get_StateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_STATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_STATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExaminerCmtCtrl = ::RPG::Client::MechCraft::View::MechCraftNpcCommentControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExaminerCmtCtrl { static constexpr ::std::uintptr_t rva = 0xEA73EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExaminerCmtCtrl"; using Fn = Fn_get_ExaminerCmtCtrl; };
    ::RPG::Client::MechCraft::View::MechCraftNpcCommentControl* get_ExaminerCmtCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_EXAMINERCMTCTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftNpcCommentControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_EXAMINERCMTCTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductSummary = ::RPG::Client::MechCraft::View::MechCraftSettleProductSummaryControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductSummary { static constexpr ::std::uintptr_t rva = 0xEA73A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductSummary"; using Fn = Fn_get_ProductSummary; };
    ::RPG::Client::MechCraft::View::MechCraftSettleProductSummaryControl* get_ProductSummary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_PRODUCTSUMMARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftSettleProductSummaryControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_PRODUCTSUMMARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeAnimTrigger = ::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeAnimTrigger { static constexpr ::std::uintptr_t rva = 0xEA73650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeAnimTrigger"; using Fn = Fn_get_FadeAnimTrigger; };
    ::RPG::Client::MonoAnimationTrigger* get_FadeAnimTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_FADEANIMTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_FADEANIMTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SwitchAnimTrigger = ::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchAnimTrigger { static constexpr ::std::uintptr_t rva = 0xEA73700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchAnimTrigger"; using Fn = Fn_get_SwitchAnimTrigger; };
    ::RPG::Client::MonoAnimationTrigger* get_SwitchAnimTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_SWITCHANIMTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLECONTROLBINDER_GET_SWITCHANIMTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftSettleControlBinder) == 0x20, "MechCraftSettleControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
