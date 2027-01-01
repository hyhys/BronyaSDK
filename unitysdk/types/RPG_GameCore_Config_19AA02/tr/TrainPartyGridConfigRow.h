#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrainPartyGridType.h"

#define RPG_GAMECORE_TRAINPARTYGRIDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCEE7B0)
#define RPG_GAMECORE_TRAINPARTYGRIDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCEE5D0)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyGridConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15836u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GridIconPath = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_GridType = 0x20u;
    static constexpr ::std::size_t kField_GridID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCEE7B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCEE5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyGridConfigRow_TypeDefinitionIndex = 15836u;
#pragma pack(push, 1)
class TrainPartyGridConfigRow : public ::Il2CppObject {
public:
    ::System::String* GridIconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x18
    ::RPG::GameCore::TrainPartyGridType GridType; // 0x20
    ::System::UInt32 GridID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCEE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYGRIDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYGRIDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyGridConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCEE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyGridConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYGRIDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyGridConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYGRIDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyGridConfigRow) == 0x28, "TrainPartyGridConfigRow size mismatch");
static_assert(offsetof(TrainPartyGridConfigRow, GridIconPath) == 0x10, "TrainPartyGridConfigRow.GridIconPath offset mismatch");
static_assert(offsetof(TrainPartyGridConfigRow, ParamList) == 0x18, "TrainPartyGridConfigRow.ParamList offset mismatch");
static_assert(offsetof(TrainPartyGridConfigRow, GridType) == 0x20, "TrainPartyGridConfigRow.GridType offset mismatch");
static_assert(offsetof(TrainPartyGridConfigRow, GridID) == 0x24, "TrainPartyGridConfigRow.GridID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
