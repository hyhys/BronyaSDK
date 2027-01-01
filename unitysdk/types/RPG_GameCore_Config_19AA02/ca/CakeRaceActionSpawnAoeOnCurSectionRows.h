#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceActionBase.h"

#define RPG_GAMECORE_CAKERACEACTIONSPAWNAOEONCURSECTIONROWS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60AE80)
#define RPG_GAMECORE_CAKERACEACTIONSPAWNAOEONCURSECTIONROWS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F60AE50)
#define RPG_GAMECORE_CAKERACEACTIONSPAWNAOEONCURSECTIONROWS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F60AE90)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceActionSpawnAoeOnCurSectionRows_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19141u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Rows = 0x10u;
    static constexpr ::std::size_t kField_AoeConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60AE80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F60AE50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F60AE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceActionSpawnAoeOnCurSectionRows_TypeDefinitionIndex = 19141u;
#pragma pack(push, 1)
class CakeRaceActionSpawnAoeOnCurSectionRows : public ::RPG::GameCore::CakeRaceActionBase {
public:
    ::System::UInt32 Rows; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::CakeRaceAoeConfig* AoeConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONSPAWNAOEONCURSECTIONROWS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONSPAWNAOEONCURSECTIONROWS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionSpawnAoeOnCurSectionRows**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F60AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionSpawnAoeOnCurSectionRows** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONSPAWNAOEONCURSECTIONROWS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionSpawnAoeOnCurSectionRows**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONSPAWNAOEONCURSECTIONROWS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionSpawnAoeOnCurSectionRows*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F60AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionSpawnAoeOnCurSectionRows* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONSPAWNAOEONCURSECTIONROWS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionSpawnAoeOnCurSectionRows*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONSPAWNAOEONCURSECTIONROWS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceActionSpawnAoeOnCurSectionRows) == 0x20, "CakeRaceActionSpawnAoeOnCurSectionRows size mismatch");
static_assert(offsetof(CakeRaceActionSpawnAoeOnCurSectionRows, Rows) == 0x10, "CakeRaceActionSpawnAoeOnCurSectionRows.Rows offset mismatch");
static_assert(offsetof(CakeRaceActionSpawnAoeOnCurSectionRows, AoeConfig) == 0x18, "CakeRaceActionSpawnAoeOnCurSectionRows.AoeConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
