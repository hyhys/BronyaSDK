#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA75F10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROLBINDER_GET_TEXTDESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0xEA75C50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROLBINDER_GET_SLIDER_OFFSET UNITYSDK_OFFSET(0xEA75D00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROLBINDER_GET_UNLOCKCHIPGRIDLIST_OFFSET UNITYSDK_OFFSET(0xEA75DB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROLBINDER_GET_VALUECHANGEANIM_OFFSET UNITYSDK_OFFSET(0xEA75E60)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftSettleDesignLevelRewardControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84715u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA75F10u;
    static constexpr ::std::uintptr_t kRva_get_TextDesignLevel = 0xEA75C50u;
    static constexpr ::std::uintptr_t kRva_get_Slider = 0xEA75D00u;
    static constexpr ::std::uintptr_t kRva_get_UnlockChipGridList = 0xEA75DB0u;
    static constexpr ::std::uintptr_t kRva_get_ValueChangeAnim = 0xEA75E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftSettleDesignLevelRewardControlBinder_TypeDefinitionIndex = 84715u;
#pragma pack(push, 1)
class MechCraftSettleDesignLevelRewardControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA75F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextDesignLevel = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextDesignLevel { static constexpr ::std::uintptr_t rva = 0xEA75C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextDesignLevel"; using Fn = Fn_get_TextDesignLevel; };
    ::RPG::Client::LocalizedText* get_TextDesignLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROLBINDER_GET_TEXTDESIGNLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROLBINDER_GET_TEXTDESIGNLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Slider = ::UnityEngine::UI::Slider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slider { static constexpr ::std::uintptr_t rva = 0xEA75D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slider"; using Fn = Fn_get_Slider; };
    ::UnityEngine::UI::Slider* get_Slider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROLBINDER_GET_SLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Slider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROLBINDER_GET_SLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockChipGridList = ::SuperScrollView::LoopGridView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockChipGridList { static constexpr ::std::uintptr_t rva = 0xEA75DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockChipGridList"; using Fn = Fn_get_UnlockChipGridList; };
    ::SuperScrollView::LoopGridView* get_UnlockChipGridList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROLBINDER_GET_UNLOCKCHIPGRIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROLBINDER_GET_UNLOCKCHIPGRIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueChangeAnim = ::RPG::Client::UIValueChangeAnimation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueChangeAnim { static constexpr ::std::uintptr_t rva = 0xEA75E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueChangeAnim"; using Fn = Fn_get_ValueChangeAnim; };
    ::RPG::Client::UIValueChangeAnimation* get_ValueChangeAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROLBINDER_GET_VALUECHANGEANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIValueChangeAnimation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEDESIGNLEVELREWARDCONTROLBINDER_GET_VALUECHANGEANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftSettleDesignLevelRewardControlBinder) == 0x20, "MechCraftSettleDesignLevelRewardControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
