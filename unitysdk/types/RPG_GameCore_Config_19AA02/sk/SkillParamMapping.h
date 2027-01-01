#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SKILLPARAMMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC494A0)
#define RPG_GAMECORE_SKILLPARAMMAPPING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC492D0)

namespace RPG::GameCore {
namespace offsets {
struct SkillParamMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18955u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityName = 0x10u;
    static constexpr ::std::size_t kField_DynamicValues = 0x18u;
    static constexpr ::std::size_t kField_WriteStance = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC494A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC492D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillParamMapping_TypeDefinitionIndex = 18955u;
#pragma pack(push, 1)
class SkillParamMapping : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* AbilityName; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::ReadParamPosition>* DynamicValues; // 0x18
    ::System::Boolean WriteStance; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC494A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLPARAMMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLPARAMMAPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillParamMapping**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC492D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SkillParamMapping** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLPARAMMAPPING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillParamMapping**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLPARAMMAPPING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillParamMapping) == 0x28, "SkillParamMapping size mismatch");
static_assert(offsetof(SkillParamMapping, AbilityName) == 0x10, "SkillParamMapping.AbilityName offset mismatch");
static_assert(offsetof(SkillParamMapping, DynamicValues) == 0x18, "SkillParamMapping.DynamicValues offset mismatch");
static_assert(offsetof(SkillParamMapping, WriteStance) == 0x20, "SkillParamMapping.WriteStance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
