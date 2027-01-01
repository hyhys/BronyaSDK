#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_BATTLECOLLEGEAIMSHOW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F511DE0)
#define RPG_GAMECORE_BATTLECOLLEGEAIMSHOW_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F511DB0)
#define RPG_GAMECORE_BATTLECOLLEGEAIMSHOW_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F511DF0)

namespace RPG::GameCore {
namespace offsets {
struct BattleCollegeAimShow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24809u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AimID = 0x18u;
    static constexpr ::std::size_t kField_CurValue = 0x20u;
    static constexpr ::std::size_t kField_TotalValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F511DE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F511DB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F511DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleCollegeAimShow_TypeDefinitionIndex = 24809u;
#pragma pack(push, 1)
class BattleCollegeAimShow : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 AimID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* CurValue; // 0x20
    ::RPG::GameCore::DynamicFloat* TotalValue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F511DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOLLEGEAIMSHOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOLLEGEAIMSHOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCollegeAimShow**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F511DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleCollegeAimShow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOLLEGEAIMSHOW_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCollegeAimShow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOLLEGEAIMSHOW_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCollegeAimShow*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F511DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleCollegeAimShow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOLLEGEAIMSHOW_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCollegeAimShow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOLLEGEAIMSHOW_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleCollegeAimShow) == 0x30, "BattleCollegeAimShow size mismatch");
static_assert(offsetof(BattleCollegeAimShow, AimID) == 0x18, "BattleCollegeAimShow.AimID offset mismatch");
static_assert(offsetof(BattleCollegeAimShow, CurValue) == 0x20, "BattleCollegeAimShow.CurValue offset mismatch");
static_assert(offsetof(BattleCollegeAimShow, TotalValue) == 0x28, "BattleCollegeAimShow.TotalValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
