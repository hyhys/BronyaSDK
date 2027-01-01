#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRIGGERUINOTIFY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD1BE90)
#define RPG_GAMECORE_TRIGGERUINOTIFY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD1BE60)
#define RPG_GAMECORE_TRIGGERUINOTIFY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD1BEA0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerUINotify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23998u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NotifyTypeName = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_TextID = 0x28u;
    static constexpr ::std::size_t kField_StringParams = 0x38u;
    static constexpr ::std::size_t kField_ValueParams = 0x40u;
    static constexpr ::std::size_t kField_WaitCallback = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD1BE90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD1BE60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD1BEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerUINotify_TypeDefinitionIndex = 23998u;
#pragma pack(push, 1)
class TriggerUINotify : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* NotifyTypeName; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::Client::TextID TextID; // 0x28
    ::Il2CppArray<::System::String*>* StringParams; // 0x38
    ::Il2CppArray<::RPG::GameCore::DynamicFloat*>* ValueParams; // 0x40
    ::System::Boolean WaitCallback; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD1BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERUINOTIFY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERUINOTIFY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerUINotify**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD1BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerUINotify** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERUINOTIFY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerUINotify**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERUINOTIFY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerUINotify*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD1BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerUINotify* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERUINOTIFY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerUINotify*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERUINOTIFY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerUINotify) == 0x50, "TriggerUINotify size mismatch");
static_assert(offsetof(TriggerUINotify, NotifyTypeName) == 0x18, "TriggerUINotify.NotifyTypeName offset mismatch");
static_assert(offsetof(TriggerUINotify, TargetType) == 0x20, "TriggerUINotify.TargetType offset mismatch");
static_assert(offsetof(TriggerUINotify, TextID) == 0x28, "TriggerUINotify.TextID offset mismatch");
static_assert(offsetof(TriggerUINotify, StringParams) == 0x38, "TriggerUINotify.StringParams offset mismatch");
static_assert(offsetof(TriggerUINotify, ValueParams) == 0x40, "TriggerUINotify.ValueParams offset mismatch");
static_assert(offsetof(TriggerUINotify, WaitCallback) == 0x48, "TriggerUINotify.WaitCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
