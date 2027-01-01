#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CUMULATIVESCOREBOARDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B9C30)
#define RPG_GAMECORE_CUMULATIVESCOREBOARDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6B9120)

namespace RPG::GameCore {
namespace offsets {
struct CumulativeScoreBoardConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15713u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetValue = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_IsDecrease = 0x20u;
    static constexpr ::std::size_t kField_MaxDigit = 0x24u;
    static constexpr ::std::size_t kField_ZeroFillLength = 0x28u;
    static constexpr ::std::size_t kField_ConfigID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B9C30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6B9120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CumulativeScoreBoardConfigRow_TypeDefinitionIndex = 15713u;
#pragma pack(push, 1)
class CumulativeScoreBoardConfigRow : public ::Il2CppObject {
public:
    ::System::String* TargetValue; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::Boolean IsDecrease; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 MaxDigit; // 0x24
    ::System::UInt32 ZeroFillLength; // 0x28
    ::System::UInt32 ConfigID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUMULATIVESCOREBOARDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUMULATIVESCOREBOARDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CumulativeScoreBoardConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6B9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CumulativeScoreBoardConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUMULATIVESCOREBOARDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CumulativeScoreBoardConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUMULATIVESCOREBOARDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CumulativeScoreBoardConfigRow) == 0x30, "CumulativeScoreBoardConfigRow size mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigRow, TargetValue) == 0x10, "CumulativeScoreBoardConfigRow.TargetValue offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigRow, IconPath) == 0x18, "CumulativeScoreBoardConfigRow.IconPath offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigRow, IsDecrease) == 0x20, "CumulativeScoreBoardConfigRow.IsDecrease offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigRow, MaxDigit) == 0x24, "CumulativeScoreBoardConfigRow.MaxDigit offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigRow, ZeroFillLength) == 0x28, "CumulativeScoreBoardConfigRow.ZeroFillLength offset mismatch");
static_assert(offsetof(CumulativeScoreBoardConfigRow, ConfigID) == 0x2C, "CumulativeScoreBoardConfigRow.ConfigID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
