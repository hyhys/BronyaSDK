#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LogicOperationType.h"

#define RPG_GAMECORE_LEVELGROUPSYSTEMUNLOCKCONDITIONSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89EE10)
#define RPG_GAMECORE_LEVELGROUPSYSTEMUNLOCKCONDITIONSET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F89DEB0)

namespace RPG::GameCore {
namespace offsets {
struct LevelGroupSystemUnlockConditionSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17996u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Conditions = 0x10u;
    static constexpr ::std::size_t kField_Operation = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89EE10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F89DEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelGroupSystemUnlockConditionSet_TypeDefinitionIndex = 17996u;
#pragma pack(push, 1)
class LevelGroupSystemUnlockConditionSet : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::UInt32>* Conditions; // 0x10
    ::RPG::GameCore::LogicOperationType Operation; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPSYSTEMUNLOCKCONDITIONSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPSYSTEMUNLOCKCONDITIONSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupSystemUnlockConditionSet**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F89DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelGroupSystemUnlockConditionSet** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPSYSTEMUNLOCKCONDITIONSET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupSystemUnlockConditionSet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPSYSTEMUNLOCKCONDITIONSET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelGroupSystemUnlockConditionSet) == 0x20, "LevelGroupSystemUnlockConditionSet size mismatch");
static_assert(offsetof(LevelGroupSystemUnlockConditionSet, Conditions) == 0x10, "LevelGroupSystemUnlockConditionSet.Conditions offset mismatch");
static_assert(offsetof(LevelGroupSystemUnlockConditionSet, Operation) == 0x18, "LevelGroupSystemUnlockConditionSet.Operation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
