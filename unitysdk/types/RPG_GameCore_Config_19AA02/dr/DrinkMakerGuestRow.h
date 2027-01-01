#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERGUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F26B0)
#define RPG_GAMECORE_DRINKMAKERGUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F1DD0)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerGuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13624u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BigIconPath = 0x10u;
    static constexpr ::std::size_t kField_EmotionProblemList = 0x18u;
    static constexpr ::std::size_t kField_FavorTagList = 0x20u;
    static constexpr ::std::size_t kField_IconPath = 0x28u;
    static constexpr ::std::size_t kField_LinePath = 0x30u;
    static constexpr ::std::size_t kField_BartenderGuestDesc = 0x38u;
    static constexpr ::std::size_t kField_BartenderGuestName = 0x48u;
    static constexpr ::std::size_t kField_FinishSubMissionID = 0x58u;
    static constexpr ::std::size_t kField_GuestID = 0x5Cu;
    static constexpr ::std::size_t kField_MaxFaith = 0x60u;
    static constexpr ::std::size_t kField_MaxFaithReward = 0x64u;
    static constexpr ::std::size_t kField_FinishQuestID = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6F26B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6F1DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerGuestRow_TypeDefinitionIndex = 13624u;
#pragma pack(push, 1)
class DrinkMakerGuestRow : public ::Il2CppObject {
public:
    ::System::String* BigIconPath; // 0x10
    ::Il2CppArray<::RPG::Client::TextID>* EmotionProblemList; // 0x18
    ::Il2CppArray<::System::UInt32>* FavorTagList; // 0x20
    ::System::String* IconPath; // 0x28
    ::System::String* LinePath; // 0x30
    ::RPG::Client::TextID BartenderGuestDesc; // 0x38
    ::RPG::Client::TextID BartenderGuestName; // 0x48
    ::System::UInt32 FinishSubMissionID; // 0x58
    ::System::UInt32 GuestID; // 0x5C
    ::System::UInt32 MaxFaith; // 0x60
    ::System::UInt32 MaxFaithReward; // 0x64
    ::System::UInt32 FinishQuestID; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6F26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERGUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERGUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerGuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6F1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerGuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERGUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerGuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERGUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerGuestRow) == 0x70, "DrinkMakerGuestRow size mismatch");
static_assert(offsetof(DrinkMakerGuestRow, BigIconPath) == 0x10, "DrinkMakerGuestRow.BigIconPath offset mismatch");
static_assert(offsetof(DrinkMakerGuestRow, EmotionProblemList) == 0x18, "DrinkMakerGuestRow.EmotionProblemList offset mismatch");
static_assert(offsetof(DrinkMakerGuestRow, FavorTagList) == 0x20, "DrinkMakerGuestRow.FavorTagList offset mismatch");
static_assert(offsetof(DrinkMakerGuestRow, IconPath) == 0x28, "DrinkMakerGuestRow.IconPath offset mismatch");
static_assert(offsetof(DrinkMakerGuestRow, LinePath) == 0x30, "DrinkMakerGuestRow.LinePath offset mismatch");
static_assert(offsetof(DrinkMakerGuestRow, BartenderGuestDesc) == 0x38, "DrinkMakerGuestRow.BartenderGuestDesc offset mismatch");
static_assert(offsetof(DrinkMakerGuestRow, BartenderGuestName) == 0x48, "DrinkMakerGuestRow.BartenderGuestName offset mismatch");
static_assert(offsetof(DrinkMakerGuestRow, FinishSubMissionID) == 0x58, "DrinkMakerGuestRow.FinishSubMissionID offset mismatch");
static_assert(offsetof(DrinkMakerGuestRow, GuestID) == 0x5C, "DrinkMakerGuestRow.GuestID offset mismatch");
static_assert(offsetof(DrinkMakerGuestRow, MaxFaith) == 0x60, "DrinkMakerGuestRow.MaxFaith offset mismatch");
static_assert(offsetof(DrinkMakerGuestRow, MaxFaithReward) == 0x64, "DrinkMakerGuestRow.MaxFaithReward offset mismatch");
static_assert(offsetof(DrinkMakerGuestRow, FinishQuestID) == 0x68, "DrinkMakerGuestRow.FinishQuestID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
