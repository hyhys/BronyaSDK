#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_MAIN_PLAYINTERACT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3A8D0)
#define RPG_GAMECORE_ST_MAIN_PLAYINTERACT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3A8A0)
#define RPG_GAMECORE_ST_MAIN_PLAYINTERACT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3A8E0)

namespace RPG::GameCore {
namespace offsets {
struct ST_Main_PlayInteract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21125u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ForceStartMotion = 0x18u;
    static constexpr ::std::size_t kField_CharacterID = 0x20u;
    static constexpr ::std::size_t kField_MotionID = 0x28u;
    static constexpr ::std::size_t kField_Duration = 0x2Cu;
    static constexpr ::std::size_t kField_SteerToPlayer = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3A8D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3A8A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3A8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_PlayInteract_TypeDefinitionIndex = 21125u;
#pragma pack(push, 1)
class ST_Main_PlayInteract : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::Boolean ForceStartMotion; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* CharacterID; // 0x20
    ::System::UInt32 MotionID; // 0x28
    ::System::Single Duration; // 0x2C
    ::System::Boolean SteerToPlayer; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_PLAYINTERACT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_PLAYINTERACT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_PlayInteract**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_PlayInteract** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_PLAYINTERACT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_PlayInteract**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_PLAYINTERACT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_PlayInteract*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_PlayInteract* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_PLAYINTERACT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_PlayInteract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_PLAYINTERACT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_PlayInteract) == 0x38, "ST_Main_PlayInteract size mismatch");
static_assert(offsetof(ST_Main_PlayInteract, ForceStartMotion) == 0x18, "ST_Main_PlayInteract.ForceStartMotion offset mismatch");
static_assert(offsetof(ST_Main_PlayInteract, CharacterID) == 0x20, "ST_Main_PlayInteract.CharacterID offset mismatch");
static_assert(offsetof(ST_Main_PlayInteract, MotionID) == 0x28, "ST_Main_PlayInteract.MotionID offset mismatch");
static_assert(offsetof(ST_Main_PlayInteract, Duration) == 0x2C, "ST_Main_PlayInteract.Duration offset mismatch");
static_assert(offsetof(ST_Main_PlayInteract, SteerToPlayer) == 0x30, "ST_Main_PlayInteract.SteerToPlayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
