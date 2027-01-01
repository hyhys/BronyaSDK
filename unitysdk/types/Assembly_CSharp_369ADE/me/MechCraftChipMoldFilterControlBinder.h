#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA07C20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNEMPTYCLOSE_OFFSET UNITYSDK_OFFSET(0xEA066E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNCLOSE_OFFSET UNITYSDK_OFFSET(0xEA06790)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNTABATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xEA06840)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNTABTRAIT_OFFSET UNITYSDK_OFFSET(0xEA068F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNTABPREV_OFFSET UNITYSDK_OFFSET(0xEA05980)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNTABNEXT_OFFSET UNITYSDK_OFFSET(0xEA05A30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_FILTERITEMLIST_OFFSET UNITYSDK_OFFSET(0xEA073D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNCLEAR_OFFSET UNITYSDK_OFFSET(0xEA069A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNCONFIRM_OFFSET UNITYSDK_OFFSET(0xEA06A50)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftChipMoldFilterControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84587u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA07C20u;
    static constexpr ::std::uintptr_t kRva_get_BtnEmptyClose = 0xEA066E0u;
    static constexpr ::std::uintptr_t kRva_get_BtnClose = 0xEA06790u;
    static constexpr ::std::uintptr_t kRva_get_BtnTabAttribute = 0xEA06840u;
    static constexpr ::std::uintptr_t kRva_get_BtnTabTrait = 0xEA068F0u;
    static constexpr ::std::uintptr_t kRva_get_BtnTabPrev = 0xEA05980u;
    static constexpr ::std::uintptr_t kRva_get_BtnTabNext = 0xEA05A30u;
    static constexpr ::std::uintptr_t kRva_get_FilterItemList = 0xEA073D0u;
    static constexpr ::std::uintptr_t kRva_get_BtnClear = 0xEA069A0u;
    static constexpr ::std::uintptr_t kRva_get_BtnConfirm = 0xEA06A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftChipMoldFilterControlBinder_TypeDefinitionIndex = 84587u;
#pragma pack(push, 1)
class MechCraftChipMoldFilterControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA07C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnEmptyClose = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnEmptyClose { static constexpr ::std::uintptr_t rva = 0xEA066E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnEmptyClose"; using Fn = Fn_get_BtnEmptyClose; };
    ::RPG::Client::AnimatorButton* get_BtnEmptyClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNEMPTYCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNEMPTYCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnClose = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnClose { static constexpr ::std::uintptr_t rva = 0xEA06790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnClose"; using Fn = Fn_get_BtnClose; };
    ::RPG::Client::AnimatorButton* get_BtnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnTabAttribute = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnTabAttribute { static constexpr ::std::uintptr_t rva = 0xEA06840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnTabAttribute"; using Fn = Fn_get_BtnTabAttribute; };
    ::RPG::Client::AnimatorButton* get_BtnTabAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNTABATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNTABATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnTabTrait = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnTabTrait { static constexpr ::std::uintptr_t rva = 0xEA068F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnTabTrait"; using Fn = Fn_get_BtnTabTrait; };
    ::RPG::Client::AnimatorButton* get_BtnTabTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNTABTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNTABTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnTabPrev = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnTabPrev { static constexpr ::std::uintptr_t rva = 0xEA05980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnTabPrev"; using Fn = Fn_get_BtnTabPrev; };
    ::RPG::Client::AnimatorButton* get_BtnTabPrev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNTABPREV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNTABPREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnTabNext = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnTabNext { static constexpr ::std::uintptr_t rva = 0xEA05A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnTabNext"; using Fn = Fn_get_BtnTabNext; };
    ::RPG::Client::AnimatorButton* get_BtnTabNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNTABNEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNTABNEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FilterItemList = ::SuperScrollView::LoopGridView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilterItemList { static constexpr ::std::uintptr_t rva = 0xEA073D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilterItemList"; using Fn = Fn_get_FilterItemList; };
    ::SuperScrollView::LoopGridView* get_FilterItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_FILTERITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_FILTERITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnClear = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnClear { static constexpr ::std::uintptr_t rva = 0xEA069A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnClear"; using Fn = Fn_get_BtnClear; };
    ::RPG::Client::AnimatorButton* get_BtnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNCLEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNCLEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnConfirm = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnConfirm { static constexpr ::std::uintptr_t rva = 0xEA06A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnConfirm"; using Fn = Fn_get_BtnConfirm; };
    ::RPG::Client::AnimatorButton* get_BtnConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNCONFIRM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROLBINDER_GET_BTNCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftChipMoldFilterControlBinder) == 0x20, "MechCraftChipMoldFilterControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
