#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesGachaType.h"

#define RPG_GAMECORE_PLANETFESGACHABASICROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E99D0)
#define RPG_GAMECORE_PLANETFESGACHABASICROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E9760)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesGachaBasicRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12634u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockIDList = 0x10u;
    static constexpr ::std::size_t kField_MultiGachaUnlockIDList = 0x18u;
    static constexpr ::std::size_t kField_CostItemID = 0x20u;
    static constexpr ::std::size_t kField_GachaID = 0x24u;
    static constexpr ::std::size_t kField_CostGemNum = 0x28u;
    static constexpr ::std::size_t kField_MultiGachaCount = 0x2Cu;
    static constexpr ::std::size_t kField_GachaType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E99D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E9760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesGachaBasicRow_TypeDefinitionIndex = 12634u;
#pragma pack(push, 1)
class PlanetFesGachaBasicRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* MultiGachaUnlockIDList; // 0x18
    ::System::UInt32 CostItemID; // 0x20
    ::System::UInt32 GachaID; // 0x24
    ::System::UInt32 CostGemNum; // 0x28
    ::System::UInt32 MultiGachaCount; // 0x2C
    ::RPG::GameCore::PlanetFesGachaType GachaType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESGACHABASICROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESGACHABASICROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesGachaBasicRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesGachaBasicRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESGACHABASICROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesGachaBasicRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESGACHABASICROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesGachaBasicRow) == 0x38, "PlanetFesGachaBasicRow size mismatch");
static_assert(offsetof(PlanetFesGachaBasicRow, UnlockIDList) == 0x10, "PlanetFesGachaBasicRow.UnlockIDList offset mismatch");
static_assert(offsetof(PlanetFesGachaBasicRow, MultiGachaUnlockIDList) == 0x18, "PlanetFesGachaBasicRow.MultiGachaUnlockIDList offset mismatch");
static_assert(offsetof(PlanetFesGachaBasicRow, CostItemID) == 0x20, "PlanetFesGachaBasicRow.CostItemID offset mismatch");
static_assert(offsetof(PlanetFesGachaBasicRow, GachaID) == 0x24, "PlanetFesGachaBasicRow.GachaID offset mismatch");
static_assert(offsetof(PlanetFesGachaBasicRow, CostGemNum) == 0x28, "PlanetFesGachaBasicRow.CostGemNum offset mismatch");
static_assert(offsetof(PlanetFesGachaBasicRow, MultiGachaCount) == 0x2C, "PlanetFesGachaBasicRow.MultiGachaCount offset mismatch");
static_assert(offsetof(PlanetFesGachaBasicRow, GachaType) == 0x30, "PlanetFesGachaBasicRow.GachaType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
