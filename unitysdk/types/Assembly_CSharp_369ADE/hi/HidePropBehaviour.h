#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_HIDEPROPBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDB1C90)
#define RPGTOOLS_TIMELINE_HIDEPROPBEHAVIOUR_GET_PROPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFDB1980)
#define RPGTOOLS_TIMELINE_HIDEPROPBEHAVIOUR_GET_VISIBLECOMPONENT_OFFSET UNITYSDK_OFFSET(0xFDB1B30)
#define RPGTOOLS_TIMELINE_HIDEPROPBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFDB1C30)
#define RPGTOOLS_TIMELINE_HIDEPROPBEHAVIOUR_HCDBFEMMOLB_OFFSET UNITYSDK_OFFSET(0xFDB1A10)

namespace RPGTools::Timeline {
namespace offsets {
struct HidePropBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50025u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_PropID = 0x14u;
    static constexpr ::std::size_t kField__propComponent = 0x18u;
    static constexpr ::std::size_t kField_m_VisibleComponent = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDB1C90u;
    static constexpr ::std::uintptr_t kRva_get_PropComponent = 0xFDB1980u;
    static constexpr ::std::uintptr_t kRva_get_VisibleComponent = 0xFDB1B30u;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xFDB1C30u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_HCDBFEMMOLB = 0xFDB1A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HidePropBehaviour_TypeDefinitionIndex = 50025u;
#pragma pack(push, 1)
class HidePropBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::UInt32 PropID; // 0x14
    ::RPG::GameCore::PropComponent* _propComponent; // 0x18
    ::RPG::GameCore::CharacterVisibleComponent* m_VisibleComponent; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDB1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDEPROPBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDEPROPBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropComponent = ::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropComponent { static constexpr ::std::uintptr_t rva = 0xFDB1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropComponent"; using Fn = Fn_get_PropComponent; };
    ::RPG::GameCore::PropComponent* get_PropComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDEPROPBEHAVIOUR_GET_PROPCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDEPROPBEHAVIOUR_GET_PROPCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VisibleComponent = ::RPG::GameCore::CharacterVisibleComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisibleComponent { static constexpr ::std::uintptr_t rva = 0xFDB1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisibleComponent"; using Fn = Fn_get_VisibleComponent; };
    ::RPG::GameCore::CharacterVisibleComponent* get_VisibleComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDEPROPBEHAVIOUR_GET_VISIBLECOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterVisibleComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDEPROPBEHAVIOUR_GET_VISIBLECOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xFDB1C30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDEPROPBEHAVIOUR_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDEPROPBEHAVIOUR_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_HCDBFEMMOLB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HCDBFEMMOLB { static constexpr ::std::uintptr_t rva = 0xFDB1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCDBFEMMOLB"; using Fn = Fn_HCDBFEMMOLB; };
    ::System::Void HCDBFEMMOLB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDEPROPBEHAVIOUR_HCDBFEMMOLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDEPROPBEHAVIOUR_HCDBFEMMOLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HidePropBehaviour) == 0x28, "HidePropBehaviour size mismatch");
static_assert(offsetof(HidePropBehaviour, GroupID) == 0x10, "HidePropBehaviour.GroupID offset mismatch");
static_assert(offsetof(HidePropBehaviour, PropID) == 0x14, "HidePropBehaviour.PropID offset mismatch");
static_assert(offsetof(HidePropBehaviour, _propComponent) == 0x18, "HidePropBehaviour._propComponent offset mismatch");
static_assert(offsetof(HidePropBehaviour, m_VisibleComponent) == 0x20, "HidePropBehaviour.m_VisibleComponent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
