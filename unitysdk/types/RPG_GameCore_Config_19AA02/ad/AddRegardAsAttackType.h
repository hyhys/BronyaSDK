#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADDREGARDASATTACKTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F435BE0)
#define RPG_GAMECORE_ADDREGARDASATTACKTYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F435BB0)
#define RPG_GAMECORE_ADDREGARDASATTACKTYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F435BF0)

namespace RPG::GameCore {
namespace offsets {
struct AddRegardAsAttackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24289u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_OriginalAttackType = 0x28u;
    static constexpr ::std::size_t kField_RegardAttackType = 0x2Cu;
    static constexpr ::std::size_t kField_OnlyForCurrentDamage = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F435BE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F435BB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F435BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddRegardAsAttackType_TypeDefinitionIndex = 24289u;
#pragma pack(push, 1)
class AddRegardAsAttackType : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* UniqueName; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::AttackType OriginalAttackType; // 0x28
    ::RPG::GameCore::AttackType RegardAttackType; // 0x2C
    ::System::Boolean OnlyForCurrentDamage; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F435BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDREGARDASATTACKTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDREGARDASATTACKTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddRegardAsAttackType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F435BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddRegardAsAttackType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDREGARDASATTACKTYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddRegardAsAttackType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDREGARDASATTACKTYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddRegardAsAttackType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F435BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddRegardAsAttackType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDREGARDASATTACKTYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddRegardAsAttackType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDREGARDASATTACKTYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddRegardAsAttackType) == 0x38, "AddRegardAsAttackType size mismatch");
static_assert(offsetof(AddRegardAsAttackType, UniqueName) == 0x18, "AddRegardAsAttackType.UniqueName offset mismatch");
static_assert(offsetof(AddRegardAsAttackType, TargetType) == 0x20, "AddRegardAsAttackType.TargetType offset mismatch");
static_assert(offsetof(AddRegardAsAttackType, OriginalAttackType) == 0x28, "AddRegardAsAttackType.OriginalAttackType offset mismatch");
static_assert(offsetof(AddRegardAsAttackType, RegardAttackType) == 0x2C, "AddRegardAsAttackType.RegardAttackType offset mismatch");
static_assert(offsetof(AddRegardAsAttackType, OnlyForCurrentDamage) == 0x30, "AddRegardAsAttackType.OnlyForCurrentDamage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
