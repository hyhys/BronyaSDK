#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA83C40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_GET_BTNEXIT_OFFSET UNITYSDK_OFFSET(0xEA82940)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_GET_DETAILCONTROL_OFFSET UNITYSDK_OFFSET(0xEA829F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_GET_RESBARCONTROL_OFFSET UNITYSDK_OFFSET(0xEA82AA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_GET_TREESCROLLRECT_OFFSET UNITYSDK_OFFSET(0xEA83980)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_GET_FADEANIMATION_OFFSET UNITYSDK_OFFSET(0xEA82880)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentTreeControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84743u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA83C40u;
    static constexpr ::std::uintptr_t kRva_get_BtnExit = 0xEA82940u;
    static constexpr ::std::uintptr_t kRva_get_DetailControl = 0xEA829F0u;
    static constexpr ::std::uintptr_t kRva_get_ResBarControl = 0xEA82AA0u;
    static constexpr ::std::uintptr_t kRva_get_TreeScrollRect = 0xEA83980u;
    static constexpr ::std::uintptr_t kRva_get_FadeAnimation = 0xEA82880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentTreeControlBinder_TypeDefinitionIndex = 84743u;
#pragma pack(push, 1)
class MechCraftTalentTreeControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA83C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnExit = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnExit { static constexpr ::std::uintptr_t rva = 0xEA82940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnExit"; using Fn = Fn_get_BtnExit; };
    ::RPG::Client::AnimatorButton* get_BtnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_GET_BTNEXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_GET_BTNEXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DetailControl = ::RPG::Client::MechCraft::View::MechCraftTalentDetailControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetailControl { static constexpr ::std::uintptr_t rva = 0xEA829F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DetailControl"; using Fn = Fn_get_DetailControl; };
    ::RPG::Client::MechCraft::View::MechCraftTalentDetailControl* get_DetailControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_GET_DETAILCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftTalentDetailControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_GET_DETAILCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResBarControl = ::RPG::Client::MechCraft::View::MechCraftCoinResBarControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResBarControl { static constexpr ::std::uintptr_t rva = 0xEA82AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResBarControl"; using Fn = Fn_get_ResBarControl; };
    ::RPG::Client::MechCraft::View::MechCraftCoinResBarControl* get_ResBarControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_GET_RESBARCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCoinResBarControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_GET_RESBARCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TreeScrollRect = ::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TreeScrollRect { static constexpr ::std::uintptr_t rva = 0xEA83980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TreeScrollRect"; using Fn = Fn_get_TreeScrollRect; };
    ::UnityEngine::UI::ScrollRect* get_TreeScrollRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_GET_TREESCROLLRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_GET_TREESCROLLRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeAnimation = ::RPG::Client::RPGFadeAnimation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeAnimation { static constexpr ::std::uintptr_t rva = 0xEA82880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeAnimation"; using Fn = Fn_get_FadeAnimation; };
    ::RPG::Client::RPGFadeAnimation* get_FadeAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_GET_FADEANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RPGFadeAnimation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROLBINDER_GET_FADEANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentTreeControlBinder) == 0x20, "MechCraftTalentTreeControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
