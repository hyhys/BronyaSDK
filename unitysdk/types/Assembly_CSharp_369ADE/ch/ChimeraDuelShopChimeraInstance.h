#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C3B50)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_GET_INFOBILLBOARDANCHOR_OFFSET UNITYSDK_OFFSET(0xF0C38F0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_GET_INFOPANELANCHOR_OFFSET UNITYSDK_OFFSET(0xF0C3910)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_GET_TALKATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xF0C3A30)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_GET_MODELVIEW_OFFSET UNITYSDK_OFFSET(0xF0C1360)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_SWITCH_OFFSET UNITYSDK_OFFSET(0xF0C3B60)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_SWITCHTOHOLLOW_OFFSET UNITYSDK_OFFSET(0xF0C3CA0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xF0C3D50)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_SETDIMMED_OFFSET UNITYSDK_OFFSET(0xF0C3DF0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_SETHIGHLIGHTED_OFFSET UNITYSDK_OFFSET(0xF0C3E50)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_PLAYLEVELUPEFFECT_OFFSET UNITYSDK_OFFSET(0xF0C4100)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelShopChimeraInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82981u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_View = 0x10u;
    static constexpr ::std::size_t kField_m_Highlighted = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C3B50u;
    static constexpr ::std::uintptr_t kRva_get_InfoBillboardAnchor = 0xF0C38F0u;
    static constexpr ::std::uintptr_t kRva_get_InfoPanelAnchor = 0xF0C3910u;
    static constexpr ::std::uintptr_t kRva_get_TalkAttachPoint = 0xF0C3A30u;
    static constexpr ::std::uintptr_t kRva_get_ModelView = 0xF0C1360u;
    static constexpr ::std::uintptr_t kRva_Switch = 0xF0C3B60u;
    static constexpr ::std::uintptr_t kRva_SwitchToHollow = 0xF0C3CA0u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xF0C3D50u;
    static constexpr ::std::uintptr_t kRva_SetDimmed = 0xF0C3DF0u;
    static constexpr ::std::uintptr_t kRva_SetHighlighted = 0xF0C3E50u;
    static constexpr ::std::uintptr_t kRva_PlayLevelUpEffect = 0xF0C4100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelShopChimeraInstance_TypeDefinitionIndex = 82981u;
#pragma pack(push, 1)
class ChimeraDuelShopChimeraInstance : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraDuelShopChimeraInstanceView* m_View; // 0x10
    ::System::Boolean m_Highlighted; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelShopChimeraInstanceView*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::ChimeraDuelShopChimeraInstanceView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelShopChimeraInstanceView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InfoBillboardAnchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InfoBillboardAnchor { static constexpr ::std::uintptr_t rva = 0xF0C38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InfoBillboardAnchor"; using Fn = Fn_get_InfoBillboardAnchor; };
    ::UnityEngine::Transform* get_InfoBillboardAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_GET_INFOBILLBOARDANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_GET_INFOBILLBOARDANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InfoPanelAnchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InfoPanelAnchor { static constexpr ::std::uintptr_t rva = 0xF0C3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InfoPanelAnchor"; using Fn = Fn_get_InfoPanelAnchor; };
    ::UnityEngine::Transform* get_InfoPanelAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_GET_INFOPANELANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_GET_INFOPANELANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkAttachPoint = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkAttachPoint { static constexpr ::std::uintptr_t rva = 0xF0C3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkAttachPoint"; using Fn = Fn_get_TalkAttachPoint; };
    ::UnityEngine::Transform* get_TalkAttachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_GET_TALKATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_GET_TALKATTACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelView = ::RPG::Client::Prop::ChimeraDuelChimeraModelView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelView { static constexpr ::std::uintptr_t rva = 0xF0C1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelView"; using Fn = Fn_get_ModelView; };
    ::RPG::Client::Prop::ChimeraDuelChimeraModelView* get_ModelView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_GET_MODELVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelChimeraModelView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_GET_MODELVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Switch = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Switch { static constexpr ::std::uintptr_t rva = 0xF0C3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Switch"; using Fn = Fn_Switch; };
    ::System::Void Switch(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_SWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_SWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchToHollow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchToHollow { static constexpr ::std::uintptr_t rva = 0xF0C3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToHollow"; using Fn = Fn_SwitchToHollow; };
    ::System::Void SwitchToHollow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_SWITCHTOHOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_SWITCHTOHOLLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xF0C3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDimmed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDimmed { static constexpr ::std::uintptr_t rva = 0xF0C3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDimmed"; using Fn = Fn_SetDimmed; };
    ::System::Void SetDimmed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_SETDIMMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_SETDIMMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHighlighted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHighlighted { static constexpr ::std::uintptr_t rva = 0xF0C3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighlighted"; using Fn = Fn_SetHighlighted; };
    ::System::Void SetHighlighted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_SETHIGHLIGHTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_SETHIGHLIGHTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayLevelUpEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayLevelUpEffect { static constexpr ::std::uintptr_t rva = 0xF0C4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayLevelUpEffect"; using Fn = Fn_PlayLevelUpEffect; };
    ::System::Void PlayLevelUpEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_PLAYLEVELUPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCE_PLAYLEVELUPEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelShopChimeraInstance) == 0x20, "ChimeraDuelShopChimeraInstance size mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstance, m_View) == 0x10, "ChimeraDuelShopChimeraInstance.m_View offset mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstance, m_Highlighted) == 0x18, "ChimeraDuelShopChimeraInstance.m_Highlighted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
