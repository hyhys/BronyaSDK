#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GAMEPLAYGUIDEDATACONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B5C30)
#define RPG_GAMECORE_GAMEPLAYGUIDEDATACONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7B4290)

namespace RPG::GameCore {
namespace offsets {
struct GameplayGuideDataConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13813u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TabIconPath = 0x10u;
    static constexpr ::std::size_t kField_OverrideShowCondition = 0x18u;
    static constexpr ::std::size_t kField_UnlockMission = 0x20u;
    static constexpr ::std::size_t kField_IconPath = 0x28u;
    static constexpr ::std::size_t kField_ShowItemAmount = 0x30u;
    static constexpr ::std::size_t kField_MapEntranceID = 0x34u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_Order = 0x48u;
    static constexpr ::std::size_t kField_RelatedID = 0x4Cu;
    static constexpr ::std::size_t kField_ID = 0x50u;
    static constexpr ::std::size_t kField_SubType = 0x54u;
    static constexpr ::std::size_t kField_TabID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B5C30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7B4290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameplayGuideDataConfigRow_TypeDefinitionIndex = 13813u;
#pragma pack(push, 1)
class GameplayGuideDataConfigRow : public ::Il2CppObject {
public:
    ::System::String* TabIconPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* OverrideShowCondition; // 0x18
    ::Il2CppArray<::System::UInt32>* UnlockMission; // 0x20
    ::System::String* IconPath; // 0x28
    ::System::UInt32 ShowItemAmount; // 0x30
    ::System::UInt32 MapEntranceID; // 0x34
    ::RPG::Client::TextID Name; // 0x38
    ::System::UInt32 Order; // 0x48
    ::System::UInt32 RelatedID; // 0x4C
    ::System::UInt32 ID; // 0x50
    ::System::UInt32 SubType; // 0x54
    ::System::UInt32 TabID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYGUIDEDATACONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYGUIDEDATACONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameplayGuideDataConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7B4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameplayGuideDataConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYGUIDEDATACONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameplayGuideDataConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYGUIDEDATACONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameplayGuideDataConfigRow) == 0x60, "GameplayGuideDataConfigRow size mismatch");
static_assert(offsetof(GameplayGuideDataConfigRow, TabIconPath) == 0x10, "GameplayGuideDataConfigRow.TabIconPath offset mismatch");
static_assert(offsetof(GameplayGuideDataConfigRow, OverrideShowCondition) == 0x18, "GameplayGuideDataConfigRow.OverrideShowCondition offset mismatch");
static_assert(offsetof(GameplayGuideDataConfigRow, UnlockMission) == 0x20, "GameplayGuideDataConfigRow.UnlockMission offset mismatch");
static_assert(offsetof(GameplayGuideDataConfigRow, IconPath) == 0x28, "GameplayGuideDataConfigRow.IconPath offset mismatch");
static_assert(offsetof(GameplayGuideDataConfigRow, ShowItemAmount) == 0x30, "GameplayGuideDataConfigRow.ShowItemAmount offset mismatch");
static_assert(offsetof(GameplayGuideDataConfigRow, MapEntranceID) == 0x34, "GameplayGuideDataConfigRow.MapEntranceID offset mismatch");
static_assert(offsetof(GameplayGuideDataConfigRow, Name) == 0x38, "GameplayGuideDataConfigRow.Name offset mismatch");
static_assert(offsetof(GameplayGuideDataConfigRow, Order) == 0x48, "GameplayGuideDataConfigRow.Order offset mismatch");
static_assert(offsetof(GameplayGuideDataConfigRow, RelatedID) == 0x4C, "GameplayGuideDataConfigRow.RelatedID offset mismatch");
static_assert(offsetof(GameplayGuideDataConfigRow, ID) == 0x50, "GameplayGuideDataConfigRow.ID offset mismatch");
static_assert(offsetof(GameplayGuideDataConfigRow, SubType) == 0x54, "GameplayGuideDataConfigRow.SubType offset mismatch");
static_assert(offsetof(GameplayGuideDataConfigRow, TabID) == 0x58, "GameplayGuideDataConfigRow.TabID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
