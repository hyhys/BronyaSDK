#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CLOCKPARKSTORYTRIGGERASIDEDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F695470)
#define RPG_GAMECORE_CLOCKPARKSTORYTRIGGERASIDEDIALOG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F695430)
#define RPG_GAMECORE_CLOCKPARKSTORYTRIGGERASIDEDIALOG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F695480)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkStoryTriggerAsideDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21931u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsAside = 0x18u;
    static constexpr ::std::size_t kField_TextID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F695470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F695430u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F695480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkStoryTriggerAsideDialog_TypeDefinitionIndex = 21931u;
#pragma pack(push, 1)
class ClockParkStoryTriggerAsideDialog : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsAside; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::Client::TextID TextID; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F695470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKSTORYTRIGGERASIDEDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKSTORYTRIGGERASIDEDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkStoryTriggerAsideDialog**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F695430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkStoryTriggerAsideDialog** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKSTORYTRIGGERASIDEDIALOG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkStoryTriggerAsideDialog**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKSTORYTRIGGERASIDEDIALOG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkStoryTriggerAsideDialog*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F695480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkStoryTriggerAsideDialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKSTORYTRIGGERASIDEDIALOG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkStoryTriggerAsideDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKSTORYTRIGGERASIDEDIALOG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkStoryTriggerAsideDialog) == 0x30, "ClockParkStoryTriggerAsideDialog size mismatch");
static_assert(offsetof(ClockParkStoryTriggerAsideDialog, IsAside) == 0x18, "ClockParkStoryTriggerAsideDialog.IsAside offset mismatch");
static_assert(offsetof(ClockParkStoryTriggerAsideDialog, TextID) == 0x20, "ClockParkStoryTriggerAsideDialog.TextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
