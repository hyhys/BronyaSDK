#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETADVACHIEVEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB4C8C0)
#define RPG_GAMECORE_SETADVACHIEVEMENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB4C890)
#define RPG_GAMECORE_SETADVACHIEVEMENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB4C8D0)

namespace RPG::GameCore {
namespace offsets {
struct SetAdvAchievement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21546u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AchievementID = 0x18u;
    static constexpr ::std::size_t kField_QuestID = 0x1Cu;
    static constexpr ::std::size_t kField_GroupID = 0x20u;
    static constexpr ::std::size_t kField_InstanceID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB4C8C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB4C890u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB4C8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetAdvAchievement_TypeDefinitionIndex = 21546u;
#pragma pack(push, 1)
class SetAdvAchievement : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 AchievementID; // 0x18
    ::System::UInt32 QuestID; // 0x1C
    ::System::UInt32 GroupID; // 0x20
    ::System::UInt32 InstanceID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB4C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETADVACHIEVEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETADVACHIEVEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAdvAchievement**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB4C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetAdvAchievement** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETADVACHIEVEMENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAdvAchievement**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETADVACHIEVEMENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAdvAchievement*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB4C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetAdvAchievement* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETADVACHIEVEMENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAdvAchievement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETADVACHIEVEMENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetAdvAchievement) == 0x28, "SetAdvAchievement size mismatch");
static_assert(offsetof(SetAdvAchievement, AchievementID) == 0x18, "SetAdvAchievement.AchievementID offset mismatch");
static_assert(offsetof(SetAdvAchievement, QuestID) == 0x1C, "SetAdvAchievement.QuestID offset mismatch");
static_assert(offsetof(SetAdvAchievement, GroupID) == 0x20, "SetAdvAchievement.GroupID offset mismatch");
static_assert(offsetof(SetAdvAchievement, InstanceID) == 0x24, "SetAdvAchievement.InstanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
