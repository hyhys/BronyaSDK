#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA51A20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_BTNDIY_OFFSET UNITYSDK_OFFSET(0xEA51760)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TALENTTREEENTRANCE_OFFSET UNITYSDK_OFFSET(0xEA50BD0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_BTNRESIDENTREWARD_OFFSET UNITYSDK_OFFSET(0xEA51810)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_HINTRESIDENTREWARDCLAIMABLE_OFFSET UNITYSDK_OFFSET(0xEA50E80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_BTNCLOSE_OFFSET UNITYSDK_OFFSET(0xEA518C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_BTNSTART_OFFSET UNITYSDK_OFFSET(0xEA50F30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_REVENUE_OFFSET UNITYSDK_OFFSET(0xEA50AA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TEXTTARGETCURRENCY_OFFSET UNITYSDK_OFFSET(0xEA51090)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TEXTTARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0xEA50FE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TEXTDESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0xEA51140)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_IMGCOINCONTROL_OFFSET UNITYSDK_OFFSET(0xEA511F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TEXTHINT_OFFSET UNITYSDK_OFFSET(0xEA51970)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TEXTBTNSTART_OFFSET UNITYSDK_OFFSET(0xEA512A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_HINTSTATE_OFFSET UNITYSDK_OFFSET(0xEA51350)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_ANIMHINT_OFFSET UNITYSDK_OFFSET(0xEA51400)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_ANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xEA508E0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftEntranceControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84642u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA51A20u;
    static constexpr ::std::uintptr_t kRva_get_BtnDiy = 0xEA51760u;
    static constexpr ::std::uintptr_t kRva_get_TalentTreeEntrance = 0xEA50BD0u;
    static constexpr ::std::uintptr_t kRva_get_BtnResidentReward = 0xEA51810u;
    static constexpr ::std::uintptr_t kRva_get_HintResidentRewardClaimable = 0xEA50E80u;
    static constexpr ::std::uintptr_t kRva_get_BtnClose = 0xEA518C0u;
    static constexpr ::std::uintptr_t kRva_get_BtnStart = 0xEA50F30u;
    static constexpr ::std::uintptr_t kRva_get_Revenue = 0xEA50AA0u;
    static constexpr ::std::uintptr_t kRva_get_TextTargetCurrency = 0xEA51090u;
    static constexpr ::std::uintptr_t kRva_get_TextTargetProgress = 0xEA50FE0u;
    static constexpr ::std::uintptr_t kRva_get_TextDesignLevel = 0xEA51140u;
    static constexpr ::std::uintptr_t kRva_get_ImgCoinControl = 0xEA511F0u;
    static constexpr ::std::uintptr_t kRva_get_TextHint = 0xEA51970u;
    static constexpr ::std::uintptr_t kRva_get_TextBtnStart = 0xEA512A0u;
    static constexpr ::std::uintptr_t kRva_get_HintState = 0xEA51350u;
    static constexpr ::std::uintptr_t kRva_get_AnimHint = 0xEA51400u;
    static constexpr ::std::uintptr_t kRva_get_AnimTrigger = 0xEA508E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftEntranceControlBinder_TypeDefinitionIndex = 84642u;
