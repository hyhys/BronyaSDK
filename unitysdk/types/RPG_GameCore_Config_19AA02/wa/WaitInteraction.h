#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/wa/WaitInteractionTypeMask.h"

#define RPG_GAMECORE_WAITINTERACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD57130)
#define RPG_GAMECORE_WAITINTERACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD570F0)
#define RPG_GAMECORE_WAITINTERACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD57140)

namespace RPG::GameCore {
namespace offsets {
struct WaitInteraction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21180u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InteractionMask = 0x18u;
    static constexpr ::std::size_t kField_InteractionSourceFilter = 0x20u;
    static constexpr ::std::size_t kField_WaitAnimList = 0x28u;
    static constexpr ::std::size_t kField_MaxWaitTime = 0x30u;
    static constexpr ::std::size_t kField_OnInteraction = 0x38u;
    static constexpr ::std::size_t kField_OnTimeout = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD57130u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD570F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD57140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitInteraction_TypeDefinitionIndex = 21180u;
#pragma pack(push, 1)
class WaitInteraction : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::WaitInteractionTypeMask InteractionMask; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::PredicateConfig* InteractionSourceFilter; // 0x20
    ::Il2CppArray<::System::String*>* WaitAnimList; // 0x28
    ::RPG::GameCore::DynamicFloat* MaxWaitTime; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnInteraction; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTimeout; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD57130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITINTERACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITINTERACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitInteraction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD570F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitInteraction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITINTERACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitInteraction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITINTERACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitInteraction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD57140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitInteraction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITINTERACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitInteraction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITINTERACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitInteraction) == 0x48, "WaitInteraction size mismatch");
static_assert(offsetof(WaitInteraction, InteractionMask) == 0x18, "WaitInteraction.InteractionMask offset mismatch");
static_assert(offsetof(WaitInteraction, InteractionSourceFilter) == 0x20, "WaitInteraction.InteractionSourceFilter offset mismatch");
static_assert(offsetof(WaitInteraction, WaitAnimList) == 0x28, "WaitInteraction.WaitAnimList offset mismatch");
static_assert(offsetof(WaitInteraction, MaxWaitTime) == 0x30, "WaitInteraction.MaxWaitTime offset mismatch");
static_assert(offsetof(WaitInteraction, OnInteraction) == 0x38, "WaitInteraction.OnInteraction offset mismatch");
static_assert(offsetof(WaitInteraction, OnTimeout) == 0x40, "WaitInteraction.OnTimeout offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
