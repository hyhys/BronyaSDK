#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA5B4E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_SLIDERBASE_OFFSET UNITYSDK_OFFSET(0xEA5B380)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_SLIDEREXTRA_OFFSET UNITYSDK_OFFSET(0xEA5B430)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_TEXTPERCENT_OFFSET UNITYSDK_OFFSET(0xEA5B2D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_STATECTRL_OFFSET UNITYSDK_OFFSET(0xEA59AA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_ANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xEA59D70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_VFXINCREASE1_OFFSET UNITYSDK_OFFSET(0xEA59B50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_VFXINCREASE2_OFFSET UNITYSDK_OFFSET(0xEA59C00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_VFXDECREASE_OFFSET UNITYSDK_OFFSET(0xEA59CB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_VALUECHANGEANIM_OFFSET UNITYSDK_OFFSET(0xEA5A810)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftIntegrationBarControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84507u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA5B4E0u;
    static constexpr ::std::uintptr_t kRva_get_SliderBase = 0xEA5B380u;
    static constexpr ::std::uintptr_t kRva_get_SliderExtra = 0xEA5B430u;
    static constexpr ::std::uintptr_t kRva_get_TextPercent = 0xEA5B2D0u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrl = 0xEA59AA0u;
    static constexpr ::std::uintptr_t kRva_get_AnimTrigger = 0xEA59D70u;
    static constexpr ::std::uintptr_t kRva_get_VfxIncrease1 = 0xEA59B50u;
    static constexpr ::std::uintptr_t kRva_get_VfxIncrease2 = 0xEA59C00u;
    static constexpr ::std::uintptr_t kRva_get_VfxDecrease = 0xEA59CB0u;
    static constexpr ::std::uintptr_t kRva_get_ValueChangeAnim = 0xEA5A810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftIntegrationBarControlBinder_TypeDefinitionIndex = 84507u;
#pragma pack(push, 1)
class MechCraftIntegrationBarControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA5B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SliderBase = ::UnityEngine::UI::Slider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SliderBase { static constexpr ::std::uintptr_t rva = 0xEA5B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SliderBase"; using Fn = Fn_get_SliderBase; };
    ::UnityEngine::UI::Slider* get_SliderBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_SLIDERBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Slider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_SLIDERBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SliderExtra = ::UnityEngine::UI::Slider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SliderExtra { static constexpr ::std::uintptr_t rva = 0xEA5B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SliderExtra"; using Fn = Fn_get_SliderExtra; };
    ::UnityEngine::UI::Slider* get_SliderExtra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_SLIDEREXTRA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Slider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_SLIDEREXTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextPercent = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextPercent { static constexpr ::std::uintptr_t rva = 0xEA5B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextPercent"; using Fn = Fn_get_TextPercent; };
    ::RPG::Client::LocalizedText* get_TextPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_TEXTPERCENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_TEXTPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrl { static constexpr ::std::uintptr_t rva = 0xEA59AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrl"; using Fn = Fn_get_StateCtrl; };
    ::RPG::Client::UIStateCtrl* get_StateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_STATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_STATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimTrigger = ::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimTrigger { static constexpr ::std::uintptr_t rva = 0xEA59D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimTrigger"; using Fn = Fn_get_AnimTrigger; };
    ::RPG::Client::MonoAnimationTrigger* get_AnimTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_ANIMTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_ANIMTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VfxIncrease1 = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VfxIncrease1 { static constexpr ::std::uintptr_t rva = 0xEA59B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VfxIncrease1"; using Fn = Fn_get_VfxIncrease1; };
    ::UnityEngine::RectTransform* get_VfxIncrease1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_VFXINCREASE1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_VFXINCREASE1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VfxIncrease2 = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VfxIncrease2 { static constexpr ::std::uintptr_t rva = 0xEA59C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VfxIncrease2"; using Fn = Fn_get_VfxIncrease2; };
    ::UnityEngine::Transform* get_VfxIncrease2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_VFXINCREASE2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_VFXINCREASE2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VfxDecrease = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VfxDecrease { static constexpr ::std::uintptr_t rva = 0xEA59CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VfxDecrease"; using Fn = Fn_get_VfxDecrease; };
    ::UnityEngine::RectTransform* get_VfxDecrease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_VFXDECREASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_VFXDECREASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueChangeAnim = ::RPG::Client::UIValueChangeAnimation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueChangeAnim { static constexpr ::std::uintptr_t rva = 0xEA5A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueChangeAnim"; using Fn = Fn_get_ValueChangeAnim; };
    ::RPG::Client::UIValueChangeAnimation* get_ValueChangeAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_VALUECHANGEANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIValueChangeAnimation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROLBINDER_GET_VALUECHANGEANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftIntegrationBarControlBinder) == 0x20, "MechCraftIntegrationBarControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
