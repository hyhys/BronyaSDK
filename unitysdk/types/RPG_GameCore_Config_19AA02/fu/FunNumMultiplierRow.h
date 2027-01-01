#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_FUNNUMMULTIPLIERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F795A40)
#define RPG_GAMECORE_FUNNUMMULTIPLIERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F795900)

namespace RPG::GameCore {
namespace offsets {
struct FunNumMultiplierRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13657u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FunNum = 0x10u;
    static constexpr ::std::size_t kField_Multiplier = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F795A40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F795900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FunNumMultiplierRow_TypeDefinitionIndex = 13657u;
#pragma pack(push, 1)
class FunNumMultiplierRow : public ::Il2CppObject {
public:
    ::System::UInt32 FunNum; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::FixPoint Multiplier; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F795A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FUNNUMMULTIPLIERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FUNNUMMULTIPLIERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FunNumMultiplierRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F795900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FunNumMultiplierRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FUNNUMMULTIPLIERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FunNumMultiplierRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FUNNUMMULTIPLIERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FunNumMultiplierRow) == 0x20, "FunNumMultiplierRow size mismatch");
static_assert(offsetof(FunNumMultiplierRow, FunNum) == 0x10, "FunNumMultiplierRow.FunNum offset mismatch");
static_assert(offsetof(FunNumMultiplierRow, Multiplier) == 0x18, "FunNumMultiplierRow.Multiplier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
