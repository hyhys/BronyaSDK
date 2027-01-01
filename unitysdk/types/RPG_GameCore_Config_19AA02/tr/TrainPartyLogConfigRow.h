#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrainPartyGameRecordType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRAINPARTYLOGCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCEEE90)
#define RPG_GAMECORE_TRAINPARTYLOGCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCEECC0)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyLogConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15848u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LogContent = 0x10u;
    static constexpr ::std::size_t kField_Priority = 0x20u;
    static constexpr ::std::size_t kField_LogType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCEEE90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCEECC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyLogConfigRow_TypeDefinitionIndex = 15848u;
#pragma pack(push, 1)
class TrainPartyLogConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID LogContent; // 0x10
    ::System::UInt32 Priority; // 0x20
    ::RPG::GameCore::TrainPartyGameRecordType LogType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCEEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYLOGCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYLOGCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyLogConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCEECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyLogConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYLOGCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyLogConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYLOGCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyLogConfigRow) == 0x28, "TrainPartyLogConfigRow size mismatch");
static_assert(offsetof(TrainPartyLogConfigRow, LogContent) == 0x10, "TrainPartyLogConfigRow.LogContent offset mismatch");
static_assert(offsetof(TrainPartyLogConfigRow, Priority) == 0x20, "TrainPartyLogConfigRow.Priority offset mismatch");
static_assert(offsetof(TrainPartyLogConfigRow, LogType) == 0x24, "TrainPartyLogConfigRow.LogType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
