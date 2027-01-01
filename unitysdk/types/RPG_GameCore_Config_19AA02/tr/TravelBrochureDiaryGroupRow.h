#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRAVELBROCHUREDIARYGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF8B40)
#define RPG_GAMECORE_TRAVELBROCHUREDIARYGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCF8900)

namespace RPG::GameCore {
namespace offsets {
struct TravelBrochureDiaryGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15898u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextIDList = 0x10u;
    static constexpr ::std::size_t kField_ChoiceIDList = 0x18u;
    static constexpr ::std::size_t kField_DiaryDescription = 0x20u;
    static constexpr ::std::size_t kField_RewardID = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF8B40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCF8900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TravelBrochureDiaryGroupRow_TypeDefinitionIndex = 15898u;
#pragma pack(push, 1)
class TravelBrochureDiaryGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TextIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* ChoiceIDList; // 0x18
    ::RPG::Client::TextID DiaryDescription; // 0x20
    ::System::UInt32 RewardID; // 0x30
    ::System::UInt32 ID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAVELBROCHUREDIARYGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAVELBROCHUREDIARYGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TravelBrochureDiaryGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCF8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TravelBrochureDiaryGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAVELBROCHUREDIARYGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TravelBrochureDiaryGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAVELBROCHUREDIARYGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TravelBrochureDiaryGroupRow) == 0x38, "TravelBrochureDiaryGroupRow size mismatch");
static_assert(offsetof(TravelBrochureDiaryGroupRow, TextIDList) == 0x10, "TravelBrochureDiaryGroupRow.TextIDList offset mismatch");
static_assert(offsetof(TravelBrochureDiaryGroupRow, ChoiceIDList) == 0x18, "TravelBrochureDiaryGroupRow.ChoiceIDList offset mismatch");
static_assert(offsetof(TravelBrochureDiaryGroupRow, DiaryDescription) == 0x20, "TravelBrochureDiaryGroupRow.DiaryDescription offset mismatch");
static_assert(offsetof(TravelBrochureDiaryGroupRow, RewardID) == 0x30, "TravelBrochureDiaryGroupRow.RewardID offset mismatch");
static_assert(offsetof(TravelBrochureDiaryGroupRow, ID) == 0x34, "TravelBrochureDiaryGroupRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
