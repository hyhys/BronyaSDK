#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA1ECE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_TABSHOWALL_OFFSET UNITYSDK_OFFSET(0xEA1E580)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_TABRARITY3_OFFSET UNITYSDK_OFFSET(0xEA1E630)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_TABRARITY2_OFFSET UNITYSDK_OFFSET(0xEA1E6E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_TABRARITY1_OFFSET UNITYSDK_OFFSET(0xEA1E790)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_ANIMATION_OFFSET UNITYSDK_OFFSET(0xEA1E950)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_BTNPREV_OFFSET UNITYSDK_OFFSET(0xEA1E420)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_BTNNEXT_OFFSET UNITYSDK_OFFSET(0xEA1E4D0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftChipMoldFilterTabsControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84552u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA1ECE0u;
    static constexpr ::std::uintptr_t kRva_get_TabShowAll = 0xEA1E580u;
    static constexpr ::std::uintptr_t kRva_get_TabRarity3 = 0xEA1E630u;
    static constexpr ::std::uintptr_t kRva_get_TabRarity2 = 0xEA1E6E0u;
    static constexpr ::std::uintptr_t kRva_get_TabRarity1 = 0xEA1E790u;
    static constexpr ::std::uintptr_t kRva_get_Animation = 0xEA1E950u;
    static constexpr ::std::uintptr_t kRva_get_BtnPrev = 0xEA1E420u;
    static constexpr ::std::uintptr_t kRva_get_BtnNext = 0xEA1E4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftChipMoldFilterTabsControlBinder_TypeDefinitionIndex = 84552u;
#pragma pack(push, 1)
class MechCraftCraftChipMoldFilterTabsControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA1ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabShowAll = ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabShowAll { static constexpr ::std::uintptr_t rva = 0xEA1E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabShowAll"; using Fn = Fn_get_TabShowAll; };
    ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabControl* get_TabShowAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_TABSHOWALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_TABSHOWALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabRarity3 = ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabRarity3 { static constexpr ::std::uintptr_t rva = 0xEA1E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabRarity3"; using Fn = Fn_get_TabRarity3; };
    ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabControl* get_TabRarity3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_TABRARITY3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_TABRARITY3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabRarity2 = ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabRarity2 { static constexpr ::std::uintptr_t rva = 0xEA1E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabRarity2"; using Fn = Fn_get_TabRarity2; };
    ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabControl* get_TabRarity2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_TABRARITY2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_TABRARITY2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabRarity1 = ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabRarity1 { static constexpr ::std::uintptr_t rva = 0xEA1E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabRarity1"; using Fn = Fn_get_TabRarity1; };
    ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabControl* get_TabRarity1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_TABRARITY1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftChipMoldFilterTabControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_TABRARITY1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Animation = ::UnityEngine::Animation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Animation { static constexpr ::std::uintptr_t rva = 0xEA1E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Animation"; using Fn = Fn_get_Animation; };
    ::UnityEngine::Animation* get_Animation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_ANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_ANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnPrev = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnPrev { static constexpr ::std::uintptr_t rva = 0xEA1E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnPrev"; using Fn = Fn_get_BtnPrev; };
    ::RPG::Client::AnimatorButton* get_BtnPrev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_BTNPREV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_BTNPREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnNext = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnNext { static constexpr ::std::uintptr_t rva = 0xEA1E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnNext"; using Fn = Fn_get_BtnNext; };
    ::RPG::Client::AnimatorButton* get_BtnNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_BTNNEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDFILTERTABSCONTROLBINDER_GET_BTNNEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftChipMoldFilterTabsControlBinder) == 0x20, "MechCraftCraftChipMoldFilterTabsControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
