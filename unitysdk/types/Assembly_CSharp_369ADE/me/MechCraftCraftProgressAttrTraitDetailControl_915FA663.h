#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA44170)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_BTNDETAIL_OFFSET UNITYSDK_OFFSET(0xEA41DF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_AREABTNDETAIL_OFFSET UNITYSDK_OFFSET(0xEA42000)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_BTNCLOSE_OFFSET UNITYSDK_OFFSET(0xEA41EA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_CLICKOUTSIDEDETECT_OFFSET UNITYSDK_OFFSET(0xEA41F50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_NODEDETAIL_OFFSET UNITYSDK_OFFSET(0xEA42460)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_NODEATTRHEADER_OFFSET UNITYSDK_OFFSET(0xEA43410)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_PREFABATTR_OFFSET UNITYSDK_OFFSET(0xEA43820)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_LISTATTR_OFFSET UNITYSDK_OFFSET(0xEA434C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_NODETRAITHEADER_OFFSET UNITYSDK_OFFSET(0xEA43570)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_PREFABTRAIT_OFFSET UNITYSDK_OFFSET(0xEA439A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_LISTTRAIT_OFFSET UNITYSDK_OFFSET(0xEA43620)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressAttrTraitDetailControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84612u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA44170u;
    static constexpr ::std::uintptr_t kRva_get_BtnDetail = 0xEA41DF0u;
    static constexpr ::std::uintptr_t kRva_get_AreaBtnDetail = 0xEA42000u;
    static constexpr ::std::uintptr_t kRva_get_BtnClose = 0xEA41EA0u;
    static constexpr ::std::uintptr_t kRva_get_ClickOutsideDetect = 0xEA41F50u;
    static constexpr ::std::uintptr_t kRva_get_NodeDetail = 0xEA42460u;
    static constexpr ::std::uintptr_t kRva_get_NodeAttrHeader = 0xEA43410u;
    static constexpr ::std::uintptr_t kRva_get_PrefabAttr = 0xEA43820u;
    static constexpr ::std::uintptr_t kRva_get_ListAttr = 0xEA434C0u;
    static constexpr ::std::uintptr_t kRva_get_NodeTraitHeader = 0xEA43570u;
    static constexpr ::std::uintptr_t kRva_get_PrefabTrait = 0xEA439A0u;
    static constexpr ::std::uintptr_t kRva_get_ListTrait = 0xEA43620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressAttrTraitDetailControlBinder_TypeDefinitionIndex = 84612u;
#pragma pack(push, 1)
class MechCraftCraftProgressAttrTraitDetailControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA44170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnDetail = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnDetail { static constexpr ::std::uintptr_t rva = 0xEA41DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnDetail"; using Fn = Fn_get_BtnDetail; };
    ::RPG::Client::AnimatorButton* get_BtnDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_BTNDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_BTNDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaBtnDetail = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaBtnDetail { static constexpr ::std::uintptr_t rva = 0xEA42000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaBtnDetail"; using Fn = Fn_get_AreaBtnDetail; };
    ::UnityEngine::RectTransform* get_AreaBtnDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_AREABTNDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_AREABTNDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnClose = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnClose { static constexpr ::std::uintptr_t rva = 0xEA41EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnClose"; using Fn = Fn_get_BtnClose; };
    ::RPG::Client::AnimatorButton* get_BtnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_BTNCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_BTNCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClickOutsideDetect = ::RPG::Client::MonoClickOutsideDetect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickOutsideDetect { static constexpr ::std::uintptr_t rva = 0xEA41F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickOutsideDetect"; using Fn = Fn_get_ClickOutsideDetect; };
    ::RPG::Client::MonoClickOutsideDetect* get_ClickOutsideDetect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_CLICKOUTSIDEDETECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoClickOutsideDetect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_CLICKOUTSIDEDETECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeDetail = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeDetail { static constexpr ::std::uintptr_t rva = 0xEA42460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeDetail"; using Fn = Fn_get_NodeDetail; };
    ::UnityEngine::RectTransform* get_NodeDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_NODEDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_NODEDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeAttrHeader = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeAttrHeader { static constexpr ::std::uintptr_t rva = 0xEA43410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeAttrHeader"; using Fn = Fn_get_NodeAttrHeader; };
    ::UnityEngine::RectTransform* get_NodeAttrHeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_NODEATTRHEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_NODEATTRHEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabAttr = ::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabAttr { static constexpr ::std::uintptr_t rva = 0xEA43820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabAttr"; using Fn = Fn_get_PrefabAttr; };
    ::RPG::Client::PrefabLoadMeta* get_PrefabAttr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_PREFABATTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_PREFABATTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListAttr = ::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListAttr { static constexpr ::std::uintptr_t rva = 0xEA434C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListAttr"; using Fn = Fn_get_ListAttr; };
    ::RPG::Client::MechCraft::View::MechCraftNodeListControl* get_ListAttr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_LISTATTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_LISTATTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeTraitHeader = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeTraitHeader { static constexpr ::std::uintptr_t rva = 0xEA43570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeTraitHeader"; using Fn = Fn_get_NodeTraitHeader; };
    ::UnityEngine::RectTransform* get_NodeTraitHeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_NODETRAITHEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_NODETRAITHEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabTrait = ::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabTrait { static constexpr ::std::uintptr_t rva = 0xEA439A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabTrait"; using Fn = Fn_get_PrefabTrait; };
    ::RPG::Client::PrefabLoadMeta* get_PrefabTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_PREFABTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_PREFABTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListTrait = ::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListTrait { static constexpr ::std::uintptr_t rva = 0xEA43620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListTrait"; using Fn = Fn_get_ListTrait; };
    ::RPG::Client::MechCraft::View::MechCraftNodeListControl* get_ListTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_LISTTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROLBINDER_GET_LISTTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressAttrTraitDetailControlBinder) == 0x20, "MechCraftCraftProgressAttrTraitDetailControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
