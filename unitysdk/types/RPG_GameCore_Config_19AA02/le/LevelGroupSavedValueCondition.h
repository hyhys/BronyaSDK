#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELGROUPSAVEDVALUECONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89ECB0)
#define RPG_GAMECORE_LEVELGROUPSAVEDVALUECONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F89EB30)

namespace RPG::GameCore {
namespace offsets {
struct LevelGroupSavedValueCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17994u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SavedValueName = 0x10u;
    static constexpr ::std::size_t kField_Operation = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89ECB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F89EB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelGroupSavedValueCondition_TypeDefinitionIndex = 17994u;
#pragma pack(push, 1)
class LevelGroupSavedValueCondition : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* SavedValueName; // 0x10
    ::RPG::GameCore::CompareType Operation; // 0x18
    ::System::Int16 Value; // 0x1C
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPSAVEDVALUECONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPSAVEDVALUECONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupSavedValueCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F89EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelGroupSavedValueCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPSAVEDVALUECONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupSavedValueCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPSAVEDVALUECONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelGroupSavedValueCondition) == 0x20, "LevelGroupSavedValueCondition size mismatch");
static_assert(offsetof(LevelGroupSavedValueCondition, SavedValueName) == 0x10, "LevelGroupSavedValueCondition.SavedValueName offset mismatch");
static_assert(offsetof(LevelGroupSavedValueCondition, Operation) == 0x18, "LevelGroupSavedValueCondition.Operation offset mismatch");
static_assert(offsetof(LevelGroupSavedValueCondition, Value) == 0x1C, "LevelGroupSavedValueCondition.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
