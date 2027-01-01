#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEventSourceType.h"

#define RPG_GAMECORE_WAITLITTLEGAMECUSTOMEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD57980)
#define RPG_GAMECORE_WAITLITTLEGAMECUSTOMEVENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD57940)
#define RPG_GAMECORE_WAITLITTLEGAMECUSTOMEVENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD57990)
#define RPG_GAMECORE_WAITLITTLEGAMECUSTOMEVENT_MNEPMMABANL_OFFSET UNITYSDK_OFFSET(0x1FD57BB0)

namespace RPG::GameCore {
namespace offsets {
struct WaitLittleGameCustomEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22411u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceType = 0x20u;
    static constexpr ::std::size_t kField_EntityID = 0x28u;
    static constexpr ::std::size_t kField_EventName = 0x30u;
    static constexpr ::std::size_t kField_OnEvent = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD57980u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD57940u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD57990u;
    static constexpr ::std::uintptr_t kRva_MNEPMMABANL = 0x1FD57BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitLittleGameCustomEvent_TypeDefinitionIndex = 22411u;
#pragma pack(push, 1)
class WaitLittleGameCustomEvent : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::RPG::GameCore::LittleGameEventSourceType SourceType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicString* EntityID; // 0x28
    ::RPG::GameCore::DynamicString* EventName; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEvent; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD57980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITLITTLEGAMECUSTOMEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITLITTLEGAMECUSTOMEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitLittleGameCustomEvent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD57940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitLittleGameCustomEvent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITLITTLEGAMECUSTOMEVENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitLittleGameCustomEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITLITTLEGAMECUSTOMEVENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitLittleGameCustomEvent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD57990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitLittleGameCustomEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITLITTLEGAMECUSTOMEVENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitLittleGameCustomEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITLITTLEGAMECUSTOMEVENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MNEPMMABANL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNEPMMABANL { static constexpr ::std::uintptr_t rva = 0x1FD57BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNEPMMABANL"; using Fn = Fn_MNEPMMABANL; };
    ::System::Void MNEPMMABANL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITLITTLEGAMECUSTOMEVENT_MNEPMMABANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITLITTLEGAMECUSTOMEVENT_MNEPMMABANL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitLittleGameCustomEvent) == 0x40, "WaitLittleGameCustomEvent size mismatch");
static_assert(offsetof(WaitLittleGameCustomEvent, SourceType) == 0x20, "WaitLittleGameCustomEvent.SourceType offset mismatch");
static_assert(offsetof(WaitLittleGameCustomEvent, EntityID) == 0x28, "WaitLittleGameCustomEvent.EntityID offset mismatch");
static_assert(offsetof(WaitLittleGameCustomEvent, EventName) == 0x30, "WaitLittleGameCustomEvent.EventName offset mismatch");
static_assert(offsetof(WaitLittleGameCustomEvent, OnEvent) == 0x38, "WaitLittleGameCustomEvent.OnEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
