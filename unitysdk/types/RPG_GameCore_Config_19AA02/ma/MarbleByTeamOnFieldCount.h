#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleCompare.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarblePredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTarget.h"

#define RPG_GAMECORE_MARBLEBYTEAMONFIELDCOUNT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F900310)
#define RPG_GAMECORE_MARBLEBYTEAMONFIELDCOUNT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9002C0)
#define RPG_GAMECORE_MARBLEBYTEAMONFIELDCOUNT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F900320)

namespace RPG::GameCore {
namespace offsets {
struct MarbleByTeamOnFieldCount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17673u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_CompareType = 0x2Cu;
    static constexpr ::std::size_t kField_Value = 0x30u;
    static constexpr ::std::size_t kField_ValueDynamic = 0x38u;
    static constexpr ::std::size_t kField_RequireCasterOnField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F900310u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9002C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F900320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleByTeamOnFieldCount_TypeDefinitionIndex = 17673u;
#pragma pack(push, 1)
class MarbleByTeamOnFieldCount : public ::RPG::GameCore::MarblePredicateConfig {
public:
    ::RPG::GameCore::MarbleTarget TargetType; // 0x28
    ::RPG::GameCore::MarbleCompare CompareType; // 0x2C
    ::System::Int32 Value; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* ValueDynamic; // 0x38
    ::System::Boolean RequireCasterOnField; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F900310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYTEAMONFIELDCOUNT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYTEAMONFIELDCOUNT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByTeamOnFieldCount**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9002C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleByTeamOnFieldCount** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYTEAMONFIELDCOUNT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByTeamOnFieldCount**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYTEAMONFIELDCOUNT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByTeamOnFieldCount*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F900320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleByTeamOnFieldCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYTEAMONFIELDCOUNT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByTeamOnFieldCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYTEAMONFIELDCOUNT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleByTeamOnFieldCount) == 0x48, "MarbleByTeamOnFieldCount size mismatch");
static_assert(offsetof(MarbleByTeamOnFieldCount, TargetType) == 0x28, "MarbleByTeamOnFieldCount.TargetType offset mismatch");
static_assert(offsetof(MarbleByTeamOnFieldCount, CompareType) == 0x2C, "MarbleByTeamOnFieldCount.CompareType offset mismatch");
static_assert(offsetof(MarbleByTeamOnFieldCount, Value) == 0x30, "MarbleByTeamOnFieldCount.Value offset mismatch");
static_assert(offsetof(MarbleByTeamOnFieldCount, ValueDynamic) == 0x38, "MarbleByTeamOnFieldCount.ValueDynamic offset mismatch");
static_assert(offsetof(MarbleByTeamOnFieldCount, RequireCasterOnField) == 0x40, "MarbleByTeamOnFieldCount.RequireCasterOnField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
