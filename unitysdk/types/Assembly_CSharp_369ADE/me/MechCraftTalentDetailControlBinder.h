#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA7D080)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_ACTORCONTROL_OFFSET UNITYSDK_OFFSET(0xEA7C3C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_DESC_OFFSET UNITYSDK_OFFSET(0xEA7CAA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_UNLOCKCONDITIONLIST_OFFSET UNITYSDK_OFFSET(0xEA7C940)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_REQUIREDCOIN_OFFSET UNITYSDK_OFFSET(0xEA7C470)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_HOLDCOIN_OFFSET UNITYSDK_OFFSET(0xEA7C520)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_IMGCOINCONTROL_OFFSET UNITYSDK_OFFSET(0xEA7C680)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_BTNCONFIRM_OFFSET UNITYSDK_OFFSET(0xEA7C730)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_HINTCANCONFIRM_OFFSET UNITYSDK_OFFSET(0xEA7C7E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_STATECTRL_OFFSET UNITYSDK_OFFSET(0xEA7C9F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_COSTTIPSTATECTRL_OFFSET UNITYSDK_OFFSET(0xEA7C5D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_TEXTCONFIRM_OFFSET UNITYSDK_OFFSET(0xEA7C890)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentDetailControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84751u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA7D080u;
    static constexpr ::std::uintptr_t kRva_get_ActorControl = 0xEA7C3C0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xEA7CAA0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockConditionList = 0xEA7C940u;
    static constexpr ::std::uintptr_t kRva_get_RequiredCoin = 0xEA7C470u;
    static constexpr ::std::uintptr_t kRva_get_HoldCoin = 0xEA7C520u;
    static constexpr ::std::uintptr_t kRva_get_ImgCoinControl = 0xEA7C680u;
    static constexpr ::std::uintptr_t kRva_get_BtnConfirm = 0xEA7C730u;
    static constexpr ::std::uintptr_t kRva_get_HintCanConfirm = 0xEA7C7E0u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrl = 0xEA7C9F0u;
    static constexpr ::std::uintptr_t kRva_get_CostTipStateCtrl = 0xEA7C5D0u;
    static constexpr ::std::uintptr_t kRva_get_TextConfirm = 0xEA7C890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentDetailControlBinder_TypeDefinitionIndex = 84751u;
#pragma pack(push, 1)
class MechCraftTalentDetailControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA7D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActorControl = ::RPG::Client::MechCraft::View::MechCraftTalentActorControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActorControl { static constexpr ::std::uintptr_t rva = 0xEA7C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActorControl"; using Fn = Fn_get_ActorControl; };
    ::RPG::Client::MechCraft::View::MechCraftTalentActorControl* get_ActorControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_ACTORCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftTalentActorControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_ACTORCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xEA7CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::LocalizedText* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockConditionList = ::RPG::Client::StaticListView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockConditionList { static constexpr ::std::uintptr_t rva = 0xEA7C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockConditionList"; using Fn = Fn_get_UnlockConditionList; };
    ::RPG::Client::StaticListView* get_UnlockConditionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_UNLOCKCONDITIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_UNLOCKCONDITIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiredCoin = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredCoin { static constexpr ::std::uintptr_t rva = 0xEA7C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredCoin"; using Fn = Fn_get_RequiredCoin; };
    ::RPG::Client::LocalizedText* get_RequiredCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_REQUIREDCOIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_REQUIREDCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HoldCoin = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoldCoin { static constexpr ::std::uintptr_t rva = 0xEA7C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoldCoin"; using Fn = Fn_get_HoldCoin; };
    ::RPG::Client::LocalizedText* get_HoldCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_HOLDCOIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_HOLDCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgCoinControl = ::RPG::Client::MechCraft::View::MechCraftCoinIconControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgCoinControl { static constexpr ::std::uintptr_t rva = 0xEA7C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgCoinControl"; using Fn = Fn_get_ImgCoinControl; };
    ::RPG::Client::MechCraft::View::MechCraftCoinIconControl* get_ImgCoinControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_IMGCOINCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCoinIconControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_IMGCOINCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnConfirm = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnConfirm { static constexpr ::std::uintptr_t rva = 0xEA7C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnConfirm"; using Fn = Fn_get_BtnConfirm; };
    ::RPG::Client::AnimatorButton* get_BtnConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_BTNCONFIRM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_BTNCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintCanConfirm = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintCanConfirm { static constexpr ::std::uintptr_t rva = 0xEA7C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintCanConfirm"; using Fn = Fn_get_HintCanConfirm; };
    ::UnityEngine::RectTransform* get_HintCanConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_HINTCANCONFIRM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_HINTCANCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrl { static constexpr ::std::uintptr_t rva = 0xEA7C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrl"; using Fn = Fn_get_StateCtrl; };
    ::RPG::Client::UIStateCtrl* get_StateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_STATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_STATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostTipStateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostTipStateCtrl { static constexpr ::std::uintptr_t rva = 0xEA7C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostTipStateCtrl"; using Fn = Fn_get_CostTipStateCtrl; };
    ::RPG::Client::UIStateCtrl* get_CostTipStateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_COSTTIPSTATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_COSTTIPSTATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextConfirm = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextConfirm { static constexpr ::std::uintptr_t rva = 0xEA7C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextConfirm"; using Fn = Fn_get_TextConfirm; };
    ::RPG::Client::LocalizedText* get_TextConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_TEXTCONFIRM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROLBINDER_GET_TEXTCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentDetailControlBinder) == 0x20, "MechCraftTalentDetailControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
