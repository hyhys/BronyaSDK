#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERROGUESELECTLIMITEDAVATAR_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD16670)
#define RPG_GAMECORE_TRIGGERROGUESELECTLIMITEDAVATAR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD16640)
#define RPG_GAMECORE_TRIGGERROGUESELECTLIMITEDAVATAR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD16680)

namespace RPG::GameCore {
namespace offsets {
struct TriggerRogueSelectLimitedAvatar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23322u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetIsOwner = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x1Cu;
    static constexpr ::std::size_t kField_GroupPropID = 0x20u;
    static constexpr ::std::size_t kField_AvatarIDList = 0x28u;
    static constexpr ::std::size_t kField_SpecialAvatarIDList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD16670u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD16640u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD16680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerRogueSelectLimitedAvatar_TypeDefinitionIndex = 23322u;
#pragma pack(push, 1)
class TriggerRogueSelectLimitedAvatar : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean TargetIsOwner; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 GroupID; // 0x1C
    ::System::UInt32 GroupPropID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::System::UInt32>* AvatarIDList; // 0x28
    ::Il2CppArray<::System::UInt32>* SpecialAvatarIDList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD16670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERROGUESELECTLIMITEDAVATAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERROGUESELECTLIMITEDAVATAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerRogueSelectLimitedAvatar**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD16640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerRogueSelectLimitedAvatar** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERROGUESELECTLIMITEDAVATAR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerRogueSelectLimitedAvatar**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERROGUESELECTLIMITEDAVATAR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerRogueSelectLimitedAvatar*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD16680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerRogueSelectLimitedAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERROGUESELECTLIMITEDAVATAR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerRogueSelectLimitedAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERROGUESELECTLIMITEDAVATAR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerRogueSelectLimitedAvatar) == 0x38, "TriggerRogueSelectLimitedAvatar size mismatch");
static_assert(offsetof(TriggerRogueSelectLimitedAvatar, TargetIsOwner) == 0x18, "TriggerRogueSelectLimitedAvatar.TargetIsOwner offset mismatch");
static_assert(offsetof(TriggerRogueSelectLimitedAvatar, GroupID) == 0x1C, "TriggerRogueSelectLimitedAvatar.GroupID offset mismatch");
static_assert(offsetof(TriggerRogueSelectLimitedAvatar, GroupPropID) == 0x20, "TriggerRogueSelectLimitedAvatar.GroupPropID offset mismatch");
static_assert(offsetof(TriggerRogueSelectLimitedAvatar, AvatarIDList) == 0x28, "TriggerRogueSelectLimitedAvatar.AvatarIDList offset mismatch");
static_assert(offsetof(TriggerRogueSelectLimitedAvatar, SpecialAvatarIDList) == 0x30, "TriggerRogueSelectLimitedAvatar.SpecialAvatarIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