#pragma pack(push, 1)
class MechCraftEntranceControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA51A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnDiy = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnDiy { static constexpr ::std::uintptr_t rva = 0xEA51760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnDiy"; using Fn = Fn_get_BtnDiy; };
    ::RPG::Client::AnimatorButton* get_BtnDiy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_BTNDIY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_BTNDIY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalentTreeEntrance = ::RPG::Client::MechCraft::View::MechCraftTalentTreeEntranceControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentTreeEntrance { static constexpr ::std::uintptr_t rva = 0xEA50BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentTreeEntrance"; using Fn = Fn_get_TalentTreeEntrance; };
    ::RPG::Client::MechCraft::View::MechCraftTalentTreeEntranceControl* get_TalentTreeEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TALENTTREEENTRANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftTalentTreeEntranceControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TALENTTREEENTRANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnResidentReward = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnResidentReward { static constexpr ::std::uintptr_t rva = 0xEA51810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnResidentReward"; using Fn = Fn_get_BtnResidentReward; };
    ::RPG::Client::AnimatorButton* get_BtnResidentReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_BTNRESIDENTREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_BTNRESIDENTREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintResidentRewardClaimable = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintResidentRewardClaimable { static constexpr ::std::uintptr_t rva = 0xEA50E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintResidentRewardClaimable"; using Fn = Fn_get_HintResidentRewardClaimable; };
    ::UnityEngine::RectTransform* get_HintResidentRewardClaimable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_HINTRESIDENTREWARDCLAIMABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_HINTRESIDENTREWARDCLAIMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnClose = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnClose { static constexpr ::std::uintptr_t rva = 0xEA518C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnClose"; using Fn = Fn_get_BtnClose; };
    ::RPG::Client::AnimatorButton* get_BtnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_BTNCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_BTNCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnStart = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnStart { static constexpr ::std::uintptr_t rva = 0xEA50F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnStart"; using Fn = Fn_get_BtnStart; };
    ::RPG::Client::AnimatorButton* get_BtnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_BTNSTART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_BTNSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Revenue = ::RPG::Client::MechCraft::View::MechCraftEntranceRevenueControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Revenue { static constexpr ::std::uintptr_t rva = 0xEA50AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Revenue"; using Fn = Fn_get_Revenue; };
    ::RPG::Client::MechCraft::View::MechCraftEntranceRevenueControl* get_Revenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_REVENUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftEntranceRevenueControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_REVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextTargetCurrency = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextTargetCurrency { static constexpr ::std::uintptr_t rva = 0xEA51090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextTargetCurrency"; using Fn = Fn_get_TextTargetCurrency; };
    ::RPG::Client::LocalizedText* get_TextTargetCurrency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TEXTTARGETCURRENCY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TEXTTARGETCURRENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextTargetProgress = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextTargetProgress { static constexpr ::std::uintptr_t rva = 0xEA50FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextTargetProgress"; using Fn = Fn_get_TextTargetProgress; };
    ::RPG::Client::LocalizedText* get_TextTargetProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TEXTTARGETPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TEXTTARGETPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextDesignLevel = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextDesignLevel { static constexpr ::std::uintptr_t rva = 0xEA51140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextDesignLevel"; using Fn = Fn_get_TextDesignLevel; };
    ::RPG::Client::LocalizedText* get_TextDesignLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TEXTDESIGNLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TEXTDESIGNLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgCoinControl = ::RPG::Client::MechCraft::View::MechCraftCoinIconControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgCoinControl { static constexpr ::std::uintptr_t rva = 0xEA511F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgCoinControl"; using Fn = Fn_get_ImgCoinControl; };
    ::RPG::Client::MechCraft::View::MechCraftCoinIconControl* get_ImgCoinControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_IMGCOINCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCoinIconControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_IMGCOINCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextHint = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextHint { static constexpr ::std::uintptr_t rva = 0xEA51970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextHint"; using Fn = Fn_get_TextHint; };
    ::RPG::Client::LocalizedText* get_TextHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TEXTHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TEXTHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextBtnStart = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextBtnStart { static constexpr ::std::uintptr_t rva = 0xEA512A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextBtnStart"; using Fn = Fn_get_TextBtnStart; };
    ::RPG::Client::LocalizedText* get_TextBtnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TEXTBTNSTART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_TEXTBTNSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintState = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintState { static constexpr ::std::uintptr_t rva = 0xEA51350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintState"; using Fn = Fn_get_HintState; };
    ::RPG::Client::UIStateCtrl* get_HintState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_HINTSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_HINTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimHint = ::UnityEngine::Animation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimHint { static constexpr ::std::uintptr_t rva = 0xEA51400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimHint"; using Fn = Fn_get_AnimHint; };
    ::UnityEngine::Animation* get_AnimHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_ANIMHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_ANIMHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimTrigger = ::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimTrigger { static constexpr ::std::uintptr_t rva = 0xEA508E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimTrigger"; using Fn = Fn_get_AnimTrigger; };
    ::RPG::Client::MonoAnimationTrigger* get_AnimTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_ANIMTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECONTROLBINDER_GET_ANIMTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftEntranceControlBinder) == 0x20, "MechCraftEntranceControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
