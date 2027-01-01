#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BOXINGCLUBSTAGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F53D010)
#define RPG_GAMECORE_BOXINGCLUBSTAGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F53C7E0)

namespace RPG::GameCore {
namespace offsets {
struct BoxingClubStageConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13356u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffOptionalList = 0x10u;
    static constexpr ::std::size_t kField_BubbleTalkPlayer = 0x18u;
    static constexpr ::std::size_t kField_MonsterWaveIndex = 0x28u;
    static constexpr ::std::size_t kField_EventID = 0x2Cu;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_BubbleTalkEnemy = 0x40u;
    static constexpr ::std::size_t kField_BuffID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F53D010u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F53C7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxingClubStageConfigRow_TypeDefinitionIndex = 13356u;
#pragma pack(push, 1)
class BoxingClubStageConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BuffOptionalList; // 0x10
    ::RPG::Client::TextID BubbleTalkPlayer; // 0x18
    ::System::UInt32 MonsterWaveIndex; // 0x28
    ::System::UInt32 EventID; // 0x2C
    ::RPG::Client::TextID Name; // 0x30
    ::RPG::Client::TextID BubbleTalkEnemy; // 0x40
    ::System::UInt32 BuffID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F53D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGCLUBSTAGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGCLUBSTAGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingClubStageConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F53C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BoxingClubStageConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGCLUBSTAGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingClubStageConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGCLUBSTAGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxingClubStageConfigRow) == 0x58, "BoxingClubStageConfigRow size mismatch");
static_assert(offsetof(BoxingClubStageConfigRow, BuffOptionalList) == 0x10, "BoxingClubStageConfigRow.BuffOptionalList offset mismatch");
static_assert(offsetof(BoxingClubStageConfigRow, BubbleTalkPlayer) == 0x18, "BoxingClubStageConfigRow.BubbleTalkPlayer offset mismatch");
static_assert(offsetof(BoxingClubStageConfigRow, MonsterWaveIndex) == 0x28, "BoxingClubStageConfigRow.MonsterWaveIndex offset mismatch");
static_assert(offsetof(BoxingClubStageConfigRow, EventID) == 0x2C, "BoxingClubStageConfigRow.EventID offset mismatch");
static_assert(offsetof(BoxingClubStageConfigRow, Name) == 0x30, "BoxingClubStageConfigRow.Name offset mismatch");
static_assert(offsetof(BoxingClubStageConfigRow, BubbleTalkEnemy) == 0x40, "BoxingClubStageConfigRow.BubbleTalkEnemy offset mismatch");
static_assert(offsetof(BoxingClubStageConfigRow, BuffID) == 0x50, "BoxingClubStageConfigRow.BuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
