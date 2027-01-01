#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BATTLECOLLEGEAIMCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F511DA0)
#define RPG_GAMECORE_BATTLECOLLEGEAIMCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F511B50)

namespace RPG::GameCore {
namespace offsets {
struct BattleCollegeAimConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13280u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AimID = 0x10u;
    static constexpr ::std::size_t kField_AimProgress = 0x14u;
    static constexpr ::std::size_t kField_AimTitle = 0x18u;
    static constexpr ::std::size_t kField_AimDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F511DA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F511B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleCollegeAimConfigRow_TypeDefinitionIndex = 13280u;
#pragma pack(push, 1)
class BattleCollegeAimConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 AimID; // 0x10
    ::System::UInt32 AimProgress; // 0x14
    ::RPG::Client::TextID AimTitle; // 0x18
    ::RPG::Client::TextID AimDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F511DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOLLEGEAIMCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOLLEGEAIMCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCollegeAimConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F511B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleCollegeAimConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOLLEGEAIMCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCollegeAimConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOLLEGEAIMCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleCollegeAimConfigRow) == 0x38, "BattleCollegeAimConfigRow size mismatch");
static_assert(offsetof(BattleCollegeAimConfigRow, AimID) == 0x10, "BattleCollegeAimConfigRow.AimID offset mismatch");
static_assert(offsetof(BattleCollegeAimConfigRow, AimProgress) == 0x14, "BattleCollegeAimConfigRow.AimProgress offset mismatch");
static_assert(offsetof(BattleCollegeAimConfigRow, AimTitle) == 0x18, "BattleCollegeAimConfigRow.AimTitle offset mismatch");
static_assert(offsetof(BattleCollegeAimConfigRow, AimDesc) == 0x28, "BattleCollegeAimConfigRow.AimDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
