#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillAutoLockType.h"

#define RPG_GAMECORE_SKILLEXTENSIONCOMPLEXSKILLAICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC490C0)
#define RPG_GAMECORE_SKILLEXTENSIONCOMPLEXSKILLAICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC48ED0)

namespace RPG::GameCore {
namespace offsets {
struct SkillExtensionComplexSkillAIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16098u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AlwaysDoAutoLock = 0x10u;
    static constexpr ::std::size_t kField_AutoLockType = 0x14u;
    static constexpr ::std::size_t kField_AutoLockBySource = 0x18u;
    static constexpr ::std::size_t kField_ComplexSkillAIPreCheck = 0x20u;
    static constexpr ::std::size_t kField_ComplexSkillAI = 0x28u;
    static constexpr ::std::size_t kField_AIUltraSkillPriority = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC490C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC48ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillExtensionComplexSkillAIConfig_TypeDefinitionIndex = 16098u;
#pragma pack(push, 1)
class SkillExtensionComplexSkillAIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean AlwaysDoAutoLock; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::SkillAutoLockType AutoLockType; // 0x14
    ::RPG::GameCore::ComplexSkillAIConfig* AutoLockBySource; // 0x18
    ::RPG::GameCore::ComplexSkillAIConfig* ComplexSkillAIPreCheck; // 0x20
    ::RPG::GameCore::ComplexSkillAIConfig* ComplexSkillAI; // 0x28
    ::System::String* AIUltraSkillPriority; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC490C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLEXTENSIONCOMPLEXSKILLAICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLEXTENSIONCOMPLEXSKILLAICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillExtensionComplexSkillAIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC48ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SkillExtensionComplexSkillAIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLEXTENSIONCOMPLEXSKILLAICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillExtensionComplexSkillAIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLEXTENSIONCOMPLEXSKILLAICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillExtensionComplexSkillAIConfig) == 0x38, "SkillExtensionComplexSkillAIConfig size mismatch");
static_assert(offsetof(SkillExtensionComplexSkillAIConfig, AlwaysDoAutoLock) == 0x10, "SkillExtensionComplexSkillAIConfig.AlwaysDoAutoLock offset mismatch");
static_assert(offsetof(SkillExtensionComplexSkillAIConfig, AutoLockType) == 0x14, "SkillExtensionComplexSkillAIConfig.AutoLockType offset mismatch");
static_assert(offsetof(SkillExtensionComplexSkillAIConfig, AutoLockBySource) == 0x18, "SkillExtensionComplexSkillAIConfig.AutoLockBySource offset mismatch");
static_assert(offsetof(SkillExtensionComplexSkillAIConfig, ComplexSkillAIPreCheck) == 0x20, "SkillExtensionComplexSkillAIConfig.ComplexSkillAIPreCheck offset mismatch");
static_assert(offsetof(SkillExtensionComplexSkillAIConfig, ComplexSkillAI) == 0x28, "SkillExtensionComplexSkillAIConfig.ComplexSkillAI offset mismatch");
static_assert(offsetof(SkillExtensionComplexSkillAIConfig, AIUltraSkillPriority) == 0x30, "SkillExtensionComplexSkillAIConfig.AIUltraSkillPriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
