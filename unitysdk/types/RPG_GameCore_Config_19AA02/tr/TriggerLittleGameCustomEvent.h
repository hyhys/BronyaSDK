#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEventSourceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERLITTLEGAMECUSTOMEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD12080)
#define RPG_GAMECORE_TRIGGERLITTLEGAMECUSTOMEVENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD12050)
#define RPG_GAMECORE_TRIGGERLITTLEGAMECUSTOMEVENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD12090)
#define RPG_GAMECORE_TRIGGERLITTLEGAMECUSTOMEVENT_MNEPMMABANL_OFFSET UNITYSDK_OFFSET(0x1FD121F0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerLittleGameCustomEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22412u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceType = 0x18u;
    static constexpr ::std::size_t kField_EntityID = 0x20u;
    static constexpr ::std::size_t kField_EventName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD12080u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD12050u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD12090u;
    static constexpr ::std::uintptr_t kRva_MNEPMMABANL = 0x1FD121F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerLittleGameCustomEvent_TypeDefinitionIndex = 22412u;
#pragma pack(push, 1)
class TriggerLittleGameCustomEvent : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::LittleGameEventSourceType SourceType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicString* EntityID; // 0x20
    ::RPG::GameCore::DynamicString* EventName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD12080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERLITTLEGAMECUSTOMEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERLITTLEGAMECUSTOMEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerLittleGameCustomEvent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD12050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerLittleGameCustomEvent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERLITTLEGAMECUSTOMEVENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerLittleGameCustomEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERLITTLEGAMECUSTOMEVENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerLittleGameCustomEvent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD12090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerLittleGameCustomEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERLITTLEGAMECUSTOMEVENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerLittleGameCustomEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERLITTLEGAMECUSTOMEVENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MNEPMMABANL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNEPMMABANL { static constexpr ::std::uintptr_t rva = 0x1FD121F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNEPMMABANL"; using Fn = Fn_MNEPMMABANL; };
    ::System::Void MNEPMMABANL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERLITTLEGAMECUSTOMEVENT_MNEPMMABANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERLITTLEGAMECUSTOMEVENT_MNEPMMABANL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerLittleGameCustomEvent) == 0x30, "TriggerLittleGameCustomEvent size mismatch");
static_assert(offsetof(TriggerLittleGameCustomEvent, SourceType) == 0x18, "TriggerLittleGameCustomEvent.SourceType offset mismatch");
static_assert(offsetof(TriggerLittleGameCustomEvent, EntityID) == 0x20, "TriggerLittleGameCustomEvent.EntityID offset mismatch");
static_assert(offsetof(TriggerLittleGameCustomEvent, EventName) == 0x28, "TriggerLittleGameCustomEvent.EventName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
