#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWORDTRAININGCHECKIFGAMESTARTED_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA1F10)
#define RPG_GAMECORE_SWORDTRAININGCHECKIFGAMESTARTED_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCA1EE0)
#define RPG_GAMECORE_SWORDTRAININGCHECKIFGAMESTARTED_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCA1F20)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingCheckIfGameStarted_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21982u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnGameStarted = 0x18u;
    static constexpr ::std::size_t kField_OnGameNotStart = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA1F10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCA1EE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCA1F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingCheckIfGameStarted_TypeDefinitionIndex = 21982u;
#pragma pack(push, 1)
class SwordTrainingCheckIfGameStarted : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnGameStarted; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnGameNotStart; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGCHECKIFGAMESTARTED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGCHECKIFGAMESTARTED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingCheckIfGameStarted**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCA1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingCheckIfGameStarted** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGCHECKIFGAMESTARTED_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingCheckIfGameStarted**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGCHECKIFGAMESTARTED_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingCheckIfGameStarted*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCA1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingCheckIfGameStarted* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGCHECKIFGAMESTARTED_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingCheckIfGameStarted*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGCHECKIFGAMESTARTED_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingCheckIfGameStarted) == 0x28, "SwordTrainingCheckIfGameStarted size mismatch");
static_assert(offsetof(SwordTrainingCheckIfGameStarted, OnGameStarted) == 0x18, "SwordTrainingCheckIfGameStarted.OnGameStarted offset mismatch");
static_assert(offsetof(SwordTrainingCheckIfGameStarted, OnGameNotStart) == 0x20, "SwordTrainingCheckIfGameStarted.OnGameNotStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
