#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUECANDYCRASHCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA9FB70)
#define RPG_GAMECORE_ROGUECANDYCRASHCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA9F4B0)

namespace RPG::GameCore {
namespace offsets {
struct RogueCandyCrashConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15202u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoundRange = 0x10u;
    static constexpr ::std::size_t kField_TotalRounds = 0x18u;
    static constexpr ::std::size_t kField_TotalTime = 0x1Cu;
    static constexpr ::std::size_t kField_ParamGroupID = 0x20u;
    static constexpr ::std::size_t kField_PrepareTime = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA9FB70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA9F4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueCandyCrashConfigRow_TypeDefinitionIndex = 15202u;
#pragma pack(push, 1)
class RogueCandyCrashConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RoundRange; // 0x10
    ::System::UInt32 TotalRounds; // 0x18
    ::System::UInt32 TotalTime; // 0x1C
    ::System::UInt32 ParamGroupID; // 0x20
    ::System::UInt32 PrepareTime; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA9FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECANDYCRASHCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECANDYCRASHCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueCandyCrashConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA9F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueCandyCrashConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECANDYCRASHCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueCandyCrashConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECANDYCRASHCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueCandyCrashConfigRow) == 0x28, "RogueCandyCrashConfigRow size mismatch");
static_assert(offsetof(RogueCandyCrashConfigRow, RoundRange) == 0x10, "RogueCandyCrashConfigRow.RoundRange offset mismatch");
static_assert(offsetof(RogueCandyCrashConfigRow, TotalRounds) == 0x18, "RogueCandyCrashConfigRow.TotalRounds offset mismatch");
static_assert(offsetof(RogueCandyCrashConfigRow, TotalTime) == 0x1C, "RogueCandyCrashConfigRow.TotalTime offset mismatch");
static_assert(offsetof(RogueCandyCrashConfigRow, ParamGroupID) == 0x20, "RogueCandyCrashConfigRow.ParamGroupID offset mismatch");
static_assert(offsetof(RogueCandyCrashConfigRow, PrepareTime) == 0x24, "RogueCandyCrashConfigRow.PrepareTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
