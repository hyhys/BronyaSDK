#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIGHTFESTSHOWCUTIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7474D0)
#define RPG_GAMECORE_FIGHTFESTSHOWCUTIN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7474A0)
#define RPG_GAMECORE_FIGHTFESTSHOWCUTIN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7474E0)

namespace RPG::GameCore {
namespace offsets {
struct FightFestShowCutIn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24311u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_WaitForFinish = 0x24u;
    static constexpr ::std::size_t kField_IsOverrideDesc = 0x25u;
    static constexpr ::std::size_t kField_TargetDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7474D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7474A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7474E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestShowCutIn_TypeDefinitionIndex = 24311u;
#pragma pack(push, 1)
class FightFestShowCutIn : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* PrefabPath; // 0x18
    ::System::Single Duration; // 0x20
    ::System::Boolean WaitForFinish; // 0x24
    ::System::Boolean IsOverrideDesc; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::RPG::Client::TextID TargetDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7474D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTSHOWCUTIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTSHOWCUTIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestShowCutIn**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7474A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FightFestShowCutIn** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTSHOWCUTIN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestShowCutIn**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTSHOWCUTIN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestShowCutIn*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7474E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FightFestShowCutIn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTSHOWCUTIN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestShowCutIn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTSHOWCUTIN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestShowCutIn) == 0x38, "FightFestShowCutIn size mismatch");
static_assert(offsetof(FightFestShowCutIn, PrefabPath) == 0x18, "FightFestShowCutIn.PrefabPath offset mismatch");
static_assert(offsetof(FightFestShowCutIn, Duration) == 0x20, "FightFestShowCutIn.Duration offset mismatch");
static_assert(offsetof(FightFestShowCutIn, WaitForFinish) == 0x24, "FightFestShowCutIn.WaitForFinish offset mismatch");
static_assert(offsetof(FightFestShowCutIn, IsOverrideDesc) == 0x25, "FightFestShowCutIn.IsOverrideDesc offset mismatch");
static_assert(offsetof(FightFestShowCutIn, TargetDesc) == 0x28, "FightFestShowCutIn.TargetDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
