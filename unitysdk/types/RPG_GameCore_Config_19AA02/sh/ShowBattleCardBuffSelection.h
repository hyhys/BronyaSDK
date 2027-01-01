#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWBATTLECARDBUFFSELECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB90AA0)
#define RPG_GAMECORE_SHOWBATTLECARDBUFFSELECTION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB90A70)
#define RPG_GAMECORE_SHOWBATTLECARDBUFFSELECTION_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1FB90AB0)

namespace RPG::GameCore {
namespace offsets {
struct ShowBattleCardBuffSelection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23607u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SelectItemGroups = 0x18u;
    static constexpr ::std::size_t kField_AutoSelectDelay = 0x20u;
    static constexpr ::std::size_t kField_AutoConfirmDelay = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB90AA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB90A70u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1FB90AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowBattleCardBuffSelection_TypeDefinitionIndex = 23607u;
#pragma pack(push, 1)
class ShowBattleCardBuffSelection : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::BattleCardSelectItemGroup*>* SelectItemGroups; // 0x18
    ::System::Single AutoSelectDelay; // 0x20
    ::System::Single AutoConfirmDelay; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB90AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLECARDBUFFSELECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLECARDBUFFSELECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleCardBuffSelection**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB90A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleCardBuffSelection** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLECARDBUFFSELECTION_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleCardBuffSelection**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLECARDBUFFSELECTION_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleCardBuffSelection*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1FB90AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleCardBuffSelection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLECARDBUFFSELECTION_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleCardBuffSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLECARDBUFFSELECTION_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowBattleCardBuffSelection) == 0x28, "ShowBattleCardBuffSelection size mismatch");
static_assert(offsetof(ShowBattleCardBuffSelection, SelectItemGroups) == 0x18, "ShowBattleCardBuffSelection.SelectItemGroups offset mismatch");
static_assert(offsetof(ShowBattleCardBuffSelection, AutoSelectDelay) == 0x20, "ShowBattleCardBuffSelection.AutoSelectDelay offset mismatch");
static_assert(offsetof(ShowBattleCardBuffSelection, AutoConfirmDelay) == 0x24, "ShowBattleCardBuffSelection.AutoConfirmDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
