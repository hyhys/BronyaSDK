#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillTreePointLevelType.h"

#define RPG_GAMECORE_SKILLTREEPOINTPRESET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC49B80)
#define RPG_GAMECORE_SKILLTREEPOINTPRESET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC49A30)

namespace RPG::GameCore {
namespace offsets {
struct SkillTreePointPreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18918u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Anchor = 0x10u;
    static constexpr ::std::size_t kField_LevelType = 0x18u;
    static constexpr ::std::size_t kField_Level = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC49B80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC49A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillTreePointPreset_TypeDefinitionIndex = 18918u;
#pragma pack(push, 1)
class SkillTreePointPreset : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Anchor; // 0x10
    ::RPG::GameCore::SkillTreePointLevelType LevelType; // 0x18
    ::System::UInt32 Level; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC49B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLTREEPOINTPRESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLTREEPOINTPRESET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillTreePointPreset**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC49A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SkillTreePointPreset** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLTREEPOINTPRESET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillTreePointPreset**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLTREEPOINTPRESET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillTreePointPreset) == 0x20, "SkillTreePointPreset size mismatch");
static_assert(offsetof(SkillTreePointPreset, Anchor) == 0x10, "SkillTreePointPreset.Anchor offset mismatch");
static_assert(offsetof(SkillTreePointPreset, LevelType) == 0x18, "SkillTreePointPreset.LevelType offset mismatch");
static_assert(offsetof(SkillTreePointPreset, Level) == 0x1C, "SkillTreePointPreset.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
