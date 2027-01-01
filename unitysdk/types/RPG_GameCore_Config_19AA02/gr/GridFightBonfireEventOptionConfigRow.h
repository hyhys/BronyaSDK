#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightBonfireOptionShowType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTBONFIREEVENTOPTIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C1B20)
#define RPG_GAMECORE_GRIDFIGHTBONFIREEVENTOPTIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C17B0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightBonfireEventOptionConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13938u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectParamList = 0x10u;
    static constexpr ::std::size_t kField_JsonPath = 0x18u;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::size_t kField_EventID = 0x30u;
    static constexpr ::std::size_t kField_OptionID = 0x34u;
    static constexpr ::std::size_t kField_DialogID = 0x38u;
    static constexpr ::std::size_t kField_OptionShowType = 0x3Cu;
    static constexpr ::std::size_t kField_Title = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C1B20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C17B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonfireEventOptionConfigRow_TypeDefinitionIndex = 13938u;
#pragma pack(push, 1)
class GridFightBonfireEventOptionConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x10
    ::System::String* JsonPath; // 0x18
    ::RPG::Client::TextID Desc; // 0x20
    ::System::UInt32 EventID; // 0x30
    ::System::UInt32 OptionID; // 0x34
    ::System::UInt32 DialogID; // 0x38
    ::RPG::GameCore::GridFightBonfireOptionShowType OptionShowType; // 0x3C
    ::RPG::Client::TextID Title; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBONFIREEVENTOPTIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBONFIREEVENTOPTIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBonfireEventOptionConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightBonfireEventOptionConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBONFIREEVENTOPTIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBonfireEventOptionConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBONFIREEVENTOPTIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonfireEventOptionConfigRow) == 0x50, "GridFightBonfireEventOptionConfigRow size mismatch");
static_assert(offsetof(GridFightBonfireEventOptionConfigRow, EffectParamList) == 0x10, "GridFightBonfireEventOptionConfigRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightBonfireEventOptionConfigRow, JsonPath) == 0x18, "GridFightBonfireEventOptionConfigRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightBonfireEventOptionConfigRow, Desc) == 0x20, "GridFightBonfireEventOptionConfigRow.Desc offset mismatch");
static_assert(offsetof(GridFightBonfireEventOptionConfigRow, EventID) == 0x30, "GridFightBonfireEventOptionConfigRow.EventID offset mismatch");
static_assert(offsetof(GridFightBonfireEventOptionConfigRow, OptionID) == 0x34, "GridFightBonfireEventOptionConfigRow.OptionID offset mismatch");
static_assert(offsetof(GridFightBonfireEventOptionConfigRow, DialogID) == 0x38, "GridFightBonfireEventOptionConfigRow.DialogID offset mismatch");
static_assert(offsetof(GridFightBonfireEventOptionConfigRow, OptionShowType) == 0x3C, "GridFightBonfireEventOptionConfigRow.OptionShowType offset mismatch");
static_assert(offsetof(GridFightBonfireEventOptionConfigRow, Title) == 0x40, "GridFightBonfireEventOptionConfigRow.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
