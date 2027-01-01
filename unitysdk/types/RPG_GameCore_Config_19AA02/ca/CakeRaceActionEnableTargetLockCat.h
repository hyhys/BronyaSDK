#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceActionBase.h"

#define RPG_GAMECORE_CAKERACEACTIONENABLETARGETLOCKCAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F609200)
#define RPG_GAMECORE_CAKERACEACTIONENABLETARGETLOCKCAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6091B0)
#define RPG_GAMECORE_CAKERACEACTIONENABLETARGETLOCKCAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F609210)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceActionEnableTargetLockCat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19135u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreferCat = 0x10u;
    static constexpr ::std::size_t kField_LockRange = 0x14u;
    static constexpr ::std::size_t kField_LostExtendRange = 0x18u;
    static constexpr ::std::size_t kField_LockYDistance = 0x1Cu;
    static constexpr ::std::size_t kField_LostYExtendDistance = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F609200u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6091B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F609210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceActionEnableTargetLockCat_TypeDefinitionIndex = 19135u;
#pragma pack(push, 1)
class CakeRaceActionEnableTargetLockCat : public ::RPG::GameCore::CakeRaceActionBase {
public:
    ::System::UInt32 PreferCat; // 0x10
    ::System::UInt32 LockRange; // 0x14
    ::System::UInt32 LostExtendRange; // 0x18
    ::System::UInt32 LockYDistance; // 0x1C
    ::System::UInt32 LostYExtendDistance; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F609200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONENABLETARGETLOCKCAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONENABLETARGETLOCKCAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionEnableTargetLockCat**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6091B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionEnableTargetLockCat** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONENABLETARGETLOCKCAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionEnableTargetLockCat**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONENABLETARGETLOCKCAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionEnableTargetLockCat*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F609210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionEnableTargetLockCat* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONENABLETARGETLOCKCAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionEnableTargetLockCat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONENABLETARGETLOCKCAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceActionEnableTargetLockCat) == 0x28, "CakeRaceActionEnableTargetLockCat size mismatch");
static_assert(offsetof(CakeRaceActionEnableTargetLockCat, PreferCat) == 0x10, "CakeRaceActionEnableTargetLockCat.PreferCat offset mismatch");
static_assert(offsetof(CakeRaceActionEnableTargetLockCat, LockRange) == 0x14, "CakeRaceActionEnableTargetLockCat.LockRange offset mismatch");
static_assert(offsetof(CakeRaceActionEnableTargetLockCat, LostExtendRange) == 0x18, "CakeRaceActionEnableTargetLockCat.LostExtendRange offset mismatch");
static_assert(offsetof(CakeRaceActionEnableTargetLockCat, LockYDistance) == 0x1C, "CakeRaceActionEnableTargetLockCat.LockYDistance offset mismatch");
static_assert(offsetof(CakeRaceActionEnableTargetLockCat, LostYExtendDistance) == 0x20, "CakeRaceActionEnableTargetLockCat.LostYExtendDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
