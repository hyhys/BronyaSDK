#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaidConfigType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaidFailedResult.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaidFailedType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaidFinishType.h"

#define RPG_GAMECORE_RAIDTYPECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA5B700)
#define RPG_GAMECORE_RAIDTYPECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA5B4E0)

namespace RPG::GameCore {
namespace offsets {
struct RaidTypeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15128u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FinishCountDown = 0x10u;
    static constexpr ::std::size_t kField_RaidType = 0x14u;
    static constexpr ::std::size_t kField_FailedResult = 0x18u;
    static constexpr ::std::size_t kField_FailedType = 0x1Cu;
    static constexpr ::std::size_t kField_FinishType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA5B700u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA5B4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaidTypeConfigRow_TypeDefinitionIndex = 15128u;
#pragma pack(push, 1)
class RaidTypeConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 FinishCountDown; // 0x10
    ::RPG::GameCore::RaidConfigType RaidType; // 0x14
    ::RPG::GameCore::RaidFailedResult FailedResult; // 0x18
    ::RPG::GameCore::RaidFailedType FailedType; // 0x1C
    ::RPG::GameCore::RaidFinishType FinishType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA5B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RAIDTYPECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RAIDTYPECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RaidTypeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA5B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RaidTypeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RAIDTYPECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RaidTypeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RAIDTYPECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaidTypeConfigRow) == 0x28, "RaidTypeConfigRow size mismatch");
static_assert(offsetof(RaidTypeConfigRow, FinishCountDown) == 0x10, "RaidTypeConfigRow.FinishCountDown offset mismatch");
static_assert(offsetof(RaidTypeConfigRow, RaidType) == 0x14, "RaidTypeConfigRow.RaidType offset mismatch");
static_assert(offsetof(RaidTypeConfigRow, FailedResult) == 0x18, "RaidTypeConfigRow.FailedResult offset mismatch");
static_assert(offsetof(RaidTypeConfigRow, FailedType) == 0x1C, "RaidTypeConfigRow.FailedType offset mismatch");
static_assert(offsetof(RaidTypeConfigRow, FinishType) == 0x20, "RaidTypeConfigRow.FinishType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
