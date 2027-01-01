#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWUIPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC413C0)
#define RPG_GAMECORE_SHOWUIPAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC41390)
#define RPG_GAMECORE_SHOWUIPAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC413D0)

namespace RPG::GameCore {
namespace offsets {
struct ShowUIPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24947u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssetPath = 0x18u;
    static constexpr ::std::size_t kField_WaitShowPageFinish = 0x20u;
    static constexpr ::std::size_t kField_UIImageNodes = 0x28u;
    static constexpr ::std::size_t kField_UITextNodes = 0x30u;
    static constexpr ::std::size_t kField_LifeTime = 0x38u;
    static constexpr ::std::size_t kField_DisplayTarget = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC413C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC41390u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC413D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowUIPage_TypeDefinitionIndex = 24947u;
#pragma pack(push, 1)
class ShowUIPage : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* AssetPath; // 0x18
    ::System::Boolean WaitShowPageFinish; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::RPG::GameCore::UIImageNode*>* UIImageNodes; // 0x28
    ::Il2CppArray<::RPG::GameCore::UITextNode*>* UITextNodes; // 0x30
    ::System::Single LifeTime; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::TargetEvaluator* DisplayTarget; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC413C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWUIPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWUIPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowUIPage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC41390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowUIPage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWUIPAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowUIPage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWUIPAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowUIPage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC413D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowUIPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWUIPAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowUIPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWUIPAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowUIPage) == 0x48, "ShowUIPage size mismatch");
static_assert(offsetof(ShowUIPage, AssetPath) == 0x18, "ShowUIPage.AssetPath offset mismatch");
static_assert(offsetof(ShowUIPage, WaitShowPageFinish) == 0x20, "ShowUIPage.WaitShowPageFinish offset mismatch");
static_assert(offsetof(ShowUIPage, UIImageNodes) == 0x28, "ShowUIPage.UIImageNodes offset mismatch");
static_assert(offsetof(ShowUIPage, UITextNodes) == 0x30, "ShowUIPage.UITextNodes offset mismatch");
static_assert(offsetof(ShowUIPage, LifeTime) == 0x38, "ShowUIPage.LifeTime offset mismatch");
static_assert(offsetof(ShowUIPage, DisplayTarget) == 0x40, "ShowUIPage.DisplayTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
