#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimFluteEffectType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIVEDIMFLUTECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75F970)
#define RPG_GAMECORE_FIVEDIMFLUTECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F75F480)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimFluteConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14639u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPName = 0x10u;
    static constexpr ::std::size_t kField_Code = 0x18u;
    static constexpr ::std::size_t kField_KeepContentIDList = 0x20u;
    static constexpr ::std::size_t kField_EntranceID = 0x28u;
    static constexpr ::std::size_t kField_TeleAnchorID = 0x2Cu;
    static constexpr ::std::size_t kField_AutoPlayChangeGPFailTextmapKey = 0x30u;
    static constexpr ::std::size_t kField_Type = 0x40u;
    static constexpr ::std::size_t kField_FiveDimAnchorID = 0x44u;
    static constexpr ::std::size_t kField_ContainerID = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x4Cu;
    static constexpr ::std::size_t kField_GroupID = 0x50u;
    static constexpr ::std::size_t kField_GPValue = 0x54u;
    static constexpr ::std::size_t kField_TeleAreaName = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75F970u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F75F480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFluteConfigRow_TypeDefinitionIndex = 14639u;
#pragma pack(push, 1)
class FiveDimFluteConfigRow : public ::Il2CppObject {
public:
    ::System::String* GPName; // 0x10
    ::System::String* Code; // 0x18
    ::Il2CppArray<::System::UInt32>* KeepContentIDList; // 0x20
    ::System::UInt32 EntranceID; // 0x28
    ::System::UInt32 TeleAnchorID; // 0x2C
    ::RPG::Client::TextID AutoPlayChangeGPFailTextmapKey; // 0x30
    ::RPG::GameCore::FiveDimFluteEffectType Type; // 0x40
    ::System::UInt32 FiveDimAnchorID; // 0x44
    ::System::UInt32 ContainerID; // 0x48
    ::System::UInt32 ID; // 0x4C
    ::System::UInt32 GroupID; // 0x50
    ::System::Int16 GPValue; // 0x54
    ::std::uint8_t _pad_0x56[0x2];
    ::RPG::Client::TextID TeleAreaName; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFLUTECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFLUTECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFluteConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F75F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimFluteConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFLUTECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFluteConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFLUTECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFluteConfigRow) == 0x68, "FiveDimFluteConfigRow size mismatch");
static_assert(offsetof(FiveDimFluteConfigRow, GPName) == 0x10, "FiveDimFluteConfigRow.GPName offset mismatch");
static_assert(offsetof(FiveDimFluteConfigRow, Code) == 0x18, "FiveDimFluteConfigRow.Code offset mismatch");
static_assert(offsetof(FiveDimFluteConfigRow, KeepContentIDList) == 0x20, "FiveDimFluteConfigRow.KeepContentIDList offset mismatch");
static_assert(offsetof(FiveDimFluteConfigRow, EntranceID) == 0x28, "FiveDimFluteConfigRow.EntranceID offset mismatch");
static_assert(offsetof(FiveDimFluteConfigRow, TeleAnchorID) == 0x2C, "FiveDimFluteConfigRow.TeleAnchorID offset mismatch");
static_assert(offsetof(FiveDimFluteConfigRow, AutoPlayChangeGPFailTextmapKey) == 0x30, "FiveDimFluteConfigRow.AutoPlayChangeGPFailTextmapKey offset mismatch");
static_assert(offsetof(FiveDimFluteConfigRow, Type) == 0x40, "FiveDimFluteConfigRow.Type offset mismatch");
static_assert(offsetof(FiveDimFluteConfigRow, FiveDimAnchorID) == 0x44, "FiveDimFluteConfigRow.FiveDimAnchorID offset mismatch");
static_assert(offsetof(FiveDimFluteConfigRow, ContainerID) == 0x48, "FiveDimFluteConfigRow.ContainerID offset mismatch");
static_assert(offsetof(FiveDimFluteConfigRow, ID) == 0x4C, "FiveDimFluteConfigRow.ID offset mismatch");
static_assert(offsetof(FiveDimFluteConfigRow, GroupID) == 0x50, "FiveDimFluteConfigRow.GroupID offset mismatch");
static_assert(offsetof(FiveDimFluteConfigRow, GPValue) == 0x54, "FiveDimFluteConfigRow.GPValue offset mismatch");
static_assert(offsetof(FiveDimFluteConfigRow, TeleAreaName) == 0x58, "FiveDimFluteConfigRow.TeleAreaName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
