#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUECAPTUREMONSTERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA0AB0)
#define RPG_GAMECORE_ROGUECAPTUREMONSTERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAA03F0)

namespace RPG::GameCore {
namespace offsets {
struct RogueCaptureMonsterConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15192u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScoreRange = 0x10u;
    static constexpr ::std::size_t kField_MonsterNum = 0x18u;
    static constexpr ::std::size_t kField_GameTime = 0x1Cu;
    static constexpr ::std::size_t kField_ParamGroupID = 0x20u;
    static constexpr ::std::size_t kField_PrepareTime = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA0AB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAA03F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueCaptureMonsterConfigRow_TypeDefinitionIndex = 15192u;
#pragma pack(push, 1)
class RogueCaptureMonsterConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ScoreRange; // 0x10
    ::System::UInt32 MonsterNum; // 0x18
    ::System::UInt32 GameTime; // 0x1C
    ::System::UInt32 ParamGroupID; // 0x20
    ::System::UInt32 PrepareTime; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECAPTUREMONSTERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECAPTUREMONSTERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueCaptureMonsterConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAA03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueCaptureMonsterConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECAPTUREMONSTERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueCaptureMonsterConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECAPTUREMONSTERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueCaptureMonsterConfigRow) == 0x28, "RogueCaptureMonsterConfigRow size mismatch");
static_assert(offsetof(RogueCaptureMonsterConfigRow, ScoreRange) == 0x10, "RogueCaptureMonsterConfigRow.ScoreRange offset mismatch");
static_assert(offsetof(RogueCaptureMonsterConfigRow, MonsterNum) == 0x18, "RogueCaptureMonsterConfigRow.MonsterNum offset mismatch");
static_assert(offsetof(RogueCaptureMonsterConfigRow, GameTime) == 0x1C, "RogueCaptureMonsterConfigRow.GameTime offset mismatch");
static_assert(offsetof(RogueCaptureMonsterConfigRow, ParamGroupID) == 0x20, "RogueCaptureMonsterConfigRow.ParamGroupID offset mismatch");
static_assert(offsetof(RogueCaptureMonsterConfigRow, PrepareTime) == 0x24, "RogueCaptureMonsterConfigRow.PrepareTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
