#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERROGUEAVATARPICK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD15F90)
#define RPG_GAMECORE_TRIGGERROGUEAVATARPICK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD15F60)
#define RPG_GAMECORE_TRIGGERROGUEAVATARPICK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD15FA0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerRogueAvatarPick_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23317u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetIsOwner = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x1Cu;
    static constexpr ::std::size_t kField_GroupPropID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD15F90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD15F60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD15FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerRogueAvatarPick_TypeDefinitionIndex = 23317u;
#pragma pack(push, 1)
class TriggerRogueAvatarPick : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean TargetIsOwner; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 GroupID; // 0x1C
    ::System::UInt32 GroupPropID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD15F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERROGUEAVATARPICK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERROGUEAVATARPICK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerRogueAvatarPick**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD15F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerRogueAvatarPick** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERROGUEAVATARPICK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerRogueAvatarPick**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERROGUEAVATARPICK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerRogueAvatarPick*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD15FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerRogueAvatarPick* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERROGUEAVATARPICK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerRogueAvatarPick*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERROGUEAVATARPICK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerRogueAvatarPick) == 0x28, "TriggerRogueAvatarPick size mismatch");
static_assert(offsetof(TriggerRogueAvatarPick, TargetIsOwner) == 0x18, "TriggerRogueAvatarPick.TargetIsOwner offset mismatch");
static_assert(offsetof(TriggerRogueAvatarPick, GroupID) == 0x1C, "TriggerRogueAvatarPick.GroupID offset mismatch");
static_assert(offsetof(TriggerRogueAvatarPick, GroupPropID) == 0x20, "TriggerRogueAvatarPick.GroupPropID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
