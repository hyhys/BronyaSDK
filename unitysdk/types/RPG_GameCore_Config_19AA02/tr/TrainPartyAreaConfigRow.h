#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRAINPARTYAREACONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCEB710)
#define RPG_GAMECORE_TRAINPARTYAREACONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCEB340)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyAreaConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15851u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HiddenBlockList = 0x10u;
    static constexpr ::std::size_t kField_ProgressBonusList = 0x18u;
    static constexpr ::std::size_t kField_ShowBlockList = 0x20u;
    static constexpr ::std::size_t kField_IconPath = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_FirstStep = 0x34u;
    static constexpr ::std::size_t kField_Sort = 0x38u;
    static constexpr ::std::size_t kField_IsShowInActivity = 0x3Cu;
    static constexpr ::std::size_t kField_RequireAreaID = 0x40u;
    static constexpr ::std::size_t kField_Name = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCEB710u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCEB340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyAreaConfigRow_TypeDefinitionIndex = 15851u;
#pragma pack(push, 1)
class TrainPartyAreaConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* HiddenBlockList; // 0x10
    ::Il2CppArray<::RPG::GameCore::ProgressBonus*>* ProgressBonusList; // 0x18
    ::Il2CppArray<::System::String*>* ShowBlockList; // 0x20
    ::System::String* IconPath; // 0x28
    ::System::UInt32 ID; // 0x30
    ::System::UInt32 FirstStep; // 0x34
    ::System::UInt32 Sort; // 0x38
    ::System::Boolean IsShowInActivity; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::UInt32 RequireAreaID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID Name; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCEB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYAREACONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYAREACONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyAreaConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCEB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyAreaConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYAREACONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyAreaConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYAREACONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyAreaConfigRow) == 0x58, "TrainPartyAreaConfigRow size mismatch");
static_assert(offsetof(TrainPartyAreaConfigRow, HiddenBlockList) == 0x10, "TrainPartyAreaConfigRow.HiddenBlockList offset mismatch");
static_assert(offsetof(TrainPartyAreaConfigRow, ProgressBonusList) == 0x18, "TrainPartyAreaConfigRow.ProgressBonusList offset mismatch");
static_assert(offsetof(TrainPartyAreaConfigRow, ShowBlockList) == 0x20, "TrainPartyAreaConfigRow.ShowBlockList offset mismatch");
static_assert(offsetof(TrainPartyAreaConfigRow, IconPath) == 0x28, "TrainPartyAreaConfigRow.IconPath offset mismatch");
static_assert(offsetof(TrainPartyAreaConfigRow, ID) == 0x30, "TrainPartyAreaConfigRow.ID offset mismatch");
static_assert(offsetof(TrainPartyAreaConfigRow, FirstStep) == 0x34, "TrainPartyAreaConfigRow.FirstStep offset mismatch");
static_assert(offsetof(TrainPartyAreaConfigRow, Sort) == 0x38, "TrainPartyAreaConfigRow.Sort offset mismatch");
static_assert(offsetof(TrainPartyAreaConfigRow, IsShowInActivity) == 0x3C, "TrainPartyAreaConfigRow.IsShowInActivity offset mismatch");
static_assert(offsetof(TrainPartyAreaConfigRow, RequireAreaID) == 0x40, "TrainPartyAreaConfigRow.RequireAreaID offset mismatch");
static_assert(offsetof(TrainPartyAreaConfigRow, Name) == 0x48, "TrainPartyAreaConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
