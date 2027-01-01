#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ADDMENUITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4338B0)
#define RPG_GAMECORE_ADDMENUITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F433760)
#define RPG_GAMECORE_ADDMENUITEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4338C0)

namespace RPG::GameCore {
namespace offsets {
struct AddMenuItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22116u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MenuIconType = 0x18u;
    static constexpr ::std::size_t kField_MenuItemID = 0x20u;
    static constexpr ::std::size_t kField_MenuItemTextID = 0x28u;
    static constexpr ::std::size_t kField_DialoguePath = 0x38u;
    static constexpr ::std::size_t kField_PerformanceType = 0x40u;
    static constexpr ::std::size_t kField_PerformanceID = 0x44u;
    static constexpr ::std::size_t kField_Important = 0x48u;
    static constexpr ::std::size_t kField_ExtraInfo = 0x4Cu;
    static constexpr ::std::size_t kField_MissionID = 0x50u;
    static constexpr ::std::size_t kField_TagContainer = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4338B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F433760u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4338C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddMenuItem_TypeDefinitionIndex = 22116u;
#pragma pack(push, 1)
class AddMenuItem : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::JsonEnum* MenuIconType; // 0x18
    ::System::UInt32 MenuItemID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID MenuItemTextID; // 0x28
    ::System::String* DialoguePath; // 0x38
    ::RPG::GameCore::ELevelPerformanceType PerformanceType; // 0x40
    ::System::UInt32 PerformanceID; // 0x44
    ::System::Boolean Important; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 ExtraInfo; // 0x4C
    ::System::UInt32 MissionID; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::GameCore::HoyoTagContainer* TagContainer; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4338B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDMENUITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDMENUITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddMenuItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F433760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddMenuItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDMENUITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddMenuItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDMENUITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddMenuItem*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4338C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddMenuItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDMENUITEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddMenuItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDMENUITEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddMenuItem) == 0x60, "AddMenuItem size mismatch");
static_assert(offsetof(AddMenuItem, MenuIconType) == 0x18, "AddMenuItem.MenuIconType offset mismatch");
static_assert(offsetof(AddMenuItem, MenuItemID) == 0x20, "AddMenuItem.MenuItemID offset mismatch");
static_assert(offsetof(AddMenuItem, MenuItemTextID) == 0x28, "AddMenuItem.MenuItemTextID offset mismatch");
static_assert(offsetof(AddMenuItem, DialoguePath) == 0x38, "AddMenuItem.DialoguePath offset mismatch");
static_assert(offsetof(AddMenuItem, PerformanceType) == 0x40, "AddMenuItem.PerformanceType offset mismatch");
static_assert(offsetof(AddMenuItem, PerformanceID) == 0x44, "AddMenuItem.PerformanceID offset mismatch");
static_assert(offsetof(AddMenuItem, Important) == 0x48, "AddMenuItem.Important offset mismatch");
static_assert(offsetof(AddMenuItem, ExtraInfo) == 0x4C, "AddMenuItem.ExtraInfo offset mismatch");
static_assert(offsetof(AddMenuItem, MissionID) == 0x50, "AddMenuItem.MissionID offset mismatch");
static_assert(offsetof(AddMenuItem, TagContainer) == 0x58, "AddMenuItem.TagContainer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
