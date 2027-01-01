#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYADVENTURECHARACTERCOLLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F954FD0)
#define RPG_GAMECORE_MODIFYADVENTURECHARACTERCOLLIDER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F954FA0)
#define RPG_GAMECORE_MODIFYADVENTURECHARACTERCOLLIDER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F954FE0)

namespace RPG::GameCore {
namespace offsets {
struct ModifyAdventureCharacterCollider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23471u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HideSourceCollider = 0x18u;
    static constexpr ::std::size_t kField_TargetConfig = 0x20u;
    static constexpr ::std::size_t kField_ModifyMainCollider = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F954FD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F954FA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F954FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyAdventureCharacterCollider_TypeDefinitionIndex = 23471u;
#pragma pack(push, 1)
class ModifyAdventureCharacterCollider : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean HideSourceCollider; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::ColliderConfig* TargetConfig; // 0x20
    ::System::Boolean ModifyMainCollider; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F954FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYADVENTURECHARACTERCOLLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYADVENTURECHARACTERCOLLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAdventureCharacterCollider**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F954FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyAdventureCharacterCollider** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYADVENTURECHARACTERCOLLIDER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAdventureCharacterCollider**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYADVENTURECHARACTERCOLLIDER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAdventureCharacterCollider*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F954FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyAdventureCharacterCollider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYADVENTURECHARACTERCOLLIDER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAdventureCharacterCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYADVENTURECHARACTERCOLLIDER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyAdventureCharacterCollider) == 0x30, "ModifyAdventureCharacterCollider size mismatch");
static_assert(offsetof(ModifyAdventureCharacterCollider, HideSourceCollider) == 0x18, "ModifyAdventureCharacterCollider.HideSourceCollider offset mismatch");
static_assert(offsetof(ModifyAdventureCharacterCollider, TargetConfig) == 0x20, "ModifyAdventureCharacterCollider.TargetConfig offset mismatch");
static_assert(offsetof(ModifyAdventureCharacterCollider, ModifyMainCollider) == 0x28, "ModifyAdventureCharacterCollider.ModifyMainCollider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
