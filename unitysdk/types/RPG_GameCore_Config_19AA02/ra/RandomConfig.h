#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompositeConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"

#define RPG_GAMECORE_RANDOMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA5B7D0)
#define RPG_GAMECORE_RANDOMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA5B710)
#define RPG_GAMECORE_RANDOMCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA5B860)

namespace RPG::GameCore {
namespace offsets {
struct RandomConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24886u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OddsList = 0x18u;
    static constexpr ::std::size_t kField_TaskList = 0x20u;
    static constexpr ::std::size_t kField_RandomCount = 0x28u;
    static constexpr ::std::size_t kField_RandomUnique = 0x30u;
    static constexpr ::std::size_t kField_ContinuousNotRepeat = 0x31u;
    static constexpr ::std::size_t kField_RandomMaskKey = 0x38u;
    static constexpr ::std::size_t kField_UseIntMask = 0x40u;
    static constexpr ::std::size_t kField_AutoResetRandomMask = 0x41u;
    static constexpr ::std::size_t kField_RandomMaskTarget = 0x48u;
    static constexpr ::std::size_t kField_RandomMaskScope = 0x50u;
    static constexpr ::std::size_t kField_m_LastRandomIndex = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA5B7D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA5B710u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA5B860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomConfig_TypeDefinitionIndex = 24886u;
#pragma pack(push, 1)
class RandomConfig : public ::RPG::GameCore::CompositeConfig {
public:
    ::Il2CppArray<::RPG::GameCore::DynamicFloat*>* OddsList; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TaskList; // 0x20
    ::RPG::GameCore::DynamicFloat* RandomCount; // 0x28
    ::System::Boolean RandomUnique; // 0x30
    ::System::Boolean ContinuousNotRepeat; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::System::String* RandomMaskKey; // 0x38
    ::System::Boolean UseIntMask; // 0x40
    ::System::Boolean AutoResetRandomMask; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::RPG::GameCore::TargetEvaluator* RandomMaskTarget; // 0x48
    ::RPG::GameCore::DynamicValueContextScope RandomMaskScope; // 0x50
    ::System::Int32 m_LastRandomIndex; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA5B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA5B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RandomConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA5B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RandomConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomConfig) == 0x58, "RandomConfig size mismatch");
static_assert(offsetof(RandomConfig, OddsList) == 0x18, "RandomConfig.OddsList offset mismatch");
static_assert(offsetof(RandomConfig, TaskList) == 0x20, "RandomConfig.TaskList offset mismatch");
static_assert(offsetof(RandomConfig, RandomCount) == 0x28, "RandomConfig.RandomCount offset mismatch");
static_assert(offsetof(RandomConfig, RandomUnique) == 0x30, "RandomConfig.RandomUnique offset mismatch");
static_assert(offsetof(RandomConfig, ContinuousNotRepeat) == 0x31, "RandomConfig.ContinuousNotRepeat offset mismatch");
static_assert(offsetof(RandomConfig, RandomMaskKey) == 0x38, "RandomConfig.RandomMaskKey offset mismatch");
static_assert(offsetof(RandomConfig, UseIntMask) == 0x40, "RandomConfig.UseIntMask offset mismatch");
static_assert(offsetof(RandomConfig, AutoResetRandomMask) == 0x41, "RandomConfig.AutoResetRandomMask offset mismatch");
static_assert(offsetof(RandomConfig, RandomMaskTarget) == 0x48, "RandomConfig.RandomMaskTarget offset mismatch");
static_assert(offsetof(RandomConfig, RandomMaskScope) == 0x50, "RandomConfig.RandomMaskScope offset mismatch");
static_assert(offsetof(RandomConfig, m_LastRandomIndex) == 0x54, "RandomConfig.m_LastRandomIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
