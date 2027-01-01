#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRAINPARTYSTEPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF2EA0)
#define RPG_GAMECORE_TRAINPARTYSTEPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCF2AF0)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyStepConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15854u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StaticPropIDList = 0x10u;
    static constexpr ::std::size_t kField_ImgPath = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_SortID = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x34u;
    static constexpr ::std::size_t kField_CoinCost = 0x38u;
    static constexpr ::std::size_t kField_HasPreview = 0x3Cu;
    static constexpr ::std::size_t kField_HasCutScene = 0x3Du;
    static constexpr ::std::size_t kField_GroupID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF2EA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCF2AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyStepConfigRow_TypeDefinitionIndex = 15854u;
#pragma pack(push, 1)
class TrainPartyStepConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* StaticPropIDList; // 0x10
    ::System::String* ImgPath; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::System::UInt32 SortID; // 0x30
    ::System::UInt32 ID; // 0x34
    ::System::UInt32 CoinCost; // 0x38
    ::System::Boolean HasPreview; // 0x3C
    ::System::Boolean HasCutScene; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::System::UInt32 GroupID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYSTEPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYSTEPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyStepConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCF2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyStepConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYSTEPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyStepConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYSTEPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyStepConfigRow) == 0x48, "TrainPartyStepConfigRow size mismatch");
static_assert(offsetof(TrainPartyStepConfigRow, StaticPropIDList) == 0x10, "TrainPartyStepConfigRow.StaticPropIDList offset mismatch");
static_assert(offsetof(TrainPartyStepConfigRow, ImgPath) == 0x18, "TrainPartyStepConfigRow.ImgPath offset mismatch");
static_assert(offsetof(TrainPartyStepConfigRow, Name) == 0x20, "TrainPartyStepConfigRow.Name offset mismatch");
static_assert(offsetof(TrainPartyStepConfigRow, SortID) == 0x30, "TrainPartyStepConfigRow.SortID offset mismatch");
static_assert(offsetof(TrainPartyStepConfigRow, ID) == 0x34, "TrainPartyStepConfigRow.ID offset mismatch");
static_assert(offsetof(TrainPartyStepConfigRow, CoinCost) == 0x38, "TrainPartyStepConfigRow.CoinCost offset mismatch");
static_assert(offsetof(TrainPartyStepConfigRow, HasPreview) == 0x3C, "TrainPartyStepConfigRow.HasPreview offset mismatch");
static_assert(offsetof(TrainPartyStepConfigRow, HasCutScene) == 0x3D, "TrainPartyStepConfigRow.HasCutScene offset mismatch");
static_assert(offsetof(TrainPartyStepConfigRow, GroupID) == 0x40, "TrainPartyStepConfigRow.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
