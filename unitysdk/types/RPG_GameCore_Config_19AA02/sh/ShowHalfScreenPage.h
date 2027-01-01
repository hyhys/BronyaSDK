#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWHALFSCREENPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC39C40)
#define RPG_GAMECORE_SHOWHALFSCREENPAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC39C00)
#define RPG_GAMECORE_SHOWHALFSCREENPAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC39C50)

namespace RPG::GameCore {
namespace offsets {
struct ShowHalfScreenPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21450u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Param = 0x20u;
    static constexpr ::std::size_t kField_ShowByCustomTask = 0x28u;
    static constexpr ::std::size_t kField_CustomShowUI = 0x30u;
    static constexpr ::std::size_t kField_OnUIShow = 0x38u;
    static constexpr ::std::size_t kField_OnReset = 0x40u;
    static constexpr ::std::size_t kField_OnUIExit = 0x48u;
    static constexpr ::std::size_t kField_EndDialogueOnUIExit = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC39C40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC39C00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC39C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowHalfScreenPage_TypeDefinitionIndex = 21450u;
#pragma pack(push, 1)
class ShowHalfScreenPage : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* Name; // 0x18
    ::RPG::GameCore::DynamicString* Param; // 0x20
    ::System::Boolean ShowByCustomTask; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* CustomShowUI; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnUIShow; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnReset; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnUIExit; // 0x48
    ::System::Boolean EndDialogueOnUIExit; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC39C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWHALFSCREENPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWHALFSCREENPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowHalfScreenPage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC39C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowHalfScreenPage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWHALFSCREENPAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowHalfScreenPage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWHALFSCREENPAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowHalfScreenPage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC39C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowHalfScreenPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWHALFSCREENPAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowHalfScreenPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWHALFSCREENPAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowHalfScreenPage) == 0x58, "ShowHalfScreenPage size mismatch");
static_assert(offsetof(ShowHalfScreenPage, Name) == 0x18, "ShowHalfScreenPage.Name offset mismatch");
static_assert(offsetof(ShowHalfScreenPage, Param) == 0x20, "ShowHalfScreenPage.Param offset mismatch");
static_assert(offsetof(ShowHalfScreenPage, ShowByCustomTask) == 0x28, "ShowHalfScreenPage.ShowByCustomTask offset mismatch");
static_assert(offsetof(ShowHalfScreenPage, CustomShowUI) == 0x30, "ShowHalfScreenPage.CustomShowUI offset mismatch");
static_assert(offsetof(ShowHalfScreenPage, OnUIShow) == 0x38, "ShowHalfScreenPage.OnUIShow offset mismatch");
static_assert(offsetof(ShowHalfScreenPage, OnReset) == 0x40, "ShowHalfScreenPage.OnReset offset mismatch");
static_assert(offsetof(ShowHalfScreenPage, OnUIExit) == 0x48, "ShowHalfScreenPage.OnUIExit offset mismatch");
static_assert(offsetof(ShowHalfScreenPage, EndDialogueOnUIExit) == 0x50, "ShowHalfScreenPage.EndDialogueOnUIExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
