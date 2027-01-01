#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYROGUEAREAOVERRIDEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4291C0)
#define RPG_GAMECORE_ACTIVITYROGUEAREAOVERRIDEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F428FC0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRogueAreaOverrideRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12773u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScoreMap = 0x10u;
    static constexpr ::std::size_t kField_WorldLevel = 0x18u;
    static constexpr ::std::size_t kField_RogueAreaID = 0x1Cu;
    static constexpr ::std::size_t kField_RecommendSkillTreePoints = 0x20u;
    static constexpr ::std::size_t kField_RecommendLevel = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4291C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F428FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRogueAreaOverrideRow_TypeDefinitionIndex = 12773u;
#pragma pack(push, 1)
class ActivityRogueAreaOverrideRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* ScoreMap; // 0x10
    ::System::UInt32 WorldLevel; // 0x18
    ::System::UInt32 RogueAreaID; // 0x1C
    ::System::UInt32 RecommendSkillTreePoints; // 0x20
    ::System::UInt32 RecommendLevel; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4291C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYROGUEAREAOVERRIDEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYROGUEAREAOVERRIDEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRogueAreaOverrideRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F428FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRogueAreaOverrideRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYROGUEAREAOVERRIDEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRogueAreaOverrideRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYROGUEAREAOVERRIDEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRogueAreaOverrideRow) == 0x28, "ActivityRogueAreaOverrideRow size mismatch");
static_assert(offsetof(ActivityRogueAreaOverrideRow, ScoreMap) == 0x10, "ActivityRogueAreaOverrideRow.ScoreMap offset mismatch");
static_assert(offsetof(ActivityRogueAreaOverrideRow, WorldLevel) == 0x18, "ActivityRogueAreaOverrideRow.WorldLevel offset mismatch");
static_assert(offsetof(ActivityRogueAreaOverrideRow, RogueAreaID) == 0x1C, "ActivityRogueAreaOverrideRow.RogueAreaID offset mismatch");
static_assert(offsetof(ActivityRogueAreaOverrideRow, RecommendSkillTreePoints) == 0x20, "ActivityRogueAreaOverrideRow.RecommendSkillTreePoints offset mismatch");
static_assert(offsetof(ActivityRogueAreaOverrideRow, RecommendLevel) == 0x24, "ActivityRogueAreaOverrideRow.RecommendLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
