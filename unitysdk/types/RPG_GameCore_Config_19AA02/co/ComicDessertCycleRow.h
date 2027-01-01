#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_COMICDESSERTCYCLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69ACD0)
#define RPG_GAMECORE_COMICDESSERTCYCLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F69A960)

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertCycleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11553u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelIDList = 0x10u;
    static constexpr ::std::size_t kField_Title = 0x18u;
    static constexpr ::std::size_t kField_TitleDesc = 0x28u;
    static constexpr ::std::size_t kField_ProgressAmount = 0x38u;
    static constexpr ::std::size_t kField_DeviceUpgradeCount = 0x3Cu;
    static constexpr ::std::size_t kField_PriceMultiplier = 0x40u;
    static constexpr ::std::size_t kField_PerformanceID = 0x44u;
    static constexpr ::std::size_t kField_ID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69ACD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F69A960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertCycleRow_TypeDefinitionIndex = 11553u;
#pragma pack(push, 1)
class ComicDessertCycleRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* LevelIDList; // 0x10
    ::RPG::Client::TextID Title; // 0x18
    ::RPG::Client::TextID TitleDesc; // 0x28
    ::System::UInt32 ProgressAmount; // 0x38
    ::System::UInt32 DeviceUpgradeCount; // 0x3C
    ::System::Single PriceMultiplier; // 0x40
    ::System::UInt32 PerformanceID; // 0x44
    ::System::UInt32 ID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTCYCLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTCYCLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertCycleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F69A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComicDessertCycleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTCYCLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertCycleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTCYCLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertCycleRow) == 0x50, "ComicDessertCycleRow size mismatch");
static_assert(offsetof(ComicDessertCycleRow, LevelIDList) == 0x10, "ComicDessertCycleRow.LevelIDList offset mismatch");
static_assert(offsetof(ComicDessertCycleRow, Title) == 0x18, "ComicDessertCycleRow.Title offset mismatch");
static_assert(offsetof(ComicDessertCycleRow, TitleDesc) == 0x28, "ComicDessertCycleRow.TitleDesc offset mismatch");
static_assert(offsetof(ComicDessertCycleRow, ProgressAmount) == 0x38, "ComicDessertCycleRow.ProgressAmount offset mismatch");
static_assert(offsetof(ComicDessertCycleRow, DeviceUpgradeCount) == 0x3C, "ComicDessertCycleRow.DeviceUpgradeCount offset mismatch");
static_assert(offsetof(ComicDessertCycleRow, PriceMultiplier) == 0x40, "ComicDessertCycleRow.PriceMultiplier offset mismatch");
static_assert(offsetof(ComicDessertCycleRow, PerformanceID) == 0x44, "ComicDessertCycleRow.PerformanceID offset mismatch");
static_assert(offsetof(ComicDessertCycleRow, ID) == 0x48, "ComicDessertCycleRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
