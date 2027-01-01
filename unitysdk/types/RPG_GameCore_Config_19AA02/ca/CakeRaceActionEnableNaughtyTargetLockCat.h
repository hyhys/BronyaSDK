#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceActionBase.h"

#define RPG_GAMECORE_CAKERACEACTIONENABLENAUGHTYTARGETLOCKCAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6090C0)
#define RPG_GAMECORE_CAKERACEACTIONENABLENAUGHTYTARGETLOCKCAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F609070)
#define RPG_GAMECORE_CAKERACEACTIONENABLENAUGHTYTARGETLOCKCAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6090D0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceActionEnableNaughtyTargetLockCat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19143u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PathFindRange = 0x10u;
    static constexpr ::std::size_t kField_UnlockCatExcludeCatCd = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6090C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F609070u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6090D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceActionEnableNaughtyTargetLockCat_TypeDefinitionIndex = 19143u;
#pragma pack(push, 1)
class CakeRaceActionEnableNaughtyTargetLockCat : public ::RPG::GameCore::CakeRaceActionBase {
public:
    ::System::UInt32 PathFindRange; // 0x10
    ::System::UInt32 UnlockCatExcludeCatCd; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6090C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONENABLENAUGHTYTARGETLOCKCAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONENABLENAUGHTYTARGETLOCKCAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionEnableNaughtyTargetLockCat**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F609070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionEnableNaughtyTargetLockCat** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONENABLENAUGHTYTARGETLOCKCAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionEnableNaughtyTargetLockCat**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONENABLENAUGHTYTARGETLOCKCAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionEnableNaughtyTargetLockCat*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6090D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionEnableNaughtyTargetLockCat* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONENABLENAUGHTYTARGETLOCKCAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionEnableNaughtyTargetLockCat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONENABLENAUGHTYTARGETLOCKCAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceActionEnableNaughtyTargetLockCat) == 0x18, "CakeRaceActionEnableNaughtyTargetLockCat size mismatch");
static_assert(offsetof(CakeRaceActionEnableNaughtyTargetLockCat, PathFindRange) == 0x10, "CakeRaceActionEnableNaughtyTargetLockCat.PathFindRange offset mismatch");
static_assert(offsetof(CakeRaceActionEnableNaughtyTargetLockCat, UnlockCatExcludeCatCd) == 0x14, "CakeRaceActionEnableNaughtyTargetLockCat.UnlockCatExcludeCatCd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
