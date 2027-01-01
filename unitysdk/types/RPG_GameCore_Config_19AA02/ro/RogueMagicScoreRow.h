#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUEMAGICSCOREROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC6A70)
#define RPG_GAMECORE_ROGUEMAGICSCOREROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC68C0)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicScoreRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15400u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WorldLevel = 0x10u;
    static constexpr ::std::size_t kField_RoomNum = 0x14u;
    static constexpr ::std::size_t kField_WeeklyScore = 0x18u;
    static constexpr ::std::size_t kField_LayerNum = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC6A70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC68C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicScoreRow_TypeDefinitionIndex = 15400u;
#pragma pack(push, 1)
class RogueMagicScoreRow : public ::Il2CppObject {
public:
    ::System::UInt32 WorldLevel; // 0x10
    ::System::UInt32 RoomNum; // 0x14
    ::System::UInt32 WeeklyScore; // 0x18
    ::System::UInt32 LayerNum; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICSCOREROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICSCOREROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicScoreRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicScoreRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICSCOREROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicScoreRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICSCOREROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicScoreRow) == 0x20, "RogueMagicScoreRow size mismatch");
static_assert(offsetof(RogueMagicScoreRow, WorldLevel) == 0x10, "RogueMagicScoreRow.WorldLevel offset mismatch");
static_assert(offsetof(RogueMagicScoreRow, RoomNum) == 0x14, "RogueMagicScoreRow.RoomNum offset mismatch");
static_assert(offsetof(RogueMagicScoreRow, WeeklyScore) == 0x18, "RogueMagicScoreRow.WeeklyScore offset mismatch");
static_assert(offsetof(RogueMagicScoreRow, LayerNum) == 0x1C, "RogueMagicScoreRow.LayerNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
