#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CAKERACEFIELDSCOREROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6104D0)
#define RPG_GAMECORE_CAKERACEFIELDSCOREROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F610250)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceFieldScoreRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11362u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TotalScoreRate = 0x10u;
    static constexpr ::std::size_t kField_SingleScoreRate = 0x14u;
    static constexpr ::std::size_t kField_SingleScoreMinLimit = 0x18u;
    static constexpr ::std::size_t kField_TotalScoreMinLimit = 0x1Cu;
    static constexpr ::std::size_t kField_TotalScoreMaxLimit = 0x20u;
    static constexpr ::std::size_t kField_FieldID = 0x24u;
    static constexpr ::std::size_t kField_SingleScoreMaxLimit = 0x28u;
    static constexpr ::std::size_t kField_BetBaseScore = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6104D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F610250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceFieldScoreRow_TypeDefinitionIndex = 11362u;
#pragma pack(push, 1)
class CakeRaceFieldScoreRow : public ::Il2CppObject {
public:
    ::System::UInt32 TotalScoreRate; // 0x10
    ::System::UInt32 SingleScoreRate; // 0x14
    ::System::UInt32 SingleScoreMinLimit; // 0x18
    ::System::UInt32 TotalScoreMinLimit; // 0x1C
    ::System::UInt32 TotalScoreMaxLimit; // 0x20
    ::System::UInt32 FieldID; // 0x24
    ::System::UInt32 SingleScoreMaxLimit; // 0x28
    ::System::UInt32 BetBaseScore; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6104D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEFIELDSCOREROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEFIELDSCOREROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceFieldScoreRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F610250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceFieldScoreRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEFIELDSCOREROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceFieldScoreRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEFIELDSCOREROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceFieldScoreRow) == 0x30, "CakeRaceFieldScoreRow size mismatch");
static_assert(offsetof(CakeRaceFieldScoreRow, TotalScoreRate) == 0x10, "CakeRaceFieldScoreRow.TotalScoreRate offset mismatch");
static_assert(offsetof(CakeRaceFieldScoreRow, SingleScoreRate) == 0x14, "CakeRaceFieldScoreRow.SingleScoreRate offset mismatch");
static_assert(offsetof(CakeRaceFieldScoreRow, SingleScoreMinLimit) == 0x18, "CakeRaceFieldScoreRow.SingleScoreMinLimit offset mismatch");
static_assert(offsetof(CakeRaceFieldScoreRow, TotalScoreMinLimit) == 0x1C, "CakeRaceFieldScoreRow.TotalScoreMinLimit offset mismatch");
static_assert(offsetof(CakeRaceFieldScoreRow, TotalScoreMaxLimit) == 0x20, "CakeRaceFieldScoreRow.TotalScoreMaxLimit offset mismatch");
static_assert(offsetof(CakeRaceFieldScoreRow, FieldID) == 0x24, "CakeRaceFieldScoreRow.FieldID offset mismatch");
static_assert(offsetof(CakeRaceFieldScoreRow, SingleScoreMaxLimit) == 0x28, "CakeRaceFieldScoreRow.SingleScoreMaxLimit offset mismatch");
static_assert(offsetof(CakeRaceFieldScoreRow, BetBaseScore) == 0x2C, "CakeRaceFieldScoreRow.BetBaseScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
