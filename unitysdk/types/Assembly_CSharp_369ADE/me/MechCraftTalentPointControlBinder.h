#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA80B00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_STATECTRL_OFFSET UNITYSDK_OFFSET(0xEA80240)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_IMGICON1_OFFSET UNITYSDK_OFFSET(0xEA7FE30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_BTNPOINT_OFFSET UNITYSDK_OFFSET(0xEA7FD80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_SLIDER_OFFSET UNITYSDK_OFFSET(0xEA802F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_HINTCANACTIVATE_OFFSET UNITYSDK_OFFSET(0xEA80040)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_ACTIVATEANIM_OFFSET UNITYSDK_OFFSET(0xEA7E4F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_HINTACTIVATED_OFFSET UNITYSDK_OFFSET(0xEA80860)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_IMGICON2_OFFSET UNITYSDK_OFFSET(0xEA7FEE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_IMGICON3_OFFSET UNITYSDK_OFFSET(0xEA7FF90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_ANCHORAREA_OFFSET UNITYSDK_OFFSET(0xEA7E330)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentPointControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84760u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA80B00u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrl = 0xEA80240u;
    static constexpr ::std::uintptr_t kRva_get_ImgIcon1 = 0xEA7FE30u;
    static constexpr ::std::uintptr_t kRva_get_BtnPoint = 0xEA7FD80u;
    static constexpr ::std::uintptr_t kRva_get_Slider = 0xEA802F0u;
    static constexpr ::std::uintptr_t kRva_get_HintCanActivate = 0xEA80040u;
    static constexpr ::std::uintptr_t kRva_get_ActivateAnim = 0xEA7E4F0u;
    static constexpr ::std::uintptr_t kRva_get_HintActivated = 0xEA80860u;
    static constexpr ::std::uintptr_t kRva_get_ImgIcon2 = 0xEA7FEE0u;
    static constexpr ::std::uintptr_t kRva_get_ImgIcon3 = 0xEA7FF90u;
    static constexpr ::std::uintptr_t kRva_get_AnchorArea = 0xEA7E330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentPointControlBinder_TypeDefinitionIndex = 84760u;
#pragma pack(push, 1)
class MechCraftTalentPointControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA80B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrl { static constexpr ::std::uintptr_t rva = 0xEA80240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrl"; using Fn = Fn_get_StateCtrl; };
    ::RPG::Client::UIStateCtrl* get_StateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_STATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_STATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgIcon1 = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgIcon1 { static constexpr ::std::uintptr_t rva = 0xEA7FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgIcon1"; using Fn = Fn_get_ImgIcon1; };
    ::UnityEngine::UI::Image* get_ImgIcon1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_IMGICON1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_IMGICON1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnPoint = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnPoint { static constexpr ::std::uintptr_t rva = 0xEA7FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnPoint"; using Fn = Fn_get_BtnPoint; };
    ::RPG::Client::AnimatorButton* get_BtnPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_BTNPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_BTNPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Slider = ::UnityEngine::UI::Slider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slider { static constexpr ::std::uintptr_t rva = 0xEA802F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slider"; using Fn = Fn_get_Slider; };
    ::UnityEngine::UI::Slider* get_Slider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_SLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Slider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_SLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintCanActivate = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintCanActivate { static constexpr ::std::uintptr_t rva = 0xEA80040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintCanActivate"; using Fn = Fn_get_HintCanActivate; };
    ::UnityEngine::RectTransform* get_HintCanActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_HINTCANACTIVATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_HINTCANACTIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivateAnim = ::RPG::Client::UIValueChangeAnimation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivateAnim { static constexpr ::std::uintptr_t rva = 0xEA7E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivateAnim"; using Fn = Fn_get_ActivateAnim; };
    ::RPG::Client::UIValueChangeAnimation* get_ActivateAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_ACTIVATEANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIValueChangeAnimation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_ACTIVATEANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintActivated = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintActivated { static constexpr ::std::uintptr_t rva = 0xEA80860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintActivated"; using Fn = Fn_get_HintActivated; };
    ::UnityEngine::RectTransform* get_HintActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_HINTACTIVATED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_HINTACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgIcon2 = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgIcon2 { static constexpr ::std::uintptr_t rva = 0xEA7FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgIcon2"; using Fn = Fn_get_ImgIcon2; };
    ::UnityEngine::UI::Image* get_ImgIcon2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_IMGICON2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_IMGICON2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgIcon3 = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgIcon3 { static constexpr ::std::uintptr_t rva = 0xEA7FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgIcon3"; using Fn = Fn_get_ImgIcon3; };
    ::UnityEngine::UI::Image* get_ImgIcon3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_IMGICON3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_IMGICON3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnchorArea = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorArea { static constexpr ::std::uintptr_t rva = 0xEA7E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorArea"; using Fn = Fn_get_AnchorArea; };
    ::UnityEngine::RectTransform* get_AnchorArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_ANCHORAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROLBINDER_GET_ANCHORAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentPointControlBinder) == 0x20, "MechCraftTalentPointControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
