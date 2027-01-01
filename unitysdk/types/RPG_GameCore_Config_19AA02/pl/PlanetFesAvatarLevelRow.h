#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLANETFESAVATARLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E4C00)
#define RPG_GAMECORE_PLANETFESAVATARLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E4A70)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesAvatarLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12613u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IncomeNum = 0x10u;
    static constexpr ::std::size_t kField_GrantItemList = 0x18u;
    static constexpr ::std::size_t kField_CostNum = 0x20u;
    static constexpr ::std::size_t kField_Level = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E4C00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E4A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarLevelRow_TypeDefinitionIndex = 12613u;
#pragma pack(push, 1)
class PlanetFesAvatarLevelRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::PlanetFesBigInt* IncomeNum; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* GrantItemList; // 0x18
    ::RPG::GameCore::PlanetFesBigInt* CostNum; // 0x20
    ::System::UInt32 Level; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATARLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATARLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesAvatarLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATARLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATARLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarLevelRow) == 0x30, "PlanetFesAvatarLevelRow size mismatch");
static_assert(offsetof(PlanetFesAvatarLevelRow, IncomeNum) == 0x10, "PlanetFesAvatarLevelRow.IncomeNum offset mismatch");
static_assert(offsetof(PlanetFesAvatarLevelRow, GrantItemList) == 0x18, "PlanetFesAvatarLevelRow.GrantItemList offset mismatch");
static_assert(offsetof(PlanetFesAvatarLevelRow, CostNum) == 0x20, "PlanetFesAvatarLevelRow.CostNum offset mismatch");
static_assert(offsetof(PlanetFesAvatarLevelRow, Level) == 0x28, "PlanetFesAvatarLevelRow.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
