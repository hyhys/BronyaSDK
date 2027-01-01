#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_PLAYERHPRATIOCHECK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F7500)
#define RPG_GAMECORE_PLAYERHPRATIOCHECK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F74D0)
#define RPG_GAMECORE_PLAYERHPRATIOCHECK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F7510)

namespace RPG::GameCore {
namespace offsets {
struct PlayerHPRatioCheck_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24035u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarID = 0x18u;
    static constexpr ::std::size_t kField_CompareType = 0x1Cu;
    static constexpr ::std::size_t kField_TargetHPRatio = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F7500u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F74D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F7510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerHPRatioCheck_TypeDefinitionIndex = 24035u;
#pragma pack(push, 1)
class PlayerHPRatioCheck : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 AvatarID; // 0x18
    ::RPG::GameCore::CompareType CompareType; // 0x1C
    ::RPG::GameCore::FixPoint TargetHPRatio; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERHPRATIOCHECK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERHPRATIOCHECK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerHPRatioCheck**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerHPRatioCheck** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERHPRATIOCHECK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerHPRatioCheck**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERHPRATIOCHECK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerHPRatioCheck*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerHPRatioCheck* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERHPRATIOCHECK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerHPRatioCheck*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERHPRATIOCHECK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerHPRatioCheck) == 0x28, "PlayerHPRatioCheck size mismatch");
static_assert(offsetof(PlayerHPRatioCheck, AvatarID) == 0x18, "PlayerHPRatioCheck.AvatarID offset mismatch");
static_assert(offsetof(PlayerHPRatioCheck, CompareType) == 0x1C, "PlayerHPRatioCheck.CompareType offset mismatch");
static_assert(offsetof(PlayerHPRatioCheck, TargetHPRatio) == 0x20, "PlayerHPRatioCheck.TargetHPRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
