#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETOURNDIVISIONEFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF1960)
#define RPG_GAMECORE_ROGUETOURNDIVISIONEFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF1780)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournDivisionEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15474u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DescParamList = 0x10u;
    static constexpr ::std::size_t kField_DescText = 0x18u;
    static constexpr ::std::size_t kField_DivisionLevel = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF1960u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF1780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournDivisionEffectRow_TypeDefinitionIndex = 15474u;
#pragma pack(push, 1)
class RogueTournDivisionEffectRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* DescParamList; // 0x10
    ::RPG::Client::TextID DescText; // 0x18
    ::System::UInt32 DivisionLevel; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNDIVISIONEFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNDIVISIONEFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournDivisionEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournDivisionEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNDIVISIONEFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournDivisionEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNDIVISIONEFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournDivisionEffectRow) == 0x30, "RogueTournDivisionEffectRow size mismatch");
static_assert(offsetof(RogueTournDivisionEffectRow, DescParamList) == 0x10, "RogueTournDivisionEffectRow.DescParamList offset mismatch");
static_assert(offsetof(RogueTournDivisionEffectRow, DescText) == 0x18, "RogueTournDivisionEffectRow.DescText offset mismatch");
static_assert(offsetof(RogueTournDivisionEffectRow, DivisionLevel) == 0x28, "RogueTournDivisionEffectRow.DivisionLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
