#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWUI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC40EA0)
#define RPG_GAMECORE_SHOWUI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC40E70)
#define RPG_GAMECORE_SHOWUI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC40EB0)

namespace RPG::GameCore {
namespace offsets {
struct ShowUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24948u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_IsHide = 0x20u;
    static constexpr ::std::size_t kField_WaitForExit = 0x21u;
    static constexpr ::std::size_t kField_Param = 0x28u;
    static constexpr ::std::size_t kField_OnUIEnter = 0x30u;
    static constexpr ::std::size_t kField_OnUICustomEvent = 0x38u;
    static constexpr ::std::size_t kField_OnUIExitImmediately = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC40EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC40E70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC40EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowUI_TypeDefinitionIndex = 24948u;
#pragma pack(push, 1)
class ShowUI : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* Name; // 0x18
    ::System::Boolean IsHide; // 0x20
    ::System::Boolean WaitForExit; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::RPG::GameCore::DynamicString* Param; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnUIEnter; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnUICustomEvent; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnUIExitImmediately; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC40EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowUI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC40E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowUI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWUI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowUI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWUI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowUI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC40EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWUI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWUI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowUI) == 0x48, "ShowUI size mismatch");
static_assert(offsetof(ShowUI, Name) == 0x18, "ShowUI.Name offset mismatch");
static_assert(offsetof(ShowUI, IsHide) == 0x20, "ShowUI.IsHide offset mismatch");
static_assert(offsetof(ShowUI, WaitForExit) == 0x21, "ShowUI.WaitForExit offset mismatch");
static_assert(offsetof(ShowUI, Param) == 0x28, "ShowUI.Param offset mismatch");
static_assert(offsetof(ShowUI, OnUIEnter) == 0x30, "ShowUI.OnUIEnter offset mismatch");
static_assert(offsetof(ShowUI, OnUICustomEvent) == 0x38, "ShowUI.OnUICustomEvent offset mismatch");
static_assert(offsetof(ShowUI, OnUIExitImmediately) == 0x40, "ShowUI.OnUIExitImmediately offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
