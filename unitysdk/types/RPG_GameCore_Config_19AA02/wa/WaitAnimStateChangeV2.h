#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"

#define RPG_GAMECORE_WAITANIMSTATECHANGEV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD50500)
#define RPG_GAMECORE_WAITANIMSTATECHANGEV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD504C0)
#define RPG_GAMECORE_WAITANIMSTATECHANGEV2_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD50510)

namespace RPG::GameCore {
namespace offsets {
struct WaitAnimStateChangeV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23348u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateName = 0x20u;
    static constexpr ::std::size_t kField_IsEnter = 0x28u;
    static constexpr ::std::size_t kField_IsTransitionIn = 0x29u;
    static constexpr ::std::size_t kField_IsListenAllLayer = 0x2Au;
    static constexpr ::std::size_t kField_OnEvent = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD50500u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD504C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD50510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitAnimStateChangeV2_TypeDefinitionIndex = 23348u;
#pragma pack(push, 1)
class WaitAnimStateChangeV2 : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::System::String* StateName; // 0x20
    ::System::Boolean IsEnter; // 0x28
    ::System::Boolean IsTransitionIn; // 0x29
    ::System::Boolean IsListenAllLayer; // 0x2A
    ::std::uint8_t _pad_0x2B[0x5];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEvent; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD50500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITANIMSTATECHANGEV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITANIMSTATECHANGEV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitAnimStateChangeV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD504C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitAnimStateChangeV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITANIMSTATECHANGEV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitAnimStateChangeV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITANIMSTATECHANGEV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitAnimStateChangeV2*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD50510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitAnimStateChangeV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITANIMSTATECHANGEV2_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitAnimStateChangeV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITANIMSTATECHANGEV2_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitAnimStateChangeV2) == 0x38, "WaitAnimStateChangeV2 size mismatch");
static_assert(offsetof(WaitAnimStateChangeV2, StateName) == 0x20, "WaitAnimStateChangeV2.StateName offset mismatch");
static_assert(offsetof(WaitAnimStateChangeV2, IsEnter) == 0x28, "WaitAnimStateChangeV2.IsEnter offset mismatch");
static_assert(offsetof(WaitAnimStateChangeV2, IsTransitionIn) == 0x29, "WaitAnimStateChangeV2.IsTransitionIn offset mismatch");
static_assert(offsetof(WaitAnimStateChangeV2, IsListenAllLayer) == 0x2A, "WaitAnimStateChangeV2.IsListenAllLayer offset mismatch");
static_assert(offsetof(WaitAnimStateChangeV2, OnEvent) == 0x30, "WaitAnimStateChangeV2.OnEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
