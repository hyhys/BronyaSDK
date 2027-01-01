#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_VERIFYINTERACTINGENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD4A170)
#define RPG_GAMECORE_VERIFYINTERACTINGENTITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD4A140)
#define RPG_GAMECORE_VERIFYINTERACTINGENTITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD4A180)

namespace RPG::GameCore {
namespace offsets {
struct VerifyInteractingEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21838u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsDialogueTarget = 0x18u;
    static constexpr ::std::size_t kField_IsOwnerEntity = 0x19u;
    static constexpr ::std::size_t kField_GroupID = 0x1Cu;
    static constexpr ::std::size_t kField_ConfigID = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD4A170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD4A140u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD4A180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VerifyInteractingEntity_TypeDefinitionIndex = 21838u;
#pragma pack(push, 1)
class VerifyInteractingEntity : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsDialogueTarget; // 0x18
    ::System::Boolean IsOwnerEntity; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 GroupID; // 0x1C
    ::System::UInt32 ConfigID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD4A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERIFYINTERACTINGENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERIFYINTERACTINGENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VerifyInteractingEntity**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD4A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VerifyInteractingEntity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERIFYINTERACTINGENTITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VerifyInteractingEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERIFYINTERACTINGENTITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VerifyInteractingEntity*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD4A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::VerifyInteractingEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERIFYINTERACTINGENTITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VerifyInteractingEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERIFYINTERACTINGENTITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VerifyInteractingEntity) == 0x30, "VerifyInteractingEntity size mismatch");
static_assert(offsetof(VerifyInteractingEntity, IsDialogueTarget) == 0x18, "VerifyInteractingEntity.IsDialogueTarget offset mismatch");
static_assert(offsetof(VerifyInteractingEntity, IsOwnerEntity) == 0x19, "VerifyInteractingEntity.IsOwnerEntity offset mismatch");
static_assert(offsetof(VerifyInteractingEntity, GroupID) == 0x1C, "VerifyInteractingEntity.GroupID offset mismatch");
static_assert(offsetof(VerifyInteractingEntity, ConfigID) == 0x20, "VerifyInteractingEntity.ConfigID offset mismatch");
static_assert(offsetof(VerifyInteractingEntity, TargetType) == 0x28, "VerifyInteractingEntity.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
