#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITSKILLINPUT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD5E650)
#define RPG_GAMECORE_WAITSKILLINPUT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD5E620)
#define RPG_GAMECORE_WAITSKILLINPUT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD5E660)

namespace RPG::GameCore {
namespace offsets {
struct WaitSkillInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21179u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaitInputType = 0x18u;
    static constexpr ::std::size_t kField_WaitInteraction = 0x20u;
    static constexpr ::std::size_t kField_CheckAllowUseSkill = 0x21u;
    static constexpr ::std::size_t kField_CheckMPNeed = 0x22u;
    static constexpr ::std::size_t kField_CacheMode = 0x23u;
    static constexpr ::std::size_t kField_CacheModePriority = 0x24u;
    static constexpr ::std::size_t kField_MaxWaitTime = 0x28u;
    static constexpr ::std::size_t kField_OnInput = 0x30u;
    static constexpr ::std::size_t kField_OnTimeout = 0x38u;
    static constexpr ::std::size_t kField_OnInteraction = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD5E650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD5E620u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD5E660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitSkillInput_TypeDefinitionIndex = 21179u;
#pragma pack(push, 1)
class WaitSkillInput : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::AdventureSkillType>* WaitInputType; // 0x18
    ::System::Boolean WaitInteraction; // 0x20
    ::System::Boolean CheckAllowUseSkill; // 0x21
    ::System::Boolean CheckMPNeed; // 0x22
    ::System::Boolean CacheMode; // 0x23
    ::System::UInt32 CacheModePriority; // 0x24
    ::RPG::GameCore::DynamicFloat* MaxWaitTime; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnInput; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTimeout; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnInteraction; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD5E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITSKILLINPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITSKILLINPUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitSkillInput**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD5E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitSkillInput** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITSKILLINPUT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitSkillInput**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITSKILLINPUT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitSkillInput*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD5E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitSkillInput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITSKILLINPUT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitSkillInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITSKILLINPUT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitSkillInput) == 0x48, "WaitSkillInput size mismatch");
static_assert(offsetof(WaitSkillInput, WaitInputType) == 0x18, "WaitSkillInput.WaitInputType offset mismatch");
static_assert(offsetof(WaitSkillInput, WaitInteraction) == 0x20, "WaitSkillInput.WaitInteraction offset mismatch");
static_assert(offsetof(WaitSkillInput, CheckAllowUseSkill) == 0x21, "WaitSkillInput.CheckAllowUseSkill offset mismatch");
static_assert(offsetof(WaitSkillInput, CheckMPNeed) == 0x22, "WaitSkillInput.CheckMPNeed offset mismatch");
static_assert(offsetof(WaitSkillInput, CacheMode) == 0x23, "WaitSkillInput.CacheMode offset mismatch");
static_assert(offsetof(WaitSkillInput, CacheModePriority) == 0x24, "WaitSkillInput.CacheModePriority offset mismatch");
static_assert(offsetof(WaitSkillInput, MaxWaitTime) == 0x28, "WaitSkillInput.MaxWaitTime offset mismatch");
static_assert(offsetof(WaitSkillInput, OnInput) == 0x30, "WaitSkillInput.OnInput offset mismatch");
static_assert(offsetof(WaitSkillInput, OnTimeout) == 0x38, "WaitSkillInput.OnTimeout offset mismatch");
static_assert(offsetof(WaitSkillInput, OnInteraction) == 0x40, "WaitSkillInput.OnInteraction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
