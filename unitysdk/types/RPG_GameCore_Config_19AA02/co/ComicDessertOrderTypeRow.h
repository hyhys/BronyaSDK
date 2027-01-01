#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_COMICDESSERTORDERTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69CDD0)
#define RPG_GAMECORE_COMICDESSERTORDERTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F69CBD0)

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertOrderTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11561u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OrderType = 0x10u;
    static constexpr ::std::size_t kField_ActualPatience = 0x14u;
    static constexpr ::std::size_t kField_HappyPeriod = 0x18u;
    static constexpr ::std::size_t kField_Patience = 0x1Cu;
    static constexpr ::std::size_t kField_CalmPeriod = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69CDD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F69CBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertOrderTypeRow_TypeDefinitionIndex = 11561u;
#pragma pack(push, 1)
class ComicDessertOrderTypeRow : public ::Il2CppObject {
public:
    ::System::UInt32 OrderType; // 0x10
    ::System::Single ActualPatience; // 0x14
    ::System::Single HappyPeriod; // 0x18
    ::System::Single Patience; // 0x1C
    ::System::Single CalmPeriod; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTORDERTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTORDERTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertOrderTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F69CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComicDessertOrderTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTORDERTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertOrderTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTORDERTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertOrderTypeRow) == 0x28, "ComicDessertOrderTypeRow size mismatch");
static_assert(offsetof(ComicDessertOrderTypeRow, OrderType) == 0x10, "ComicDessertOrderTypeRow.OrderType offset mismatch");
static_assert(offsetof(ComicDessertOrderTypeRow, ActualPatience) == 0x14, "ComicDessertOrderTypeRow.ActualPatience offset mismatch");
static_assert(offsetof(ComicDessertOrderTypeRow, HappyPeriod) == 0x18, "ComicDessertOrderTypeRow.HappyPeriod offset mismatch");
static_assert(offsetof(ComicDessertOrderTypeRow, Patience) == 0x1C, "ComicDessertOrderTypeRow.Patience offset mismatch");
static_assert(offsetof(ComicDessertOrderTypeRow, CalmPeriod) == 0x20, "ComicDessertOrderTypeRow.CalmPeriod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
