#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA45B00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_ATTR_OFFSET UNITYSDK_OFFSET(0xEA45420)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_PREFABTRAIT_OFFSET UNITYSDK_OFFSET(0xEA454D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_LISTTRAITS_OFFSET UNITYSDK_OFFSET(0xEA45580)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_HINTNOTRAITS_OFFSET UNITYSDK_OFFSET(0xEA45630)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_ATTRTRAITDETAIL_OFFSET UNITYSDK_OFFSET(0xEA456E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_ORDERCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0xEA45790)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_EXAMCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0xEA45840)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_OVERLAP_OFFSET UNITYSDK_OFFSET(0xEA458F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_INTEGRATION_OFFSET UNITYSDK_OFFSET(0xEA459A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_STATECTRLBOARD_OFFSET UNITYSDK_OFFSET(0xEA45A50)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84618u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA45B00u;
    static constexpr ::std::uintptr_t kRva_get_Attr = 0xEA45420u;
    static constexpr ::std::uintptr_t kRva_get_PrefabTrait = 0xEA454D0u;
    static constexpr ::std::uintptr_t kRva_get_ListTraits = 0xEA45580u;
    static constexpr ::std::uintptr_t kRva_get_HintNoTraits = 0xEA45630u;
    static constexpr ::std::uintptr_t kRva_get_AttrTraitDetail = 0xEA456E0u;
    static constexpr ::std::uintptr_t kRva_get_OrderConstraints = 0xEA45790u;
    static constexpr ::std::uintptr_t kRva_get_ExamConstraints = 0xEA45840u;
    static constexpr ::std::uintptr_t kRva_get_Overlap = 0xEA458F0u;
    static constexpr ::std::uintptr_t kRva_get_Integration = 0xEA459A0u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlBoard = 0xEA45A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressControlBinder_TypeDefinitionIndex = 84618u;
#pragma pack(push, 1)
class MechCraftCraftProgressControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA45B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Attr = ::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attr { static constexpr ::std::uintptr_t rva = 0xEA45420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attr"; using Fn = Fn_get_Attr; };
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrControl* get_Attr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_ATTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_ATTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabTrait = ::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabTrait { static constexpr ::std::uintptr_t rva = 0xEA454D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabTrait"; using Fn = Fn_get_PrefabTrait; };
    ::RPG::Client::PrefabLoadMeta* get_PrefabTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_PREFABTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_PREFABTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListTraits = ::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListTraits { static constexpr ::std::uintptr_t rva = 0xEA45580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListTraits"; using Fn = Fn_get_ListTraits; };
    ::RPG::Client::MechCraft::View::MechCraftNodeListControl* get_ListTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_LISTTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_LISTTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintNoTraits = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintNoTraits { static constexpr ::std::uintptr_t rva = 0xEA45630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintNoTraits"; using Fn = Fn_get_HintNoTraits; };
    ::UnityEngine::RectTransform* get_HintNoTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_HINTNOTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_HINTNOTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttrTraitDetail = ::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrTraitDetailControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttrTraitDetail { static constexpr ::std::uintptr_t rva = 0xEA456E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttrTraitDetail"; using Fn = Fn_get_AttrTraitDetail; };
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrTraitDetailControl* get_AttrTraitDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_ATTRTRAITDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrTraitDetailControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_ATTRTRAITDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderConstraints = ::RPG::Client::MechCraft::View::MechCraftCraftProgressOrderConstraintsControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderConstraints { static constexpr ::std::uintptr_t rva = 0xEA45790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderConstraints"; using Fn = Fn_get_OrderConstraints; };
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressOrderConstraintsControl* get_OrderConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_ORDERCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftProgressOrderConstraintsControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_ORDERCONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExamConstraints = ::RPG::Client::MechCraft::View::MechCraftCraftProgressExamConstraintsControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExamConstraints { static constexpr ::std::uintptr_t rva = 0xEA45840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExamConstraints"; using Fn = Fn_get_ExamConstraints; };
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressExamConstraintsControl* get_ExamConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_EXAMCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftProgressExamConstraintsControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_EXAMCONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Overlap = ::RPG::Client::MechCraft::View::MechCraftCraftProgressOverlapControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Overlap { static constexpr ::std::uintptr_t rva = 0xEA458F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Overlap"; using Fn = Fn_get_Overlap; };
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressOverlapControl* get_Overlap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_OVERLAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftProgressOverlapControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_OVERLAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Integration = ::RPG::Client::MechCraft::View::MechCraftCraftProgressIntegrationControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Integration { static constexpr ::std::uintptr_t rva = 0xEA459A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Integration"; using Fn = Fn_get_Integration; };
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressIntegrationControl* get_Integration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_INTEGRATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftProgressIntegrationControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_INTEGRATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlBoard = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlBoard { static constexpr ::std::uintptr_t rva = 0xEA45A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlBoard"; using Fn = Fn_get_StateCtrlBoard; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_STATECTRLBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROLBINDER_GET_STATECTRLBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressControlBinder) == 0x20, "MechCraftCraftProgressControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
