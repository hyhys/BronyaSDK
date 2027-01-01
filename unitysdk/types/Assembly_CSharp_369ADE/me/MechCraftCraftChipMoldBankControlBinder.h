#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA196A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_LISTMOLDS_OFFSET UNITYSDK_OFFSET(0xEA16FA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_HINTNOMOLDS_OFFSET UNITYSDK_OFFSET(0xEA19000)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_FILTERTABS_OFFSET UNITYSDK_OFFSET(0xEA17060)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_NAVAREA_OFFSET UNITYSDK_OFFSET(0xEA18CC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_BTNEXTRAFILTER_OFFSET UNITYSDK_OFFSET(0xEA17170)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_HINTEXTRAFILTERED_OFFSET UNITYSDK_OFFSET(0xEA18F40)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftChipMoldBankControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84543u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA196A0u;
    static constexpr ::std::uintptr_t kRva_get_ListMolds = 0xEA16FA0u;
    static constexpr ::std::uintptr_t kRva_get_HintNoMolds = 0xEA19000u;
    static constexpr ::std::uintptr_t kRva_get_FilterTabs = 0xEA17060u;
    static constexpr ::std::uintptr_t kRva_get_NavArea = 0xEA18CC0u;
    static constexpr ::std::uintptr_t kRva_get_BtnExtraFilter = 0xEA17170u;
    static constexpr ::std::uintptr_t kRva_get_HintExtraFiltered = 0xEA18F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftChipMoldBankControlBinder_TypeDefinitionIndex = 84543u;
#pragma pack(push, 1)
class MechCraftCraftChipMoldBankControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA196A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListMolds = ::SuperScrollView::LoopGridView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListMolds { static constexpr ::std::uintptr_t rva = 0xEA16FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListMolds"; using Fn = Fn_get_ListMolds; };
    ::SuperScrollView::LoopGridView* get_ListMolds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_LISTMOLDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_LISTMOLDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintNoMolds = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintNoMolds { static constexpr ::std::uintptr_t rva = 0xEA19000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintNoMolds"; using Fn = Fn_get_HintNoMolds; };
    ::UnityEngine::RectTransform* get_HintNoMolds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_HINTNOMOLDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_HINTNOMOLDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FilterTabs = ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabsControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilterTabs { static constexpr ::std::uintptr_t rva = 0xEA17060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilterTabs"; using Fn = Fn_get_FilterTabs; };
    ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabsControl* get_FilterTabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_FILTERTABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabsControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_FILTERTABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NavArea = ::RPG::UINavigation::UINavigationArea* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavArea { static constexpr ::std::uintptr_t rva = 0xEA18CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NavArea"; using Fn = Fn_get_NavArea; };
    ::RPG::UINavigation::UINavigationArea* get_NavArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_NAVAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationArea* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_NAVAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnExtraFilter = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnExtraFilter { static constexpr ::std::uintptr_t rva = 0xEA17170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnExtraFilter"; using Fn = Fn_get_BtnExtraFilter; };
    ::RPG::Client::AnimatorButton* get_BtnExtraFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_BTNEXTRAFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_BTNEXTRAFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintExtraFiltered = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintExtraFiltered { static constexpr ::std::uintptr_t rva = 0xEA18F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintExtraFiltered"; using Fn = Fn_get_HintExtraFiltered; };
    ::UnityEngine::RectTransform* get_HintExtraFiltered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_HINTEXTRAFILTERED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROLBINDER_GET_HINTEXTRAFILTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftChipMoldBankControlBinder) == 0x20, "MechCraftCraftChipMoldBankControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
