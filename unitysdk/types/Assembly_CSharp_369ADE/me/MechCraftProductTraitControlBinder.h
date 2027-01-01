#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA6B3F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xEA6B020)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_STATECTRLROOT_OFFSET UNITYSDK_OFFSET(0xEA6B0D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_NODEPROGRESS_OFFSET UNITYSDK_OFFSET(0xEA6B180)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_STATECTRLPROGRESS1_OFFSET UNITYSDK_OFFSET(0xEA69C00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_STATECTRLPROGRESS2_OFFSET UNITYSDK_OFFSET(0xEA69CB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_STATECTRLPROGRESS3_OFFSET UNITYSDK_OFFSET(0xEA69D60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_HINTNOTLAST_OFFSET UNITYSDK_OFFSET(0xEA6B230)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_TUTORIALNODE_OFFSET UNITYSDK_OFFSET(0xEA6B2E0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftProductTraitControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84517u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA6B3F0u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xEA6B020u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlRoot = 0xEA6B0D0u;
    static constexpr ::std::uintptr_t kRva_get_NodeProgress = 0xEA6B180u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlProgress1 = 0xEA69C00u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlProgress2 = 0xEA69CB0u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlProgress3 = 0xEA69D60u;
    static constexpr ::std::uintptr_t kRva_get_HintNotLast = 0xEA6B230u;
    static constexpr ::std::uintptr_t kRva_get_TutorialNode = 0xEA6B2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftProductTraitControlBinder_TypeDefinitionIndex = 84517u;
#pragma pack(push, 1)
class MechCraftProductTraitControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA6B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Text = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xEA6B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::RPG::Client::LocalizedText* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlRoot = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlRoot { static constexpr ::std::uintptr_t rva = 0xEA6B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlRoot"; using Fn = Fn_get_StateCtrlRoot; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_STATECTRLROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_STATECTRLROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeProgress = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeProgress { static constexpr ::std::uintptr_t rva = 0xEA6B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeProgress"; using Fn = Fn_get_NodeProgress; };
    ::UnityEngine::RectTransform* get_NodeProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_NODEPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_NODEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlProgress1 = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlProgress1 { static constexpr ::std::uintptr_t rva = 0xEA69C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlProgress1"; using Fn = Fn_get_StateCtrlProgress1; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlProgress1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_STATECTRLPROGRESS1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_STATECTRLPROGRESS1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlProgress2 = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlProgress2 { static constexpr ::std::uintptr_t rva = 0xEA69CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlProgress2"; using Fn = Fn_get_StateCtrlProgress2; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlProgress2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_STATECTRLPROGRESS2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_STATECTRLPROGRESS2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlProgress3 = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlProgress3 { static constexpr ::std::uintptr_t rva = 0xEA69D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlProgress3"; using Fn = Fn_get_StateCtrlProgress3; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlProgress3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_STATECTRLPROGRESS3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_STATECTRLPROGRESS3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintNotLast = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintNotLast { static constexpr ::std::uintptr_t rva = 0xEA6B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintNotLast"; using Fn = Fn_get_HintNotLast; };
    ::UnityEngine::RectTransform* get_HintNotLast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_HINTNOTLAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_HINTNOTLAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialNode = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialNode { static constexpr ::std::uintptr_t rva = 0xEA6B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialNode"; using Fn = Fn_get_TutorialNode; };
    ::UnityEngine::RectTransform* get_TutorialNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_TUTORIALNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROLBINDER_GET_TUTORIALNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftProductTraitControlBinder) == 0x20, "MechCraftProductTraitControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
