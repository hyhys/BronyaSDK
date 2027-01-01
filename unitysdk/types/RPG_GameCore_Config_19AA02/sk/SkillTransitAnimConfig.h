#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SKILLTRANSITANIMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC49A20)
#define RPG_GAMECORE_SKILLTRANSITANIMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC497F0)

namespace RPG::GameCore {
namespace offsets {
struct SkillTransitAnimConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17100u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_From = 0x10u;
    static constexpr ::std::size_t kField_To = 0x14u;
    static constexpr ::std::size_t kField_AnimStateName = 0x18u;
    static constexpr ::std::size_t kField_TransitionInTime = 0x20u;
    static constexpr ::std::size_t kField_ReverseOutroTime = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC49A20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC497F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillTransitAnimConfig_TypeDefinitionIndex = 17100u;
#pragma pack(push, 1)
class SkillTransitAnimConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 From; // 0x10
    ::System::Int32 To; // 0x14
    ::System::String* AnimStateName; // 0x18
    ::System::Single TransitionInTime; // 0x20
    ::System::Single ReverseOutroTime; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC49A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLTRANSITANIMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLTRANSITANIMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillTransitAnimConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC497F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SkillTransitAnimConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLTRANSITANIMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillTransitAnimConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLTRANSITANIMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillTransitAnimConfig) == 0x28, "SkillTransitAnimConfig size mismatch");
static_assert(offsetof(SkillTransitAnimConfig, From) == 0x10, "SkillTransitAnimConfig.From offset mismatch");
static_assert(offsetof(SkillTransitAnimConfig, To) == 0x14, "SkillTransitAnimConfig.To offset mismatch");
static_assert(offsetof(SkillTransitAnimConfig, AnimStateName) == 0x18, "SkillTransitAnimConfig.AnimStateName offset mismatch");
static_assert(offsetof(SkillTransitAnimConfig, TransitionInTime) == 0x20, "SkillTransitAnimConfig.TransitionInTime offset mismatch");
static_assert(offsetof(SkillTransitAnimConfig, ReverseOutroTime) == 0x24, "SkillTransitAnimConfig.ReverseOutroTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
