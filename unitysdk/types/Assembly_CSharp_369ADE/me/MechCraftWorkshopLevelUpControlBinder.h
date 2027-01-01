#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB7240)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_GET_BTNBACK_OFFSET UNITYSDK_OFFSET(0xEAB6CC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_GET_BTNCONTINUE_OFFSET UNITYSDK_OFFSET(0xEAB6D70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_GET_TEXTDESC_OFFSET UNITYSDK_OFFSET(0xEAB6E20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_GET_BTNCONFIRM_OFFSET UNITYSDK_OFFSET(0xEAB6C10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_GET_ANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xEAB6B60)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftWorkshopLevelUpControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84763u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAB7240u;
    static constexpr ::std::uintptr_t kRva_get_BtnBack = 0xEAB6CC0u;
    static constexpr ::std::uintptr_t kRva_get_BtnContinue = 0xEAB6D70u;
    static constexpr ::std::uintptr_t kRva_get_TextDesc = 0xEAB6E20u;
    static constexpr ::std::uintptr_t kRva_get_BtnConfirm = 0xEAB6C10u;
    static constexpr ::std::uintptr_t kRva_get_AnimTrigger = 0xEAB6B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftWorkshopLevelUpControlBinder_TypeDefinitionIndex = 84763u;
#pragma pack(push, 1)
class MechCraftWorkshopLevelUpControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAB7240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnBack = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnBack { static constexpr ::std::uintptr_t rva = 0xEAB6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnBack"; using Fn = Fn_get_BtnBack; };
    ::RPG::Client::AnimatorButton* get_BtnBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_GET_BTNBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_GET_BTNBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnContinue = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnContinue { static constexpr ::std::uintptr_t rva = 0xEAB6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnContinue"; using Fn = Fn_get_BtnContinue; };
    ::RPG::Client::AnimatorButton* get_BtnContinue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_GET_BTNCONTINUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_GET_BTNCONTINUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextDesc = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextDesc { static constexpr ::std::uintptr_t rva = 0xEAB6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextDesc"; using Fn = Fn_get_TextDesc; };
    ::RPG::Client::LocalizedText* get_TextDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_GET_TEXTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_GET_TEXTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnConfirm = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnConfirm { static constexpr ::std::uintptr_t rva = 0xEAB6C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnConfirm"; using Fn = Fn_get_BtnConfirm; };
    ::RPG::Client::AnimatorButton* get_BtnConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_GET_BTNCONFIRM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_GET_BTNCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimTrigger = ::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimTrigger { static constexpr ::std::uintptr_t rva = 0xEAB6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimTrigger"; using Fn = Fn_get_AnimTrigger; };
    ::RPG::Client::MonoAnimationTrigger* get_AnimTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_GET_ANIMTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROLBINDER_GET_ANIMTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftWorkshopLevelUpControlBinder) == 0x20, "MechCraftWorkshopLevelUpControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
