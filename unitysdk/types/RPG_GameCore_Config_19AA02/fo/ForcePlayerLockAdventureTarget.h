#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_FORCEPLAYERLOCKADVENTURETARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F789360)
#define RPG_GAMECORE_FORCEPLAYERLOCKADVENTURETARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F789330)
#define RPG_GAMECORE_FORCEPLAYERLOCKADVENTURETARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F789370)

namespace RPG::GameCore {
namespace offsets {
struct ForcePlayerLockAdventureTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25388u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsProp = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x1Cu;
    static constexpr ::std::size_t kField_GroupInstanceID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F789360u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F789330u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F789370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ForcePlayerLockAdventureTarget_TypeDefinitionIndex = 25388u;
#pragma pack(push, 1)
class ForcePlayerLockAdventureTarget : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsProp; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 GroupID; // 0x1C
    ::System::UInt32 GroupInstanceID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F789360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORCEPLAYERLOCKADVENTURETARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORCEPLAYERLOCKADVENTURETARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ForcePlayerLockAdventureTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F789330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ForcePlayerLockAdventureTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORCEPLAYERLOCKADVENTURETARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ForcePlayerLockAdventureTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORCEPLAYERLOCKADVENTURETARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ForcePlayerLockAdventureTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F789370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ForcePlayerLockAdventureTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORCEPLAYERLOCKADVENTURETARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ForcePlayerLockAdventureTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORCEPLAYERLOCKADVENTURETARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ForcePlayerLockAdventureTarget) == 0x28, "ForcePlayerLockAdventureTarget size mismatch");
static_assert(offsetof(ForcePlayerLockAdventureTarget, IsProp) == 0x18, "ForcePlayerLockAdventureTarget.IsProp offset mismatch");
static_assert(offsetof(ForcePlayerLockAdventureTarget, GroupID) == 0x1C, "ForcePlayerLockAdventureTarget.GroupID offset mismatch");
static_assert(offsetof(ForcePlayerLockAdventureTarget, GroupInstanceID) == 0x20, "ForcePlayerLockAdventureTarget.GroupInstanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
