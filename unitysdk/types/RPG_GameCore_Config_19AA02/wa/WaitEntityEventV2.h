#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"

#define RPG_GAMECORE_WAITENTITYEVENTV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD536F0)
#define RPG_GAMECORE_WAITENTITYEVENTV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD536B0)
#define RPG_GAMECORE_WAITENTITYEVENTV2_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD53700)

namespace RPG::GameCore {
namespace offsets {
struct WaitEntityEventV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21706u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventName = 0x20u;
    static constexpr ::std::size_t kField_OnEvent = 0x28u;
    static constexpr ::std::size_t kField_TargetType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD536F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD536B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD53700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitEntityEventV2_TypeDefinitionIndex = 21706u;
#pragma pack(push, 1)
class WaitEntityEventV2 : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::RPG::GameCore::DynamicString* EventName; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEvent; // 0x28
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD536F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITENTITYEVENTV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITENTITYEVENTV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitEntityEventV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD536B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitEntityEventV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITENTITYEVENTV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitEntityEventV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITENTITYEVENTV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitEntityEventV2*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD53700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitEntityEventV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITENTITYEVENTV2_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitEntityEventV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITENTITYEVENTV2_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitEntityEventV2) == 0x38, "WaitEntityEventV2 size mismatch");
static_assert(offsetof(WaitEntityEventV2, EventName) == 0x20, "WaitEntityEventV2.EventName offset mismatch");
static_assert(offsetof(WaitEntityEventV2, OnEvent) == 0x28, "WaitEntityEventV2.OnEvent offset mismatch");
static_assert(offsetof(WaitEntityEventV2, TargetType) == 0x30, "WaitEntityEventV2.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
