#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DETACHAVATARCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6D0B60)
#define RPG_GAMECORE_DETACHAVATARCHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6D0B20)
#define RPG_GAMECORE_DETACHAVATARCHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6D0B70)

namespace RPG::GameCore {
namespace offsets {
struct DetachAvatarChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24710u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewAvatar = 0x18u;
    static constexpr ::std::size_t kField_KillNewAvatar = 0x20u;
    static constexpr ::std::size_t kField_AliveStateMask = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6D0B60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6D0B20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6D0B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DetachAvatarChange_TypeDefinitionIndex = 24710u;
#pragma pack(push, 1)
class DetachAvatarChange : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* NewAvatar; // 0x18
    ::System::Boolean KillNewAvatar; // 0x20
    ::std::uint8_t _pad_0x21[0x1];
    ::RPG::GameCore::AliveStateMask AliveStateMask; // 0x22
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6D0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DETACHAVATARCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DETACHAVATARCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DetachAvatarChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6D0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DetachAvatarChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DETACHAVATARCHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DetachAvatarChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DETACHAVATARCHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DetachAvatarChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6D0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DetachAvatarChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DETACHAVATARCHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DetachAvatarChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DETACHAVATARCHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DetachAvatarChange) == 0x28, "DetachAvatarChange size mismatch");
static_assert(offsetof(DetachAvatarChange, NewAvatar) == 0x18, "DetachAvatarChange.NewAvatar offset mismatch");
static_assert(offsetof(DetachAvatarChange, KillNewAvatar) == 0x20, "DetachAvatarChange.KillNewAvatar offset mismatch");
static_assert(offsetof(DetachAvatarChange, AliveStateMask) == 0x22, "DetachAvatarChange.AliveStateMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
