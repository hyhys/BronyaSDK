#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ADDMISSIONMENUITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F434100)
#define RPG_GAMECORE_ADDMISSIONMENUITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4340C0)
#define RPG_GAMECORE_ADDMISSIONMENUITEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F434110)

namespace RPG::GameCore {
namespace offsets {
struct AddMissionMenuItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22118u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_MenuIconType = 0x20u;
    static constexpr ::std::size_t kField_MenuItemID = 0x28u;
    static constexpr ::std::size_t kField_MenuItemTextID = 0x30u;
    static constexpr ::std::size_t kField_DialoguePath = 0x40u;
    static constexpr ::std::size_t kField_PerformanceType = 0x48u;
    static constexpr ::std::size_t kField_PerformanceID = 0x4Cu;
    static constexpr ::std::size_t kField_Important = 0x50u;
    static constexpr ::std::size_t kField_ExtraInfo = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F434100u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4340C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F434110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddMissionMenuItem_TypeDefinitionIndex = 22118u;
#pragma pack(push, 1)
class AddMissionMenuItem : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::JsonEnum* MenuIconType; // 0x20
    ::System::UInt32 MenuItemID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID MenuItemTextID; // 0x30
    ::System::String* DialoguePath; // 0x40
    ::RPG::GameCore::ELevelPerformanceType PerformanceType; // 0x48
    ::System::UInt32 PerformanceID; // 0x4C
    ::System::Boolean Important; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::UInt32 ExtraInfo; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F434100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDMISSIONMENUITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDMISSIONMENUITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddMissionMenuItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4340C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddMissionMenuItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDMISSIONMENUITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddMissionMenuItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDMISSIONMENUITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddMissionMenuItem*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F434110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddMissionMenuItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDMISSIONMENUITEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddMissionMenuItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDMISSIONMENUITEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddMissionMenuItem) == 0x58, "AddMissionMenuItem size mismatch");
static_assert(offsetof(AddMissionMenuItem, TargetType) == 0x18, "AddMissionMenuItem.TargetType offset mismatch");
static_assert(offsetof(AddMissionMenuItem, MenuIconType) == 0x20, "AddMissionMenuItem.MenuIconType offset mismatch");
static_assert(offsetof(AddMissionMenuItem, MenuItemID) == 0x28, "AddMissionMenuItem.MenuItemID offset mismatch");
static_assert(offsetof(AddMissionMenuItem, MenuItemTextID) == 0x30, "AddMissionMenuItem.MenuItemTextID offset mismatch");
static_assert(offsetof(AddMissionMenuItem, DialoguePath) == 0x40, "AddMissionMenuItem.DialoguePath offset mismatch");
static_assert(offsetof(AddMissionMenuItem, PerformanceType) == 0x48, "AddMissionMenuItem.PerformanceType offset mismatch");
static_assert(offsetof(AddMissionMenuItem, PerformanceID) == 0x4C, "AddMissionMenuItem.PerformanceID offset mismatch");
static_assert(offsetof(AddMissionMenuItem, Important) == 0x50, "AddMissionMenuItem.Important offset mismatch");
static_assert(offsetof(AddMissionMenuItem, ExtraInfo) == 0x54, "AddMissionMenuItem.ExtraInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
