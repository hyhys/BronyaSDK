#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDA100)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDBD9990)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeAvatarLineupSlotControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86852u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnRoot = 0x60u;
    static constexpr ::std::size_t kField_m_NodeOccupied = 0x68u;
    static constexpr ::std::size_t kField_m_Occupied = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDA100u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDBD9990u;
    static constexpr int kSlot_m_Binding = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeAvatarLineupSlotControl_TypeDefinitionIndex = 86852u;
#pragma pack(push, 1)
class ChallengeAvatarLineupSlotControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::Challenge::ChallengeAvatarLineupSlotControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnRoot; // 0x60
    ::UnityEngine::RectTransform* m_NodeOccupied; // 0x68
    ::RPG::Client::Challenge::ChallengeAvatarLineupSlotOccupiedControl* m_Occupied; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDBD9990u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeAvatarLineupSlotControl) == 0x78, "ChallengeAvatarLineupSlotControl size mismatch");
static_assert(offsetof(ChallengeAvatarLineupSlotControl, m_BtnRoot) == 0x60, "ChallengeAvatarLineupSlotControl.m_BtnRoot offset mismatch");
static_assert(offsetof(ChallengeAvatarLineupSlotControl, m_NodeOccupied) == 0x68, "ChallengeAvatarLineupSlotControl.m_NodeOccupied offset mismatch");
static_assert(offsetof(ChallengeAvatarLineupSlotControl, m_Occupied) == 0x70, "ChallengeAvatarLineupSlotControl.m_Occupied offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
