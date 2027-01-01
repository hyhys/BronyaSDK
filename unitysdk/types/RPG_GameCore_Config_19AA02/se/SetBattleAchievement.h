#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETBATTLEACHIEVEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB4FD20)
#define RPG_GAMECORE_SETBATTLEACHIEVEMENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB4FC90)
#define RPG_GAMECORE_SETBATTLEACHIEVEMENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB4FD90)

namespace RPG::GameCore {
namespace offsets {
struct SetBattleAchievement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24256u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AchievementID = 0x18u;
    static constexpr ::std::size_t kField_ModifyFunction = 0x1Cu;
    static constexpr ::std::size_t kField_ModifyValue = 0x20u;
    static constexpr ::std::size_t kField_TagMatch = 0x28u;
    static constexpr ::std::size_t kField_ClientAuthority = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB4FD20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB4FC90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB4FD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetBattleAchievement_TypeDefinitionIndex = 24256u;
#pragma pack(push, 1)
class SetBattleAchievement : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 AchievementID; // 0x18
    ::RPG::GameCore::PropertyModifyFunction ModifyFunction; // 0x1C
    ::RPG::GameCore::DynamicFloat* ModifyValue; // 0x20
    ::System::Boolean TagMatch; // 0x28
    ::System::Boolean ClientAuthority; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB4FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBATTLEACHIEVEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBATTLEACHIEVEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleAchievement**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB4FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetBattleAchievement** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBATTLEACHIEVEMENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleAchievement**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBATTLEACHIEVEMENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleAchievement*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB4FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetBattleAchievement* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBATTLEACHIEVEMENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleAchievement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBATTLEACHIEVEMENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetBattleAchievement) == 0x30, "SetBattleAchievement size mismatch");
static_assert(offsetof(SetBattleAchievement, AchievementID) == 0x18, "SetBattleAchievement.AchievementID offset mismatch");
static_assert(offsetof(SetBattleAchievement, ModifyFunction) == 0x1C, "SetBattleAchievement.ModifyFunction offset mismatch");
static_assert(offsetof(SetBattleAchievement, ModifyValue) == 0x20, "SetBattleAchievement.ModifyValue offset mismatch");
static_assert(offsetof(SetBattleAchievement, TagMatch) == 0x28, "SetBattleAchievement.TagMatch offset mismatch");
static_assert(offsetof(SetBattleAchievement, ClientAuthority) == 0x29, "SetBattleAchievement.ClientAuthority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
