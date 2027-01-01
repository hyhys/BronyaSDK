#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraEyeDetailType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraHornsPartType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraMaterialType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraMemberType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraTailPartType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraWingsPartType.h"

#define RPG_GAMECORE_CHIMERADATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F659470)
#define RPG_GAMECORE_CHIMERADATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F659050)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13451u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DataJson = 0x10u;
    static constexpr ::std::size_t kField_VoiceType = 0x18u;
    static constexpr ::std::size_t kField_ChimeraIcon = 0x20u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::size_t kField_ChimeraID = 0x2Cu;
    static constexpr ::std::size_t kField_Eye = 0x30u;
    static constexpr ::std::size_t kField_DisplayID = 0x34u;
    static constexpr ::std::size_t kField_Horn = 0x38u;
    static constexpr ::std::size_t kField_Body = 0x3Cu;
    static constexpr ::std::size_t kField_Tail = 0x40u;
    static constexpr ::std::size_t kField_Wing = 0x44u;
    static constexpr ::std::size_t kField_Sort = 0x48u;
    static constexpr ::std::size_t kField_RaritySetting = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F659470u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F659050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDataRow_TypeDefinitionIndex = 13451u;
#pragma pack(push, 1)
class ChimeraDataRow : public ::Il2CppObject {
public:
    ::System::String* DataJson; // 0x10
    ::System::String* VoiceType; // 0x18
    ::System::String* ChimeraIcon; // 0x20
    ::RPG::GameCore::ChimeraMemberType Type; // 0x28
    ::System::UInt32 ChimeraID; // 0x2C
    ::RPG::GameCore::ChimeraEyeDetailType Eye; // 0x30
    ::System::UInt32 DisplayID; // 0x34
    ::RPG::GameCore::ChimeraHornsPartType Horn; // 0x38
    ::RPG::GameCore::ChimeraMaterialType Body; // 0x3C
    ::RPG::GameCore::ChimeraTailPartType Tail; // 0x40
    ::RPG::GameCore::ChimeraWingsPartType Wing; // 0x44
    ::System::Single Sort; // 0x48
    ::System::UInt32 RaritySetting; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F659470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F659050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDataRow) == 0x50, "ChimeraDataRow size mismatch");
static_assert(offsetof(ChimeraDataRow, DataJson) == 0x10, "ChimeraDataRow.DataJson offset mismatch");
static_assert(offsetof(ChimeraDataRow, VoiceType) == 0x18, "ChimeraDataRow.VoiceType offset mismatch");
static_assert(offsetof(ChimeraDataRow, ChimeraIcon) == 0x20, "ChimeraDataRow.ChimeraIcon offset mismatch");
static_assert(offsetof(ChimeraDataRow, Type) == 0x28, "ChimeraDataRow.Type offset mismatch");
static_assert(offsetof(ChimeraDataRow, ChimeraID) == 0x2C, "ChimeraDataRow.ChimeraID offset mismatch");
static_assert(offsetof(ChimeraDataRow, Eye) == 0x30, "ChimeraDataRow.Eye offset mismatch");
static_assert(offsetof(ChimeraDataRow, DisplayID) == 0x34, "ChimeraDataRow.DisplayID offset mismatch");
static_assert(offsetof(ChimeraDataRow, Horn) == 0x38, "ChimeraDataRow.Horn offset mismatch");
static_assert(offsetof(ChimeraDataRow, Body) == 0x3C, "ChimeraDataRow.Body offset mismatch");
static_assert(offsetof(ChimeraDataRow, Tail) == 0x40, "ChimeraDataRow.Tail offset mismatch");
static_assert(offsetof(ChimeraDataRow, Wing) == 0x44, "ChimeraDataRow.Wing offset mismatch");
static_assert(offsetof(ChimeraDataRow, Sort) == 0x48, "ChimeraDataRow.Sort offset mismatch");
static_assert(offsetof(ChimeraDataRow, RaritySetting) == 0x4C, "ChimeraDataRow.RaritySetting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
