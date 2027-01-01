#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA66AC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_ORDERLIST_OFFSET UNITYSDK_OFFSET(0xEA65B60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_TALENTENTRANCE_OFFSET UNITYSDK_OFFSET(0xEA65C10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_DETAILINFO_OFFSET UNITYSDK_OFFSET(0xEA65DC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_TIPS_OFFSET UNITYSDK_OFFSET(0xEA65E70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_BTNCONFIRM_OFFSET UNITYSDK_OFFSET(0xEA65950)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_BTNEXIT_OFFSET UNITYSDK_OFFSET(0xEA65A00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_COINRESBAR_OFFSET UNITYSDK_OFFSET(0xEA66120)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_NODETALENTTREE_OFFSET UNITYSDK_OFFSET(0xEA661D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_NODEEMPTYTALENT_OFFSET UNITYSDK_OFFSET(0xEA66280)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_FADEINANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xEA65AB0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftOrderSelectControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84689u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA66AC0u;
    static constexpr ::std::uintptr_t kRva_get_OrderList = 0xEA65B60u;
    static constexpr ::std::uintptr_t kRva_get_TalentEntrance = 0xEA65C10u;
    static constexpr ::std::uintptr_t kRva_get_DetailInfo = 0xEA65DC0u;
    static constexpr ::std::uintptr_t kRva_get_Tips = 0xEA65E70u;
    static constexpr ::std::uintptr_t kRva_get_BtnConfirm = 0xEA65950u;
    static constexpr ::std::uintptr_t kRva_get_BtnExit = 0xEA65A00u;
    static constexpr ::std::uintptr_t kRva_get_CoinResBar = 0xEA66120u;
    static constexpr ::std::uintptr_t kRva_get_NodeTalentTree = 0xEA661D0u;
    static constexpr ::std::uintptr_t kRva_get_NodeEmptyTalent = 0xEA66280u;
    static constexpr ::std::uintptr_t kRva_get_FadeInAnimTrigger = 0xEA65AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderSelectControlBinder_TypeDefinitionIndex = 84689u;
#pragma pack(push, 1)
class MechCraftOrderSelectControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA66AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderList = ::RPG::Client::MechCraft::View::MechCraftOrderListControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderList { static constexpr ::std::uintptr_t rva = 0xEA65B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderList"; using Fn = Fn_get_OrderList; };
    ::RPG::Client::MechCraft::View::MechCraftOrderListControl* get_OrderList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_ORDERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftOrderListControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_ORDERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalentEntrance = ::RPG::Client::MechCraft::View::MechCraftTalentTreeEntranceControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentEntrance { static constexpr ::std::uintptr_t rva = 0xEA65C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentEntrance"; using Fn = Fn_get_TalentEntrance; };
    ::RPG::Client::MechCraft::View::MechCraftTalentTreeEntranceControl* get_TalentEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_TALENTENTRANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftTalentTreeEntranceControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_TALENTENTRANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DetailInfo = ::RPG::Client::MechCraft::View::MechCraftOrderDetailInfoControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetailInfo { static constexpr ::std::uintptr_t rva = 0xEA65DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DetailInfo"; using Fn = Fn_get_DetailInfo; };
    ::RPG::Client::MechCraft::View::MechCraftOrderDetailInfoControl* get_DetailInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_DETAILINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftOrderDetailInfoControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_DETAILINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tips = ::RPG::Client::MechCraft::View::MechCraftOrderSelectTipsControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tips { static constexpr ::std::uintptr_t rva = 0xEA65E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tips"; using Fn = Fn_get_Tips; };
    ::RPG::Client::MechCraft::View::MechCraftOrderSelectTipsControl* get_Tips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_TIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftOrderSelectTipsControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_TIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnConfirm = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnConfirm { static constexpr ::std::uintptr_t rva = 0xEA65950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnConfirm"; using Fn = Fn_get_BtnConfirm; };
    ::RPG::Client::AnimatorButton* get_BtnConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_BTNCONFIRM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_BTNCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnExit = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnExit { static constexpr ::std::uintptr_t rva = 0xEA65A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnExit"; using Fn = Fn_get_BtnExit; };
    ::RPG::Client::AnimatorButton* get_BtnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_BTNEXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_BTNEXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoinResBar = ::RPG::Client::MechCraft::View::MechCraftCoinResBarControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinResBar { static constexpr ::std::uintptr_t rva = 0xEA66120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinResBar"; using Fn = Fn_get_CoinResBar; };
    ::RPG::Client::MechCraft::View::MechCraftCoinResBarControl* get_CoinResBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_COINRESBAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCoinResBarControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_COINRESBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeTalentTree = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeTalentTree { static constexpr ::std::uintptr_t rva = 0xEA661D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeTalentTree"; using Fn = Fn_get_NodeTalentTree; };
    ::UnityEngine::RectTransform* get_NodeTalentTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_NODETALENTTREE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_NODETALENTTREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeEmptyTalent = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeEmptyTalent { static constexpr ::std::uintptr_t rva = 0xEA66280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeEmptyTalent"; using Fn = Fn_get_NodeEmptyTalent; };
    ::UnityEngine::RectTransform* get_NodeEmptyTalent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_NODEEMPTYTALENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_NODEEMPTYTALENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeInAnimTrigger = ::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeInAnimTrigger { static constexpr ::std::uintptr_t rva = 0xEA65AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeInAnimTrigger"; using Fn = Fn_get_FadeInAnimTrigger; };
    ::RPG::Client::MonoAnimationTrigger* get_FadeInAnimTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_FADEINANIMTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTCONTROLBINDER_GET_FADEINANIMTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderSelectControlBinder) == 0x20, "MechCraftOrderSelectControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
