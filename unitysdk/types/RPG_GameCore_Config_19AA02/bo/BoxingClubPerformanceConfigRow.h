#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BOXINGCLUBPERFORMANCECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F53BF60)
#define RPG_GAMECORE_BOXINGCLUBPERFORMANCECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F53BCE0)

namespace RPG::GameCore {
namespace offsets {
struct BoxingClubPerformanceConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13362u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_PlayerRank = 0x18u;
    static constexpr ::std::size_t kField_BubbleTalkPlayer = 0x20u;
    static constexpr ::std::size_t kField_BubbleTalkEnemy = 0x28u;
    static constexpr ::std::size_t kField_EnemyRank = 0x30u;
    static constexpr ::std::size_t kField_MonsterTemplateID = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F53BF60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F53BCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxingClubPerformanceConfigRow_TypeDefinitionIndex = 13362u;
#pragma pack(push, 1)
class BoxingClubPerformanceConfigRow : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::System::String* PlayerRank; // 0x18
    ::System::String* BubbleTalkPlayer; // 0x20
    ::System::String* BubbleTalkEnemy; // 0x28
    ::System::String* EnemyRank; // 0x30
    ::System::UInt32 MonsterTemplateID; // 0x38
    ::System::UInt32 ID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F53BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGCLUBPERFORMANCECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGCLUBPERFORMANCECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingClubPerformanceConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F53BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BoxingClubPerformanceConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGCLUBPERFORMANCECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingClubPerformanceConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGCLUBPERFORMANCECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxingClubPerformanceConfigRow) == 0x40, "BoxingClubPerformanceConfigRow size mismatch");
static_assert(offsetof(BoxingClubPerformanceConfigRow, Name) == 0x10, "BoxingClubPerformanceConfigRow.Name offset mismatch");
static_assert(offsetof(BoxingClubPerformanceConfigRow, PlayerRank) == 0x18, "BoxingClubPerformanceConfigRow.PlayerRank offset mismatch");
static_assert(offsetof(BoxingClubPerformanceConfigRow, BubbleTalkPlayer) == 0x20, "BoxingClubPerformanceConfigRow.BubbleTalkPlayer offset mismatch");
static_assert(offsetof(BoxingClubPerformanceConfigRow, BubbleTalkEnemy) == 0x28, "BoxingClubPerformanceConfigRow.BubbleTalkEnemy offset mismatch");
static_assert(offsetof(BoxingClubPerformanceConfigRow, EnemyRank) == 0x30, "BoxingClubPerformanceConfigRow.EnemyRank offset mismatch");
static_assert(offsetof(BoxingClubPerformanceConfigRow, MonsterTemplateID) == 0x38, "BoxingClubPerformanceConfigRow.MonsterTemplateID offset mismatch");
static_assert(offsetof(BoxingClubPerformanceConfigRow, ID) == 0x3C, "BoxingClubPerformanceConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
