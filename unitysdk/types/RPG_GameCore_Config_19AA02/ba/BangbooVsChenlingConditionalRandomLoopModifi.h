#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingModifierConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMLOOPMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FA220)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMLOOPMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FA1D0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMLOOPMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FA230)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingConditionalRandomLoopModifierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17344u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CoolDown = 0x18u;
    static constexpr ::std::size_t kField_Priority = 0x20u;
    static constexpr ::std::size_t kField_Branches = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FA220u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FA1D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4FA230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingConditionalRandomLoopModifierConfig_TypeDefinitionIndex = 17344u;
#pragma pack(push, 1)
class BangbooVsChenlingConditionalRandomLoopModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* CoolDown; // 0x18
    ::System::Int32 Priority; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingConditionalRandomBranchConfig*>* Branches; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMLOOPMODIFIERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMLOOPMODIFIERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMLOOPMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMLOOPMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4FA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMLOOPMODIFIERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCONDITIONALRANDOMLOOPMODIFIERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingConditionalRandomLoopModifierConfig) == 0x30, "BangbooVsChenlingConditionalRandomLoopModifierConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingConditionalRandomLoopModifierConfig, CoolDown) == 0x18, "BangbooVsChenlingConditionalRandomLoopModifierConfig.CoolDown offset mismatch");
static_assert(offsetof(BangbooVsChenlingConditionalRandomLoopModifierConfig, Priority) == 0x20, "BangbooVsChenlingConditionalRandomLoopModifierConfig.Priority offset mismatch");
static_assert(offsetof(BangbooVsChenlingConditionalRandomLoopModifierConfig, Branches) == 0x28, "BangbooVsChenlingConditionalRandomLoopModifierConfig.Branches offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
