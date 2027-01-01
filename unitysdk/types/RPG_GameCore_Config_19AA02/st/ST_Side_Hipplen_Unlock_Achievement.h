#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_SIDE_HIPPLEN_UNLOCK_ACHIEVEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3E700)
#define RPG_GAMECORE_ST_SIDE_HIPPLEN_UNLOCK_ACHIEVEMENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3E6D0)
#define RPG_GAMECORE_ST_SIDE_HIPPLEN_UNLOCK_ACHIEVEMENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3E710)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_Hipplen_Unlock_Achievement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22297u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AchievementID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3E700u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3E6D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3E710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_Hipplen_Unlock_Achievement_TypeDefinitionIndex = 22297u;
#pragma pack(push, 1)
class ST_Side_Hipplen_Unlock_Achievement : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::UInt32 AchievementID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_UNLOCK_ACHIEVEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_UNLOCK_ACHIEVEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_Unlock_Achievement**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_Hipplen_Unlock_Achievement** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_UNLOCK_ACHIEVEMENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_Unlock_Achievement**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_UNLOCK_ACHIEVEMENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_Unlock_Achievement*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_Hipplen_Unlock_Achievement* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_UNLOCK_ACHIEVEMENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_Unlock_Achievement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_UNLOCK_ACHIEVEMENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_Hipplen_Unlock_Achievement) == 0x20, "ST_Side_Hipplen_Unlock_Achievement size mismatch");
static_assert(offsetof(ST_Side_Hipplen_Unlock_Achievement, AchievementID) == 0x18, "ST_Side_Hipplen_Unlock_Achievement.AchievementID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
