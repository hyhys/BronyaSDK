#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScoringShowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETBATTLESCORINGITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB511D0)
#define RPG_GAMECORE_SETBATTLESCORINGITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB51190)
#define RPG_GAMECORE_SETBATTLESCORINGITEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB511E0)

namespace RPG::GameCore {
namespace offsets {
struct SetBattleScoringItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24255u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScoringID = 0x18u;
    static constexpr ::std::size_t kField_ModifyFunction = 0x1Cu;
    static constexpr ::std::size_t kField_ModifyValue = 0x20u;
    static constexpr ::std::size_t kField_ShowType = 0x28u;
    static constexpr ::std::size_t kField_DisplayValue = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB511D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB51190u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB511E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetBattleScoringItem_TypeDefinitionIndex = 24255u;
#pragma pack(push, 1)
class SetBattleScoringItem : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 ScoringID; // 0x18
    ::RPG::GameCore::PropertyModifyFunction ModifyFunction; // 0x1C
    ::RPG::GameCore::DynamicFloat* ModifyValue; // 0x20
    ::RPG::GameCore::ScoringShowType ShowType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::DynamicFloat* DisplayValue; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB511D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBATTLESCORINGITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBATTLESCORINGITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleScoringItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB51190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetBattleScoringItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBATTLESCORINGITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleScoringItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBATTLESCORINGITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleScoringItem*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB511E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetBattleScoringItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBATTLESCORINGITEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleScoringItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBATTLESCORINGITEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetBattleScoringItem) == 0x38, "SetBattleScoringItem size mismatch");
static_assert(offsetof(SetBattleScoringItem, ScoringID) == 0x18, "SetBattleScoringItem.ScoringID offset mismatch");
static_assert(offsetof(SetBattleScoringItem, ModifyFunction) == 0x1C, "SetBattleScoringItem.ModifyFunction offset mismatch");
static_assert(offsetof(SetBattleScoringItem, ModifyValue) == 0x20, "SetBattleScoringItem.ModifyValue offset mismatch");
static_assert(offsetof(SetBattleScoringItem, ShowType) == 0x28, "SetBattleScoringItem.ShowType offset mismatch");
static_assert(offsetof(SetBattleScoringItem, DisplayValue) == 0x30, "SetBattleScoringItem.DisplayValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
