#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelRegionStateCondition.h"

#define RPG_GAMECORE_LEVELREGIONSTATESAVEDVALUECONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B73C0)
#define RPG_GAMECORE_LEVELREGIONSTATESAVEDVALUECONDITION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8B7810)
#define RPG_GAMECORE_LEVELREGIONSTATESAVEDVALUECONDITION_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F8B73D0)

namespace RPG::GameCore {
namespace offsets {
struct LevelRegionStateSavedValueCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18169u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SavedValueName = 0x10u;
    static constexpr ::std::size_t kField_Operation = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B73C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8B7810u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F8B73D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelRegionStateSavedValueCondition_TypeDefinitionIndex = 18169u;
#pragma pack(push, 1)
class LevelRegionStateSavedValueCondition : public ::RPG::GameCore::LevelRegionStateCondition {
public:
    ::System::String* SavedValueName; // 0x10
    ::RPG::GameCore::CompareType Operation; // 0x18
    ::System::Int16 Value; // 0x1C
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREGIONSTATESAVEDVALUECONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREGIONSTATESAVEDVALUECONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelRegionStateSavedValueCondition**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8B7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelRegionStateSavedValueCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREGIONSTATESAVEDVALUECONDITION_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelRegionStateSavedValueCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREGIONSTATESAVEDVALUECONDITION_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelRegionStateSavedValueCondition*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F8B73D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelRegionStateSavedValueCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREGIONSTATESAVEDVALUECONDITION_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelRegionStateSavedValueCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREGIONSTATESAVEDVALUECONDITION_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelRegionStateSavedValueCondition) == 0x20, "LevelRegionStateSavedValueCondition size mismatch");
static_assert(offsetof(LevelRegionStateSavedValueCondition, SavedValueName) == 0x10, "LevelRegionStateSavedValueCondition.SavedValueName offset mismatch");
static_assert(offsetof(LevelRegionStateSavedValueCondition, Operation) == 0x18, "LevelRegionStateSavedValueCondition.Operation offset mismatch");
static_assert(offsetof(LevelRegionStateSavedValueCondition, Value) == 0x1C, "LevelRegionStateSavedValueCondition.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
