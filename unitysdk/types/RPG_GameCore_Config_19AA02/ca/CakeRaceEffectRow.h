#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CAKERACEEFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60F7D0)
#define RPG_GAMECORE_CAKERACEEFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F60F400)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11347u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectIcon = 0x10u;
    static constexpr ::std::size_t kField_AllowSectionIndex = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_AbilityJson = 0x28u;
    static constexpr ::std::size_t kField_AllowRegionTagList = 0x30u;
    static constexpr ::std::size_t kField_NotAllowRegionTagList = 0x38u;
    static constexpr ::std::size_t kField_EffectDesc = 0x40u;
    static constexpr ::std::size_t kField_EffectID = 0x50u;
    static constexpr ::std::size_t kField_EffectName = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60F7D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F60F400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceEffectRow_TypeDefinitionIndex = 11347u;
#pragma pack(push, 1)
class CakeRaceEffectRow : public ::Il2CppObject {
public:
    ::System::String* EffectIcon; // 0x10
    ::Il2CppArray<::System::UInt32>* AllowSectionIndex; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x20
    ::System::String* AbilityJson; // 0x28
    ::Il2CppArray<::RPG::GameCore::CakeRaceRegionTag>* AllowRegionTagList; // 0x30
    ::Il2CppArray<::RPG::GameCore::CakeRaceRegionTag>* NotAllowRegionTagList; // 0x38
    ::RPG::Client::TextID EffectDesc; // 0x40
    ::System::UInt32 EffectID; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID EffectName; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEEFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEEFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F60F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEEFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEEFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceEffectRow) == 0x68, "CakeRaceEffectRow size mismatch");
static_assert(offsetof(CakeRaceEffectRow, EffectIcon) == 0x10, "CakeRaceEffectRow.EffectIcon offset mismatch");
static_assert(offsetof(CakeRaceEffectRow, AllowSectionIndex) == 0x18, "CakeRaceEffectRow.AllowSectionIndex offset mismatch");
static_assert(offsetof(CakeRaceEffectRow, ParamList) == 0x20, "CakeRaceEffectRow.ParamList offset mismatch");
static_assert(offsetof(CakeRaceEffectRow, AbilityJson) == 0x28, "CakeRaceEffectRow.AbilityJson offset mismatch");
static_assert(offsetof(CakeRaceEffectRow, AllowRegionTagList) == 0x30, "CakeRaceEffectRow.AllowRegionTagList offset mismatch");
static_assert(offsetof(CakeRaceEffectRow, NotAllowRegionTagList) == 0x38, "CakeRaceEffectRow.NotAllowRegionTagList offset mismatch");
static_assert(offsetof(CakeRaceEffectRow, EffectDesc) == 0x40, "CakeRaceEffectRow.EffectDesc offset mismatch");
static_assert(offsetof(CakeRaceEffectRow, EffectID) == 0x50, "CakeRaceEffectRow.EffectID offset mismatch");
static_assert(offsetof(CakeRaceEffectRow, EffectName) == 0x58, "CakeRaceEffectRow.EffectName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
