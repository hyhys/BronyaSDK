#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C6DF0)
#define RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOT_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xF0C6FE0)
#define RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOT_PLAYMOTIONFROM_OFFSET UNITYSDK_OFFSET(0xF0C7050)
#define RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOT_GETSCREENPOINT_OFFSET UNITYSDK_OFFSET(0xF0C5410)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelTeamMemberSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82999u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Instance = 0x10u;
    static constexpr ::std::size_t kField_m_View = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C6DF0u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xF0C6FE0u;
    static constexpr ::std::uintptr_t kRva_PlayMotionFrom = 0xF0C7050u;
    static constexpr ::std::uintptr_t kRva_GetScreenPoint = 0xF0C5410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelTeamMemberSlot_TypeDefinitionIndex = 82999u;
#pragma pack(push, 1)
class ChimeraDuelTeamMemberSlot : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraDuelShopChimeraInstance* Instance; // 0x10
    ::RPG::Client::Prop::ChimeraDuelTeamMemberSlotView* m_View; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelTeamMemberSlotView*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::ChimeraDuelTeamMemberSlotView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelTeamMemberSlotView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xF0C6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOT_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOT_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayMotionFrom = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelTeamMemberSlot*, const ::MethodInfo*);
    struct Hook_PlayMotionFrom { static constexpr ::std::uintptr_t rva = 0xF0C7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayMotionFrom"; using Fn = Fn_PlayMotionFrom; };
    ::System::Void PlayMotionFrom(::RPG::Client::Prop::ChimeraDuelTeamMemberSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOT_PLAYMOTIONFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelTeamMemberSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOT_PLAYMOTIONFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScreenPoint = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetScreenPoint { static constexpr ::std::uintptr_t rva = 0xF0C5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenPoint"; using Fn = Fn_GetScreenPoint; };
    ::UnityEngine::Vector2 GetScreenPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOT_GETSCREENPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELTEAMMEMBERSLOT_GETSCREENPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelTeamMemberSlot) == 0x20, "ChimeraDuelTeamMemberSlot size mismatch");
static_assert(offsetof(ChimeraDuelTeamMemberSlot, Instance) == 0x10, "ChimeraDuelTeamMemberSlot.Instance offset mismatch");
static_assert(offsetof(ChimeraDuelTeamMemberSlot, m_View) == 0x18, "ChimeraDuelTeamMemberSlot.m_View offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
