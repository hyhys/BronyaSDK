#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelGroupAtmosphereLoadCondition.h"

#define RPG_GAMECORE_LEVELGROUPATMOSPHERESAVEDVALUECONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89C660)
#define RPG_GAMECORE_LEVELGROUPATMOSPHERESAVEDVALUECONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F89CC20)
#define RPG_GAMECORE_LEVELGROUPATMOSPHERESAVEDVALUECONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F89C670)

namespace RPG::GameCore {
namespace offsets {
struct LevelGroupAtmosphereSavedValueCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18000u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SavedValueName = 0x10u;
    static constexpr ::std::size_t kField_Operation = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89C660u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F89CC20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F89C670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelGroupAtmosphereSavedValueCondition_TypeDefinitionIndex = 18000u;
#pragma pack(push, 1)
class LevelGroupAtmosphereSavedValueCondition : public ::RPG::GameCore::LevelGroupAtmosphereLoadCondition {
public:
    ::System::String* SavedValueName; // 0x10
    ::RPG::GameCore::CompareType Operation; // 0x18
    ::System::Int16 Value; // 0x1C
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPATMOSPHERESAVEDVALUECONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPATMOSPHERESAVEDVALUECONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupAtmosphereSavedValueCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F89CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelGroupAtmosphereSavedValueCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPATMOSPHERESAVEDVALUECONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupAtmosphereSavedValueCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPATMOSPHERESAVEDVALUECONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupAtmosphereSavedValueCondition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F89C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelGroupAtmosphereSavedValueCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPATMOSPHERESAVEDVALUECONDITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupAtmosphereSavedValueCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPATMOSPHERESAVEDVALUECONDITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelGroupAtmosphereSavedValueCondition) == 0x20, "LevelGroupAtmosphereSavedValueCondition size mismatch");
static_assert(offsetof(LevelGroupAtmosphereSavedValueCondition, SavedValueName) == 0x10, "LevelGroupAtmosphereSavedValueCondition.SavedValueName offset mismatch");
static_assert(offsetof(LevelGroupAtmosphereSavedValueCondition, Operation) == 0x18, "LevelGroupAtmosphereSavedValueCondition.Operation offset mismatch");
static_assert(offsetof(LevelGroupAtmosphereSavedValueCondition, Value) == 0x1C, "LevelGroupAtmosphereSavedValueCondition.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
