#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LogicOperationType.h"

#define RPG_GAMECORE_LEVELGROUPSAVEDVALUECONDITIONSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89ECC0)
#define RPG_GAMECORE_LEVELGROUPSAVEDVALUECONDITIONSET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F89DD80)

namespace RPG::GameCore {
namespace offsets {
struct LevelGroupSavedValueConditionSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17995u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Conditions = 0x10u;
    static constexpr ::std::size_t kField_Operation = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89ECC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F89DD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelGroupSavedValueConditionSet_TypeDefinitionIndex = 17995u;
#pragma pack(push, 1)
class LevelGroupSavedValueConditionSet : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::LevelGroupSavedValueCondition*>* Conditions; // 0x10
    ::RPG::GameCore::LogicOperationType Operation; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPSAVEDVALUECONDITIONSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPSAVEDVALUECONDITIONSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupSavedValueConditionSet**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F89DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelGroupSavedValueConditionSet** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPSAVEDVALUECONDITIONSET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupSavedValueConditionSet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPSAVEDVALUECONDITIONSET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelGroupSavedValueConditionSet) == 0x20, "LevelGroupSavedValueConditionSet size mismatch");
static_assert(offsetof(LevelGroupSavedValueConditionSet, Conditions) == 0x10, "LevelGroupSavedValueConditionSet.Conditions offset mismatch");
static_assert(offsetof(LevelGroupSavedValueConditionSet, Operation) == 0x18, "LevelGroupSavedValueConditionSet.Operation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
